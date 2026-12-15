// 功能：功能未能确认；可见对 QTextFormat::stringProperty、QTextFormat::hasProperty 的调用。
// rea decompile_all
// name: FUN_002a3414
// address: 0x2a3414
// body: available
// range: 0x2a3414-0x2a3d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002a3414(QString *param_1,QTextFormat *param_2)

{
  QTextFormat *this;
  byte bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  double dVar14;
  double dVar15;
  long local_28;
  long local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 local_4;
  undefined2 uStack_2;
  
  this = (QTextFormat *)(param_1 + 8);
  QTextFormat::stringProperty(param_2,0x2000);
  if (*(int *)(local_20 + 4) == 0) {
LAB_002a353c:
    cVar3 = '\0';
  }
  else {
    QTextFormat::stringProperty(this,0x2000);
    cVar3 = operator==((QString *)&local_20,(QString *)&local_10);
    FUN_001f37ac((QString *)&local_10);
    if (cVar3 != '\0') goto LAB_002a353c;
    cVar3 = '\x01';
    FUN_002a3334(param_1,(QString *)&local_20);
  }
  FUN_001f37ac((QString *)&local_20);
  iVar9 = (int)param_2;
  cVar4 = QTextFormat::hasProperty(iVar9);
  iVar12 = (int)this;
  if (cVar4 == '\0') {
LAB_002a34bc:
    cVar4 = QTextFormat::hasProperty(iVar9);
    if (cVar4 == '\0') {
      cVar4 = QTextFormat::hasProperty(iVar9);
      if (cVar4 != '\0') {
        FUN_0021e650(&local_10," font-size:");
        QString::append(param_1,CONCAT44(uStack_c,local_10),
                        CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
        iVar10 = QTextFormat::intProperty(param_2,0x2009);
        QString::number(iVar10,10);
        QString::append(param_1);
        FUN_001f37ac(&local_10);
        pcVar13 = "px;";
        goto LAB_002a35c0;
      }
    }
    else {
      iVar10 = QTextFormat::intProperty(param_2,0x2002);
      if ((iVar10 + 1U < 5) &&
         (bVar1 = (&DAT_0043051a)[(int)(iVar10 + 1U)], "small" + bVar1 != (char *)0x0)) {
        FUN_0021e650(&local_10," font-size:");
        QString::append(param_1,CONCAT44(uStack_c,local_10),
                        CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
        FUN_0021e650(&local_10,"small" + bVar1);
        QString::append(param_1,CONCAT44(uStack_c,local_10),
                        CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
        FUN_00220650(param_1,0x3b);
        cVar3 = cVar4;
      }
    }
  }
  else {
    dVar15 = (double)QTextFormat::doubleProperty(iVar9);
    dVar14 = (double)QTextFormat::doubleProperty(iVar12);
    if (dVar14 == dVar15) goto LAB_002a34bc;
    FUN_0021e650(&local_10," font-size:");
    QString::append(param_1,CONCAT44(uStack_c,local_10),
                    CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
    dVar15 = (double)QTextFormat::doubleProperty(iVar9);
    QString::number(dVar15,'g',6);
    QString::append(param_1);
    FUN_001f37ac(&local_10);
    pcVar13 = "pt;";
LAB_002a35c0:
    FUN_0021e650(&local_10,pcVar13);
    QString::append(param_1,CONCAT44(uStack_c,local_10),
                    CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
    cVar3 = cVar4;
  }
  cVar4 = QTextFormat::hasProperty(iVar9);
  if (cVar4 != '\0') {
    iVar10 = FUN_002a8a00(param_2);
    iVar11 = FUN_002a8a00(this);
    if (iVar10 != iVar11) {
      FUN_0021e650(&local_10," font-weight:");
      QString::append(param_1,CONCAT44(uStack_c,local_10),
                      CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
      iVar10 = FUN_002a8a00(param_2);
      QString::number(iVar10 << 3,10);
      QString::append(param_1);
      FUN_001f37ac(&local_10);
      FUN_00220650(param_1,0x3b);
      cVar3 = cVar4;
    }
  }
  cVar4 = QTextFormat::hasProperty(iVar9);
  if (cVar4 != '\0') {
    cVar5 = QTextFormat::boolProperty(iVar9);
    cVar6 = QTextFormat::boolProperty(iVar12);
    if (cVar5 != cVar6) {
      FUN_0021e650(&local_10," font-style:");
      QString::append(param_1,CONCAT44(uStack_c,local_10),
                      CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
      cVar3 = QTextFormat::boolProperty(iVar9);
      if (cVar3 == '\0') {
        FUN_0021e650(&local_10,"normal");
        local_20 = CONCAT44(uStack_c,local_10);
        uStack_18 = CONCAT26(uStack_2,CONCAT24(local_4,uStack_8));
      }
      else {
        FUN_0021e650((QString *)&local_20,"italic");
      }
      QString::append(param_1,local_20,uStack_18);
      FUN_00220650(param_1,0x3b);
      cVar3 = cVar4;
    }
  }
  QString::append(param_1,0x11," text-decoration:");
  cVar4 = QTextFormat::hasProperty(iVar9);
  if ((cVar4 == '\0') && (cVar4 = QTextFormat::hasProperty(iVar9), cVar4 == '\0')) {
LAB_002a381c:
    cVar4 = '\0';
    cVar5 = '\0';
  }
  else {
    cVar4 = QTextCharFormat::fontUnderline((QTextCharFormat *)param_2);
    cVar5 = QTextCharFormat::fontUnderline((QTextCharFormat *)this);
    if (cVar4 == cVar5) goto LAB_002a381c;
    cVar4 = QTextCharFormat::fontUnderline((QTextCharFormat *)param_2);
    if (cVar4 == '\0') {
      cVar5 = '\x01';
    }
    else {
      FUN_0021e650(&local_10," underline");
      QString::append(param_1,CONCAT44(uStack_c,local_10),
                      CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
      cVar5 = cVar4;
    }
  }
  cVar6 = QTextFormat::hasProperty(iVar9);
  if (cVar6 != '\0') {
    cVar7 = QTextFormat::boolProperty(iVar9);
    cVar8 = QTextFormat::boolProperty(iVar12);
    if ((cVar7 != cVar8) && (cVar7 = QTextFormat::boolProperty(iVar9), cVar5 = cVar6, cVar7 != '\0')
       ) {
      FUN_0021e650(&local_10," overline");
      QString::append(param_1,CONCAT44(uStack_c,local_10),
                      CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
      cVar5 = cVar7;
      cVar4 = cVar7;
    }
  }
  cVar6 = QTextFormat::hasProperty(iVar9);
  if (cVar6 == '\0') {
LAB_002a38a4:
    if (cVar5 != '\0') {
LAB_002a3c90:
      if (cVar4 == '\0') {
        pcVar13 = "none";
        goto LAB_002a3908;
      }
      goto LAB_002a391c;
    }
    QString::chop((int)param_1);
  }
  else {
    cVar6 = QTextFormat::boolProperty(iVar9);
    cVar7 = QTextFormat::boolProperty(iVar12);
    if (cVar6 == cVar7) goto LAB_002a38a4;
    cVar3 = QTextFormat::boolProperty(iVar9);
    if (cVar3 == '\0') goto LAB_002a3c90;
    pcVar13 = " line-through";
LAB_002a3908:
    FUN_0021e650(&local_10,pcVar13);
    QString::append(param_1,CONCAT44(uStack_c,local_10),
                    CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
LAB_002a391c:
    cVar3 = '\x01';
    FUN_00220650(param_1,0x3b);
  }
  QTextFormat::brushProperty(param_2,0x821);
  QTextFormat::brushProperty(this,0x821);
  cVar4 = QBrush::operator==((QBrush *)&local_28,(QBrush *)&local_20);
  if (cVar4 == '\0') {
    QTextFormat::brushProperty(param_2,0x821);
    bVar2 = *(int *)(CONCAT44(uStack_c,local_10) + 4) != 0;
    QBrush::~QBrush((QBrush *)&local_10);
  }
  else {
    bVar2 = false;
  }
  QBrush::~QBrush((QBrush *)&local_20);
  QBrush::~QBrush((QBrush *)&local_28);
  if (bVar2 != false) {
    FUN_0021e650(&local_10," color:");
    QString::append(param_1,CONCAT44(uStack_c,local_10),
                    CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
    QTextFormat::brushProperty(param_2,0x821);
    local_10 = *(undefined4 *)(local_28 + 8);
    uStack_c = (undefined4)*(undefined8 *)(local_28 + 0xc);
    uStack_8 = (undefined4)((ulong)*(undefined8 *)(local_28 + 0xc) >> 0x20);
    local_4 = *(undefined2 *)(local_28 + 0x14);
    FUN_002a3038((QString *)&local_20,&local_10);
    QString::append(param_1);
    FUN_001f37ac((QString *)&local_20);
    QBrush::~QBrush((QBrush *)&local_28);
    FUN_00220650(param_1,0x3b);
    cVar3 = bVar2;
  }
  QTextFormat::brushProperty(param_2,0x820);
  QTextFormat::brushProperty(this,0x820);
  cVar4 = QBrush::operator==((QBrush *)&local_28,(QBrush *)&local_20);
  if (cVar4 == '\0') {
    QTextFormat::brushProperty(param_2,0x820);
    bVar2 = *(int *)(CONCAT44(uStack_c,local_10) + 4) == 1;
    QBrush::~QBrush((QBrush *)&local_10);
  }
  else {
    bVar2 = false;
  }
  QBrush::~QBrush((QBrush *)&local_20);
  QBrush::~QBrush((QBrush *)&local_28);
  if (bVar2 != false) {
    FUN_0021e650(&local_10," background-color:");
    QString::append(param_1,CONCAT44(uStack_c,local_10),
                    CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
    QTextFormat::brushProperty(param_2,0x820);
    local_10 = *(undefined4 *)(local_28 + 8);
    uStack_c = (undefined4)*(undefined8 *)(local_28 + 0xc);
    uStack_8 = (undefined4)((ulong)*(undefined8 *)(local_28 + 0xc) >> 0x20);
    local_4 = *(undefined2 *)(local_28 + 0x14);
    FUN_002a3038((QString *)&local_20,&local_10);
    QString::append(param_1);
    FUN_001f37ac((QString *)&local_20);
    QBrush::~QBrush((QBrush *)&local_28);
    FUN_00220650(param_1,0x3b);
    cVar3 = bVar2;
  }
  iVar12 = FUN_002a8a44(param_2);
  iVar10 = FUN_002a8a44(this);
  if ((iVar12 != iVar10) && (iVar12 = FUN_002a8a44(param_2), iVar12 != 0)) {
    FUN_0021e650(&local_10," vertical-align:");
    QString::append(param_1,CONCAT44(uStack_c,local_10),
                    CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
    iVar12 = FUN_002a8a44(param_2);
    if (iVar12 == 2) {
      pcVar13 = "sub";
LAB_002a3b80:
      FUN_0021e650(&local_10,pcVar13);
      QString::append(param_1,CONCAT44(uStack_c,local_10),
                      CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
    }
    else {
      if (iVar12 == 1) {
        pcVar13 = "super";
        goto LAB_002a3b80;
      }
      if (iVar12 == 3) {
        pcVar13 = "middle";
        goto LAB_002a3b80;
      }
      if (iVar12 == 4) {
        pcVar13 = "top";
        goto LAB_002a3b80;
      }
      if (iVar12 == 5) {
        pcVar13 = "bottom";
        goto LAB_002a3b80;
      }
    }
    cVar3 = '\x01';
    FUN_00220650(param_1,0x3b);
  }
  iVar12 = QTextFormat::intProperty(param_2,0x1fe0);
  if (iVar12 == 0) goto LAB_002a3be8;
  iVar12 = QTextFormat::intProperty(param_2,0x1fe0);
  if (iVar12 == 1) {
    FUN_0021e650(&local_10," text-transform:uppercase;");
    QString::append(param_1,CONCAT44(uStack_c,local_10),
                    CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
    cVar3 = '\x01';
    goto LAB_002a3be8;
  }
  if (iVar12 == 2) {
    pcVar13 = " text-transform:lowercase;";
LAB_002a3d10:
    FUN_0021e650(&local_10,pcVar13);
    QString::append(param_1,CONCAT44(uStack_c,local_10),
                    CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
  }
  else if (iVar12 == 3) {
    pcVar13 = " font-variant:small-caps;";
    goto LAB_002a3d10;
  }
  cVar3 = '\x01';
LAB_002a3be8:
  dVar15 = (double)QTextFormat::doubleProperty(iVar9);
  if (dVar15 != 0.0) {
    FUN_0021e650(&local_10," word-spacing:");
    QString::append(param_1,CONCAT44(uStack_c,local_10),
                    CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
    dVar15 = (double)QTextFormat::doubleProperty(iVar9);
    QString::number(dVar15,'g',6);
    QString::append(param_1);
    FUN_001f37ac(&local_10);
    FUN_0021e650(&local_10,"px;");
    cVar3 = '\x01';
    QString::append(param_1,CONCAT44(uStack_c,local_10),
                    CONCAT26(uStack_2,CONCAT24(local_4,uStack_8)));
  }
  return cVar3;
}

