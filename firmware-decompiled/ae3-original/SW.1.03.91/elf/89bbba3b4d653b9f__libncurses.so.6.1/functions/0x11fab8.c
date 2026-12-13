// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: wtouchln
// address: 0x11fab8
// body: available
// range: 0x11fab8-0x11fb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wtouchln(long param_1,ulong param_2,int param_3,int param_4)

{
  long lVar1;
  short sVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined2 uVar7;
  
  if ((((param_1 != 0 && param_3 < 0) == (param_1 == 0)) && (iVar4 = (int)param_2, -1 < iVar4)) &&
     (sVar2 = *(short *)(param_1 + 4), iVar4 <= sVar2)) {
    uVar6 = -(param_2 >> 0x1f & 1) & 0xfffffff000000000 | (param_2 & 0xffffffff) << 4;
    while ((iVar5 = (int)param_2, iVar5 < param_3 + iVar4 && (iVar5 <= sVar2))) {
      lVar1 = *(long *)(param_1 + 0x28) + uVar6;
      *(ushort *)(lVar1 + 8) = -(ushort)(param_4 == 0);
      if (param_4 == 0) {
        uVar7 = 0xffff;
      }
      else {
        uVar7 = *(undefined2 *)(param_1 + 6);
      }
      *(undefined2 *)(lVar1 + 10) = uVar7;
      uVar6 = uVar6 + 0x10;
      param_2 = (ulong)(iVar5 + 1);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

