// 功能：QShortcutMap：创建 NewSequences。
// rea decompile_all
// name: QShortcutMap::createNewSequences
// address: 0x226e48
// body: available
// range: 0x226e48-0x227087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShortcutMap::createNewSequences(QKeyEvent*, QVector<QKeySequence>&, int) */

void __thiscall
QShortcutMap::createNewSequences(QShortcutMap *this,QKeyEvent *param_1,QVector *param_2,int param_3)

{
  QKeySequence *this_00;
  QKeySequence *this_01;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long local_8;
  
  lVar12 = *(long *)this;
  QKeyMapper::possibleKeys((QKeyMapper *)param_1,param_1);
  iVar4 = *(int *)(local_8 + 0xc) - *(int *)(local_8 + 8);
  if (iVar4 != 0) {
    iVar2 = *(int *)(*(long *)(lVar12 + 0x20) + 4);
    iVar1 = iVar2;
    if (iVar2 < 1) {
      iVar1 = 1;
    }
    FUN_0022823c(param_2,iVar4 * iVar1);
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = QKeySequence::count((QKeySequence *)
                                  (*(long *)(lVar12 + 0x20) +
                                  *(long *)(*(long *)(lVar12 + 0x20) + 0x10)));
    }
    lVar11 = 0;
    for (lVar10 = 0; (int)lVar10 < iVar4; lVar10 = lVar10 + 1) {
      lVar9 = 0;
      do {
        cVar5 = FUN_001f4c20(*(undefined8 *)param_2);
        if (cVar5 != '\0') {
          uVar3 = *(uint *)(*(long *)param_2 + 8);
          if ((uVar3 & 0x7fffffff) == 0) {
            uVar8 = FUN_00227fe0(0,2);
            *(undefined8 *)param_2 = uVar8;
          }
          else {
            FUN_00227ff4(param_2,*(undefined4 *)(*(long *)param_2 + 4),uVar3 & 0x7fffffff,0);
          }
        }
        this_00 = (QKeySequence *)
                  (*(long *)param_2 + *(long *)(*(long *)param_2 + 0x10) + (lVar9 + lVar11) * 8);
        if (iVar2 == 0) {
          QKeySequence::setKey(this_00,0,0);
          QKeySequence::setKey(this_00,0,1);
          QKeySequence::setKey(this_00,0,2);
          iVar7 = 0;
        }
        else {
          this_01 = (QKeySequence *)
                    (*(long *)(lVar12 + 0x20) +
                    *(long *)(*(long *)(lVar12 + 0x20) + 0x10) + lVar9 * 8);
          iVar7 = QKeySequence::operator[](this_01,0);
          QKeySequence::setKey(this_00,iVar7,0);
          iVar7 = QKeySequence::operator[](this_01,1);
          QKeySequence::setKey(this_00,iVar7,1);
          iVar7 = QKeySequence::operator[](this_01,2);
          QKeySequence::setKey(this_00,iVar7,2);
          iVar7 = QKeySequence::operator[](this_01,3);
        }
        QKeySequence::setKey(this_00,iVar7,3);
        lVar9 = lVar9 + 1;
        QKeySequence::setKey
                  (this_00,~param_3 &
                           *(uint *)(local_8 + (*(int *)(local_8 + 8) + lVar10) * 8 + 0x10),iVar6);
      } while ((int)lVar9 < iVar1);
      lVar11 = lVar11 + iVar1;
    }
  }
  FUN_00201808(&local_8);
  return;
}

