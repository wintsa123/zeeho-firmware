// 功能：QObjectWrapper：读取 Property。
// rea decompile_all
// name: QV4::QObjectWrapper::getProperty
// address: 0x254ac0
// body: available
// range: 0x254ac0-0x25506f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00254f94) */
/* QV4::QObjectWrapper::getProperty(QV4::ExecutionEngine*, QObject*, QQmlPropertyData*) */

ulong QV4::QObjectWrapper::getProperty
                (ExecutionEngine *param_1,QObject *param_2,QQmlPropertyData *param_3)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  QQmlVMEMetaObject *pQVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  ExecutionContext *pEVar10;
  Data *pDVar11;
  QMetaObject *pQVar12;
  undefined8 uVar13;
  ulong *puVar14;
  uint uVar15;
  undefined8 uVar16;
  double dVar17;
  ExecutionEngine *local_50;
  undefined8 uStack_48;
  double local_40 [4];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  FUN_00259e04(param_2,(long)*(short *)(param_3 + 4));
  uVar4 = *(uint *)param_3;
  if (((uVar4 >> 0x10 & 0x1e) == 2) && ((uVar4 >> 0x10 & 0x1e) != 0x10)) {
    if ((uVar4 >> 0x15 & 1) == 0) {
      if ((uVar4 >> 0x19 & 1) != 0) {
        uVar16 = *(undefined8 *)(param_1 + 8);
        uVar8 = ExecutionEngine::qmlContext(param_1);
        local_20 = *(QObject **)(param_1 + 8);
        *(undefined8 **)(param_1 + 8) = (undefined8 *)((long)local_20 + 8);
        *(undefined8 *)local_20 = uVar8;
        lVar9 = FUN_00230e40(&local_20);
        if (lVar9 == 0) {
          if (*(undefined8 **)(param_1 + 0x408) == (undefined8 *)0x0) {
            uVar8 = 0;
          }
          else {
            uVar8 = **(undefined8 **)(param_1 + 0x408);
          }
          *(undefined8 *)local_20 = uVar8;
        }
        pEVar10 = (ExecutionContext *)FUN_00230e40(&local_20);
        uVar7 = QObjectMethod::create(pEVar10,param_2,(int)*(short *)(param_3 + 4));
        *(undefined8 *)(param_1 + 8) = uVar16;
        return uVar7;
      }
      if ((uVar4 >> 0x1a & 1) != 0) {
        QmlSignalHandler::initProto(param_1);
        sVar2 = *(short *)(param_3 + 4);
        lVar9 = *(long *)*(MemoryManager **)(param_1 + 0x18);
        uVar8 = *(undefined8 *)(lVar9 + 8);
        pDVar11 = MemoryManager::allocateObject<QV4::QmlSignalHandler>
                            (*(MemoryManager **)(param_1 + 0x18));
        puVar14 = *(ulong **)(lVar9 + 8);
        *(ulong **)(lVar9 + 8) = puVar14 + 1;
        *puVar14 = (ulong)pDVar11;
        *(int *)(pDVar11 + 0x18) = (int)sVar2;
        FUN_0025a27c(pDVar11 + 0x20,param_2);
        uVar7 = *puVar14;
        *(undefined8 *)(lVar9 + 8) = uVar8;
        return uVar7;
      }
      uVar7 = QObjectMethod::create
                        (*(ExecutionContext **)(param_1 + 0x408),param_2,
                         (int)*(short *)(param_3 + 4));
    }
    else {
      pQVar6 = (QQmlVMEMetaObject *)FUN_00259ff8(param_2);
      uVar7 = QQmlVMEMetaObject::vmeMethod(pQVar6,(int)*(short *)(param_3 + 4));
    }
    return uVar7;
  }
  if ((((*(long *)(param_1 + 0x3f8) != 0) &&
       (lVar9 = *(long *)(*(long *)(param_1 + 0x3f8) + 8), lVar9 != 0)) &&
      (lVar9 = *(long *)(lVar9 + 8), lVar9 != 0)) &&
     ((lVar9 = *(long *)(lVar9 + 0x78), lVar9 != 0 && ((uVar4 >> 10 & 1) == 0)))) {
    FUN_0030e10c(lVar9,param_2,(long)*(short *)(param_3 + 4),(long)*(short *)(param_3 + 8),1);
  }
  uVar4 = *(uint *)param_3;
  if ((uVar4 >> 0x10 & 0x1e) == 0x10) {
    pQVar6 = (QQmlVMEMetaObject *)FUN_00259ff8(param_2);
    uVar7 = QQmlVMEMetaObject::vmeProperty(pQVar6,(int)*(short *)(param_3 + 4));
    return uVar7;
  }
  uStack_48 = *(undefined8 *)(param_1 + 8);
  local_50 = param_1;
  if ((uVar4 >> 0x10 & 0x1e) == 4) {
    local_20 = (QObject *)0x0;
    FUN_00259e98(param_3,param_2);
    uVar7 = wrap(param_1,local_20);
  }
  else {
    uVar1 = *(ushort *)(param_3 + 6);
    uVar15 = (uint)uVar1;
    if ((uVar4 >> 0x10 & 0x1e) != 8) {
      if (uVar1 == 6) {
        local_40[0] = 0.0;
        FUN_00259e98(param_3,param_2);
        dVar17 = local_40[0];
LAB_00254d08:
        FUN_001ebd14(dVar17,&local_20);
LAB_00254d10:
        uVar7 = (ulong)local_20;
        goto LAB_00254cb0;
      }
      if ((uVar1 == 2) || ((uVar4 >> 0x10 & 0x1e) == 6)) {
        local_20 = (QObject *)((ulong)local_20._4_4_ << 0x20);
        FUN_00259e98(param_3,param_2);
        uVar7 = (ulong)local_20 & 0xffffffff | 0x3800000000000;
        goto LAB_00254cb0;
      }
      if (uVar1 == 1) {
        local_20 = (QObject *)((ulong)local_20 & 0xffffffffffffff00);
        FUN_00259e98(param_3,param_2);
        uVar7 = (ulong)local_20 & 0xff | 0x3000000000000;
        goto LAB_00254cb0;
      }
      if (uVar1 == 10) {
        local_20 = (QObject *)&QArrayData::shared_null;
        FUN_00259e98(param_3,param_2,(QString *)&local_20);
        uVar7 = ExecutionEngine::newString(param_1,(QString *)&local_20);
        FUN_001be5ec((QString *)&local_20);
        goto LAB_00254cb0;
      }
      if (uVar15 == 3) {
        local_20 = (QObject *)((ulong)local_20._4_4_ << 0x20);
        FUN_00259e98(param_3,param_2);
        uVar7 = FUN_00212598((ulong)local_20 & 0xffffffff);
        goto LAB_00254cac;
      }
      if (uVar15 == 0x26) {
        local_40[0] = (double)((ulong)local_40[0] & 0xffffffff00000000);
        FUN_00259e98(param_3,param_2);
        dVar17 = (double)local_40[0]._0_4_;
        goto LAB_00254d08;
      }
      if ((uVar4 >> 0x10 & 0x1e) == 0xe) {
        local_20 = (QObject *)0x0;
        FUN_00259e98(param_3,param_2);
        goto LAB_00254d10;
      }
      uVar4 = FUN_001b9f00();
      if (uVar15 == uVar4) {
        QJSValue::QJSValue((QJSValue *)&local_20,1);
        FUN_00259e98(param_3,param_2,(QJSValue *)&local_20);
        uVar7 = FUN_00214c4c(param_1,(QJSValue *)&local_20);
        QJSValue::~QJSValue((QJSValue *)&local_20);
        goto LAB_00254cb0;
      }
      if (((byte)param_3[2] & 0x1e) == 0x12) {
        local_20 = (QObject *)0x0;
        local_18 = CONCAT44(local_18._4_4_,0x80000000);
        FUN_00259e98(param_3,param_2,(QVariant *)&local_20);
        iVar5 = ::QVariant::userType();
        cVar3 = QQmlValueTypeFactory::isValueType(iVar5);
        if (cVar3 != '\0') {
          iVar5 = ::QVariant::userType();
          pQVar12 = (QMetaObject *)QQmlValueTypeFactory::metaObjectForMetaType(iVar5);
          if (pQVar12 != (QMetaObject *)0x0) {
            sVar2 = *(short *)(param_3 + 4);
            iVar5 = ::QVariant::userType();
            uVar7 = QQmlValueTypeWrapper::create(param_1,param_2,(int)sVar2,pQVar12,iVar5);
            goto LAB_00254f00;
          }
        }
        uVar7 = ExecutionEngine::fromVariant(local_50,(QVariant *)&local_20);
      }
      else {
        cVar3 = QQmlValueTypeFactory::isValueType((uint)*(ushort *)(param_3 + 6));
        if (cVar3 == '\0') {
          local_20 = (QObject *)
                     FUN_002704c4(param_1,*(ushort *)(param_3 + 6),param_2,
                                  (long)*(short *)(param_3 + 4),
                                  ((ulong)(byte)param_3[1] ^ 8) >> 3 & 1);
          FUN_00214bc4(local_40,&local_50);
        }
        else {
          pQVar12 = (QMetaObject *)
                    QQmlValueTypeFactory::metaObjectForMetaType((uint)*(ushort *)(param_3 + 6));
          if (pQVar12 != (QMetaObject *)0x0) {
            uVar7 = QQmlValueTypeWrapper::create
                              (param_1,param_2,(int)*(short *)(param_3 + 4),pQVar12,
                               (uint)*(ushort *)(param_3 + 6));
            goto LAB_00254cac;
          }
        }
        if (*(ushort *)(param_3 + 6) == 0) {
          iVar5 = (*(code *)**(undefined8 **)param_2)(param_2);
          QMetaObject::property(iVar5);
          local_10 = 0;
          local_20 = (QObject *)0x2;
          local_18 = 0;
          local_8 = "default";
          uVar8 = QMetaProperty::typeName();
          (*(code *)**(undefined8 **)param_2)(param_2);
          uVar16 = QMetaObject::className();
          uVar13 = QMetaProperty::name();
          uVar7 = 0;
          QMessageLogger::warning
                    ((char *)&local_20,
                     "QMetaProperty::read: Unable to handle unregistered datatype \'%s\' for property \'%s::%s\'"
                     ,uVar8,uVar16,uVar13);
          goto LAB_00254cb0;
        }
        ::QVariant::QVariant((QVariant *)&local_20,(uint)*(ushort *)(param_3 + 6),(void *)0x0);
        uVar8 = ::QVariant::data();
        FUN_00259e98(param_3,param_2,uVar8);
        uVar7 = ExecutionEngine::fromVariant(local_50,(QVariant *)&local_20);
      }
LAB_00254f00:
      ::QVariant::~QVariant((QVariant *)&local_20);
      goto LAB_00254cb0;
    }
    uVar7 = QmlListWrapper::create(param_1,param_2,(int)*(short *)(param_3 + 4),uVar15);
  }
LAB_00254cac:
LAB_00254cb0:
  *(undefined8 *)(local_50 + 8) = uStack_48;
  return uVar7;
}

