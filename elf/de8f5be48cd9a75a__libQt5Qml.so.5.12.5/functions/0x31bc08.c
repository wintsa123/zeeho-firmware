// 功能：QQmlObjectCreator：设置 PropertyBinding。
// rea decompile_all
// name: QQmlObjectCreator::setPropertyBinding
// address: 0x31bc08
// body: available
// range: 0x31bc08-0x31cc93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQmlObjectCreator::setPropertyBinding(QQmlPropertyData const*, QV4::CompiledData::Binding const*)
    */

char __thiscall
QQmlObjectCreator::setPropertyBinding
          (QQmlObjectCreator *this,QQmlPropertyData *param_1,Binding *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  QTextStream *this_00;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  QQmlType *pQVar10;
  QQmlType *this_01;
  _func_QObject_ptr_QObject_ptr *p_Var11;
  QQmlContext *pQVar12;
  undefined4 *puVar13;
  QObject *pQVar14;
  long lVar15;
  QQmlBoundSignal *this_02;
  ExecutionContext *pEVar16;
  QQmlBoundSignalExpression *this_03;
  QQmlPropertyCache *this_04;
  QQmlInterceptorMetaObject *this_05;
  char *pcVar17;
  QTextStream **ppQVar18;
  QString *pQVar19;
  size_t sVar20;
  ulong uVar21;
  long lVar22;
  QObject *pQVar23;
  Value *pVVar24;
  QQmlPropertyData *pQVar25;
  QQmlContextData *pQVar26;
  QObject *pQVar27;
  undefined8 uVar28;
  Function *pFVar29;
  QHashedStringRef *pQVar30;
  undefined8 uVar31;
  QQmlPropertyData *pQVar32;
  int iVar33;
  QQmlPropertyPrivate *pQVar34;
  QObject *local_b8;
  QTextStream *pQStack_b0;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  uint local_98 [2];
  QObject *local_90;
  QQmlPropertyPrivate *local_88;
  QTextStream *local_80 [2];
  undefined1 *local_70;
  undefined1 *local_68;
  undefined1 local_60 [16];
  QQmlPropertyData *local_50;
  QQmlPropertyData *local_48;
  QQmlPropertyData *local_40;
  undefined8 local_38;
  undefined1 local_30 [16];
  QQmlPropertyData *local_20;
  QQmlPropertyData *local_18;
  QQmlPropertyData *local_10;
  undefined8 local_8;
  
  if (*(short *)(param_2 + 6) == 8) {
    this_01 = (QQmlType *)&local_88;
    pQVar10 = (QQmlType *)FUN_0031e254(this,*(undefined4 *)param_2);
    QQmlType::QQmlType(this_01,pQVar10);
    if (local_88 == (QQmlPropertyPrivate *)0x0) {
      pQVar30 = *(QHashedStringRef **)(*(long *)(this + 0x48) + 0x60);
      FUN_0031e540(local_80,this,*(undefined4 *)param_2);
      local_60._0_8_ = local_80[0] + *(long *)(local_80[0] + 0x10);
      local_60._12_4_ = 0;
      local_60._8_4_ = *(uint *)(local_80[0] + 4);
      QQmlTypeNameCache::query(pQVar30);
      FUN_001be5ec(local_80);
      if (((local_30._0_8_ == 0) && (local_30._8_8_ == 0)) && ((int)local_20 == -1)) {
        cVar6 = '\0';
        QQmlType::~QQmlType((QQmlType *)local_30);
        goto LAB_0031bcd8;
      }
      QQmlType::operator=(this_01,(QQmlType *)local_30);
      QQmlType::~QQmlType((QQmlType *)local_30);
    }
    pQVar27 = *(QObject **)(this + 0x70);
    p_Var11 = (_func_QObject_ptr_QObject_ptr *)
              QQmlType::attachedPropertiesFunction
                        (this_01,*(QQmlEnginePrivate **)(*(long *)(this + 0x10) + 8));
    pQVar27 = (QObject *)QtQml::qmlAttachedPropertiesObject(pQVar27,p_Var11,true);
    cVar6 = populateInstance(this,*(int *)(param_2 + 8),pQVar27,pQVar27,(QQmlPropertyData *)0x0);
    goto LAB_0031bcd8;
  }
  if (param_1 != (QQmlPropertyData *)0x0) {
    uVar1 = *(ushort *)(param_1 + 6);
    uVar7 = DAT_00403884;
    if (DAT_00403884 == 0) {
      QMetaObject::normalizedType("QQmlScriptString");
      uVar7 = QMetaType::registerNormalizedType(local_30,&LAB_00209048,FUN_00209010,8,0x103,0);
      FUN_001b9960(local_30);
      FUN_0020fdf4(&DAT_00403884,uVar7);
    }
    if (uVar1 == uVar7) {
      QV4::CompiledData::Binding::valueAsScriptString((CompilationUnit *)param_2);
      pQVar12 = (QQmlContext *)QQmlContextData::asQQmlContext(*(QQmlContextData **)(this + 0x48));
      QQmlScriptString::QQmlScriptString
                ((QQmlScriptString *)local_60,(QString *)local_30,pQVar12,*(QObject **)(this + 0x78)
                );
      FUN_001be5ec((QString *)local_30);
      if (*(short *)(param_2 + 6) == 6) {
        uVar9 = *(undefined4 *)(param_2 + 8);
      }
      else {
        uVar9 = 0xffffffff;
      }
      FUN_0025b6dc((QQmlScriptString *)local_60);
      *(undefined4 *)(local_60._0_8_ + 0x20) = uVar9;
      uVar9 = *(undefined4 *)(param_2 + 0x10);
      FUN_0025b6dc((QQmlScriptString *)local_60);
      *(short *)(local_60._0_8_ + 0x24) = (short)uVar9;
      uVar9 = *(undefined4 *)(param_2 + 0x10);
      FUN_0025b6dc((QQmlScriptString *)local_60);
      *(ushort *)(local_60._0_8_ + 0x26) = (ushort)((uint)uVar9 >> 0x14);
      sVar2 = *(short *)(param_2 + 6);
      FUN_0025b6dc((QQmlScriptString *)local_60);
      sVar3 = *(short *)(param_2 + 6);
      *(bool *)(local_60._0_8_ + 0x30) = sVar2 == 3;
      FUN_0025b6dc((QQmlScriptString *)local_60);
      *(bool *)(local_60._0_8_ + 0x31) = sVar3 == 2;
      uVar31 = *(undefined8 *)(*(long *)(this + 0x20) + 8);
      FUN_0025b6dc((QQmlScriptString *)local_60);
      uVar31 = FUN_0020f8b0(param_2,uVar31);
      sVar2 = *(short *)(param_1 + 4);
      *(undefined8 *)(local_60._0_8_ + 0x28) = uVar31;
      local_88 = (QQmlPropertyPrivate *)CONCAT44(local_88._4_4_,5);
      local_80[0] = (QTextStream *)CONCAT44(local_80[0]._4_4_,0xffffffff);
      local_20 = (QQmlPropertyData *)local_80;
      local_18 = (QQmlPropertyData *)&local_88;
      local_30._8_8_ = 0;
      local_30._0_8_ = (QQmlScriptString *)local_60;
      QMetaObject::metacall(*(undefined8 *)(this + 0x70),2,(long)sVar2,(QString *)local_30);
      QQmlScriptString::~QQmlScriptString((QQmlScriptString *)local_60);
      return '\x01';
    }
  }
  local_b8 = (QObject *)0x0;
  if ((*(short *)(param_2 + 6) == 7) &&
     (local_b8 = (QObject *)
                 createInstance(this,*(int *)(param_2 + 8),*(QObject **)(this + 0x80),false),
     local_b8 == (QObject *)0x0)) {
    return '\0';
  }
  if (param_1 == (QQmlPropertyData *)0x0) {
    return '\x01';
  }
  if (*(short *)(param_2 + 6) == 9) {
    puVar13 = (undefined4 *)
              FUN_0020f8d8(*(undefined8 *)(*(long *)(this + 0x20) + 0x30),
                           *(undefined4 *)(param_2 + 8));
    FUN_0031e540((QString *)local_30,this,*puVar13);
    iVar8 = *(int *)(local_30._0_8_ + 4);
    FUN_001be5ec((QString *)local_30);
    if (iVar8 != 0) goto LAB_0031c104;
    pQVar27 = *(QObject **)(this + 0x80);
    local_90 = (QObject *)0x0;
    cVar6 = QQmlValueTypeFactory::isValueType((uint)*(ushort *)(param_1 + 6));
    if (cVar6 == '\0') {
      local_88 = (QQmlPropertyPrivate *)&local_90;
      QMetaObject::metacall(*(undefined8 *)(this + 0x70),1,(long)*(short *)(param_1 + 4));
      if (local_90 != (QObject *)0x0) {
        pQVar25 = (QQmlPropertyData *)0x0;
        pQVar14 = (QObject *)0x0;
        pQVar27 = local_90;
        goto LAB_0031c00c;
      }
      ppQVar18 = local_80;
      FUN_0031e21c(ppQVar18,"Cannot set properties on %1 as it is null",0,0xffffffff);
      FUN_0031e540(local_60,this,*(undefined4 *)param_2);
      QString::arg((QString *)local_30,ppQVar18,local_60,0,0x20);
      recordError(this,(Location *)(param_2 + 0x10),(QString *)local_30);
      FUN_001be5ec((QString *)local_30);
      FUN_001be5ec(local_60);
      goto LAB_0031c0ec;
    }
    pQVar14 = (QObject *)QQmlValueTypeFactory::valueType((uint)*(ushort *)(param_1 + 6));
    if (pQVar14 != (QObject *)0x0) {
      QQmlValueType::read(pQVar14,(int)*(undefined8 *)(this + 0x70));
      pQVar25 = param_1;
      local_90 = pQVar14;
LAB_0031c00c:
      cVar6 = populateInstance(this,*(int *)(param_2 + 8),local_90,pQVar27,pQVar25);
      if (cVar6 == '\0') {
        return '\0';
      }
      if (pQVar14 == (QObject *)0x0) {
        return cVar6;
      }
      QQmlValueType::write
                ((QQmlValueType *)pQVar14,*(undefined8 *)(this + 0x70),(long)*(short *)(param_1 + 4)
                 ,1);
      return cVar6;
    }
    pQVar19 = (QString *)local_80;
    FUN_0031e21c(pQVar19,"Cannot set properties on %1 as it is null",0,0xffffffff);
    FUN_0031e540(local_60,this,*(undefined4 *)param_2);
    QString::arg((QString *)local_30,pQVar19,local_60,0,0x20);
    recordError(this,(Location *)(param_2 + 0x10),(QString *)local_30);
    FUN_001be5ec((QString *)local_30);
    FUN_001be5ec(local_60);
  }
  else {
LAB_0031c104:
    lVar15 = *(long *)(this + 0xa0);
    uVar1 = *(ushort *)(lVar15 + 2);
    pQVar26 = (QQmlContextData *)(ulong)uVar1;
    uVar7 = ((int)*(short *)(param_1 + 4) & 0x7fffffffU) >> 5;
    if (uVar7 < uVar1) {
      if (uVar1 == 2) {
        lVar15 = lVar15 + 8;
      }
      else {
        lVar15 = *(long *)(lVar15 + 8);
      }
      pQVar26 = (QQmlContextData *)0x1;
      if ((((1L << (((int)*(short *)(param_1 + 4) & 0x1fU) << 1) &
            *(ulong *)(lVar15 + (ulong)uVar7 * 8)) != 0) && ((*(uint *)(param_2 + 4) & 5) == 0)) &&
         (*(long *)(this + 0x88) == 0)) {
        QQmlPropertyPrivate::removeBinding(*(undefined8 *)(this + 0x80));
      }
    }
    uVar7 = *(uint *)(param_2 + 4);
    uVar4 = (uVar7 >> 0x10) - 4;
    if (uVar4 < 3) {
      if ((uVar7 & 1) == 0) {
        pQVar25 = *(QQmlPropertyData **)(this + 0x88);
        local_88 = (QQmlPropertyPrivate *)0x0;
        if (pQVar25 == (QQmlPropertyData *)0x0) {
          pQVar25 = param_1;
          pQVar32 = (QQmlPropertyData *)0x0;
        }
        else {
          pQVar32 = param_1;
        }
        if (uVar4 == 2) {
          lVar15 = *(long *)(this + 0x20);
          iVar8 = *(int *)(param_2 + 8);
          FUN_002ad518(lVar15 + 0x60);
          lVar15 = *(long *)(lVar15 + 0x60);
          pQVar26 = *(QQmlContextData **)(this + 0x48);
          pQVar27 = *(QObject **)(this + 0x78);
          pFVar29 = *(Function **)(lVar15 + *(long *)(lVar15 + 0x10) + (long)iVar8 * 8);
          pEVar16 = (ExecutionContext *)FUN_0031e2ac(this);
          uVar31 = QQmlBinding::create(pQVar25,pFVar29,pQVar27,pQVar26,pEVar16);
        }
        else {
          uVar31 = QQmlBinding::createTranslationBinding
                             ((QQmlRefPointer *)(this + 0x20),param_2,*(QObject **)(this + 0x78),
                              *(QQmlContextData **)(this + 0x48));
        }
        FUN_0031e354(&local_88,uVar31);
        local_60._0_8_ = local_88;
        local_60._8_8_ = *(undefined8 *)(this + 0x80);
        local_38 = *(undefined8 *)(this + 0x88);
        if (local_88 != (QQmlPropertyPrivate *)0x0) {
          *(int *)(local_88 + 0x58) = *(int *)(local_88 + 0x58) + 1;
        }
        local_50 = pQVar25;
        local_48 = pQVar32;
        local_40 = param_1;
        cVar6 = FUN_0031a2fc(local_60,*(undefined8 *)(this + 0x58));
        if (cVar6 == '\0') {
          local_30._0_8_ = local_60._0_8_;
          if ((QQmlPropertyPrivate *)local_60._0_8_ != (QQmlPropertyPrivate *)0x0) {
            *(int *)(local_60._0_8_ + 0x58) = *(int *)(local_60._0_8_ + 0x58) + 1;
          }
          local_30._8_8_ = local_60._8_8_;
          local_20 = local_50;
          local_18 = local_48;
          local_10 = local_40;
          local_70 = (undefined1 *)0x0;
          local_8 = local_38;
          local_80[0] = operator_new(0x30);
          *(undefined8 *)local_80[0] = local_30._0_8_;
          *(undefined8 *)(local_80[0] + 8) = local_30._8_8_;
          *(QQmlPropertyData **)(local_80[0] + 0x10) = local_20;
          *(QQmlPropertyData **)(local_80[0] + 0x18) = local_18;
          *(QQmlPropertyData **)(local_80[0] + 0x20) = local_10;
          *(undefined8 *)(local_80[0] + 0x28) = local_8;
          local_68 = &LAB_0031a458;
          lVar15 = *(long *)(this + 0x108);
          local_70 = &LAB_0031a234;
          local_30._0_8_ = 0;
          if (lVar15 == *(long *)(this + 0x110)) {
            FUN_0031e778(this + 0x100,lVar15,local_80);
          }
          else {
            if (lVar15 != 0) {
              *(undefined8 *)(lVar15 + 0x10) = 0;
              FUN_0031e6d8(local_80);
            }
            *(long *)(this + 0x108) = *(long *)(this + 0x108) + 0x20;
          }
          FUN_001ebc74(local_80);
          FUN_0031e32c(local_30);
        }
        FUN_0031e32c(local_60);
        FUN_0031e32c(&local_88);
        return '\x01';
      }
      lVar15 = *(long *)(this + 0x20);
      iVar8 = *(int *)(param_2 + 8);
      FUN_002ad518(lVar15 + 0x60);
      lVar15 = *(long *)(lVar15 + 0x60);
      pFVar29 = *(Function **)(lVar15 + *(long *)(lVar15 + 0x10) + (long)iVar8 * 8);
      sVar2 = *(short *)(param_1 + 4);
      iVar8 = (int)sVar2;
      lVar15 = *(long *)(this + 0xa8);
      do {
        if (sVar2 < 0) {
LAB_0031c290:
          this_02 = operator_new(0x40);
          QQmlBoundSignal::QQmlBoundSignal
                    (this_02,*(QObject **)(this + 0x80),iVar8,*(QObject **)(this + 0x78),
                     *(QQmlEngine **)(this + 0x10));
          pEVar16 = (ExecutionContext *)FUN_0031e2ac(this);
          this_03 = operator_new(0x68);
          QQmlBoundSignalExpression::QQmlBoundSignalExpression
                    (this_03,*(QObject **)(this + 0x80),iVar8,*(QQmlContextData **)(this + 0x48),
                     *(QObject **)(this + 0x78),pFVar29,pEVar16);
          QQmlBoundSignal::takeExpression(this_02,this_03);
          return '\x01';
        }
        iVar33 = *(int *)(lVar15 + 0x1c);
        if (iVar33 + *(int *)(*(long *)(lVar15 + 0x30) + 4) <= (int)sVar2) goto LAB_0031c290;
        if (iVar33 <= sVar2) {
          iVar8 = (sVar2 - iVar33) + *(int *)(lVar15 + 0x20);
          goto LAB_0031c290;
        }
        lVar15 = *(long *)(lVar15 + 0x10);
      } while( true );
    }
    if (uVar7 >> 0x10 == 7) {
      if ((uVar7 >> 2 & 1) != 0) {
        this_01 = (QQmlType *)&local_90;
        FUN_00319d0c(this_01,local_b8);
        iVar8 = QQmlType::propertyValueSourceCast(this_01);
        pQVar27 = local_b8;
        if (iVar8 == -1) {
          iVar8 = QQmlType::propertyValueInterceptorCast(this_01);
          pQVar27 = local_b8;
          if (iVar8 != -1) {
            pQVar14 = local_b8 + iVar8;
            local_88 = *(QQmlPropertyPrivate **)(*(long *)(local_b8 + 8) + 0x10);
            if (((byte)param_1[1] >> 5 & 1) == 0) {
              QQmlProperty::QQmlProperty((QQmlProperty *)local_60);
              if (*(QObject **)(this + 0x88) == (QObject *)0x0) {
                pQVar25 = (QQmlPropertyData *)0x0;
                pQVar23 = (QObject *)param_1;
              }
              else {
                pQVar23 = *(QObject **)(this + 0x88);
                pQVar25 = param_1;
              }
              QQmlPropertyPrivate::restore
                        (local_88,pQVar23,pQVar25,*(QQmlPropertyData **)(this + 0x48),pQVar26);
              QQmlProperty::operator=((QQmlProperty *)local_60,(QQmlProperty *)local_30);
              QQmlProperty::~QQmlProperty((QQmlProperty *)local_30);
              (**(code **)(*(long *)(pQVar27 + iVar8) + 0x10))(pQVar14,(QQmlProperty *)local_60);
              uVar9 = QQmlPropertyPrivate::propertyIndex((QQmlProperty *)local_60);
LAB_0031c678:
              QQmlProperty::~QQmlProperty((QQmlProperty *)local_60);
              pQVar34 = local_88;
              if (((local_88 == (QQmlPropertyPrivate *)0x0) ||
                  (pcVar17 = (char *)FUN_001c05e8(local_88,0), pcVar17 == (char *)0x0)) ||
                 ((-1 < *pcVar17 ||
                  (this_05 = *(QQmlInterceptorMetaObject **)(*(QObject **)(pQVar34 + 8) + 0x28),
                  this_05 == (QQmlInterceptorMetaObject *)0x0)))) {
                lVar15 = FUN_001c05e8(local_88,0);
                FUN_002093d8((QQmlRefPointer *)local_30,*(undefined8 *)(lVar15 + 0x78),0);
                this_05 = operator_new(0x60);
                QQmlInterceptorMetaObject::QQmlInterceptorMetaObject
                          (this_05,(QObject *)local_88,(QQmlRefPointer *)local_30);
                FUN_001d62d8((QQmlRefPointer *)local_30);
              }
              QQmlInterceptorMetaObject::registerInterceptor(this_05,uVar9,pQVar14);
              goto LAB_0031c218;
            }
            sVar2 = *(short *)(param_1 + 4);
            uVar21 = (ulong)sVar2;
            iVar33 = -1;
            if (*(long *)(this + 0x88) != 0) {
              iVar33 = (int)*(short *)(*(long *)(this + 0x88) + 4);
            }
            if ((int)sVar2 != 0xffffffff) {
              uVar21 = (ulong)(uint)((int)sVar2 | (iVar33 + 1) * 0x10000);
            }
            local_98[0] = 0xffffffff;
            QQmlPropertyPrivate::findAliasTarget(local_88,uVar21,&local_88);
            lVar15 = FUN_001c05e8(local_88,0);
            if ((lVar15 != 0) &&
               (this_04 = *(QQmlPropertyCache **)(lVar15 + 0x78),
               this_04 != (QQmlPropertyCache *)0x0)) {
              if (local_98[0] != 0xffffffff) {
                uVar7 = local_98[0] & 0xffff;
                while( true ) {
                  lVar15 = *(long *)(this_04 + 0x28);
                  iVar33 = *(int *)(this_04 + 0x18);
                  if (iVar33 + *(int *)(lVar15 + 4) <= (int)uVar7) break;
                  if (iVar33 <= (int)uVar7) {
                    pQVar26 = (QQmlContextData *)&DAT_00000020;
                    lVar22 = *(long *)(lVar15 + 0x10) + (long)(int)(uVar7 - iVar33) * 0x20;
                    pQVar25 = (QQmlPropertyData *)(lVar15 + lVar22);
                    if (pQVar25 != (QQmlPropertyData *)0x0) {
                      if ((*(uint *)(lVar15 + lVar22) >> 0x1e & 1) != 0) {
                        QQmlPropertyCache::resolve(this_04,pQVar25);
                      }
                      local_30._0_8_ = *(undefined8 *)pQVar25;
                      local_30._8_8_ = *(undefined8 *)(pQVar25 + 8);
                      local_20 = *(QQmlPropertyData **)(pQVar25 + 0x10);
                      local_18 = *(QQmlPropertyData **)(pQVar25 + 0x18);
                      QQmlPropertyPrivate::restore
                                (local_88,(QObject *)local_30,(QQmlPropertyData *)0x0,
                                 *(QQmlPropertyData **)(this + 0x48),pQVar26);
                      (**(code **)(*(long *)(pQVar27 + iVar8) + 0x10))
                                (pQVar14,(QQmlProperty *)local_60);
                      uVar9 = QQmlPropertyPrivate::propertyIndex((QQmlProperty *)local_60);
                      goto LAB_0031c678;
                    }
                    break;
                  }
                  this_04 = *(QQmlPropertyCache **)(this_04 + 0x10);
                }
              }
              local_30._0_8_ = _Qt_5_1;
              local_30._8_8_ = _DAT_00000008;
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0x31cc94);
              (*pcVar5)();
            }
            local_30._0_8_ = 2;
            local_30._8_8_ = 0;
            local_18 = (QQmlPropertyData *)0x381bd9;
            local_20 = (QQmlPropertyData *)0x0;
            QMessageLogger::warning();
            this_00 = local_80[0];
            FUN_001be5a8((QString *)local_60,"can\'t resolve property alias for \'on\' assignment",
                         0xffffffff);
            QTextStream::operator<<(this_00,(QString *)local_60);
            FUN_001be5ec((QString *)local_60);
            if (local_80[0][0x20] != (QTextStream)0x0) {
              QTextStream::operator<<(local_80[0],' ');
            }
            QDebug::~QDebug((QDebug *)local_80);
          }
          cVar6 = '\0';
        }
        else {
          pQVar14 = local_b8 + iVar8;
          pQVar34 = *(QQmlPropertyPrivate **)(*(long *)(local_b8 + 8) + 0x10);
          QQmlProperty::QQmlProperty((QQmlProperty *)local_60);
          if (*(QObject **)(this + 0x88) == (QObject *)0x0) {
            pQVar25 = (QQmlPropertyData *)0x0;
            pQVar23 = (QObject *)param_1;
          }
          else {
            pQVar23 = *(QObject **)(this + 0x88);
            pQVar25 = param_1;
          }
          QQmlPropertyPrivate::restore
                    (pQVar34,pQVar23,pQVar25,*(QQmlPropertyData **)(this + 0x48),pQVar26);
          QQmlProperty::operator=((QQmlProperty *)local_60,(QQmlProperty *)local_30);
          QQmlProperty::~QQmlProperty((QQmlProperty *)local_30);
          (**(code **)(*(long *)(pQVar27 + iVar8) + 0x10))(pQVar14,(QQmlProperty *)local_60);
          QQmlProperty::~QQmlProperty((QQmlProperty *)local_60);
LAB_0031c218:
          cVar6 = '\x01';
        }
LAB_0031bcd8:
        QQmlType::~QQmlType(this_01);
        return cVar6;
      }
      if ((uVar7 >> 1 & 1) != 0) {
        if (((byte)param_1[2] & 0x1e) == 2) {
          local_60 = QQmlMetaType::defaultMethod(local_b8);
          if (local_60._0_8_ != 0) {
            iVar8 = (**(code **)**(undefined8 **)(this + 0x70))();
            local_30 = QMetaObject::method(iVar8);
            cVar6 = QMetaObject::checkConnectArgs((QMetaMethod *)local_30,(QMetaMethod *)local_60);
            pQVar27 = local_b8;
            if (cVar6 != '\0') {
              sVar2 = *(short *)(param_1 + 4);
              pQVar14 = *(QObject **)(this + 0x70);
              iVar8 = QMetaMethod::methodIndex();
              QQmlPropertyPrivate::connect(pQVar14,(int)sVar2,pQVar27,iVar8,0,(int *)0x0);
              return cVar6;
            }
            ppQVar18 = &pQStack_b0;
            FUN_0031e21c(ppQVar18,"Cannot connect mismatched signal/slot %1 %vs. %2",0,0xffffffff);
            QMetaMethod::methodSignature();
            FUN_00259b78(auStack_a0,auStack_a8);
            QString::arg(local_98,ppQVar18,auStack_a0,0,0x20);
            QMetaMethod::methodSignature();
            FUN_00259b78(&local_88,&local_90);
            QString::arg((QString *)local_80,local_98,&local_88,0,0x20);
            recordError(this,(Location *)(param_2 + 0x14),(QString *)local_80);
            FUN_001be5ec((QString *)local_80);
            FUN_001be5ec(&local_88);
            FUN_001b9960(&local_90);
            FUN_001be5ec(local_98);
            FUN_001be5ec(auStack_a0);
            FUN_001b9960(auStack_a8);
LAB_0031c0ec:
            FUN_001be5ec(ppQVar18);
            return '\0';
          }
          pQVar19 = (QString *)&local_88;
          FUN_0031e21c(pQVar19,"Cannot assign object type %1 with no default method",0,0xffffffff);
          (*(code *)**(undefined8 **)local_b8)();
          pcVar17 = (char *)QMetaObject::className();
          if (pcVar17 == (char *)0x0) {
            iVar8 = -1;
          }
          else {
            sVar20 = strlen(pcVar17);
            iVar8 = (int)sVar20;
          }
          local_80[0] = (QTextStream *)QString::fromLatin1_helper(pcVar17,iVar8);
          ppQVar18 = local_80;
          QString::arg((QString *)local_30,pQVar19,ppQVar18,0,0x20);
          recordError(this,(Location *)(param_2 + 0x14),(QString *)local_30);
          FUN_001be5ec((QString *)local_30);
        }
        else {
          pQVar19 = (QString *)local_80;
          FUN_0031e21c(pQVar19,"Cannot assign an object to signal property %1",0,0xffffffff);
          ppQVar18 = (QTextStream **)local_60;
          FUN_002f79b8(ppQVar18,param_1,*(undefined8 *)(this + 0x70));
          QString::arg((QString *)local_30,pQVar19,ppQVar18,0,0x20);
          recordError(this,(Location *)(param_2 + 0x14),(QString *)local_30);
          FUN_001be5ec((QString *)local_30);
        }
        FUN_001be5ec(ppQVar18);
        goto LAB_0031c7f8;
      }
      local_90 = (QObject *)CONCAT44(local_90._4_4_,5);
      local_20 = (QQmlPropertyData *)&local_88;
      local_18 = (QQmlPropertyData *)&local_90;
      local_88 = (QQmlPropertyPrivate *)CONCAT44(local_88._4_4_,0xffffffff);
      local_30._0_8_ = 0;
      local_30._8_8_ = 0;
      lVar15 = QQmlMetaType::interfaceIId((uint)*(ushort *)(param_1 + 6));
      if (lVar15 == 0) {
        uVar1 = *(ushort *)(param_1 + 6);
        if (uVar1 == 0x29) {
          if (((byte)param_1[2] & 0x1e) == 0x10) {
            lVar15 = *(long *)(this + 0x18);
            uVar28 = *(undefined8 *)(lVar15 + 8);
            uVar31 = QV4::QObjectWrapper::wrap
                               (*(ExecutionEngine **)(*(long *)(this + 0x10) + 0x10),local_b8);
            pVVar24 = *(Value **)(lVar15 + 8);
            *(Value **)(lVar15 + 8) = pVVar24 + 8;
            sVar2 = *(short *)(param_1 + 4);
            *(undefined8 *)pVVar24 = uVar31;
            QQmlVMEMetaObject::setVMEProperty
                      (*(QQmlVMEMetaObject **)(this + 0xb0),(int)sVar2,pVVar24);
            *(undefined8 *)(lVar15 + 8) = uVar28;
            return '\x01';
          }
          ::QVariant::QVariant((QVariant *)local_60,0x27,&local_b8,1);
          local_30._0_8_ = (QVariant *)local_60;
          QMetaObject::metacall
                    (*(undefined8 *)(this + 0x70),2,(long)*(short *)(param_1 + 4),
                     (QString *)local_30);
          ::QVariant::~QVariant((QVariant *)local_60);
          return '\x01';
        }
        uVar7 = FUN_001b9f00(0,0);
        pQVar27 = local_b8;
        if (uVar1 == uVar7) {
          lVar15 = *(long *)(this + 0x18);
          uVar28 = *(undefined8 *)(lVar15 + 8);
          uVar31 = QV4::QObjectWrapper::wrap
                             (*(ExecutionEngine **)(*(long *)(this + 0x10) + 0x10),local_b8);
          pVVar24 = *(Value **)(lVar15 + 8);
          *(Value **)(lVar15 + 8) = pVVar24 + 8;
          *(undefined8 *)pVVar24 = uVar31;
          if (((byte)param_1[2] & 0x1e) == 0x10) {
            QQmlVMEMetaObject::setVMEProperty
                      (*(QQmlVMEMetaObject **)(this + 0xb0),(int)*(short *)(param_1 + 4),pVVar24);
          }
          else {
            QJSValue::QJSValue((QJSValue *)local_60,1);
            local_60._0_8_ =
                 QV4::PersistentValueStorage::allocate
                           (*(PersistentValueStorage **)
                             (*(long *)(*(long *)(this + 0x18) + 0x18) + 0x148));
            sVar2 = *(short *)(param_1 + 4);
            *(undefined8 *)local_60._0_8_ = *(undefined8 *)pVVar24;
            local_30._0_8_ = (QJSValue *)local_60;
            QMetaObject::metacall(*(undefined8 *)(this + 0x70),2,(long)sVar2,(QString *)local_30);
            QJSValue::~QJSValue((QJSValue *)local_60);
          }
          *(undefined8 *)(lVar15 + 8) = uVar28;
          return '\x01';
        }
        if (((byte)param_1[2] & 0x1e) != 8) {
          local_30._0_8_ = &local_b8;
          goto LAB_0031ca34;
        }
        iVar8 = QQmlEnginePrivate::listType
                          (*(QQmlEnginePrivate **)(*(long *)(this + 0x10) + 8),
                           (uint)*(ushort *)(param_1 + 6));
        if ((iVar8 != -1) && (lVar15 = QQmlMetaType::interfaceIId(iVar8), lVar15 != 0)) {
          pQVar27 = (QObject *)(**(code **)(*(long *)local_b8 + 8))(local_b8,lVar15);
        }
        if (*(code **)(this + 200) != (code *)0x0) {
          (**(code **)(this + 200))(this + 0xb8,pQVar27);
          return '\x01';
        }
        pQVar19 = (QString *)local_60;
        pcVar17 = "Cannot assign object to read only list";
      }
      else {
        local_80[0] = (QTextStream *)(**(code **)(*(long *)local_b8 + 8))();
        if (local_80[0] != (QTextStream *)0x0) {
          local_30._0_8_ = local_80;
LAB_0031ca34:
          QMetaObject::metacall
                    (*(undefined8 *)(this + 0x70),2,(long)*(short *)(param_1 + 4),
                     (QString *)local_30);
          return '\x01';
        }
        pQVar19 = (QString *)local_60;
        pcVar17 = "Cannot assign object to interface property";
        local_80[0] = (QTextStream *)0x0;
      }
    }
    else {
      if (((byte)param_1[2] & 0x1e) != 8) {
        setPropertyValue((QQmlPropertyData *)this,(Binding *)param_1);
        return '\x01';
      }
      pQVar19 = (QString *)local_30;
      pcVar17 = "Cannot assign primitives to lists";
    }
    FUN_0031e21c(pQVar19,pcVar17,0,0xffffffff);
    recordError(this,(Location *)(param_2 + 0x10),pQVar19);
  }
LAB_0031c7f8:
  FUN_001be5ec(pQVar19);
  return '\0';
}

