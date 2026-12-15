// 功能：QShortcutMap：添加 Shortcut。
// rea decompile_all
// name: QShortcutMap::addShortcut
// address: 0x2277c4
// body: available
// range: 0x2277c4-0x227977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShortcutMap::addShortcut(QObject*, QKeySequence const&, Qt::ShortcutContext, bool (*)(QObject*,
   Qt::ShortcutContext)) */

undefined4 __thiscall
QShortcutMap::addShortcut
          (QShortcutMap *this,undefined8 param_1,QKeySequence *param_2,undefined4 param_4,
          undefined8 param_5)

{
  void *__src;
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  QKeySequence *pQVar6;
  long lVar7;
  long lVar8;
  QKeySequence aQStack_50 [8];
  undefined4 local_48;
  byte local_44;
  int local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  QKeySequence aQStack_28 [40];
  
  lVar7 = *(long *)this;
  iVar2 = *(int *)(lVar7 + 0x10) + -1;
  *(int *)(lVar7 + 0x10) = iVar2;
  QKeySequence::QKeySequence(aQStack_50,param_2);
  lVar5 = lVar7 + 8;
  local_44 = local_44 | 3;
  local_48 = param_4;
  local_40 = iVar2;
  local_38 = param_1;
  uStack_30 = param_5;
  FUN_002286a0(lVar5);
  pQVar6 = (QKeySequence *)(*(long *)(lVar7 + 8) + *(long *)(*(long *)(lVar7 + 8) + 0x10));
  FUN_002286a0(lVar5);
  lVar4 = FUN_00226920(*(undefined8 *)(lVar7 + 8));
  lVar4 = (lVar4 - (long)pQVar6 >> 3) * -0x3333333333333333;
  while (0 < lVar4) {
    lVar8 = lVar4 >> 1;
    cVar3 = QKeySequence::operator<(aQStack_50,pQVar6 + lVar8 * 0x28);
    if (cVar3 == '\0') {
      pQVar6 = pQVar6 + lVar8 * 0x28 + 0x28;
      lVar8 = (lVar4 - lVar8) + -1;
    }
    lVar4 = lVar8;
  }
  lVar8 = (long)pQVar6 - (*(long *)(lVar7 + 8) + *(long *)(*(long *)(lVar7 + 8) + 0x10));
  FUN_00227cdc(aQStack_28,aQStack_50);
  cVar3 = FUN_001f4c20(*(undefined8 *)(lVar7 + 8));
  lVar4 = *(long *)(lVar7 + 8);
  if ((cVar3 != '\0') || ((int)(*(uint *)(lVar4 + 8) & 0x7fffffff) <= *(int *)(lVar4 + 4))) {
    FUN_0022842c(lVar5,*(int *)(lVar4 + 4),*(int *)(lVar4 + 4) + 1,8);
  }
  lVar5 = *(long *)(lVar7 + 8);
  __src = (void *)(lVar5 + lVar8 + *(long *)(lVar5 + 0x10));
  memmove((void *)((long)__src + 0x28),__src,
          ((long)*(int *)(lVar5 + 4) + (lVar8 >> 3) * 0x3333333333333333) * 0x28);
  FUN_00227cdc(__src,aQStack_28);
  *(int *)(*(long *)(lVar7 + 8) + 4) = *(int *)(*(long *)(lVar7 + 8) + 4) + 1;
  QKeySequence::~QKeySequence(aQStack_28);
  uVar1 = *(undefined4 *)(lVar7 + 0x10);
  QKeySequence::~QKeySequence(aQStack_50);
  return uVar1;
}

