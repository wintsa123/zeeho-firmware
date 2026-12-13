// 功能：功能未能确认；检查条件 param_4 == 1。
// rea decompile_all
// name: FUN_001f80d8
// address: 0x1f80d8
// body: available
// range: 0x1f80d8-0x1f815b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f80d8(ushort *param_1,ulong param_2,uint param_3,int param_4)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  ulong uVar4;
  ushort *puVar5;
  ulong uVar6;
  
  uVar4 = -(param_2 >> 0x1f & 1) & 0xfffffffe00000000 | (param_2 & 0xffffffff) << 1;
  puVar2 = (ushort *)((long)param_1 + uVar4);
  if (param_4 == 1) {
    iVar3 = 0;
    while (puVar2 != param_1) {
      puVar2 = puVar2 + -1;
      if ((uint)*puVar2 == (param_3 & 0xffff)) {
        iVar3 = iVar3 + 1;
      }
    }
    return iVar3;
  }
  uVar1 = FUN_001f7fc0(param_3);
  uVar6 = (ulong)(uVar1 & 0xffff);
  puVar5 = puVar2 + -(uVar4 >> 1);
  iVar3 = 0;
  while (puVar2 != puVar5) {
    puVar2 = puVar2 + -1;
    uVar1 = FUN_001f7fc0(*puVar2);
    if ((uint)uVar6 == (uVar1 & 0xffff)) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}

