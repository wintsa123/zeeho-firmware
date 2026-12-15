// 功能：功能未能确认；可见对 Value::toInteger、Value::toUInt16 的调用。
// rea decompile_all
// name: QV4::ExecutionEngine::metaTypeFromJS
// address: 0x2a2d50
// body: available
// range: 0x2a2d50-0x2a35cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionEngine::metaTypeFromJS(QV4::Value const*, int, void*) */

char __thiscall
QV4::ExecutionEngine::metaTypeFromJS(ExecutionEngine *this,Value *param_1,int param_2,void *param_3)

{
  double dVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ArrayBuffer *pAVar12;
  QQmlValueTypeWrapper *this_00;
  char *pcVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  QObjectWrapper *pQVar18;
  undefined8 *puVar19;
  Value *pVVar20;
  undefined8 *local_28;
  Value *local_20;
  long local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  switch(param_2) {
  case 1:
    uVar3 = FUN_0022350c(param_1);
    goto LAB_002a2da8;
  case 2:
  case 3:
    uVar8 = FUN_001ebd34(param_1);
    *(undefined4 *)param_3 = uVar8;
    break;
  case 4:
    dVar1 = (double)Value::toInteger(param_1);
    lVar15 = (long)dVar1;
    goto LAB_002a2dec;
  case 5:
    dVar1 = (double)Value::toInteger(param_1);
    lVar15 = (long)dVar1;
    goto LAB_002a2dec;
  case 6:
    uVar16 = FUN_00212568(param_1);
    *(undefined8 *)param_3 = uVar16;
    break;
  case 7:
    cVar4 = FUN_00214ad8(param_1);
    if ((cVar4 != '\0') && (param_1 != (Value *)0x0)) {
      FUN_001d6254(&local_18,*(undefined8 *)param_1);
      if (*(int *)(local_18 + 4) == 0) {
        *(undefined2 *)param_3 = 0;
      }
      else {
        *(undefined2 *)param_3 = *(undefined2 *)(local_18 + *(long *)(local_18 + 0x10));
      }
      FUN_001be5ec(&local_18);
      return cVar4;
    }
  case 0x24:
    uVar7 = Value::toUInt16(param_1);
LAB_002a2ed4:
    *(undefined2 *)param_3 = uVar7;
    break;
  case 8:
    lVar15 = FUN_00214b08(param_1);
    if (lVar15 != 0) {
      variantMapFromJS((Object *)this);
      pVVar20 = local_20;
      local_18 = *(long *)param_3;
      local_20 = (Value *)&QMapDataBase::shared_null;
      *(Value **)param_3 = pVVar20;
      FUN_002a740c();
      FUN_002a740c(&local_20);
      return '\x01';
    }
    goto switchD_002a2d9c_caseD_d;
  case 9:
    lVar15 = FUN_0022366c(param_1);
    if (lVar15 != 0) {
      toVariant((Value *)this,(int)lVar15,true);
      ::QVariant::toList();
      puVar19 = local_28;
      local_20 = *(Value **)param_3;
      local_28 = &QListData::shared_null;
      *(undefined8 **)param_3 = puVar19;
      FUN_001ba098();
      FUN_001ba098(&local_28);
      goto LAB_002a30a8;
    }
    goto switchD_002a2d9c_caseD_d;
  case 10:
    if ((*(ulong *)param_1 == 0) || (*(ulong *)param_1 >> 0x20 == 0x28000)) {
      local_18 = *(long *)param_3;
      *(undefined8 **)param_3 = &QArrayData::shared_null;
    }
    else {
      Value::toQString();
      lVar15 = *(long *)param_3;
      *(long *)param_3 = local_18;
      local_18 = lVar15;
    }
    FUN_001be5ec(&local_18);
    break;
  case 0xb:
    lVar15 = FUN_0022366c(param_1);
    if (lVar15 != 0) {
      FUN_00239758(&local_20);
      pVVar20 = local_20;
      local_18 = *(long *)param_3;
      local_20 = (Value *)&QListData::shared_null;
      *(Value **)param_3 = pVVar20;
      FUN_001b9f7c();
      FUN_001b9f7c(&local_20);
      return '\x01';
    }
    goto switchD_002a2d9c_caseD_d;
  case 0xc:
    pAVar12 = Value::as<QV4::ArrayBuffer>(param_1);
    if (pAVar12 == (ArrayBuffer *)0x0) {
      local_18 = *(long *)param_3;
      *(undefined8 **)param_3 = &QArrayData::shared_null;
    }
    else {
      ArrayBuffer::asByteArray();
      lVar15 = *(long *)param_3;
      *(long *)param_3 = local_18;
      local_18 = lVar15;
    }
    FUN_001b9960(&local_18);
    break;
  default:
    goto switchD_002a2d9c_caseD_d;
  case 0xe:
    lVar15 = FUN_002293bc(param_1);
    if (lVar15 != 0) {
      FUN_002279e4(&local_18);
      uVar16 = QDateTime::date();
      *(undefined8 *)param_3 = uVar16;
LAB_002a2f6c:
      QDateTime::~QDateTime((QDateTime *)&local_18);
      return '\x01';
    }
    goto switchD_002a2d9c_caseD_d;
  case 0x10:
    lVar15 = FUN_002293bc(param_1);
    if (lVar15 != 0) {
      FUN_002279e4(&local_18);
      lVar15 = *(long *)param_3;
      *(long *)param_3 = local_18;
      local_18 = lVar15;
      goto LAB_002a2f6c;
    }
    goto switchD_002a2d9c_caseD_d;
  case 0x1b:
    lVar15 = FUN_00247434(param_1);
    if (lVar15 != 0) {
      FUN_00243f7c((QRegExp *)&local_18);
      lVar15 = *(long *)param_3;
      *(long *)param_3 = local_18;
      local_18 = lVar15;
      QRegExp::~QRegExp((QRegExp *)&local_18);
      return '\x01';
    }
    goto switchD_002a2d9c_caseD_d;
  case 0x21:
    uVar7 = FUN_001ebd34(param_1);
    goto LAB_002a2ed4;
  case 0x22:
  case 0x25:
    uVar3 = FUN_001ebd34(param_1);
LAB_002a2da8:
    *(undefined1 *)param_3 = uVar3;
    break;
  case 0x26:
    dVar1 = (double)FUN_00212568(param_1);
    *(float *)param_3 = (float)dVar1;
    break;
  case 0x27:
    pQVar18 = Value::as<QV4::QObjectWrapper>(param_1);
    if ((pQVar18 == (QObjectWrapper *)0x0) && (*(int *)(param_1 + 4) != 0x28000))
    goto switchD_002a2d9c_caseD_d;
    lVar15 = FUN_0029c884(this + 8,param_1);
LAB_002a2dec:
    *(long *)param_3 = lVar15;
    break;
  case 0x29:
    toVariant((Value *)this,(int)param_1,true);
    std::swap<QVariant::Private>(param_3,(Private *)&local_18);
LAB_002a30a8:
    ::QVariant::~QVariant((QVariant *)&local_18);
    break;
  case 0x2d:
    local_20 = (Value *)&QHashData::shared_null;
    FUN_0023355c((QJsonValue *)&local_18,param_1,&local_20);
    FUN_0025a3c8(&local_20);
    lVar15 = *(long *)param_3;
    *(long *)param_3 = local_18;
    uVar16 = *(undefined8 *)((long)param_3 + 8);
    *(undefined8 *)((long)param_3 + 8) = local_10;
    uVar8 = *(undefined4 *)((long)param_3 + 0x10);
    *(undefined4 *)((long)param_3 + 0x10) = local_8;
    local_18 = lVar15;
    local_10 = uVar16;
    local_8 = uVar8;
    QJsonValue::~QJsonValue((QJsonValue *)&local_18);
    break;
  case 0x2e:
    uVar16 = FUN_00214b08(param_1);
    local_20 = (Value *)&QHashData::shared_null;
    FUN_0023373c((QJsonObject *)&local_18,uVar16,&local_20);
    FUN_0025a3c8(&local_20);
    lVar15 = *(long *)param_3;
    *(long *)param_3 = local_18;
    uVar16 = *(undefined8 *)((long)param_3 + 8);
    *(undefined8 *)((long)param_3 + 8) = local_10;
    local_18 = lVar15;
    local_10 = uVar16;
    QJsonObject::~QJsonObject((QJsonObject *)&local_18);
    break;
  case 0x2f:
    lVar15 = FUN_0022366c(param_1);
    if (lVar15 != 0) {
      local_20 = (Value *)&QHashData::shared_null;
      FUN_00233424((QJsonArray *)&local_18,lVar15,&local_20);
      FUN_0025a3c8(&local_20);
      lVar15 = *(long *)param_3;
      *(long *)param_3 = local_18;
      uVar16 = *(undefined8 *)((long)param_3 + 8);
      *(undefined8 *)((long)param_3 + 8) = local_10;
      local_18 = lVar15;
      local_10 = uVar16;
      QJsonArray::~QJsonArray((QJsonArray *)&local_18);
      return '\x01';
    }
switchD_002a2d9c_caseD_d:
    this_00 = Value::as<QV4::QQmlValueTypeWrapper>(param_1);
    if ((this_00 != (QQmlValueTypeWrapper *)0x0) &&
       (iVar11 = QQmlValueTypeWrapper::typeId(this_00), iVar11 == param_2)) {
      cVar4 = QQmlValueTypeWrapper::toGadget(this_00,param_3);
      return cVar4;
    }
    pcVar13 = (char *)QMetaType::typeName(param_2);
    QByteArray::QByteArray((QByteArray *)&local_28,pcVar13,-1);
    cVar6 = (char)(QByteArray *)&local_28;
    cVar4 = QByteArray::endsWith(cVar6);
    iVar11 = (int)(QByteArray *)&local_28;
    if ((cVar4 != '\0') &&
       (plVar14 = (long *)FUN_0029c884(this + 8,param_1), plVar14 != (long *)0x0)) {
      cVar5 = QByteArray::startsWith((char *)&local_28);
      iVar9 = 6;
      if (cVar5 == '\0') {
        iVar9 = 0;
      }
      QByteArray::mid(iVar11,iVar9);
      lVar15 = (**(code **)(*plVar14 + 8))(plVar14,local_18 + *(long *)(local_18 + 0x10));
      if (lVar15 != 0) {
        *(long *)param_3 = lVar15;
        FUN_001b9960(&local_18);
        goto LAB_002a3310;
      }
      FUN_001b9960(&local_18);
    }
    lVar15 = FUN_0024cac8(param_1);
    if ((lVar15 == 0) || (cVar4 = QByteArray::endsWith(cVar6), cVar4 == '\0')) {
      if ((*(int *)(param_1 + 4) == 0x28000) && (cVar4 = QByteArray::endsWith(cVar6), cVar4 != '\0')
         ) {
        *(undefined8 *)param_3 = 0;
        goto LAB_002a3310;
      }
      iVar11 = FUN_001b9f00();
      if (param_2 == iVar11) {
        QJSValue::QJSValue((QJSValue *)&local_18,this,*(ulonglong *)param_1);
        lVar15 = *(long *)param_3;
        *(long *)param_3 = local_18;
        cVar4 = '\x01';
        local_18 = lVar15;
        QJSValue::~QJSValue((QJSValue *)&local_18);
        goto LAB_002a3310;
      }
    }
    else {
      QByteArray::left(iVar11);
      iVar9 = QMetaType::type((QByteArray *)&local_18);
      FUN_001b9960((QByteArray *)&local_18);
      FUN_0024cac8(param_1);
      iVar10 = ::QVariant::userType();
      if (iVar10 == iVar9) {
        uVar16 = ::QVariant::data();
        *(undefined8 *)param_3 = uVar16;
        goto LAB_002a3310;
      }
      cVar4 = FUN_00212538(param_1);
      if ((cVar4 != '\0') && (param_1 != (Value *)0x0)) {
        uVar16 = *(undefined8 *)(this + 8);
        uVar17 = FUN_0022de98(param_1);
        pVVar20 = *(Value **)(this + 8);
        *(Value **)(this + 8) = pVVar20 + 8;
        local_20 = pVVar20;
        while( true ) {
          *(undefined8 *)pVVar20 = uVar17;
          lVar15 = FUN_002127a0(&local_20);
          if (lVar15 == 0) break;
          cVar6 = FUN_001c05cc(pVVar20);
          if ((cVar6 == '\0') || (lVar15 = FUN_0024cac8(pVVar20), lVar15 == 0)) {
            pQVar18 = Value::as<QV4::QObjectWrapper>(pVVar20);
            if (pQVar18 != (QObjectWrapper *)0x0) {
              QByteArray::left(iVar11);
              puVar19 = *(undefined8 **)(this + 8);
              *(undefined8 **)(this + 8) = puVar19 + 1;
              *puVar19 = *(undefined8 *)pVVar20;
              plVar14 = (long *)FUN_0029c884(this + 8);
              if (plVar14 == (long *)0x0) {
                bVar2 = false;
              }
              else {
                lVar15 = (**(code **)(*plVar14 + 8))(plVar14,local_18 + *(long *)(local_18 + 0x10));
                bVar2 = lVar15 != 0;
              }
              FUN_001b9960((QByteArray *)&local_18);
              if (bVar2) goto LAB_002a34c0;
            }
          }
          else {
            iVar10 = ::QVariant::userType();
            if ((iVar10 == param_2) ||
               ((iVar9 != 0 && (iVar10 = ::QVariant::userType(), iVar10 == iVar9)))) {
LAB_002a34c0:
              iVar11 = ::QVariant::userType();
              pcVar13 = (char *)QMetaType::typeName(iVar11);
              QByteArray::QByteArray((QByteArray *)&local_18,pcVar13,-1);
              cVar6 = QByteArray::endsWith((char)(QByteArray *)&local_18);
              if (cVar6 == '\0') {
                uVar17 = ::QVariant::data();
              }
              else {
                puVar19 = (undefined8 *)::QVariant::data();
                uVar17 = *puVar19;
              }
              *(undefined8 *)param_3 = uVar17;
              FUN_001b9960((QByteArray *)&local_18);
              *(undefined8 *)(this + 8) = uVar16;
              goto LAB_002a3310;
            }
          }
          uVar17 = FUN_0022de98(pVVar20);
        }
        *(undefined8 *)(this + 8) = uVar16;
      }
    }
    cVar4 = '\0';
LAB_002a3310:
    FUN_001b9960((QByteArray *)&local_28);
    return cVar4;
  }
  return '\x01';
}

