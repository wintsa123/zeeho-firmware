// 功能：功能未能确认；可见对 QGradient::stops、QColor::rgba64 的调用。
// rea decompile_all
// name: FUN_00334068
// address: 0x334068
// body: available
// range: 0x334068-0x33426f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00334068(undefined8 param_1,long *param_2,QGradient *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  double *pdVar7;
  int iVar8;
  Node *pNVar9;
  double *pdVar10;
  Node *pNVar11;
  ulong local_10;
  long local_8;
  
  local_10 = 0;
  QGradient::stops();
  for (iVar8 = 0; (iVar8 < *(int *)(local_8 + 4) && (iVar8 != 3)); iVar8 = iVar8 + 1) {
    lVar3 = FUN_00332f48(&local_8,iVar8);
    lVar3 = QColor::rgba64((QColor *)(lVar3 + 8));
    local_10 = local_10 + lVar3;
  }
  QMutex::lock();
  pNVar9 = (Node *)*param_2;
  if (*(int *)(pNVar9 + 0x20) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)(local_10 >> 0x1f) ^ (uint)local_10 ^ *(uint *)(pNVar9 + 0x24);
  }
  plVar4 = (long *)FUN_00333d6c(param_2,&local_10,uVar6);
  pNVar11 = (Node *)*plVar4;
  if (pNVar11 != pNVar9) {
    do {
      lVar3 = *(long *)(*(long *)(pNVar11 + 0x18) + 0x3000);
      if (lVar3 == local_8) {
LAB_00334200:
        if ((*(int *)(*(long *)(pNVar11 + 0x18) + 0x3008) == param_4) &&
           (iVar8 = *(int *)(*(long *)(pNVar11 + 0x18) + 0x300c),
           iVar2 = QGradient::interpolationMode(param_3), iVar8 == iVar2)) {
          FUN_00332f78(param_1,pNVar11 + 0x18);
          goto LAB_00334230;
        }
      }
      else {
        iVar8 = *(int *)(lVar3 + 4);
        if (iVar8 == *(int *)(local_8 + 4)) {
          pdVar10 = (double *)(local_8 + *(long *)(local_8 + 0x10));
          lVar5 = *(long *)(lVar3 + 0x10);
          for (pdVar7 = (double *)(lVar3 + lVar5);
              pdVar7 != (double *)(lVar3 + lVar5 + (long)iVar8 * 0x18); pdVar7 = pdVar7 + 3) {
            if ((*pdVar7 != *pdVar10) ||
               (cVar1 = QColor::operator==((QColor *)(pdVar7 + 1),(QColor *)(pdVar10 + 1)),
               cVar1 == '\0')) goto LAB_00334158;
            pdVar10 = pdVar10 + 3;
          }
          goto LAB_00334200;
        }
      }
LAB_00334158:
      pNVar11 = (Node *)QHashData::nextNode(pNVar11);
    } while (((Node *)*param_2 != pNVar11) && (*(ulong *)(pNVar11 + 0x10) == local_10));
  }
  FUN_00333dbc(param_1,param_2,local_10,param_3,param_4);
LAB_00334230:
  QMutex::unlock();
  FUN_002e0664(&local_8);
  return param_1;
}

