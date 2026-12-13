// 功能：功能未能确认；可见对 QTextFrame::parentFrame、QString::append 的调用。
// rea decompile_all
// name: FUN_002a7810
// address: 0x2a7810
// body: available
// range: 0x2a7810-0x2a79a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a7810(undefined8 param_1,QTextFrame *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  double dVar4;
  QTextFormat aQStack_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  lVar3 = QTextFrame::parentFrame(param_2);
  FUN_0021e650(&local_20,"\n<table");
  QString::append(param_1,CONCAT44(uStack_1c,local_20),local_18);
  FUN_002a8a4c(aQStack_30,param_2);
  iVar2 = (int)aQStack_30;
  cVar1 = QTextFormat::hasProperty(iVar2);
  if (cVar1 != '\0') {
    dVar4 = (double)QTextFormat::doubleProperty(iVar2);
    QString::number(dVar4,'g',6);
    FUN_002a2fa0(param_1,"border",&local_20);
    FUN_001f37ac(&local_20);
  }
  FUN_002a429c(param_1,aQStack_30,(ulong)(lVar3 == 0) << 1);
  local_20 = QTextFormat::lengthProperty(iVar2);
  local_18 = extraout_x1;
  FUN_002a325c(param_1,"width",&local_20);
  local_20 = QTextFormat::lengthProperty(iVar2);
  local_18 = extraout_x1_00;
  FUN_002a325c(param_1,"height",&local_20);
  if (lVar3 != 0) {
    FUN_002a7680(param_1,aQStack_30);
  }
  FUN_00220650(param_1,0x3e);
  FUN_0021e650(&local_20,"\n<tr>\n<td style=\"border: none;\">");
  QString::append(param_1,CONCAT44(uStack_1c,local_20),local_18);
  QTextFrame::begin();
  FUN_002a79a4(param_1,&local_20);
  FUN_0021e650(&local_20,"</td></tr></table>");
  QString::append(param_1,CONCAT44(uStack_1c,local_20),local_18);
  QTextFormat::~QTextFormat(aQStack_30);
  return;
}

