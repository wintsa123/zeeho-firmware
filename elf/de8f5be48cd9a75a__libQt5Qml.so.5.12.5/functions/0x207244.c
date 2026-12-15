// 功能：功能未能确认；可见对 QHashData::free_helper、QQmlType::QQmlType 的调用。
// rea decompile_all
// name: FUN_00207244
// address: 0x207244
// body: available
// range: 0x207244-0x207edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00207244(long *param_1,undefined4 *param_2,undefined8 param_3,QQmlPropertyCache *param_4)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  QQmlType *pQVar12;
  undefined8 uVar13;
  QQmlPropertyCache *pQVar14;
  undefined8 **ppuVar15;
  undefined8 *puVar16;
  undefined8 **ppuVar17;
  _func_void_Node_ptr *p_Var18;
  MemoryPool *pMVar19;
  long lVar20;
  FormalParameterList *pFVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  char *pcVar25;
  ulong uVar26;
  FormalParameterList *this;
  undefined4 *puVar27;
  undefined8 uVar28;
  QQmlImports *pQVar29;
  long lVar30;
  undefined4 *puVar31;
  undefined1 auVar32 [16];
  ulong local_98;
  bool local_79;
  _func_void_Node_ptr *local_78;
  long local_70;
  PropertyResolver aPStack_68 [8];
  undefined8 *local_60;
  undefined8 *puStack_58;
  long local_50;
  undefined8 *puStack_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  long local_30;
  undefined8 *local_28;
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  undefined8 *local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  local_78 = (_func_void_Node_ptr *)&QHashData::shared_null;
  puVar27 = (undefined4 *)**(undefined8 **)(param_2 + 0x1c);
  do {
    if (puVar27 == (undefined4 *)0x0) {
      uVar28 = 1;
LAB_00207410:
      cVar4 = FUN_001b88e8(local_78 + 0x10);
      if (cVar4 == '\0') {
        QHashData::free_helper(local_78);
      }
      return uVar28;
    }
    FUN_002092a8((QString *)&local_70,param_1,*puVar27);
    if (*(short *)((long)puVar27 + 6) == 8) {
      puVar11 = (undefined8 *)FUN_0020941c(param_1[2],puVar27[2]);
      uVar28 = *puVar11;
      pQVar12 = (QQmlType *)FUN_002097c0(param_1,*puVar27);
      if (pQVar12 == (QQmlType *)0x0) {
        QQmlType::QQmlType((QQmlType *)&local_28);
      }
      else {
        QQmlType::QQmlType((QQmlType *)&local_28,pQVar12);
      }
      if (local_28 == (undefined8 *)0x0) {
        pQVar29 = (QQmlImports *)param_1[3];
        FUN_00209120((QUrl *)&local_10,(QString *)&local_70);
        cVar4 = QQmlImports::resolveType
                          (pQVar29,(QUrl *)&local_10,(QQmlType *)&local_28,0,0,0,0,0xff,0);
        if ((cVar4 != '\0') && (cVar4 = QQmlType::isComposite((QQmlType *)&local_28), cVar4 != '\0')
           ) {
          lVar30 = param_1[1];
          QQmlType::sourceUrl();
          QQmlTypeLoader::getType(&local_18,lVar30 + 0x138,(QUrl *)&local_10,0);
          QUrl::~QUrl((QUrl *)&local_10);
          lVar30 = FUN_002e46e0(local_18);
          QQmlMetaType::qmlType((QQmlMetaType *)&local_10,*(undefined4 *)(lVar30 + 0xd8),0);
          QQmlType::operator=((QQmlType *)&local_28,(QQmlType *)&local_10);
          QQmlType::~QQmlType((QQmlType *)&local_10);
          FUN_0020940c(&local_18);
        }
      }
      lVar30 = QQmlType::attachedPropertiesType
                         ((QQmlType *)&local_28,(QQmlEnginePrivate *)param_1[1]);
      if (lVar30 == 0) {
        QCoreApplication::translate
                  ("SignalHandlerConverter","Non-existent attached object",(char *)0x0,-1);
        FUN_0020a640(param_1,puVar27 + 4,&local_10);
        FUN_001be5ec(&local_10);
      }
      else {
        uVar13 = FUN_002091e8(*(undefined8 *)(*param_1 + 0x10),lVar30,0xffffffff);
        cVar4 = FUN_00207244(param_1,uVar28,(QString *)&local_70,uVar13);
        if (cVar4 != '\0') {
          QQmlType::~QQmlType((QQmlType *)&local_28);
          goto LAB_0020749c;
        }
      }
      QQmlType::~QQmlType((QQmlType *)&local_28);
LAB_00207404:
      uVar28 = 0;
      FUN_001be5ec((QString *)&local_70);
      goto LAB_00207410;
    }
    cVar4 = QmlIR::IRBuilder::isSignalPropertyName((QString *)&local_70);
    if (cVar4 != '\0') {
      FUN_002093d8(&local_10,param_4,0);
      FUN_002093f4(aPStack_68,&local_10);
      FUN_001d62d8(&local_10);
      uVar8 = (uint)(QString *)&local_70;
      QString::remove(uVar8,0);
      for (iVar22 = 0; iVar22 < *(int *)(local_70 + 4); iVar22 = iVar22 + 1) {
        uVar7 = FUN_001f59b4((QString *)&local_70,iVar22);
        local_10 = (undefined8 *)CONCAT62(local_10._2_6_,uVar7);
        cVar5 = FUN_001f58e0(&local_10);
        if (cVar5 != '\0') {
          uVar9 = FUN_001f59b4((QString *)&local_70,iVar22);
          uVar7 = QChar::toLower(uVar9 & 0xffff);
          if (iVar22 < *(int *)(local_70 + 4)) {
            cVar5 = FUN_001bd1f8();
            if ((cVar5 != '\0') || (*(long *)(local_70 + 0x10) != 0x18)) {
              QString::reallocData(uVar8,(bool)((char)*(undefined4 *)(local_70 + 4) + '\x01'));
            }
          }
          else {
            QString::resize((QString *)&local_70,iVar22 + 1,0x20);
          }
          *(undefined2 *)(local_70 + *(long *)(local_70 + 0x10) + (long)iVar22 * 2) = uVar7;
          break;
        }
      }
      local_79 = false;
      local_60 = &QListData::shared_null;
      lVar30 = QmlIR::PropertyResolver::signal(aPStack_68,(QString *)&local_70,&local_79);
      if (lVar30 == 0) {
        if (local_79 == false) {
          if (*(int *)(local_78 + 0x14) == 0) {
            for (puVar31 = (undefined4 *)**(undefined8 **)(param_2 + 0x1a);
                puVar31 != (undefined4 *)0x0; puVar31 = *(undefined4 **)(puVar31 + 4)) {
              FUN_002092a8(auStack_20,param_1,*puVar31);
              FUN_001f1c8c(&local_10,puVar31,*(long *)(*param_1 + 0x30) + 0xf8);
              FUN_00209b80(&local_78,auStack_20,&local_10);
              FUN_001b9f7c(&local_10);
              FUN_001be5ec(auStack_20);
            }
            for (puVar31 = (undefined4 *)**(undefined8 **)(param_2 + 0x14);
                puVar31 != (undefined4 *)0x0; puVar31 = *(undefined4 **)(puVar31 + 4)) {
              FUN_002092a8(&local_18,param_1,*puVar31);
              local_10 = &QListData::shared_null;
              FUN_00209b80(&local_78,&local_18,&local_10);
              FUN_001b9f7c(&local_10);
              FUN_001be5ec(&local_18);
            }
          }
          p_Var18 = (_func_void_Node_ptr *)FUN_00209cd0(&local_78,(QString *)&local_70);
          if (p_Var18 == local_78) {
            local_98 = local_98 & 0xffffffff00000000 | 7;
            cVar4 = QString::endsWith((QString *)&local_70,local_98,"Changed",1);
            if (cVar4 != '\0') {
              QString::mid(uVar8,0);
              p_Var18 = (_func_void_Node_ptr *)FUN_00209cd0(&local_78,&local_10);
              FUN_001be5ec(&local_10);
            }
          }
          if (p_Var18 != local_78) {
            FUN_00209340(&local_60,p_Var18 + 0x18);
            goto LAB_0020783c;
          }
        }
        else {
          lVar30 = QmlIR::PropertyResolver::property(aPStack_68,(QString *)&local_70,0,0);
          if (lVar30 == 0) {
            ppuVar15 = &puStack_58;
            FUN_002092a8(ppuVar15,param_1,*puVar27);
            pQVar12 = (QQmlType *)FUN_002097c0(param_1,*param_2);
            if (pQVar12 == (QQmlType *)0x0) {
              QQmlType::QQmlType((QQmlType *)&local_50);
            }
            else {
              QQmlType::QQmlType((QQmlType *)&local_50,pQVar12);
            }
            ppuVar17 = &local_28;
            if (local_50 == 0) {
              QCoreApplication::translate
                        ("SignalHandlerConverter",
                         "\"%1.%2\" is not available due to component versioning.",(char *)0x0,-1);
              QString::arg(&local_18,ppuVar17,param_3,0,0x20);
              QString::arg(&local_10,&local_18,ppuVar15,0,0x20);
              FUN_0020a640(param_1,puVar27 + 4,&local_10);
              FUN_001be5ec(&local_10);
              FUN_001be5ec(&local_18);
            }
            else {
              QCoreApplication::translate
                        ("SignalHandlerConverter","\"%1.%2\" is not available in %3 %4.%5.",
                         (char *)0x0,-1);
              QString::arg(auStack_40,&puStack_48,param_3,0,0x20);
              QString::arg(auStack_38,auStack_40,ppuVar15,0,0x20);
              QQmlType::module();
              QString::arg(&local_30,auStack_38,&local_10,0,0x20);
              iVar22 = QQmlType::majorVersion((QQmlType *)&local_50);
              QString::arg(ppuVar17,&local_30,(long)iVar22,0,10,0x20);
              iVar22 = QQmlType::minorVersion((QQmlType *)&local_50);
              QString::arg(&local_18,ppuVar17,(long)iVar22,0,10,0x20);
              FUN_0020a640(param_1,puVar27 + 4,&local_18);
              FUN_001be5ec(&local_18);
              FUN_001be5ec(ppuVar17);
              FUN_001be5ec(&local_30);
              FUN_001be5ec(&local_10);
              FUN_001be5ec(auStack_38);
              FUN_001be5ec(auStack_40);
              ppuVar17 = &puStack_48;
            }
            FUN_001be5ec(ppuVar17);
            QQmlType::~QQmlType((QQmlType *)&local_50);
            goto LAB_00207a00;
          }
        }
      }
      else {
        sVar3 = *(short *)(lVar30 + 4);
        iVar22 = (int)sVar3;
        pQVar14 = param_4;
        while (-1 < sVar3) {
          iVar1 = *(int *)(pQVar14 + 0x1c);
          if (iVar1 + *(int *)(*(long *)(pQVar14 + 0x30) + 4) <= (int)sVar3) break;
          if (iVar1 <= sVar3) {
            iVar22 = (sVar3 - iVar1) + *(int *)(pQVar14 + 0x20);
            break;
          }
          pQVar14 = *(QQmlPropertyCache **)(pQVar14 + 0x10);
        }
        QQmlPropertyCache::originalClone(param_4,iVar22);
        QQmlPropertyCache::signalParameterNames((int)param_4);
        cVar5 = '\0';
        for (lVar30 = 0; iVar22 = *(int *)(local_30 + 8),
            (int)lVar30 < *(int *)(local_30 + 0xc) - iVar22; lVar30 = lVar30 + 1) {
          lVar20 = local_30 + 0x10;
          cVar6 = QByteArray::isNull();
          if (cVar6 == '\0') {
            lVar23 = *(long *)(lVar20 + (lVar30 + iVar22) * 8);
            lVar20 = lVar23 + *(long *)(lVar23 + 0x10);
            if (lVar20 == 0) {
              uVar24 = 0;
            }
            else {
              uVar26 = 0;
              do {
                uVar24 = uVar26 & 0xffffffff;
                if (*(uint *)(lVar23 + 4) <= (uint)uVar26) break;
                uVar26 = uVar26 + 1;
              } while (*(char *)(lVar20 + uVar26 + -1) != '\0');
            }
            FUN_001be5a8(&local_28,lVar20,uVar24);
          }
          else {
            local_28 = &QArrayData::shared_null;
          }
          cVar6 = cVar4;
          if (*(int *)((long)local_28 + 4) != 0) {
            if (cVar5 == '\0') {
              cVar5 = FUN_001f6458(param_1[5],&local_28);
              cVar6 = '\0';
              if (cVar5 == '\0') goto LAB_002077cc;
              ppuVar15 = &local_18;
              QCoreApplication::translate
                        ("SignalHandlerConverter","Signal parameter \"%1\" hides global variable.",
                         (char *)0x0,-1);
              QString::arg(&local_10,ppuVar15,&local_28,0,0x20);
              FUN_0020a640(param_1,puVar27 + 4,&local_10);
              FUN_001be5ec(&local_10);
            }
            else {
              QCoreApplication::translate
                        ("SignalHandlerConverter",
                         "Signal uses unnamed parameter followed by named parameter.",(char *)0x0,-1
                        );
              FUN_0020a640(param_1,puVar27 + 4,&local_10);
              ppuVar15 = &local_10;
            }
            FUN_001be5ec(ppuVar15);
            FUN_001be5ec(&local_28);
            FUN_001c0a84(&local_30);
            goto LAB_002076f4;
          }
LAB_002077cc:
          cVar5 = FUN_001bd1f8(local_60);
          puVar11 = local_28;
          if (cVar5 == '\0') {
            FUN_001b9930(local_28);
            puVar16 = (undefined8 *)QListData::append();
            *puVar16 = puVar11;
          }
          else {
            puVar11 = (undefined8 *)FUN_001be698(&local_60,0x7fffffff,1);
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = local_28;
              FUN_001b9930();
            }
          }
          FUN_001be5ec(&local_28);
          cVar5 = cVar6;
        }
        FUN_001c0a84(&local_30);
LAB_0020783c:
        uVar2 = *(ushort *)((long)puVar27 + 6);
        if (uVar2 == 7) {
          FUN_001f6034(puVar27 + 1,2);
        }
        else {
          if (uVar2 != 6) {
            if (uVar2 < 6) {
              pcVar25 = "Cannot assign a value to a signal (expecting a script to be run)";
            }
            else {
              pcVar25 = "Incorrectly specified signal assignment";
            }
            QCoreApplication::translate("SignalHandlerConverter",pcVar25,(char *)0x0,-1);
            FUN_0020a640(param_1,puVar27 + 4,&local_10);
            ppuVar15 = &local_10;
LAB_00207a00:
            FUN_001be5ec(ppuVar15);
LAB_002076f4:
            FUN_001b9f7c(&local_60);
            FUN_001d62d8(aPStack_68);
            goto LAB_00207404;
          }
          pMVar19 = (MemoryPool *)FUN_00204d54(*param_1);
          lVar30 = FUN_001b99a4();
          lVar20 = FUN_001b9ac0(&local_60);
          this = (FormalParameterList *)0x0;
          for (; lVar30 != lVar20; lVar30 = lVar30 + 8) {
            FUN_00204d60(&local_10,*param_1,lVar30);
            puVar11 = (undefined8 *)FUN_001cc040(pMVar19,0x50);
            *(undefined8 *)((long)puVar11 + 0xc) = 0;
            *(undefined8 *)((long)puVar11 + 0x14) = 0;
            puVar11[4] = local_10;
            *puVar11 = &PTR_LAB_003eca98;
            *(undefined4 *)(puVar11 + 5) = local_8;
            *(undefined4 *)((long)puVar11 + 0x2c) = local_4;
            puVar11[6] = 0;
            puVar11[7] = 0;
            *(undefined4 *)(puVar11 + 8) = 5;
            *(undefined4 *)((long)puVar11 + 0x44) = 0;
            *(undefined4 *)(puVar11 + 1) = 0x5d;
            *(undefined1 *)(puVar11 + 9) = 0;
            pFVar21 = (FormalParameterList *)FUN_001cc040(pMVar19,0x20);
            *(undefined8 **)(pFVar21 + 0x10) = puVar11;
            *(undefined ***)pFVar21 = &PTR_LAB_003ebb20;
            *(undefined4 *)(pFVar21 + 8) = 0x1d;
            if (this == (FormalParameterList *)0x0) {
              *(FormalParameterList **)(pFVar21 + 0x18) = pFVar21;
            }
            else {
              *(undefined8 *)(pFVar21 + 0x18) = *(undefined8 *)(this + 0x18);
              *(FormalParameterList **)(this + 0x18) = pFVar21;
            }
            this = pFVar21;
          }
          uVar28 = 0;
          if (this != (FormalParameterList *)0x0) {
            uVar28 = QQmlJS::AST::FormalParameterList::finish(this,pMVar19);
          }
          lVar30 = **(long **)(param_2 + 10);
          for (iVar22 = puVar27[2]; 0 < iVar22 && lVar30 != 0; iVar22 = iVar22 + -1) {
            lVar30 = *(long *)(lVar30 + 0x18);
          }
          lVar20 = *(long *)(lVar30 + 8);
          if ((((lVar20 == 0) || (*(int *)(lVar20 + 8) != 0x16)) ||
              (lVar23 = *(long *)(lVar20 + 0x10), lVar23 == 0)) || (*(int *)(lVar23 + 8) != 0x20)) {
            puVar11 = (undefined8 *)FUN_001cc040(pMVar19,0x20);
            uVar10 = *puVar27;
            puVar11[2] = lVar20;
            puVar11[3] = 0;
            lVar20 = *param_1;
            *puVar11 = &PTR_LAB_003eae78;
            *(undefined4 *)(puVar11 + 1) = 0x47;
            FUN_002092a8(&local_18,param_1,uVar10);
            FUN_00204d60(&local_10,lVar20,&local_18);
            lVar20 = FUN_001cc040(pMVar19,0x98);
            FUN_0020913c(lVar20,&local_10,uVar28,puVar11);
            FUN_001be5ec(&local_18);
            auVar32 = (**(code **)(**(long **)(lVar30 + 8) + 0x58))();
            *(undefined1 (*) [16])(lVar20 + 0x38) = auVar32;
            *(undefined1 (*) [16])(lVar20 + 0x78) = auVar32;
            auVar32 = (**(code **)(**(long **)(lVar30 + 8) + 0x60))();
          }
          else {
            lVar20 = FUN_001cc040(pMVar19,0x98);
            FUN_0020913c(lVar20,lVar23 + 0x10,*(undefined8 *)(lVar23 + 0x28),
                         *(undefined8 *)(lVar23 + 0x30));
            uVar28 = *(undefined8 *)(lVar23 + 0x40);
            *(undefined8 *)(lVar20 + 0x38) = *(undefined8 *)(lVar23 + 0x38);
            *(undefined8 *)(lVar20 + 0x40) = uVar28;
            uVar28 = *(undefined8 *)(lVar23 + 0x50);
            *(undefined8 *)(lVar20 + 0x48) = *(undefined8 *)(lVar23 + 0x48);
            *(undefined8 *)(lVar20 + 0x50) = uVar28;
            uVar28 = *(undefined8 *)(lVar23 + 0x60);
            *(undefined8 *)(lVar20 + 0x58) = *(undefined8 *)(lVar23 + 0x58);
            *(undefined8 *)(lVar20 + 0x60) = uVar28;
            uVar28 = *(undefined8 *)(lVar23 + 0x70);
            *(undefined8 *)(lVar20 + 0x68) = *(undefined8 *)(lVar23 + 0x68);
            *(undefined8 *)(lVar20 + 0x70) = uVar28;
            uVar28 = *(undefined8 *)(lVar23 + 0x80);
            *(undefined8 *)(lVar20 + 0x78) = *(undefined8 *)(lVar23 + 0x78);
            *(undefined8 *)(lVar20 + 0x80) = uVar28;
            auVar32 = *(undefined1 (*) [16])(lVar23 + 0x88);
          }
          *(undefined1 (*) [16])(lVar20 + 0x88) = auVar32;
          lVar23 = *param_1;
          *(long *)(lVar30 + 8) = lVar20;
          uVar10 = FUN_00204d04(lVar23,(QString *)&local_70);
          *puVar27 = uVar10;
          FUN_001f6034(puVar27 + 1,1);
        }
      }
      FUN_001b9f7c(&local_60);
      FUN_001d62d8(aPStack_68);
    }
LAB_0020749c:
    FUN_001be5ec((QString *)&local_70);
    puVar27 = *(undefined4 **)(puVar27 + 8);
  } while( true );
}

