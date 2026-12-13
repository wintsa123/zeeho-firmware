// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_0012b6ec
// address: 0x12b6ec
// body: available
// range: 0x12b6ec-0x12b803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012b6ec(long param_1,int param_2,undefined8 *param_3,long *param_4)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long local_8;
  
  uVar10 = *param_3;
  lVar6 = FUN_001261f8(param_2);
  *param_4 = lVar6;
  if (lVar6 == 0) {
    iVar5 = 7;
  }
  else {
    lVar8 = 0;
    iVar5 = 0;
    while( true ) {
      bVar2 = false;
      bVar3 = true;
      bVar4 = false;
      if (iVar5 == 0) {
        iVar7 = (int)lVar8;
        bVar4 = SBORROW4(param_2,iVar7);
        bVar2 = param_2 - iVar7 < 0;
        bVar3 = param_2 == iVar7;
      }
      if (bVar3 || bVar2 != bVar4) break;
      lVar9 = *(long *)(lVar6 + 0x18);
      lVar1 = lVar9 + lVar8 * 0x50;
      iVar5 = FUN_0012b09c(param_1,lVar1,param_1 + 0x48,uVar10);
      if (iVar5 == 0) {
        local_8 = 0;
        iVar5 = FUN_00124f58(lVar1,&local_8);
        *(long *)(lVar1 + 8) = *(long *)(lVar9 + lVar8 * 0x50) + local_8;
        if (iVar5 == 0) {
          iVar5 = FUN_0012b434(lVar1);
        }
      }
      lVar8 = lVar8 + 1;
      uVar10 = *(undefined8 *)(lVar1 + 8);
    }
    if (iVar5 == 0) goto LAB_0012b76c;
  }
  FUN_00123c58(lVar6);
  *param_4 = 0;
LAB_0012b76c:
  *param_3 = uVar10;
  return iVar5;
}

