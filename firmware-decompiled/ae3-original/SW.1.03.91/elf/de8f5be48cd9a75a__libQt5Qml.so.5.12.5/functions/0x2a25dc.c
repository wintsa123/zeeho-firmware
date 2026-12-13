// 功能：功能未能确认；可见对 QVariant::QVariant、QJsonValue 的调用。
// rea decompile_all
// name: FUN_002a25dc
// address: 0x2a25dc
// body: available
// range: 0x2a25dc-0x2a2ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant *
FUN_002a25dc(QVariant *param_1,ExecutionEngine *param_2,Value *param_3,int param_4,char param_5,
            undefined8 param_6)

{
  byte bVar1;
  ulonglong *puVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  FunctionObject *pFVar11;
  QObjectWrapper *pQVar12;
  undefined8 *puVar13;
  QQmlValueTypeWrapper *pQVar14;
  ArrayBuffer *pAVar15;
  ulonglong *puVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong *puVar19;
  Value *pVVar20;
  undefined8 uVar21;
  Value *local_28;
  ulonglong *local_20;
  long local_18;
  undefined4 local_10;
  
  uVar21 = *(undefined8 *)(param_2 + 8);
  plVar7 = (long *)FUN_0024cac8(param_3);
  if (plVar7 != (long *)0x0) {
    QVariant::QVariant(param_1,*(QVariant **)(*plVar7 + 0x20));
    goto LAB_002a2630;
  }
  if (param_4 == 1) {
    uVar3 = FUN_0022350c(param_3);
LAB_002a2668:
    QVariant::QVariant(param_1,(bool)uVar3);
    goto LAB_002a2630;
  }
  if (param_4 == 0x2d) {
    local_20 = &QHashData::shared_null;
    FUN_0023355c((QJsonValue *)&local_18,param_3,&local_20);
    FUN_0025a3c8(&local_20);
    QVariant::QVariant(param_1,0x2d,(QJsonValue *)&local_18,0);
    QJsonValue::~QJsonValue((QJsonValue *)&local_18);
    goto LAB_002a2630;
  }
  iVar5 = FUN_001b9f00();
  if (param_4 == iVar5) {
    uVar17 = *(ulonglong *)param_3;
LAB_002a26e4:
    QJSValue::QJSValue((QJSValue *)&local_18,param_2,uVar17);
    iVar5 = FUN_001b9f00();
    QVariant::QVariant(param_1,iVar5,(QJSValue *)&local_18,0);
    QJSValue::~QJSValue((QJSValue *)&local_18);
  }
  else {
    lVar8 = FUN_00214b08(param_3);
    if (lVar8 == 0) {
LAB_002a28dc:
      lVar8 = FUN_0022366c(param_3);
      if (lVar8 != 0) {
        puVar9 = *(undefined8 **)(param_2 + 8);
        *(undefined8 **)(param_2 + 8) = puVar9 + 1;
        puVar13 = (undefined8 *)FUN_0022366c(param_3);
        if (puVar13 == (undefined8 *)0x0) {
          uVar10 = 0;
        }
        else {
          uVar10 = *puVar13;
        }
        *puVar9 = uVar10;
        iVar5 = FUN_00242998();
        if (param_4 == iVar5) {
          local_20 = &QListData::shared_null;
          uVar6 = FUN_0021e234(puVar9);
          plVar7 = *(long **)(param_2 + 8);
          *(long **)(param_2 + 8) = plVar7 + 1;
          *plVar7 = 0;
          for (uVar18 = 0; uVar18 < uVar6; uVar18 = uVar18 + 1) {
            local_18 = FUN_0022361c(puVar9,uVar18,0,0);
            pQVar12 = QV4::Value::as<QV4::QObjectWrapper>((Value *)&local_18);
            if (pQVar12 == (QObjectWrapper *)0x0) {
              lVar8 = 0;
            }
            else {
              lVar8 = *(long *)pQVar12;
            }
            *plVar7 = lVar8;
            cVar4 = FUN_001c05cc(plVar7);
            if (cVar4 == '\0') {
              local_18 = 0;
            }
            else {
              local_18 = FUN_002427c4(lVar8 + 0x18);
            }
            FUN_0025ae20(&local_20,(Value *)&local_18);
          }
          iVar5 = FUN_00242998();
          QVariant::QVariant(param_1,iVar5,&local_20,0);
          FUN_0025a410(&local_20);
          goto LAB_002a2630;
        }
        if (param_4 == 0x2f) {
          cVar4 = FUN_001c05cc(puVar9);
          local_20 = &QHashData::shared_null;
          if (cVar4 == '\0') {
            puVar9 = (undefined8 *)0x0;
          }
          FUN_00233424((QJsonArray *)&local_18,puVar9,&local_20);
          FUN_0025a3c8(&local_20);
          QVariant::QVariant(param_1,0x2f,(QJsonArray *)&local_18,0);
          QJsonArray::~QJsonArray((QJsonArray *)&local_18);
          goto LAB_002a2630;
        }
        local_20 = (ulonglong *)((ulong)local_20 & 0xffffffffffffff00);
        FUN_00272e28((QJsonArray *)&local_18,param_3,param_4,&local_20);
        if ((char)local_20 != '\0') {
          *(long *)param_1 = local_18;
          uVar18 = *(uint *)(param_1 + 8) & 0xc0000000 | local_10 & 0x3fffffff;
          *(uint *)(param_1 + 8) = uVar18;
          bVar1 = local_10._3_1_ & 0x3f | (local_10._3_1_ >> 6 & 1) << 6;
          param_1[0xb] = (QVariant)((byte)(uVar18 >> 0x18) & 0x80 | bVar1);
          param_1[0xb] = (QVariant)(bVar1 | local_10._3_1_ & 0x80);
          local_18 = 0;
          local_10 = 0x80000000;
          QVariant::~QVariant((QVariant *)&local_18);
          goto LAB_002a2630;
        }
        QVariant::~QVariant((QVariant *)&local_18);
      }
      plVar7 = *(long **)param_3;
      if (plVar7 == (long *)0x0) {
LAB_002a282c:
        *(undefined8 *)param_1 = 0;
        *(undefined4 *)(param_1 + 8) = 0x80000000;
        goto LAB_002a2630;
      }
      if ((ulong)plVar7 >> 0x20 != 0x28000) {
        if ((ulong)plVar7 >> 0x20 == 0x30000) {
          uVar3 = (int)plVar7 != 0;
          goto LAB_002a2668;
        }
        if ((int)((ulong)plVar7 >> 0x20) == 0x38000) {
          QVariant::QVariant(param_1,(int)plVar7);
          goto LAB_002a2630;
        }
        if (6 < (ulong)plVar7 >> 0x2f) {
          QVariant::QVariant(param_1,(double)((ulong)plVar7 ^ 0xfffc000000000000));
          goto LAB_002a2630;
        }
        cVar4 = FUN_00214ad8(param_3);
        if (cVar4 != '\0') {
          FUN_001d6254((QString *)&local_18,plVar7);
          if ((param_4 == 7) && (*(int *)(local_18 + 4) == 1)) {
            QVariant::QVariant(param_1,*(undefined2 *)(local_18 + *(long *)(local_18 + 0x10)));
          }
          else {
            QVariant::QVariant(param_1,(QString *)&local_18);
          }
          FUN_001be5ec((QString *)&local_18);
          goto LAB_002a2630;
        }
        cVar4 = FUN_001c05cc(param_3);
        if (cVar4 != '\0') {
          for (puVar9 = *(undefined8 **)(*plVar7 + 0x10); puVar9 != (undefined8 *)0x0;
              puVar9 = (undefined8 *)*puVar9) {
            if (puVar9 == (undefined8 *)&DAT_003f9aa0) {
              QVariant::QVariant(param_1,(QLocale *)plVar7[3]);
              goto LAB_002a2630;
            }
          }
        }
        lVar8 = FUN_002293bc(param_3);
        if (lVar8 != 0) {
          FUN_002279e4((QDateTime *)&local_18);
          QVariant::QVariant(param_1,(QDateTime *)&local_18);
          QDateTime::~QDateTime((QDateTime *)&local_18);
          goto LAB_002a2630;
        }
        pAVar15 = QV4::Value::as<QV4::ArrayBuffer>(param_3);
        if (pAVar15 != (ArrayBuffer *)0x0) {
          QV4::ArrayBuffer::asByteArray();
          QVariant::QVariant(param_1,(QByteArray *)&local_18);
          FUN_001b9960((QByteArray *)&local_18);
          goto LAB_002a2630;
        }
        puVar19 = *(ulonglong **)(param_2 + 8);
        *(ulonglong **)(param_2 + 8) = puVar19 + 1;
        local_20 = puVar19;
        puVar16 = (ulonglong *)FUN_00214b08(param_3);
        puVar2 = local_20;
        if (puVar16 == (ulonglong *)0x0) {
          uVar17 = 0;
        }
        else {
          uVar17 = *puVar16;
        }
        *puVar19 = uVar17;
        cVar4 = FUN_001c05cc(local_20);
        if ((cVar4 != '\0') && (lVar8 = FUN_00247434(puVar2), lVar8 != 0)) {
          FUN_00243f7c((QRegExp *)&local_18);
          QVariant::QVariant(param_1,(QRegExp *)&local_18);
          QRegExp::~QRegExp((QRegExp *)&local_18);
          goto LAB_002a2630;
        }
        if (param_5 == '\0') {
          uVar10 = FUN_002127a0(&local_20);
          FUN_002a1fc0(param_1,param_2,uVar10,param_6);
          goto LAB_002a2630;
        }
        uVar17 = *puVar2;
        goto LAB_002a26e4;
      }
      uVar18 = 0;
      iVar5 = 0x33;
      local_18 = 0;
    }
    else {
      pVVar20 = *(Value **)(param_2 + 8);
      *(Value **)(param_2 + 8) = pVVar20 + 8;
      local_28 = pVVar20;
      puVar9 = (undefined8 *)FUN_00214b08(param_3);
      if (puVar9 == (undefined8 *)0x0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *puVar9;
      }
      *(undefined8 *)pVVar20 = uVar10;
      if (((param_4 == 0x2e) && (lVar8 = FUN_0022366c(param_3), lVar8 == 0)) &&
         (pFVar11 = QV4::Value::as<QV4::FunctionObject>(param_3), pFVar11 == (FunctionObject *)0x0))
      {
        uVar10 = FUN_002127a0(&local_28);
        local_20 = &QHashData::shared_null;
        FUN_0023373c((QJsonObject *)&local_18,uVar10,&local_20);
        FUN_0025a3c8(&local_20);
        QVariant::QVariant(param_1,0x2e,(QJsonObject *)&local_18,0);
        QJsonObject::~QJsonObject((QJsonObject *)&local_18);
        goto LAB_002a2630;
      }
      pVVar20 = local_28;
      pQVar12 = QV4::Value::as<QV4::QObjectWrapper>(local_28);
      if (pQVar12 == (QObjectWrapper *)0x0) {
        cVar4 = FUN_001c05cc(pVVar20);
        puVar9 = *(undefined8 **)(**(long **)pVVar20 + 0x10);
        if (cVar4 != '\0') {
          for (puVar13 = puVar9; puVar13 != (undefined8 *)0x0; puVar13 = (undefined8 *)*puVar13) {
            if (puVar13 == (undefined8 *)QV4::QQmlContextWrapper::static_vtbl) {
              if (pVVar20 != (Value *)0x0) goto LAB_002a282c;
              break;
            }
          }
          for (puVar13 = puVar9; puVar13 != (undefined8 *)0x0; puVar13 = (undefined8 *)*puVar13) {
            if (puVar13 == (undefined8 *)QV4::QQmlTypeWrapper::static_vtbl) {
              if (pVVar20 != (Value *)0x0) {
                QV4::QQmlTypeWrapper::toVariant();
                goto LAB_002a2630;
              }
              break;
            }
          }
          pQVar14 = QV4::Value::as<QV4::QQmlValueTypeWrapper>(pVVar20);
          if (pQVar14 != (QQmlValueTypeWrapper *)0x0) {
            QV4::QQmlValueTypeWrapper::toVariant();
            goto LAB_002a2630;
          }
          for (puVar13 = puVar9; puVar13 != (undefined8 *)0x0; puVar13 = (undefined8 *)*puVar13) {
            if (puVar13 == (undefined8 *)QV4::QmlListWrapper::static_vtbl) {
              if (pVVar20 != (Value *)0x0) {
                QV4::QmlListWrapper::toVariant();
                goto LAB_002a2630;
              }
              break;
            }
          }
        }
        if (*(char *)((long)puVar9 + 0x13) == '\x1a') {
          FUN_002127a0(&local_28);
          FUN_00270250(param_1);
          goto LAB_002a2630;
        }
        goto LAB_002a28dc;
      }
      local_18 = FUN_002427c4(*(long *)pQVar12 + 0x18);
      uVar18 = 1;
      iVar5 = 0x27;
    }
    QVariant::QVariant(param_1,iVar5,&local_18,uVar18);
  }
LAB_002a2630:
  *(undefined8 *)(param_2 + 8) = uVar21;
  return param_1;
}

