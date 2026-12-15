// 功能：功能未能确认；可见对 QHashData::freeNode、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_003a80d8
// address: 0x3a80d8
// body: available
// range: 0x3a80d8-0x3a822f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a8210 to 0x1e8520 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a80d8(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  lVar6 = param_2[3];
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x20) = param_2[4];
  }
  lVar4 = param_2[4];
  if (lVar4 != 0) {
    *(long *)(lVar4 + 0x18) = lVar6;
  }
  if ((undefined8 *)param_1[1] == param_2) {
    param_1[1] = param_2[3];
  }
  if ((undefined8 *)*param_1 == param_2) {
    *param_1 = lVar4;
  }
  plVar1 = param_1 + 2;
  puVar8 = (undefined8 *)param_2[1];
  *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) - *(int *)(param_2 + 2);
  if (*(int *)(param_1[2] + 0x14) != 0) {
    uVar9 = *param_2;
    FUN_003a7f20(plVar1);
    plVar5 = (long *)FUN_003a7ff0(plVar1,uVar9,0);
    if (*plVar5 != param_1[2]) {
      do {
        pvVar7 = *(void **)*plVar5;
        if (pvVar7 == (void *)*plVar1) {
          bVar3 = false;
        }
        else {
          bVar3 = *(long *)((long)pvVar7 + 0x10) == ((undefined8 *)*plVar5)[2];
        }
        QHashData::freeNode((void *)*plVar1);
        *plVar5 = (long)pvVar7;
        lVar6 = *plVar1;
        iVar2 = *(int *)(lVar6 + 0x14) + -1;
        *(int *)(lVar6 + 0x14) = iVar2;
      } while (bVar3);
      if ((iVar2 <= *(int *)(lVar6 + 0x20) >> 3) &&
         (*(short *)(lVar6 + 0x1c) < *(short *)(lVar6 + 0x1e))) {
        QHashData::rehash((int)lVar6);
      }
    }
  }
  if (puVar8 == (undefined8 *)0x0) {
    return;
  }
  QOpenGLSharedResource::free((QOpenGLSharedResource *)*puVar8);
  operator_delete(puVar8);
  return;
}

