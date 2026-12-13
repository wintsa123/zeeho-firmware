// 功能：构造 QGradient 对象。
// rea decompile_all
// name: QGradient::QGradient
// address: 0x2f2140
// body: available
// range: 0x2f2140-0x2f26cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGradient::QGradient(QGradient::Preset) */

void __thiscall QGradient::QGradient(QGradient *this,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  char *unaff_x28;
  undefined8 uVar6;
  double dVar7;
  undefined *local_100;
  QJsonArray aQStack_f8 [16];
  undefined8 local_e8;
  undefined8 uStack_e0;
  QColor aQStack_d8 [16];
  undefined8 local_c8;
  undefined8 uStack_c0;
  QJsonValue aQStack_b8 [24];
  QJsonValue aQStack_a0 [24];
  QJsonValue aQStack_88 [24];
  undefined8 local_70 [3];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 local_40;
  char *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  QGradient(this);
  if (((DAT_004a3010 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_004a3010), iVar2 != 0)) {
    DAT_004a3018 = &QHashData::shared_null;
    __cxa_guard_release(&DAT_004a3010);
    __cxa_atexit(FUN_002f283c,&DAT_004a3018,&PTR_LOOP_004988d8);
  }
  if (((DAT_004a3020 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_004a3020), iVar2 != 0)) {
    QMutex::QMutex((QMutex *)&DAT_004a3028,0);
    __cxa_guard_release(&DAT_004a3020);
    __cxa_atexit(QMutex::~QMutex,&DAT_004a3028,&PTR_LOOP_004988d8);
  }
  local_100 = &DAT_004a3028;
  QMutex::lock();
  local_40 = (QJsonArray *)CONCAT44(local_40._4_4_,param_2);
  local_100 = (undefined *)((ulong)local_100 | 1);
  puVar4 = (undefined8 *)FUN_002f29dc(&DAT_004a3018,(QGradient *)&local_40,0);
  if ((undefined8 *)*puVar4 == DAT_004a3018) {
    if (((DAT_004a3030 & 1) == 0) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
      FUN_0021e650((QGradient *)&local_40,":/qgradient/webgradients.binaryjson");
      local_70[0] = QString::fromLatin1_helper(local_38,(int)local_40);
      QFile::QFile((QFile *)&local_58,(QString *)local_70);
      FUN_001f37ac((QString *)local_70);
      QFile::open((QFile *)&local_58,1);
      QIODevice::readAll();
      QJsonDocument::fromBinaryData(&DAT_004a3038,(QGradient *)&local_40,0);
      cVar1 = FUN_001f3758(local_40);
      if (cVar1 == '\0') {
        QArrayData::deallocate((QArrayData *)local_40,1,8);
      }
      QFile::~QFile((QFile *)&local_58);
      __cxa_guard_release(&DAT_004a3030);
      __cxa_atexit(QJsonDocument::~QJsonDocument,&DAT_004a3038,&PTR_LOOP_004988d8);
    }
    QJsonDocument::operator[](0x4a3038);
    iVar2 = QJsonValue::type();
    if (iVar2 == 5) {
      *(undefined4 *)this = 0;
      setCoordinateMode(this,3);
      *(undefined4 *)(this + 4) = 0;
      FUN_0021e650((QGradient *)&local_40,"start");
      QJsonValue::operator[](aQStack_a0,aQStack_b8,local_40,local_38);
      FUN_0021e650((QGradient *)&local_40,"end");
      QJsonValue::operator[](aQStack_88,aQStack_b8,local_40,local_38);
      FUN_0021e650((QJsonValue *)&local_58,"x");
      QJsonValue::operator[]
                ((QGradient *)&local_40,aQStack_a0,CONCAT44(uStack_54,local_58),uStack_50);
      uVar6 = QJsonValue::toDouble(0.0);
      *(undefined8 *)(this + 0x10) = uVar6;
      QJsonValue::~QJsonValue((QJsonValue *)&local_40);
      FUN_0021e650((QJsonValue *)&local_58,"y");
      QJsonValue::operator[]
                ((QGradient *)&local_40,aQStack_a0,CONCAT44(uStack_54,local_58),uStack_50);
      uVar6 = QJsonValue::toDouble(0.0);
      *(undefined8 *)(this + 0x18) = uVar6;
      QJsonValue::~QJsonValue((QJsonValue *)&local_40);
      FUN_0021e650((QJsonValue *)&local_58,"x");
      QJsonValue::operator[]
                ((QGradient *)&local_40,aQStack_88,CONCAT44(uStack_54,local_58),uStack_50);
      uVar6 = QJsonValue::toDouble(0.0);
      *(undefined8 *)(this + 0x20) = uVar6;
      QJsonValue::~QJsonValue((QJsonValue *)&local_40);
      FUN_0021e650((QJsonValue *)&local_58,"y");
      QJsonValue::operator[]
                ((QGradient *)&local_40,aQStack_88,CONCAT44(uStack_54,local_58),uStack_50);
      uVar6 = QJsonValue::toDouble(0.0);
      *(undefined8 *)(this + 0x28) = uVar6;
      QJsonValue::~QJsonValue((QJsonValue *)&local_40);
      FUN_0021e650((QJsonValue *)&local_58,"stops");
      QJsonValue::operator[]
                ((QGradient *)&local_40,aQStack_b8,CONCAT44(uStack_54,local_58),uStack_50);
      QJsonValue::toArray();
      QJsonValue::~QJsonValue((QJsonValue *)&local_40);
      uVar3 = (uint)aQStack_f8;
      QJsonArray::detach2(uVar3);
      QJsonArray::detach2(uVar3);
      iVar2 = QJsonArray::size();
      uVar5 = 0;
      while( true ) {
        if ((int)uVar5 == iVar2) break;
        unaff_x28 = (char *)((ulong)unaff_x28 & 0xffffffff00000000 | (uVar5 & 0x7fffffff) << 1);
        local_40 = aQStack_f8;
        local_38 = unaff_x28;
        QJsonValueRef::toValue();
        FUN_0021e650(&local_e8,"position");
        QJsonValue::operator[]((QJsonValue *)&local_58,(QJsonValue *)local_70,local_e8,uStack_e0);
        dVar7 = (double)QJsonValue::toDouble(0.0);
        FUN_0021e650(&local_c8,"color");
        QJsonValue::operator[]((QGradient *)&local_40,(QJsonValue *)local_70,local_c8,uStack_c0);
        uVar3 = QJsonValue::toInt((int)(QGradient *)&local_40);
        QColor::QColor(aQStack_d8,uVar3);
        setColorAt(this,dVar7,aQStack_d8);
        QJsonValue::~QJsonValue((QJsonValue *)&local_40);
        QJsonValue::~QJsonValue((QJsonValue *)&local_58);
        QJsonValue::~QJsonValue((QJsonValue *)local_70);
        uVar5 = (ulong)((int)uVar5 + 1);
      }
      QJsonArray::~QJsonArray(aQStack_f8);
      local_40 = (QJsonArray *)CONCAT44(local_40._4_4_,param_2);
      FUN_002f2c54(&DAT_004a3018,(QGradient *)&local_40,this);
      QJsonValue::~QJsonValue(aQStack_88);
      QJsonValue::~QJsonValue(aQStack_a0);
    }
    QJsonValue::~QJsonValue(aQStack_b8);
    goto LAB_002f22ac;
  }
  local_58 = param_2;
  if (*(int *)((long)DAT_004a3018 + 0x14) == 0) {
LAB_002f2258:
    QGradient((QGradient *)&local_40);
  }
  else {
    puVar4 = (undefined8 *)FUN_002f29dc(&DAT_004a3018,&local_58,0);
    if ((undefined8 *)*puVar4 == DAT_004a3018) goto LAB_002f2258;
    FUN_002f2b28((QGradient *)&local_40,(undefined8 *)*puVar4 + 2);
  }
  *(int *)this = (int)local_40;
  *(undefined8 *)(this + 0x10) = local_30;
  *(undefined8 *)(this + 0x18) = uStack_28;
  *(undefined8 *)(this + 0x20) = local_20;
  *(undefined8 *)(this + 0x28) = uStack_18;
  *(undefined8 *)(this + 0x30) = local_10;
  FUN_002f2ba8(this + 8,&local_38);
  *(undefined4 *)(this + 4) = local_40._4_4_;
  *(undefined8 *)(this + 0x38) = local_8;
  FUN_002e0664(&local_38);
LAB_002f22ac:
  FUN_001fa2ec(&local_100);
  return;
}

