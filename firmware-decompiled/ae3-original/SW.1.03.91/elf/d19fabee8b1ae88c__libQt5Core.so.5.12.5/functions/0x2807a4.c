// 功能：QProcessEnvironment：比较两个值是否相等。
// rea decompile_all
// name: QProcessEnvironment::operator==
// address: 0x2807a4
// body: available
// range: 0x2807a4-0x280907 inclusive
// range: 0x28092c-0x28097b inclusive
// range: 0x280984-0x2809df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QProcessEnvironment::TEMPNAMEPLACEHOLDERVALUE(QProcessEnvironment const&) const */

undefined1 __thiscall
QProcessEnvironment::operator==(QProcessEnvironment *this,QProcessEnvironment *param_1)

{
  QMutex *pQVar1;
  QMutex *pQVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_38;
  long local_30;
  long local_28;
  long lStack_20;
  QMutex *local_18;
  QMutex *local_10;
  char local_8;
  
  lVar7 = *(long *)this;
  lVar6 = *(long *)param_1;
  if (lVar6 == lVar7) {
    uVar4 = 1;
  }
  else {
    if (lVar7 == 0) {
      this = param_1;
    }
    else if (lVar6 != 0) {
      pQVar1 = (QMutex *)(lVar7 + 0x18);
      pQVar2 = (QMutex *)(lVar6 + 0x18);
      local_10 = pQVar1;
      if (pQVar1 < pQVar2) {
        local_10 = pQVar2;
      }
      local_18 = pQVar1;
      if (pQVar2 < pQVar1) {
        local_18 = pQVar2;
      }
      if (pQVar1 == pQVar2) {
        local_10 = (QMutex *)0x0;
      }
      local_8 = 0;
      QMutex::lock(local_18);
      if (local_10 != (QMutex *)0x0) {
        QMutex::lock(local_10);
      }
      lVar8 = *(long *)this;
      local_8 = '\x01';
      lVar7 = *(long *)(lVar8 + 8);
      lVar6 = *(long *)(*(long *)param_1 + 8);
      if (*(int *)(lVar7 + 4) == *(int *)(lVar6 + 4)) {
        if (lVar7 != lVar6) {
          if (*(long *)(lVar7 + 0x10) == 0) {
            local_38 = lVar7 + 8;
          }
          else {
            local_38 = *(long *)(lVar7 + 0x20);
          }
          if (*(long *)(lVar6 + 0x10) == 0) {
            local_30 = lVar6 + 8;
          }
          else {
            local_30 = *(long *)(lVar6 + 0x20);
          }
          while (local_38 != *(long *)(lVar8 + 8) + 8) {
            lVar6 = local_30 + 0x20;
            if ((*(int *)(*(long *)(local_38 + 0x20) + 4) == 0) &&
               (*(int *)(*(long *)(local_30 + 0x20) + 4) == 0)) {
              cVar3 = ::operator==((QString *)(local_38 + 0x28),(QString *)(local_30 + 0x28));
            }
            else {
                    /* try { // try from 002808f4 to 002808f7 has its CatchHandler @ 0028097c */
              FUN_00282fd4(&lStack_20,local_38 + 0x20);
                    /* try { // try from 00280900 to 00280903 has its CatchHandler @ 00280908 */
              FUN_00282fd4(&local_28,lVar6);
              if (*(int *)(lStack_20 + 4) == *(int *)(local_28 + 4)) {
                iVar5 = memcmp((void *)(lStack_20 + *(long *)(lStack_20 + 0x10)),
                               (void *)(local_28 + *(long *)(local_28 + 0x10)),
                               (long)*(int *)(lStack_20 + 4));
                cVar3 = iVar5 == 0;
              }
              else {
                cVar3 = false;
              }
              FUN_00198484(&local_28);
              FUN_00198484(&lStack_20);
            }
            if (((cVar3 == '\0') ||
                (iVar5 = qstrcmp((QByteArray *)(local_38 + 0x18),(QByteArray *)(local_30 + 0x18)),
                iVar5 < 0)) ||
               (iVar5 = qstrcmp((QByteArray *)(local_30 + 0x18),(QByteArray *)(local_38 + 0x18)),
               iVar5 < 0)) goto LAB_002808b4;
                    /* try { // try from 002809b0 to 002809bb has its CatchHandler @ 002809e0 */
            FUN_00282fa8(&local_30);
            FUN_00282fa8(&local_38);
          }
        }
        uVar4 = 1;
      }
      else {
LAB_002808b4:
        uVar4 = 0;
      }
      if (local_8 == '\0') {
        return uVar4;
      }
      FUN_00280188(&local_18);
      return uVar4;
    }
    uVar4 = isEmpty(this);
  }
  return uVar4;
}

