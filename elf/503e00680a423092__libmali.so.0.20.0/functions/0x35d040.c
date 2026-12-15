// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0035d040
// address: 0x35d040
// body: available
// range: 0x35d040-0x35d243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035d040(long param_1,int *param_2,int *param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_8;
  uint local_4;
  
  if (*param_2 + -1 == 0) {
    uVar7 = 0;
    iVar5 = 0x20;
    uVar8 = 0;
  }
  else {
    iVar5 = (int)LZCOUNT(*param_2 + -1);
    uVar8 = 0x20 - iVar5;
    iVar5 = 0x40 - iVar5;
    uVar7 = (ushort)uVar8 & 0x1f;
  }
  iVar6 = (int)LZCOUNT(param_2[1] + -1);
  if (param_2[1] + -1 == 0) {
    iVar6 = 0x20;
  }
  uVar9 = iVar5 - iVar6;
  iVar5 = (int)LZCOUNT(param_2[2] + -1);
  if (param_2[2] + -1 == 0) {
    iVar5 = 0x20;
  }
  uVar10 = (uVar9 + 0x20) - iVar5;
  iVar5 = (int)LZCOUNT(*param_3 + -1);
  if (*param_3 + -1 == 0) {
    iVar5 = 0x20;
  }
  uVar2 = (uVar10 + 0x20) - iVar5;
  iVar5 = (int)LZCOUNT(param_3[1] + -1);
  if (param_3[1] + -1 == 0) {
    iVar5 = 0x20;
  }
  uVar3 = (uVar2 + 0x20) - iVar5;
  uVar1 = uVar2 & 0x3f;
  uVar4 = uVar3 * 0x40 & 0xfc0;
  *(ushort *)(param_1 + 0x24) = (short)uVar10 * 0x400 | uVar7 | (short)uVar9 * 0x20 & 0x3e0U;
  *(ushort *)(param_1 + 0x26) = (ushort)uVar4 | *(ushort *)(param_1 + 0x26) & 0xf000 | (ushort)uVar1
  ;
  uVar8 = param_2[1] + -1 << (ulong)(uVar8 & 0x1f) | *param_2 - 1U |
          param_2[2] + -1 << (ulong)(uVar9 & 0x1f) | *param_3 + -1 << (ulong)(uVar10 & 0x1f) |
          param_3[1] + -1 << (ulong)(uVar2 & 0x1f) | param_3[2] + -1 << (ulong)(uVar3 & 0x1f);
  *(uint *)(param_1 + 0x20) = uVar8;
  if (param_4 == '\0') {
    if (uVar10 < 2) {
      uVar10 = 2;
    }
    uVar9 = uVar4 | uVar1 | (uVar10 & 0xf) << 0xc;
    *(short *)(param_1 + 0x26) = (short)uVar9;
  }
  else {
    uVar9 = uVar4 | uVar1 | uVar10 * 0x1000 & 0xf000;
    *(short *)(param_1 + 0x26) = (short)uVar9;
    if (uVar3 == 0) {
      return;
    }
  }
  uVar9 = uVar9 >> 0xc;
  while( true ) {
    uVar10 = uVar9 + 1;
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0x3ffffff | uVar10 * 0x4000000;
    FUN_003b1a80(param_1,&local_8,&local_4);
    if (local_8 < 8) {
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0x3ffffff | uVar9 << 0x1a;
      return;
    }
    if (0x3f < local_4) break;
    uVar9 = uVar10;
    if (uVar8 >> (ulong)(uVar10 & 0x1f) == 0) {
      return;
    }
  }
  return;
}

