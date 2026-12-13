// 功能：QShortcutMap：移除 Shortcut。
// rea decompile_all
// name: QShortcutMap::removeShortcut
// address: 0x227604
// body: available
// range: 0x227604-0x2277c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShortcutMap::removeShortcut(int, QObject*, QKeySequence const&) */

int __thiscall
QShortcutMap::removeShortcut(QShortcutMap *this,int param_1,QObject *param_2,QKeySequence *param_3)

{
  long *plVar1;
  QKeySequence *__dest;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  QKeySequence *pQVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  
  lVar10 = *(long *)this;
  cVar3 = QKeySequence::isEmpty(param_3);
  lVar5 = *(long *)(lVar10 + 8);
  if ((param_2 == (QObject *)0x0 && cVar3 != '\0') && (param_1 == 0)) {
    iVar9 = *(int *)(lVar5 + 4);
    FUN_0022842c(lVar10 + 8,0,*(uint *)(lVar5 + 8) & 0x7fffffff,0);
  }
  else {
    plVar1 = (long *)(lVar10 + 8);
    iVar9 = 0;
    iVar8 = *(int *)(lVar5 + 4) + -1;
    lVar5 = (long)iVar8 * 0x28;
    for (; -1 < iVar8; iVar8 = iVar8 + -1) {
      pQVar6 = (QKeySequence *)(*plVar1 + lVar5 + *(long *)(*plVar1 + 0x10));
      iVar2 = *(int *)(pQVar6 + 0x10);
      if ((param_2 == (QObject *)0x0) || (*(QObject **)(pQVar6 + 0x18) == param_2)) {
        if ((param_1 == 0) || (param_1 == iVar2)) {
          if ((cVar3 != '\0') || (cVar4 = QKeySequence::operator==(pQVar6,param_3), cVar4 != '\0'))
          {
            lVar10 = *plVar1;
            lVar7 = *(long *)(lVar10 + 0x10);
            if ((lVar10 + lVar5 + 0x28 + lVar7 != lVar10 + lVar7 + lVar5) &&
               ((*(uint *)(lVar10 + 8) & 0x7fffffff) != 0)) {
              lVar7 = (lVar7 + lVar5) - lVar7;
              FUN_002286a0(plVar1);
              __dest = (QKeySequence *)(*plVar1 + lVar7 + *(long *)(*plVar1 + 0x10));
              for (pQVar6 = __dest; __dest + 0x28 != pQVar6; pQVar6 = pQVar6 + 0x28) {
                QKeySequence::~QKeySequence(pQVar6);
              }
              memmove(__dest,__dest + 0x28,
                      ((long)*(int *)(*plVar1 + 4) + -1 + (lVar7 >> 3) * 0x3333333333333333) * 0x28)
              ;
              *(int *)(*plVar1 + 4) = *(int *)(*plVar1 + 4) + -1;
            }
            iVar9 = iVar9 + 1;
          }
          goto LAB_00227714;
        }
      }
      else {
LAB_00227714:
        if (param_1 == iVar2) {
          return iVar9;
        }
      }
      lVar5 = lVar5 + -0x28;
    }
  }
  return iVar9;
}

