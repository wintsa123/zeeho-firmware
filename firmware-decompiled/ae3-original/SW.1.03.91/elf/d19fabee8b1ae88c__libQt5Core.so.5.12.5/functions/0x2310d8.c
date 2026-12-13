// 功能：功能未能确认；检查条件 param_3 == 4。
// rea decompile_all
// name: FUN_002310d8
// address: 0x2310d8
// body: available
// range: 0x2310d8-0x23122b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002310d8(long *param_1,uint param_2,ushort param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined1 local_4 [2];
  ushort local_2;
  
  param_2 = param_2 & 0xffff;
  uVar8 = (ulong)param_2;
  local_2 = 0;
  uVar4 = FUN_0023f6c4(param_1 + 3,uVar8,local_4);
  iVar3 = (int)uVar4;
  if (iVar3 != 0 && iVar3 != 0xffff) {
    return uVar4;
  }
  if (iVar3 == 0) {
    return 0xffff;
  }
  if (param_3 == 4) {
    iVar3 = 2;
  }
  else if (param_3 < 5) {
    iVar3 = 0;
    if (param_3 != 0) {
      if (param_3 != 2) {
LAB_00231138:
        uVar4 = FUN_0023e074(0x1a66);
        return uVar4;
      }
      iVar3 = 1;
    }
  }
  else if (param_3 == 8) {
    iVar3 = 3;
  }
  else {
    if (param_3 != 0x10) goto LAB_00231138;
    iVar3 = 4;
  }
  uVar5 = (ulong)local_2;
  lVar6 = param_1[3] + uVar5 * 6;
  if ((local_2 < *(ushort *)(param_1 + 4)) && (param_2 < *(ushort *)(param_1[3] + uVar5 * 6))) {
    if (local_2 == 0) goto LAB_002311b0;
    uVar1 = *(ushort *)(lVar6 + -4);
  }
  else {
    uVar5 = (ulong)(ushort)(local_2 + 1);
    uVar1 = *(ushort *)(lVar6 + 2);
  }
  uVar8 = (ulong)((param_2 - 1) - (uint)uVar1 & 0xffff);
LAB_002311b0:
  lVar6 = (uVar8 >> 2) * 2;
  lVar7 = *(long *)(*param_1 + uVar5 * 8);
  uVar2 = (~(uint)uVar8 & 3) << 2;
  if (((int)(uint)*(ushort *)(lVar7 + lVar6) >> uVar2 & 0xfU) == 0) {
    *(ushort *)(lVar7 + lVar6) =
         *(ushort *)(lVar7 + lVar6) & ((ushort)(0xf << (ulong)uVar2) ^ 0xffff) |
         (ushort)(iVar3 << (ulong)uVar2);
  }
  return 0;
}

