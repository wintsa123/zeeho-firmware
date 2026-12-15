// 功能：QShortcutMap：设置 ShortcutEnabled。
// rea decompile_all
// name: QShortcutMap::setShortcutEnabled
// address: 0x2274e4
// body: available
// range: 0x2274e4-0x227603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShortcutMap::setShortcutEnabled(bool, int, QObject*, QKeySequence const&) */

int __thiscall
QShortcutMap::setShortcutEnabled
          (QShortcutMap *this,bool param_1,int param_2,QObject *param_3,QKeySequence *param_4)

{
  long lVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  QKeySequence aQStack_28 [16];
  int local_18;
  QObject *local_10;
  
  lVar4 = *(long *)this;
  cVar2 = QKeySequence::isEmpty(param_4);
  plVar5 = (long *)(lVar4 + 8);
  iVar7 = 0;
  iVar6 = *(int *)(*plVar5 + 4) + -1;
  lVar4 = (long)iVar6 * 0x28;
  while( true ) {
    if (iVar6 < 0) {
      return iVar7;
    }
    FUN_00227cdc(aQStack_28,*plVar5 + lVar4 + *(long *)(*plVar5 + 0x10));
    if ((((param_3 == (QObject *)0x0) || (local_10 == param_3)) &&
        ((param_2 == 0 || (local_18 == param_2)))) &&
       ((cVar2 != '\0' || (cVar3 = QKeySequence::operator==(aQStack_28,param_4), cVar3 != '\0')))) {
      FUN_002286a0(plVar5);
      iVar7 = iVar7 + 1;
      lVar1 = *plVar5 + lVar4 + *(long *)(*plVar5 + 0x10);
      *(byte *)(lVar1 + 0xc) = *(byte *)(lVar1 + 0xc) & 0xfe | param_1;
    }
    lVar4 = lVar4 + -0x28;
    if (local_18 == param_2) break;
    iVar6 = iVar6 + -1;
    QKeySequence::~QKeySequence(aQStack_28);
  }
  QKeySequence::~QKeySequence(aQStack_28);
  return iVar7;
}

