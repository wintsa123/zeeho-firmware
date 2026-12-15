// 功能：功能未能确认；可见对 QTextBlock::text、QString::replace 的调用。
// rea decompile_all
// name: FUN_002a45a8
// address: 0x2a45a8
// body: available
// range: 0x2a45a8-0x2a473f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002a45a8(QTextBlock *param_1,long *param_2,int param_3,uint param_4,QTextCursor *param_5)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined8 uVar4;
  QTextDocumentPrivate *pQVar5;
  long local_10;
  undefined8 local_8;
  
  QTextBlock::text();
  QString::replace(&local_10,0xa0,0x20,1);
  while ((-1 < param_3 && (param_3 <= *(int *)(local_10 + 4)))) {
    if ((param_4 & 1) == 0) {
      param_3 = QString::indexOf(&local_10,param_2,param_3,param_4 >> 1 & 1);
    }
    else {
      param_3 = QString::lastIndexOf();
    }
    if (param_3 == -1) break;
    if ((param_4 & 4) == 0) {
LAB_002a468c:
      pQVar5 = *(QTextDocumentPrivate **)param_1;
      iVar3 = QTextBlock::position(param_1);
      QTextCursor::QTextCursor((QTextCursor *)&local_8,pQVar5,iVar3 + param_3);
      uVar4 = *(undefined8 *)param_5;
      *(undefined8 *)param_5 = local_8;
      local_8 = uVar4;
      QTextCursor::~QTextCursor((QTextCursor *)&local_8);
      uVar4 = 1;
      iVar3 = QTextCursor::position(param_5);
      QTextCursor::setPosition(param_5,iVar3 + *(int *)(*param_2 + 4),1);
      goto LAB_002a460c;
    }
    iVar3 = param_3 + *(int *)(*param_2 + 4);
    if (param_3 == 0) {
LAB_002a467c:
      if (iVar3 != *(int *)(local_10 + 4)) {
        uVar2 = FUN_00201720(&local_10,iVar3);
        cVar1 = FUN_002a8928(uVar2);
        if (cVar1 != '\0') goto LAB_002a4710;
      }
      goto LAB_002a468c;
    }
    uVar2 = FUN_00201720(&local_10,param_3 + -1);
    cVar1 = FUN_002a8928(uVar2);
    if (cVar1 == '\0') goto LAB_002a467c;
LAB_002a4710:
    param_3 = param_3 + -1;
    if ((param_4 & 1) == 0) {
      param_3 = iVar3 + 1;
    }
  }
  uVar4 = 0;
LAB_002a460c:
  FUN_001f37ac(&local_10);
  return uVar4;
}

