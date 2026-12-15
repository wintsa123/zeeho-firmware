// 功能：功能未能确认；可见对 QQmlPropertyCache::defaultProperty、QQmlPropertyCache::firstCppMetaObject 的调用。
// rea decompile_all
// name: FUN_002063b4
// address: 0x2063b4
// body: available
// range: 0x2063b4-0x2068fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002063b4(undefined8 *param_1,long param_2,QQmlPropertyCache *param_3)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  QQmlType *pQVar9;
  undefined **ppuVar10;
  QQmlPropertyCache *this;
  Object *this_00;
  long lVar11;
  uint uVar12;
  long lVar13;
  MemoryPool *pMVar14;
  int *piVar15;
  undefined8 uVar16;
  long *plVar17;
  PropertyResolver aPStack_40 [8];
  QQmlType aQStack_38 [8];
  undefined *local_30;
  long lStack_28;
  long local_20;
  undefined8 *local_18;
  QQmlPropertyCache *local_10;
  undefined8 uStack_8;
  
  FUN_002093d8((SourceLocation *)&local_10,param_3,0);
  FUN_002093f4(aPStack_40,(SourceLocation *)&local_10);
  FUN_001d62d8((SourceLocation *)&local_10);
  if (*(int *)(param_2 + 0xc) != -1) {
    param_3 = *(QQmlPropertyCache **)(param_3 + 0x10);
  }
  lVar7 = QQmlPropertyCache::defaultProperty(param_3);
  piVar15 = (int *)**(undefined8 **)(param_2 + 0x70);
  do {
    if (piVar15 == (int *)0x0) {
      FUN_001d62d8(aPStack_40);
      return;
    }
    if (((uint)piVar15[1] >> 0x10 == 7) && (((uint)piVar15[1] >> 1 & 1) == 0)) {
      puVar8 = (undefined8 *)FUN_0020941c(param_1[3],piVar15[2]);
      pQVar9 = (QQmlType *)FUN_002097c0(param_1,*(undefined4 *)*puVar8);
      if (*(long *)pQVar9 == 0) {
        if (*(long *)(pQVar9 + 0x10) != 0) {
          uVar16 = FUN_002091d0(*(long *)(pQVar9 + 0x10) + 0x98,0);
          FUN_002093d8((SourceLocation *)&local_10,uVar16,0);
          ppuVar10 = (undefined **)QQmlPropertyCache::firstCppMetaObject(local_10);
          FUN_001d62d8((SourceLocation *)&local_10);
          goto LAB_00206480;
        }
      }
      else {
        ppuVar10 = (undefined **)QQmlType::metaObject(pQVar9);
LAB_00206480:
        if (ppuVar10 != (undefined **)0x0) {
          if (ppuVar10 == &QQmlComponent::staticMetaObject) goto LAB_002068f4;
          do {
            if (ppuVar10 == &QQmlAbstractDelegateComponent::staticMetaObject) goto LAB_002068f4;
            ppuVar10 = (undefined **)*ppuVar10;
          } while (ppuVar10 != (undefined **)0x0);
        }
      }
      if (*piVar15 == 0) {
        lVar11 = lVar7;
      }
      else {
        local_18 = (undefined8 *)((ulong)local_18 & 0xffffffffffffff00);
        FUN_002092a8((SourceLocation *)&local_10,param_1);
        lVar11 = QmlIR::PropertyResolver::property
                           (aPStack_40,(SourceLocation *)&local_10,&local_18,0);
        FUN_001be5ec((SourceLocation *)&local_10);
      }
      if (((lVar11 != 0) && ((*(byte *)(lVar11 + 2) & 0x1e) == 4)) &&
         (this = (QQmlPropertyCache *)
                 QQmlEnginePrivate::rawPropertyCacheForType
                           ((QQmlEnginePrivate *)param_1[1],(uint)*(ushort *)(lVar11 + 6),
                            (uint)*(byte *)(lVar11 + 0xd)), this != (QQmlPropertyCache *)0x0)) {
        for (ppuVar10 = (undefined **)QQmlPropertyCache::firstCppMetaObject(this);
            ppuVar10 != (undefined **)0x0; ppuVar10 = (undefined **)*ppuVar10) {
          if (ppuVar10 == &QQmlComponent::staticMetaObject) {
            QQmlMetaType::qmlType
                      ((QQmlMetaType *)&QQmlComponent::staticMetaObject,
                       (QMetaObject *)&QQmlComponent::staticMetaObject);
            uVar16 = *param_1;
            local_30 = &DAT_00387848;
            QQmlType::module();
            uVar3 = QQmlType::majorVersion(aQStack_38);
            uVar4 = QQmlType::minorVersion(aQStack_38);
            FUN_00205c9c(uVar16,(SourceLocation *)&local_10,&local_30,uVar3,uVar4);
            FUN_001be5ec((SourceLocation *)&local_10);
            this_00 = (Object *)FUN_001cc040(param_1[2],0x80);
            if (this_00 != (Object *)0x0) {
              memset(this_00,0,0x80);
              *(undefined8 *)(this_00 + 0x18) = 0;
              *(undefined8 *)(this_00 + 0x30) = 0;
              *(undefined4 *)(this_00 + 0x38) = 0;
              *(undefined8 *)(this_00 + 0x40) = 0;
              *(undefined4 *)(this_00 + 0x48) = 0;
            }
            pMVar14 = (MemoryPool *)param_1[2];
            uVar16 = *param_1;
            QQmlType::elementName();
            QString::QString((QString *)&local_20,
                             *(int *)(local_30 + 4) + 1 + *(int *)(lStack_28 + 4),0);
            local_10 = (QQmlPropertyCache *)(local_20 + *(long *)(local_20 + 0x10));
            FUN_001d5f3c(&local_30,(SourceLocation *)&local_10);
            *(undefined2 *)local_10 = 0x2e;
            local_10 = (QQmlPropertyCache *)((long)local_10 + 2);
            FUN_001d5f3c(&lStack_28,(SourceLocation *)&local_10);
            iVar5 = FUN_00204d04(uVar16,(QString *)&local_20);
            local_18 = &QArrayData::shared_null;
            iVar6 = FUN_00204d04(*param_1,&local_18);
            local_10 = (QQmlPropertyCache *)0x0;
            uStack_8 = 0;
            QmlIR::Object::init(this_00,pMVar14,iVar5,iVar6,(SourceLocation *)&local_10);
            FUN_001be5ec(&local_18);
            FUN_001be5ec((QString *)&local_20);
            FUN_001be5ec(&lStack_28);
            *(int *)(this_00 + 0x18) = piVar15[5];
            *(uint *)(this_00 + 0x14) = *(uint *)(this_00 + 0x14) | 1;
            lVar11 = FUN_001d6628(**(undefined8 **)*param_1);
            if (lVar11 == 0) {
              pQVar9 = operator_new(0x28);
              QQmlType::QQmlType(pQVar9);
              *(undefined8 *)(pQVar9 + 8) = 0;
              *(undefined8 *)(pQVar9 + 0x10) = 0;
              *(undefined8 *)(pQVar9 + 0x18) = 0;
              pQVar9[0x20] = (QQmlType)0x0;
              QQmlType::operator=(pQVar9,aQStack_38);
              uVar3 = QQmlType::majorVersion(aQStack_38);
              *(undefined4 *)(pQVar9 + 0x18) = uVar3;
              uVar4 = QQmlType::minorVersion(aQStack_38);
              uVar3 = *(undefined4 *)this_00;
              *(undefined4 *)(pQVar9 + 0x1c) = uVar4;
              FUN_0020a4b8(param_1,uVar3,pQVar9);
            }
            plVar17 = (long *)param_1[3];
            uVar12 = *(int *)(*plVar17 + 4) + 1;
            uVar1 = *(uint *)(*plVar17 + 8) & 0x7fffffff;
            cVar2 = FUN_001bd1f8();
            lVar11 = *plVar17;
            if (cVar2 == '\0') {
              if (uVar1 < uVar12) {
                lVar13 = 8;
                goto LAB_00206580;
              }
              lVar13 = *(long *)(lVar11 + 0x10) + (long)*(int *)(lVar11 + 4) * 8;
            }
            else {
              lVar13 = (ulong)(uVar1 < uVar12) << 3;
LAB_00206580:
              if (uVar1 < uVar12) {
                uVar12 = *(int *)(lVar11 + 4) + 1;
              }
              else {
                uVar12 = *(uint *)(lVar11 + 8) & 0x7fffffff;
              }
              FUN_001f676c(plVar17,*(int *)(lVar11 + 4),uVar12,lVar13);
              lVar13 = *plVar17;
              lVar11 = *(long *)(lVar13 + 0x10) + (long)*(int *)(lVar13 + 4) * 8;
            }
            *(Object **)(lVar13 + lVar11) = this_00;
            *(int *)(*plVar17 + 4) = *(int *)(*plVar17 + 4) + 1;
            iVar5 = *(int *)(*(long *)param_1[3] + 4) + -1;
            uVar16 = FUN_002091e8(param_1[1],&QQmlComponent::staticMetaObject,0xffffffff);
            FUN_00209708(param_1 + 7,uVar16);
            puVar8 = (undefined8 *)FUN_001cc040(param_1[2],0x28);
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0;
              puVar8[1] = 0;
              puVar8[2] = 0;
              puVar8[3] = 0;
              puVar8[4] = 0;
            }
            uVar16 = *(undefined8 *)(piVar15 + 2);
            *puVar8 = *(undefined8 *)piVar15;
            puVar8[1] = uVar16;
            uVar16 = *(undefined8 *)(piVar15 + 6);
            puVar8[2] = *(undefined8 *)(piVar15 + 4);
            puVar8[3] = uVar16;
            puVar8[4] = *(undefined8 *)(piVar15 + 8);
            *(uint *)((long)puVar8 + 4) = *(ushort *)((long)puVar8 + 4) | 0x70000;
            QmlIR::Object::appendBinding((Binding *)this_00,SUB81(puVar8,0));
            piVar15[2] = iVar5;
            local_18 = (undefined8 *)CONCAT44(local_18._4_4_,iVar5);
            FUN_001ed9b8(param_1 + 4,&local_18);
            FUN_001be5ec((SourceLocation *)&local_10);
            FUN_001be5ec(&local_30);
            QQmlType::~QQmlType(aQStack_38);
            break;
          }
        }
      }
    }
LAB_002068f4:
    piVar15 = *(int **)(piVar15 + 8);
  } while( true );
}

