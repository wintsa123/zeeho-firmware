// 功能：QQmlContextWrapper：读取 PropertyAndBase。
// rea decompile_all
// name: QV4::QQmlContextWrapper::getPropertyAndBase
// address: 0x24156c
// body: available
// range: 0x24156c-0x241d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlContextWrapper::getPropertyAndBase(QV4::QQmlContextWrapper const*, QV4::PropertyKey,
   QV4::Value const*, bool*, QV4::Value*, QV4::Lookup*) */

ulong QV4::QQmlContextWrapper::getPropertyAndBase
                (long *param_1,ulong param_2,long *param_3,undefined1 *param_4,Value *param_5,
                Lookup *param_6)

{
  code *pcVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  QObject *pQVar6;
  String *pSVar7;
  undefined8 uVar8;
  QMetaObject *pQVar9;
  undefined8 *puVar10;
  SingletonInstanceInfo *this;
  ulong *puVar11;
  undefined1 *puVar12;
  ExecutionEngine *this_00;
  QQmlEngine *pQVar13;
  long lVar14;
  Lookup *pLVar15;
  undefined8 *puVar16;
  ulong *puVar17;
  long *plVar18;
  code *local_80;
  char local_69;
  ulong *local_68;
  undefined8 *local_60;
  long local_58;
  ulong *local_50;
  ExecutionEngine *local_48;
  undefined8 uStack_40;
  ulong *local_38;
  long local_30;
  int local_28;
  ulong **local_20;
  ExecutionEngine *pEStack_18;
  undefined8 **local_10;
  undefined1 *puStack_8;
  
  cVar2 = FUN_0023d848();
  if (cVar2 == '\0') {
    uVar3 = Object::virtualGet(param_1,param_2,param_3,param_4);
    return uVar3;
  }
  this_00 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  uStack_40 = *(undefined8 *)(this_00 + 8);
  local_48 = this_00;
  lVar4 = ExecutionEngine::callingQmlContext(this_00);
  if (**(long **)(*param_1 + 0x20) == lVar4) {
    local_20 = (ulong **)Object::virtualGet(param_1,param_2,param_3);
    FUN_00214bc4(&local_68,&local_48,(Value *)&local_20);
    plVar18 = (long *)**(undefined8 **)(*param_1 + 0x20);
    if (plVar18 != (long *)0x0) {
      pQVar6 = (QObject *)FUN_002427c4(*param_1 + 0x28);
      if (param_2 >> 0x31 != 0) {
        param_2 = 0;
      }
      puVar16 = *(undefined8 **)(local_48 + 8);
      *(undefined8 **)(local_48 + 8) = puVar16 + 1;
      local_60 = puVar16;
      local_20 = (ulong **)param_2;
      pSVar7 = Value::as<QV4::String>((Value *)&local_20);
      if (pSVar7 == (String *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined8 *)pSVar7;
      }
      *puVar16 = uVar8;
      local_20 = &local_68;
      pEStack_18 = this_00;
      local_10 = &local_60;
      puStack_8 = param_4;
      if (pQVar6 != (QObject *)0x0) {
        pQVar9 = (QMetaObject *)(*(code *)**(undefined8 **)pQVar6)(pQVar6);
        cVar2 = QQmlPropertyCache::isDynamicMetaObject(pQVar9);
        if (cVar2 != '\0') {
          cVar2 = FUN_00240ca4((Value *)&local_20);
          if (cVar2 != '\0') goto LAB_00241704;
          param_6 = (Lookup *)0x0;
        }
      }
      if ((plVar18[0xc] != 0) &&
         (cVar2 = Heap::String::startsWithUpper((String *)*local_60), cVar2 != '\0')) {
        uVar8 = FUN_001d62f8(&local_60);
        QQmlTypeNameCache::query((QQmlType *)&local_38,plVar18[0xc],uVar8,1);
        if ((local_38 != (ulong *)0x0) || (local_30 != 0)) {
          if (param_4 != (undefined1 *)0x0) {
LAB_0024198c:
            *param_4 = 1;
          }
          if (local_28 == -1) {
            if (local_38 == (ulong *)0x0) {
              if (local_30 == 0) goto LAB_002417f8;
              uVar3 = QQmlTypeWrapper::create(this_00,pQVar6,plVar18 + 0xc,local_30,0);
            }
            else if ((param_6 == (Lookup *)0x0) ||
                    (cVar2 = QQmlType::isSingleton((QQmlType *)&local_38), cVar2 == '\0')) {
              uVar3 = QQmlTypeWrapper::create(this_00,pQVar6,(QQmlType *)&local_38,0);
            }
            else {
              if (*(long *)(this_00 + 0x3f8) == 0) {
                pQVar13 = (QQmlEngine *)0x0;
              }
              else {
                pQVar13 = *(QQmlEngine **)(*(long *)(this_00 + 0x3f8) + 8);
              }
              this = (SingletonInstanceInfo *)QQmlType::singletonInstanceInfo((QQmlType *)&local_38)
              ;
              QQmlType::SingletonInstanceInfo::init(this,pQVar13);
              lVar4 = QQmlType::SingletonInstanceInfo::qobjectApi(this,pQVar13);
              if (lVar4 == 0) {
                QQmlType::SingletonInstanceInfo::scriptApi((QQmlEngine *)this);
                puVar11 = (ulong *)FUN_00214c4c(this_00,(QJSValue *)&local_58);
                puVar17 = *(ulong **)(local_48 + 8);
                *(ulong **)(local_48 + 8) = puVar17 + 1;
                local_50 = puVar11;
                cVar2 = FUN_001c05cc(&local_50);
                if (cVar2 == '\0') {
                  puVar11 = (ulong *)0x0;
                }
                else {
                  cVar2 = FUN_00212538(&local_50);
                  if (cVar2 == '\0') {
                    puVar11 = (ulong *)0x0;
                  }
                }
                *puVar17 = (ulong)puVar11;
                QJSValue::~QJSValue((QJSValue *)&local_58);
                uVar3 = *puVar17;
              }
              else {
                uVar3 = QQmlTypeWrapper::create(this_00,0,(QQmlType *)&local_38,0);
                if (uVar3 >> 0x31 != 0) {
                  uVar3 = 0;
                }
              }
              *(ulong *)(param_6 + 8) = uVar3;
              *(code **)param_6 = lookupSingleton;
              uVar3 = lookupSingleton(param_6,this_00,param_5);
            }
          }
          else {
LAB_0024199c:
            if (param_6 == (Lookup *)0x0) {
              puVar10 = (undefined8 *)plVar18[9];
              puVar16 = *(undefined8 **)(local_48 + 8);
              *(undefined8 **)(local_48 + 8) = puVar16 + 1;
              if ((puVar10 == (undefined8 *)0x0) || (cVar2 = FUN_00212538(puVar10), cVar2 == '\0'))
              {
                uVar8 = 0;
              }
              else {
                uVar8 = *puVar10;
              }
              *puVar16 = uVar8;
              cVar2 = FUN_001c05cc(puVar16);
              if (cVar2 == '\0') {
                uVar3 = 0x2800000000000;
              }
              else {
                uVar3 = FUN_0022361c(puVar16,local_28,0,0);
              }
            }
            else {
              *(int *)(param_6 + 0x18) = local_28;
              *(code **)param_6 = lookupScript;
              uVar3 = lookupScript(param_6,this_00,param_5);
            }
          }
          QQmlType::~QQmlType((QQmlType *)&local_38);
          goto LAB_002416a8;
        }
        if (local_28 != -1) {
          if (param_4 != (undefined1 *)0x0) goto LAB_0024198c;
          goto LAB_0024199c;
        }
LAB_002417f8:
        QQmlType::~QQmlType((QQmlType *)&local_38);
      }
      if (*(long *)(this_00 + 0x3f8) == 0) {
LAB_00241d54:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x241d5c);
        (*pcVar1)();
      }
      lVar4 = *(long *)(*(long *)(*(long *)(this_00 + 0x3f8) + 8) + 8);
      if ((QObject *)plVar18[8] == pQVar6) {
        pQVar6 = (QObject *)0x0;
        local_80 = lookupScopeObjectProperty;
      }
      else {
        local_80 = lookupContextObjectProperty;
      }
      pLVar15 = param_6;
      plVar5 = plVar18;
      do {
        uVar8 = FUN_001d62f8(&local_60);
        uVar3 = FUN_00241334(this_00,plVar5,uVar8,param_4,param_5,pLVar15,param_6,lVar4 + 0x78);
        if (uVar3 >> 0x20 != 0x20000) goto LAB_002416a8;
        if (pQVar6 != (QObject *)0x0) {
          local_69 = '\0';
          local_58 = 0;
          uVar8 = FUN_001d62f8(&local_60);
          local_38 = (ulong *)QObjectWrapper::getQmlProperty
                                        (this_00,plVar5,pQVar6,uVar8,1,&local_69,&local_58);
          FUN_00214bc4(&local_50,&local_48,&local_38);
          if (local_69 != '\0') {
            if (param_4 != (undefined1 *)0x0) {
              *param_4 = 1;
            }
            if (param_5 != (Value *)0x0) {
              uVar8 = QObjectWrapper::wrap(this_00,pQVar6);
              *(undefined8 *)param_5 = uVar8;
            }
            if ((((pLVar15 != (Lookup *)0x0) && (local_58 != 0)) &&
                (lVar4 = FUN_001c05e8(pQVar6,0), lVar4 != 0)) && (*(long *)(lVar4 + 0x78) != 0)) {
              if (param_5 == (Value *)0x0) {
                puVar16 = (undefined8 *)QObjectWrapper::wrap(this_00,pQVar6);
              }
              else {
                puVar16 = *(undefined8 **)param_5;
              }
              puVar10 = *(undefined8 **)(local_48 + 8);
              *(undefined8 **)(local_48 + 8) = puVar10 + 1;
              *puVar10 = puVar16;
              cVar2 = FUN_00212538();
              if (cVar2 == '\0') goto LAB_00241d54;
              *(undefined8 *)(pLVar15 + 8) = *puVar16;
              lVar4 = *(long *)(lVar4 + 0x78);
              *(long *)(pLVar15 + 0x18) = lVar4;
              FUN_001c0a20(lVar4 + 8);
              *(long *)(pLVar15 + 0x20) = local_58;
              *(code **)pLVar15 = lookupScopeObjectProperty;
            }
            local_38 = local_50;
            goto LAB_00241688;
          }
        }
        lVar14 = plVar5[8];
        if (lVar14 != 0) {
          local_50 = (ulong *)((ulong)local_50 & 0xffffffffffffff00);
          local_38 = (ulong *)0x0;
          uVar8 = FUN_001d62f8(&local_60);
          uVar3 = QObjectWrapper::getQmlProperty(this_00,plVar5,lVar14,uVar8,1,&local_50,&local_38);
          *local_68 = uVar3;
          if ((char)local_50 != '\0') {
            if (param_4 != (undefined1 *)0x0) {
              *param_4 = 1;
            }
            if (param_5 != (Value *)0x0) {
              uVar8 = QObjectWrapper::wrap(this_00,(QObject *)plVar5[8]);
              *(undefined8 *)param_5 = uVar8;
            }
            if (local_38 == (ulong *)0x0) goto LAB_00241704;
            if (pLVar15 == (Lookup *)0x0) {
              if (param_6 != (Lookup *)0x0) {
                *(code **)param_6 = lookupInParentContextHierarchy;
              }
              goto LAB_00241704;
            }
            lVar4 = FUN_001c05e8(plVar5[8],0);
            if ((lVar4 == 0) || (*(long *)(lVar4 + 0x78) == 0)) goto LAB_00241704;
            if (param_5 == (Value *)0x0) {
              puVar16 = (undefined8 *)QObjectWrapper::wrap(this_00,(QObject *)plVar5[8]);
            }
            else {
              puVar16 = *(undefined8 **)param_5;
            }
            puVar10 = *(undefined8 **)(local_48 + 8);
            *(undefined8 **)(local_48 + 8) = puVar10 + 1;
            *puVar10 = puVar16;
            cVar2 = FUN_00212538();
            if (cVar2 == '\0') goto LAB_00241d54;
            *(undefined8 *)(pLVar15 + 8) = *puVar16;
            lVar4 = *(long *)(lVar4 + 0x78);
            *(long *)(pLVar15 + 0x18) = lVar4;
            FUN_001c0a20(lVar4 + 8);
            *(ulong **)(pLVar15 + 0x20) = local_38;
            *(code **)pLVar15 = local_80;
            goto LAB_00241704;
          }
        }
        plVar5 = (long *)*plVar5;
        pLVar15 = (Lookup *)0x0;
        pQVar6 = (QObject *)0x0;
      } while (plVar5 != (long *)0x0);
      if (param_6 == (Lookup *)0x0) {
        cVar2 = FUN_00240ca4((Value *)&local_20);
        if (cVar2 != '\0') goto LAB_00241704;
      }
      else {
        uVar3 = FUN_00217580(param_6,this_00);
        puVar12 = *(undefined1 **)param_6;
        *local_68 = uVar3;
        if (puVar12 != &LAB_00217690) {
          if (param_4 != (undefined1 *)0x0) {
            *param_4 = 1;
          }
          *(undefined1 **)(param_6 + 0x20) = puVar12;
          *(code **)param_6 = lookupInGlobalObject;
          goto LAB_002416a8;
        }
        *(code **)param_6 = resolveQmlContextPropertyLookupGetter;
      }
      uVar3 = 0;
      *(byte *)((long)plVar18 + 0x14) = *(byte *)((long)plVar18 + 0x14) | 8;
      goto LAB_002416a8;
    }
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 1;
    }
LAB_00241704:
    local_38 = local_68;
LAB_00241688:
    uVar3 = *local_38;
  }
  else {
    lVar4 = *(long *)(*param_1 + 0x18);
    if (lVar4 != 0) {
      plVar5 = *(long **)(local_48 + 8);
      *(long **)(local_48 + 8) = plVar5 + 1;
      *plVar5 = lVar4;
      plVar18 = param_3;
      if (param_3 == (long *)0x0) {
        plVar18 = plVar5;
      }
      local_50 = (ulong *)((ulong)local_50 & 0xffffffffffffff00);
      local_20 = (ulong **)
                 (**(code **)(*(long *)(*(long *)*plVar5 + 0x10) + 0x38))
                           (plVar5,param_2,plVar18,&local_50);
      FUN_00214bc4(&local_38,&local_48);
      if ((char)local_50 != '\0') {
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        goto LAB_00241688;
      }
    }
    uVar3 = Object::virtualGet(param_1,param_2,param_3,param_4);
  }
LAB_002416a8:
  *(undefined8 *)(local_48 + 8) = uStack_40;
  return uVar3;
}

