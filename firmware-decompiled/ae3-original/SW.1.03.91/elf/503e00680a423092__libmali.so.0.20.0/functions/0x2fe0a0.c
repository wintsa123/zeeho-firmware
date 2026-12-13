// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_002fe0a0
// address: 0x2fe0a0
// body: available
// range: 0x2fe0a0-0x2fe373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fe0a0(long param_1,uint param_2,uint param_3,char param_4)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar5 = *(uint *)(param_1 + 0x5b0);
  if (uVar5 != 0) {
    uVar7 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
    uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
    uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
    uVar1 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
    uVar7 = 0;
    uVar3 = LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10);
    do {
      iVar6 = (int)uVar3;
      uVar1 = uVar5 & (uVar5 - (1 << (ulong)(iVar6 + 1U & 0x1f)) ^ 0xffffffff);
      uVar3 = (ulong)(0x1f - (int)LZCOUNT(uVar1));
      uVar7 = uVar7 | *(uint *)(param_1 + (long)iVar6 * 0x30 + 0x50);
    } while (uVar1 != 0);
    if ((*(uint *)(param_1 + 0x5bc) & *(uint *)(param_1 + 0x5a8) & uVar7) != 0) {
      *(undefined1 *)(param_1 + 0x5b9) = 1;
      goto LAB_002fe0b8;
    }
  }
  *(undefined1 *)(param_1 + 0x5b9) = 0;
  if (param_3 < 2) {
    *(undefined4 *)(param_1 + 0x5c4) = 0;
    *(undefined1 *)(param_1 + 0x5c8) = 0x9f;
    return;
  }
LAB_002fe0b8:
  if (param_2 < 2) {
    param_2 = 2;
  }
  if (param_4 == '\0') {
    param_2 = (param_2 & 0xfffffffc) + 4;
  }
  uVar3 = (ulong)param_2;
  if (uVar3 < 2) {
    iVar6 = 1;
    bVar2 = 0;
  }
  else {
    uVar5 = 0x20 - (int)LZCOUNT(param_2 - 1);
    bVar2 = (byte)uVar5;
    iVar6 = (int)(1L << ((ulong)uVar5 & 0x3f));
  }
  uVar5 = iVar6 - param_2;
  if (uVar5 == 0xffffffff) {
    uVar4 = (uVar3 + 2) / 3;
    iVar6 = (int)uVar4;
  }
  else {
    *(byte *)(param_1 + 0x5c8) = bVar2 & 0x1f;
    uVar4 = (uVar3 + 2) / 3;
    iVar6 = (int)uVar4;
  }
  if (uVar4 < 2) {
    iVar6 = 1;
    bVar2 = 0;
  }
  else {
    uVar7 = 0x20 - (int)LZCOUNT(iVar6 + -1);
    bVar2 = (byte)uVar7;
    iVar6 = (int)(1L << ((ulong)uVar7 & 0x3f));
  }
  uVar7 = iVar6 * 3 - param_2;
  if (uVar7 < uVar5) {
    *(byte *)(param_1 + 0x5c8) = bVar2 | 0x20;
    uVar5 = uVar7;
  }
  uVar4 = (uVar3 + 4) / 5;
  if (uVar4 < 2) {
    iVar6 = 1;
    bVar2 = 0;
  }
  else {
    uVar7 = 0x20 - (int)LZCOUNT((int)uVar4 + -1);
    bVar2 = (byte)uVar7;
    iVar6 = (int)(1L << ((ulong)uVar7 & 0x3f));
  }
  uVar7 = iVar6 * 5 - param_2;
  if (uVar7 < uVar5) {
    *(byte *)(param_1 + 0x5c8) = bVar2 | 0x40;
    uVar5 = uVar7;
  }
  uVar4 = (uVar3 + 6) / 7;
  uVar4 = uVar4 + ((uVar3 + 6) - uVar4 >> 1) >> 2;
  if (uVar4 < 2) {
    iVar6 = 1;
    bVar2 = 0;
  }
  else {
    uVar7 = 0x20 - (int)LZCOUNT((int)uVar4 + -1);
    bVar2 = (byte)uVar7;
    iVar6 = (int)(1L << ((ulong)uVar7 & 0x3f));
  }
  uVar7 = iVar6 * 7 - param_2;
  if (uVar7 < uVar5) {
    *(byte *)(param_1 + 0x5c8) = bVar2 | 0x60;
    uVar5 = uVar7;
  }
  uVar3 = (uVar3 + 8) / 9;
  if (uVar3 < 2) {
    iVar6 = 1;
    bVar2 = 0;
  }
  else {
    uVar7 = 0x20 - (int)LZCOUNT((int)uVar3 + -1);
    bVar2 = (byte)uVar7;
    iVar6 = (int)(1L << ((ulong)uVar7 & 0x3f));
  }
  uVar7 = iVar6 * 9 - param_2;
  if (uVar7 < uVar5) {
    *(byte *)(param_1 + 0x5c8) = bVar2 | 0x80;
    uVar5 = uVar7;
  }
  *(uint *)(param_1 + 0x5c4) = uVar5 + param_2;
  return;
}

