// 功能：功能未能确认；可见对 QJsonValue::QJsonValue、QJsonObject::value 的调用。
// rea decompile_all
// name: FUN_001047c8
// address: 0x1047c8
// body: available
// range: 0x1047c8-0x104ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d91e091b190f4d5c9c519993ff944dfd1bea16096905ebc1497e6f175e2b73
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001047c8(long param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  double dVar6;
  QJsonObject aQStack_50 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  QJsonValue aQStack_30 [24];
  undefined8 local_18 [3];
  
  QJsonValue::QJsonValue(aQStack_30,0);
  FUN_00104f1c(&local_40,&DAT_001051a7);
  QJsonObject::value((QJsonValue *)local_18,param_2,local_40,uStack_38);
  FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
  QJsonValue::~QJsonValue((QJsonValue *)local_18);
  cVar1 = FUN_00104ffc(aQStack_30);
  iVar2 = (int)aQStack_30;
  if ((cVar1 == '\0') && (cVar1 = FUN_00104fe0(aQStack_30), cVar1 != '\0')) {
    uVar3 = QJsonValue::toInt(iVar2);
    *(undefined4 *)(param_1 + 0x78) = uVar3;
  }
  FUN_00104f1c(&local_40,"description");
  QJsonObject::value((QJsonValue *)local_18,param_2,local_40,uStack_38);
  FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
  QJsonValue::~QJsonValue((QJsonValue *)local_18);
  cVar1 = FUN_00104ffc(aQStack_30);
  if ((cVar1 == '\0') && (iVar4 = QJsonValue::type(), iVar4 == 3)) {
    QJsonValue::toString();
    uVar5 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x38) = local_18[0];
    local_18[0] = uVar5;
    FUN_001045b0((QJsonValue *)local_18);
  }
  FUN_00104f1c(&local_40,"geometry");
  QJsonObject::value((QJsonValue *)local_18,param_2,local_40,uStack_38);
  FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
  QJsonValue::~QJsonValue((QJsonValue *)local_18);
  cVar1 = FUN_00104ffc(aQStack_30);
  if ((cVar1 == '\0') && (iVar4 = QJsonValue::type(), iVar4 == 5)) {
    QJsonValue::toObject();
    FUN_00104f1c(&local_40,&DAT_001051bf);
    QJsonObject::value((QJsonValue *)local_18,aQStack_50,local_40,uStack_38);
    FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
    QJsonValue::~QJsonValue((QJsonValue *)local_18);
    cVar1 = FUN_00104ffc(aQStack_30);
    if ((cVar1 == '\0') && (cVar1 = FUN_00104fe0(aQStack_30), cVar1 != '\0')) {
      uVar3 = QJsonValue::toInt(iVar2);
      *(undefined4 *)(param_1 + 0x40) = uVar3;
    }
    FUN_00104f1c(&local_40,"y");
    QJsonObject::value((QJsonValue *)local_18,aQStack_50,local_40,uStack_38);
    FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
    QJsonValue::~QJsonValue((QJsonValue *)local_18);
    cVar1 = FUN_00104ffc(aQStack_30);
    if ((cVar1 == '\0') && (cVar1 = FUN_00104fe0(aQStack_30), cVar1 != '\0')) {
      uVar3 = QJsonValue::toInt(iVar2);
      *(undefined4 *)(param_1 + 0x44) = uVar3;
    }
    FUN_00104f1c(&local_40,"width");
    QJsonObject::value((QJsonValue *)local_18,aQStack_50,local_40,uStack_38);
    FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
    QJsonValue::~QJsonValue((QJsonValue *)local_18);
    cVar1 = FUN_00104ffc(aQStack_30);
    if ((cVar1 == '\0') && (cVar1 = FUN_00104fe0(aQStack_30), cVar1 != '\0')) {
      iVar4 = QJsonValue::toInt(iVar2);
      *(int *)(param_1 + 0x48) = iVar4 + *(int *)(param_1 + 0x40) + -1;
    }
    FUN_00104f1c(&local_40,"height");
    QJsonObject::value((QJsonValue *)local_18,aQStack_50,local_40,uStack_38);
    FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
    QJsonValue::~QJsonValue((QJsonValue *)local_18);
    cVar1 = FUN_00104ffc(aQStack_30);
    if ((cVar1 == '\0') && (cVar1 = FUN_00104fe0(aQStack_30), cVar1 != '\0')) {
      iVar4 = QJsonValue::toInt(iVar2);
      *(int *)(param_1 + 0x4c) = iVar4 + *(int *)(param_1 + 0x44) + -1;
    }
    QJsonObject::~QJsonObject(aQStack_50);
  }
  FUN_00104f1c(&local_40,"depth");
  QJsonObject::value((QJsonValue *)local_18,param_2,local_40,uStack_38);
  FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
  QJsonValue::~QJsonValue((QJsonValue *)local_18);
  cVar1 = FUN_00104ffc(aQStack_30);
  if ((cVar1 == '\0') && (cVar1 = FUN_00104fe0(aQStack_30), cVar1 != '\0')) {
    uVar3 = QJsonValue::toInt(iVar2);
    *(undefined4 *)(param_1 + 0x50) = uVar3;
  }
  FUN_00104f1c(&local_40,"format");
  QJsonObject::value((QJsonValue *)local_18,param_2,local_40,uStack_38);
  FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
  QJsonValue::~QJsonValue((QJsonValue *)local_18);
  cVar1 = FUN_00104ffc(aQStack_30);
  if ((cVar1 == '\0') && (cVar1 = FUN_00104fe0(aQStack_30), cVar1 != '\0')) {
    uVar3 = QJsonValue::toInt(iVar2);
    *(undefined4 *)(param_1 + 0x54) = uVar3;
  }
  FUN_00104f1c(&local_40,"physicalSize");
  QJsonObject::value((QJsonValue *)local_18,param_2,local_40,uStack_38);
  FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
  QJsonValue::~QJsonValue((QJsonValue *)local_18);
  cVar1 = FUN_00104ffc(aQStack_30);
  if ((cVar1 == '\0') && (iVar4 = QJsonValue::type(), iVar4 == 5)) {
    QJsonValue::toObject();
    FUN_00104f1c(&local_40,"width");
    QJsonObject::value((QJsonValue *)local_18,aQStack_50,local_40,uStack_38);
    FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
    QJsonValue::~QJsonValue((QJsonValue *)local_18);
    cVar1 = FUN_00104ffc(aQStack_30);
    if ((cVar1 == '\0') && (cVar1 = FUN_00104fe0(aQStack_30), cVar1 != '\0')) {
      iVar4 = QJsonValue::toInt(iVar2);
      *(double *)(param_1 + 0x58) = (double)iVar4;
    }
    FUN_00104f1c(&local_40,"height");
    QJsonObject::value((QJsonValue *)local_18,aQStack_50,local_40,uStack_38);
    FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
    QJsonValue::~QJsonValue((QJsonValue *)local_18);
    cVar1 = FUN_00104ffc(aQStack_30);
    if ((cVar1 == '\0') && (cVar1 = FUN_00104fe0(aQStack_30), cVar1 != '\0')) {
      iVar4 = QJsonValue::toInt(iVar2);
      *(double *)(param_1 + 0x60) = (double)iVar4;
    }
    QJsonObject::~QJsonObject(aQStack_50);
  }
  FUN_00104f1c(&local_40,"pixelDensity");
  QJsonObject::value((QJsonValue *)local_18,param_2,local_40,uStack_38);
  FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
  QJsonValue::~QJsonValue((QJsonValue *)local_18);
  cVar1 = FUN_00104ffc(aQStack_30);
  if ((cVar1 == '\0') && (cVar1 = FUN_00104fe0(aQStack_30), cVar1 != '\0')) {
    dVar6 = (double)QJsonValue::toDouble(0.0);
    *(float *)(param_1 + 0x68) = (float)dVar6;
  }
  FUN_00104f1c(&local_40,"refreshRate");
  QJsonObject::value((QJsonValue *)local_18,param_2,local_40,uStack_38);
  FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
  QJsonValue::~QJsonValue((QJsonValue *)local_18);
  cVar1 = FUN_00104ffc(aQStack_30);
  if ((cVar1 == '\0') && (cVar1 = FUN_00104fe0(aQStack_30), cVar1 != '\0')) {
    dVar6 = (double)QJsonValue::toDouble(0.0);
    *(float *)(param_1 + 0x6c) = (float)dVar6;
  }
  FUN_00104f1c(&local_40,"nativeOrientation");
  QJsonObject::value((QJsonValue *)local_18,param_2,local_40,uStack_38);
  FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
  QJsonValue::~QJsonValue((QJsonValue *)local_18);
  cVar1 = FUN_00104ffc(aQStack_30);
  if ((cVar1 == '\0') && (cVar1 = FUN_00104fe0(aQStack_30), cVar1 != '\0')) {
    uVar3 = QJsonValue::toInt(iVar2);
    *(undefined4 *)(param_1 + 0x70) = uVar3;
  }
  FUN_00104f1c(&local_40,"orientation");
  QJsonObject::value((QJsonValue *)local_18,param_2,local_40,uStack_38);
  FUN_00104fac(aQStack_30,(QJsonValue *)local_18);
  QJsonValue::~QJsonValue((QJsonValue *)local_18);
  cVar1 = FUN_00104ffc(aQStack_30);
  if ((cVar1 == '\0') && (cVar1 = FUN_00104fe0(aQStack_30), cVar1 != '\0')) {
    uVar3 = QJsonValue::toInt(iVar2);
    *(undefined4 *)(param_1 + 0x74) = uVar3;
  }
  QJsonValue::~QJsonValue(aQStack_30);
  return;
}

