// 功能：功能未能确认；可见对 QVariant、QColor::setRgb 的调用。
// rea decompile_all
// name: FUN_00132d20
// address: 0x132d20
// body: available
// range: 0x132d20-0x13338b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00132d20(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 *param_4)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  int iStack_64;
  int iStack_60;
  int local_5c;
  QBrush aQStack_58 [8];
  QBrush aQStack_50 [8];
  QBrush aQStack_48 [8];
  QBrush aQStack_40 [8];
  QBrush aQStack_38 [8];
  QColor aQStack_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  local_20 = 0x1b45a8;
  uStack_1c = 0;
  FUN_00132b3c((QVariant *)&local_10,(QColor *)&local_20,param_1,param_2,param_3);
  cVar1 = FUN_001327fc(param_4,1,(QVariant *)&local_10);
  QVariant::~QVariant((QVariant *)&local_10);
  FUN_0012c1dc((QColor *)&local_20);
  iVar2 = (int)(QColor *)&local_20;
  if (cVar1 == '\0') {
    QColor::setRgb((int)aQStack_30,0xd6,0xd2,0xd0);
    QColor::setRgb(iVar2,0xdf,0xdc,0xd9);
    QPalette::QPalette((QPalette *)&local_10,(QColor *)&local_20,aQStack_30);
    *(undefined4 *)(param_4 + 1) = local_8;
    uVar3 = *param_4;
    *param_4 = local_10;
    local_10 = uVar3;
    QPalette::~QPalette((QPalette *)&local_10);
  }
  else {
    local_20 = 0x1b4600;
    uStack_1c = 0;
    FUN_00132b3c((QVariant *)&local_10,(QColor *)&local_20,param_1,param_2,param_3);
    FUN_001327fc(param_4,10,(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    FUN_0012c1dc((QColor *)&local_20);
    local_20 = 0x1b4658;
    uStack_1c = 0;
    FUN_00132b3c((QVariant *)&local_10,(QColor *)&local_20,param_1,param_2,param_3);
    FUN_001327fc(param_4,6,(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    FUN_0012c1dc((QColor *)&local_20);
    local_20 = 0x1b46b0;
    uStack_1c = 0;
    FUN_00132b3c((QVariant *)&local_10,(QColor *)&local_20,param_1,param_2,param_3);
    FUN_001327fc(param_4,0,(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    FUN_0012c1dc((QColor *)&local_20);
    local_20 = 0x1b4708;
    uStack_1c = 0;
    FUN_00132b3c((QVariant *)&local_10,(QColor *)&local_20,param_1,param_2,param_3);
    FUN_001327fc(param_4,9,(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    FUN_0012c1dc((QColor *)&local_20);
    local_20 = 0x1b4760;
    uStack_1c = 0;
    FUN_00132b3c((QVariant *)&local_10,(QColor *)&local_20,param_1,param_2,param_3);
    FUN_001327fc(param_4,0xc,(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    FUN_0012c1dc((QColor *)&local_20);
    local_20 = 0x1b47c0;
    uStack_1c = 0;
    FUN_00132b3c((QVariant *)&local_10,(QColor *)&local_20,param_1,param_2,param_3);
    FUN_001327fc(param_4,0xd,(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    FUN_0012c1dc((QColor *)&local_20);
    local_20 = 0x1b4820;
    uStack_1c = 0;
    FUN_00132b3c((QVariant *)&local_10,(QColor *)&local_20,param_1,param_2,param_3);
    FUN_001327fc(param_4,0x10,(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    FUN_0012c1dc((QColor *)&local_20);
    local_20 = 0x1b4878;
    uStack_1c = 0;
    FUN_00132b3c((QVariant *)&local_10,(QColor *)&local_20,param_1,param_2,param_3);
    FUN_001327fc(param_4,8,(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    FUN_0012c1dc((QColor *)&local_20);
    local_20 = 0x1b48d0;
    uStack_1c = 0;
    FUN_00132b3c((QVariant *)&local_10,(QColor *)&local_20,param_1,param_2,param_3);
    FUN_001327fc(param_4,0xe,(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    FUN_0012c1dc((QColor *)&local_20);
    local_20 = 0x1b4920;
    uStack_1c = 0;
    FUN_00132b3c((QVariant *)&local_10,(QColor *)&local_20,param_1,param_2,param_3);
    FUN_001327fc(param_4,0xf,(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    FUN_0012c1dc((QColor *)&local_20);
    local_20 = 0x1b4978;
    uStack_1c = 0;
    FUN_00132b3c((QVariant *)&local_10,(QColor *)&local_20,param_1,param_2,param_3);
    FUN_001327fc(param_4,0x12,(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    FUN_0012c1dc((QColor *)&local_20);
    local_20 = 0x1b49d0;
    uStack_1c = 0;
    FUN_00132b3c((QVariant *)&local_10,(QColor *)&local_20,param_1,param_2,param_3);
    FUN_001327fc(param_4,0x13,(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    FUN_0012c1dc((QColor *)&local_20);
    plVar4 = (long *)QPalette::brush(param_4,4,1);
    lVar5 = *plVar4;
    local_20 = *(undefined4 *)(lVar5 + 8);
    uStack_1c = (undefined4)*(undefined8 *)(lVar5 + 0xc);
    uStack_18 = (undefined4)((ulong)*(undefined8 *)(lVar5 + 0xc) >> 0x20);
    local_14 = *(undefined2 *)(lVar5 + 0x14);
    QColor::getHsv((int *)&local_20,&iStack_64,&iStack_60,&local_5c);
    QBrush::QBrush(aQStack_58,3,1);
    QBrush::QBrush(aQStack_50,(QColor *)&local_20,1);
    QColor::dark(iVar2);
    QBrush::QBrush(aQStack_48,(QVariant *)&local_10,1);
    QColor::dark(iVar2);
    QBrush::QBrush(aQStack_40,(QVariant *)&local_10,1);
    QColor::light(iVar2);
    QBrush::QBrush(aQStack_38,(QVariant *)&local_10,1);
    QColor::light(iVar2);
    QBrush::QBrush((QBrush *)aQStack_30,(QVariant *)&local_10,1);
    QPalette::setBrush(param_4,1,0,aQStack_48);
    QPalette::setBrush(param_4,1,8,aQStack_48);
    QPalette::setBrush(param_4,1,1,aQStack_50);
    QPalette::setBrush(param_4,1,6,aQStack_48);
    QPalette::setBrush(param_4,1,7,aQStack_58);
    QPalette::setBrush(param_4,1,9,aQStack_50);
    QPalette::setBrush(param_4,1,10,aQStack_50);
    QPalette::setBrush(param_4,1,0xc,aQStack_40);
    QPalette::setBrush(param_4,1,0xd,aQStack_38);
    QPalette::setBrush(param_4,5,2,aQStack_30);
    QPalette::setBrush(param_4,5,3,aQStack_38);
    QPalette::setBrush(param_4,5,5,aQStack_40);
    QPalette::setBrush(param_4,5,4,aQStack_48);
    QBrush::~QBrush((QBrush *)aQStack_30);
    QBrush::~QBrush(aQStack_38);
    QBrush::~QBrush(aQStack_40);
    QBrush::~QBrush(aQStack_48);
    QBrush::~QBrush(aQStack_50);
    QBrush::~QBrush(aQStack_58);
  }
  return;
}

