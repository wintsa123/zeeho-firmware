// 功能：功能未能确认；可见对 QString::append、QTextFrameFormat::QTextFrameFormat 的调用。
// rea decompile_all
// name: FUN_002a429c
// address: 0x2a429c
// body: available
// range: 0x2a429c-0x2a45a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a429c(QString *param_1,QTextFormat *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  double dVar7;
  undefined1 auStack_38 [8];
  long local_30;
  QBrush aQStack_28 [8];
  QTextFrameFormat aQStack_20 [16];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 local_4;
  undefined2 uStack_2;
  
  QString::append(param_1,8," style=\"");
  iVar1 = *(int *)(*(long *)param_1 + 4);
  if (param_3 == 0) {
    pcVar6 = "-qt-table-type: frame;";
  }
  else {
    if (param_3 != 2) goto LAB_002a42fc;
    pcVar6 = "-qt-table-type: root;";
  }
  FUN_0021e650((QBrush *)&local_10,pcVar6);
  QString::append(param_1,CONCAT44(uStack_c,local_10),CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)))
  ;
LAB_002a42fc:
  QTextFrameFormat::QTextFrameFormat(aQStack_20);
  uVar3 = QTextFormat::intProperty(param_2,0x800);
  FUN_002a26a0(param_1,uVar3,1);
  uVar3 = QTextFormat::intProperty(param_2,0x7000);
  FUN_002a2854(param_1,uVar3);
  QTextFormat::brushProperty(param_2,0x4009);
  QTextFormat::brushProperty((QTextFormat *)aQStack_20,0x4009);
  cVar2 = QBrush::operator==(aQStack_28,(QBrush *)&local_10);
  QBrush::~QBrush((QBrush *)&local_10);
  QBrush::~QBrush(aQStack_28);
  if (cVar2 == '\0') {
    FUN_0021e650((QBrush *)&local_10," border-color:");
    QString::append(param_1,CONCAT44(uStack_c,local_10),
                    CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
    QTextFormat::brushProperty(param_2,0x4009);
    local_10 = *(undefined4 *)(local_30 + 8);
    uStack_c = (undefined4)*(undefined8 *)(local_30 + 0xc);
    uStack_8 = (undefined4)((ulong)*(undefined8 *)(local_30 + 0xc) >> 0x20);
    local_4 = *(undefined2 *)(local_30 + 0x14);
    FUN_002a3038(aQStack_28,(QBrush *)&local_10);
    QString::append(param_1);
    FUN_001f37ac(aQStack_28);
    QBrush::~QBrush((QBrush *)&local_30);
    FUN_00220650(param_1,0x3b);
  }
  iVar4 = QTextFormat::intProperty(param_2,0x4010);
  iVar5 = QTextFormat::intProperty((QTextFormat *)aQStack_20,0x4010);
  if (iVar5 != iVar4) {
    uVar3 = QTextFormat::intProperty(param_2,0x4010);
    FUN_002a274c(param_1,uVar3);
  }
  iVar4 = (int)param_2;
  cVar2 = QTextFormat::hasProperty(iVar4);
  if ((((cVar2 != '\0') || (cVar2 = QTextFormat::hasProperty(iVar4), cVar2 != '\0')) ||
      (cVar2 = QTextFormat::hasProperty(iVar4), cVar2 != '\0')) ||
     ((cVar2 = QTextFormat::hasProperty(iVar4), cVar2 != '\0' ||
      (cVar2 = QTextFormat::hasProperty(iVar4), cVar2 != '\0')))) {
    dVar7 = (double)QTextFrameFormat::topMargin((QTextFrameFormat *)param_2);
    QString::number(dVar7,'g',6);
    dVar7 = (double)QTextFrameFormat::bottomMargin((QTextFrameFormat *)param_2);
    QString::number(dVar7,'g',6);
    dVar7 = (double)QTextFrameFormat::leftMargin((QTextFrameFormat *)param_2);
    QString::number(dVar7,'g',6);
    dVar7 = (double)QTextFrameFormat::rightMargin((QTextFrameFormat *)param_2);
    QString::number(dVar7,'g',6);
    FUN_002a28b4(param_1,auStack_38,&local_30,aQStack_28,(QBrush *)&local_10);
    FUN_001f37ac((QBrush *)&local_10);
    FUN_001f37ac(aQStack_28);
    FUN_001f37ac(&local_30);
    FUN_001f37ac(auStack_38);
  }
  if (iVar1 == *(int *)(*(long *)param_1 + 4)) {
    QString::chop((int)param_1);
  }
  else {
    FUN_00220650(param_1,0x22);
  }
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_20);
  return;
}

