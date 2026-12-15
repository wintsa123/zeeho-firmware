// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00e62ac0
// address: 0xe62ac0
// body: available
// range: 0xe62ac0-0xe62c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e62ac0(ulong param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar8 = (long)param_1 >> 0x3f;
  iVar7 = (int)((long)param_1 >> 0x3f);
  uVar2 = -iVar7;
  uVar3 = (uVar8 ^ param_1) - uVar8;
  if (uVar3 < 0x100000000) {
    iVar9 = 0x28;
    iVar4 = 0x38;
    uVar6 = uVar3;
  }
  else {
    uVar6 = uVar3 >> 0x20;
    iVar9 = 8;
    iVar4 = 0x18;
  }
  uVar5 = uVar6 & 0xffffffff;
  if (0xffff < uVar6) {
    uVar5 = uVar6 >> 0x10 & 0xffff;
    iVar4 = iVar9;
  }
  if (0xff < (uint)uVar5) {
    uVar5 = uVar5 >> 8;
    iVar4 = iVar4 + -8;
  }
  uVar1 = (uint)(byte)(&DAT_012b4d40)[uVar5] + iVar4;
  uVar5 = uVar3 << ((ulong)uVar1 & 0x3f);
  uVar6 = uVar5 + *(long *)(&DAT_012b54f0 + (ulong)uVar2 * 8) +
          (*(ulong *)(&DAT_012b4340 + (ulong)uVar2 * 8) & uVar5 >> 0xb);
  if (uVar6 < uVar5) {
    uVar6 = ((uVar8 << 0x3f) + ((uVar6 >> 1 | 0x8000000000000000) >> 0xb)) -
            ((ulong)(uVar1 - 0x43e) << 0x34);
  }
  else {
    uVar6 = ((uVar8 << 0x3f) + (uVar6 >> 0xb)) - ((ulong)(uVar1 - 0x43d) << 0x34);
  }
  uVar2 = 2 - iVar7;
  if (uVar3 < 0x100000000) {
    iVar4 = 0x28;
    iVar7 = 0x38;
    uVar5 = uVar3;
  }
  else {
    iVar4 = 8;
    iVar7 = 0x18;
    uVar5 = uVar3 >> 0x20;
  }
  uVar10 = uVar5 & 0xffffffff;
  if (0xffff < uVar5) {
    uVar10 = uVar5 >> 0x10 & 0xffff;
    iVar7 = iVar4;
  }
  if (0xff < (uint)uVar10) {
    uVar10 = uVar10 >> 8;
    iVar7 = iVar7 + -8;
  }
  uVar1 = (uint)(byte)(&DAT_012b4d40)[uVar10] + iVar7;
  uVar3 = uVar3 << ((ulong)uVar1 & 0x3f);
  uVar5 = uVar3 + *(long *)(&DAT_012b54f0 + (ulong)uVar2 * 8) +
          (*(ulong *)(&DAT_012b4340 + (ulong)uVar2 * 8) & uVar3 >> 0xb);
  if (uVar5 < uVar3) {
    uVar1 = uVar1 - 0x43e;
    uVar5 = uVar5 >> 1 | 0x8000000000000000;
  }
  else {
    uVar1 = uVar1 - 0x43d;
  }
  uVar3 = ((uVar8 << 0x3f) + (uVar5 >> 0xb)) - ((ulong)uVar1 << 0x34);
  uVar8 = uVar6;
  if ((uVar6 != uVar3) && ((uVar3 != 0x8000000000000000 || (uVar8 = 0, uVar6 != 0)))) {
    if ((long)uVar3 < 0) {
      uVar3 = uVar6;
    }
    uVar8 = uVar3 | 1;
  }
  return uVar8;
}

