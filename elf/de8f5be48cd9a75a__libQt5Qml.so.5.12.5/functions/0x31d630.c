// 功能：QQmlObjectCreator：创建 Instance。
// rea decompile_all
// name: QQmlObjectCreator::createInstance
// address: 0x31d630
// body: available
// range: 0x31d630-0x31de7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlObjectCreator::createInstance(int, QObject*, bool) */

QObject * __thiscall
QQmlObjectCreator::createInstance(QQmlObjectCreator *this,int param_1,QObject *param_2,bool param_3)

{
  undefined4 uVar1;
  QQmlType QVar2;
  byte bVar3;
  bool bVar4;
  QObject *pQVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  Object *pOVar9;
  undefined8 uVar10;
  QQmlComponent *this_00;
  QQmlData *pQVar11;
  ulong uVar12;
  long *plVar13;
  QQmlType *pQVar14;
  char *pcVar15;
  byte *pbVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  long lVar23;
  undefined8 *puVar24;
  long *plVar25;
  CompilationUnit *pCVar26;
  QObject *pQVar27;
  code *pcVar28;
  long lVar29;
  undefined8 *local_148;
  QObject *local_140;
  long local_138;
  QQmlData *local_130;
  long local_128;
  Data *local_120;
  undefined8 *local_118;
  QObject *local_110;
  undefined8 local_108;
  
  pCVar26 = *(CompilationUnit **)(this + 0x20);
  pOVar9 = (Object *)FUN_0020f8d8(*(undefined8 *)(pCVar26 + 0x30));
  local_148 = &QArrayData::shared_null;
  local_140 = (QObject *)0x0;
  lVar29 = *(long *)(*(long *)(this + 0x10) + 8);
  uVar10 = *(undefined8 *)(lVar29 + 0xc0);
  uVar22 = *(uint *)(pOVar9 + 8);
  *(QQmlObjectCreator **)(lVar29 + 0xc0) = this;
  if ((uVar22 & 1) == 0) {
    pQVar14 = (QQmlType *)FUN_0031e254(this,*(undefined4 *)pOVar9);
    QVar2 = pQVar14[0x20];
    QQmlType::QQmlType((QQmlType *)&local_138,pQVar14);
    bVar7 = (byte)QVar2 ^ 1;
    if (local_138 == 0) {
      local_118 = *(undefined8 **)(*(long *)(pQVar14 + 0x10) + 0xf8);
      FUN_001b9930();
      puVar24 = local_148;
      local_148 = local_118;
      local_118 = puVar24;
      FUN_001be5ec((QString *)&local_118);
      if ((*(uint *)(*(long *)(*(long *)(pQVar14 + 0x10) + 0x28) + 0x6c) >> 2 & 1) != 0) {
        pcVar15 = "Composite Singleton Type %1 is not creatable";
        goto LAB_0031d8fc;
      }
      QQmlObjectCreator((QQmlObjectCreator *)&local_118,*(QQmlContextData **)(this + 0x48),
                        (QQmlRefPointer *)(pQVar14 + 0x10),
                        *(QQmlObjectCreatorSharedState **)(this + 0x58));
      local_140 = (QObject *)
                  create((QQmlObjectCreator *)&local_118,-1,(QObject *)0x0,
                         (QQmlInstantiationInterrupt *)0x0);
      if (local_140 != (QObject *)0x0) {
        pQVar27 = (QObject *)0x0;
        ~QQmlObjectCreator((QQmlObjectCreator *)&local_118);
        plVar25 = (long *)0x0;
        goto LAB_0031da7c;
      }
      FUN_0024ff64(this,(QString *)&local_118);
      ~QQmlObjectCreator((QQmlObjectCreator *)&local_118);
    }
    else {
      QQmlType::qmlTypeName();
      puVar24 = local_148;
      local_148 = local_118;
      local_118 = puVar24;
      FUN_001be5ec((QString *)&local_118);
      local_130 = (QQmlData *)0x0;
      QQmlType::create((QQmlType *)&local_138,&local_140,&local_130,0x90);
      pQVar11 = local_130;
      if (local_140 != (QObject *)0x0) {
        if (local_130 != (QQmlData *)0x0) {
          QQmlData::QQmlData(local_130);
        }
        *pQVar11 = (QQmlData)((byte)*pQVar11 & 0xfd);
        *(QQmlData **)(*(long *)(local_140 + 8) + 0x60) = pQVar11;
        iVar8 = QQmlType::parserStatusCast((QQmlType *)&local_138);
        if (iVar8 == -1) {
          pQVar27 = (QObject *)0x0;
        }
        else {
          pQVar27 = local_140 + iVar8;
        }
        plVar25 = (long *)QQmlType::customParser((QQmlType *)&local_138);
        if ((*(long *)(*(long *)(this + 0x58) + 8) != 0) &&
           ((*(byte *)(*(long *)(*(long *)(this + 0x58) + 8) + 0x14) >> 5 & 1) != 0)) {
          pbVar16 = (byte *)FUN_001c05e8(local_140,1);
          *pbVar16 = *pbVar16 | 0x40;
          *(byte *)(*(long *)(*(long *)(this + 0x58) + 8) + 0x14) =
               *(byte *)(*(long *)(*(long *)(this + 0x58) + 8) + 0x14) & 0xdf;
        }
        pQVar5 = local_140;
        lVar20 = *(long *)(this + 0x58);
        if (local_140 == (QObject *)0x0) {
          local_118 = (undefined8 *)0x0;
        }
        else {
          local_118 = (undefined8 *)QtSharedPointer::ExternalRefCountData::getAndRef(local_140);
        }
        uVar22 = *(uint *)(lVar20 + 0x44);
        *(uint *)(lVar20 + 0x44) = uVar22 + 1;
        uVar12 = -(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar22 << 4;
        lVar19 = *(long *)(lVar20 + 0x38) + uVar12;
        local_110 = pQVar5;
        if (lVar19 != 0) {
          *(undefined8 **)(*(long *)(lVar20 + 0x38) + uVar12) = local_118;
          *(QObject **)(lVar19 + 8) = pQVar5;
          if (local_118 != (undefined8 *)0x0) {
            FUN_001c0a20();
          }
        }
        FUN_001c0c3c((QString *)&local_118);
LAB_0031da7c:
        lVar20 = *(long *)(local_140 + 8);
        bVar3 = *(byte *)(lVar20 + 0x20);
        if ((bVar3 & 1) == 0) {
          if (param_2 != (QObject *)0x0) {
            *(byte *)(lVar20 + 0x20) = bVar3 & 0xef;
            QObject::setParent(local_140);
            *(byte *)(lVar20 + 0x20) =
                 *(byte *)(lVar20 + 0x20) & 0xe0 |
                 *(byte *)(lVar20 + 0x20) & 0xf | (bVar3 >> 4 & 1) << 4;
          }
        }
        else if ((param_2 != (QObject *)0x0) &&
                ((*(byte *)(*(long *)(param_2 + 8) + 0x20) & 1) != 0)) {
          (*QAbstractDeclarativeData::setWidgetParent)(local_140,param_2);
        }
        pQVar11 = (QQmlData *)FUN_001c05e8(local_140,1);
        QQmlType::~QQmlType((QQmlType *)&local_138);
        bVar4 = false;
        goto LAB_0031d70c;
      }
      pcVar15 = "Unable to create object of type %1";
LAB_0031d8fc:
      FUN_0031e21c(&local_128,pcVar15,0,0xffffffff);
      FUN_0031e540(&local_120,this,*(undefined4 *)pOVar9);
      QString::arg((QString *)&local_118,&local_128,&local_120,0,0x20);
      recordError(this,(Location *)(pOVar9 + 0x3c),(QString *)&local_118);
      FUN_001be5ec((QString *)&local_118);
      FUN_001be5ec(&local_120);
      FUN_001be5ec(&local_128);
    }
    pQVar27 = (QObject *)0x0;
    QQmlType::~QQmlType((QQmlType *)&local_138);
  }
  else {
    this_00 = operator_new(0x10);
    bVar7 = 1;
    pQVar27 = (QObject *)0x0;
    QQmlComponent::QQmlComponent(this_00,*(QQmlEngine **)(this + 0x10),pCVar26,param_1,param_2);
    local_118 = local_148;
    local_148 = (undefined8 *)&DAT_0039a578;
    FUN_001be5ec((QString *)&local_118);
    FUN_0031e164(*(long *)(this_00 + 8) + 0xc0,*(undefined8 *)(this + 0x48));
    local_140 = (QObject *)this_00;
    pQVar11 = (QQmlData *)FUN_001c05e8(this_00,1);
    plVar25 = (long *)0x0;
    bVar4 = true;
LAB_0031d70c:
    uVar1 = *(undefined4 *)(pOVar9 + 0x3c);
    *(short *)(pQVar11 + 0x58) = (short)uVar1;
    *(ushort *)(pQVar11 + 0x5a) = (ushort)((uint)uVar1 >> 0x14);
    if (((byte)*pQVar11 >> 3 & 1) == 0) {
      *pQVar11 = (QQmlData)((byte)*pQVar11 & 0xfb);
    }
    lVar20 = *(long *)(pQVar11 + 0x20);
    if ((param_1 == 0) || (((byte)*pQVar11 >> 6 & 1) != 0)) {
      if (lVar20 == 0) {
        *(undefined8 *)(pQVar11 + 0x20) = *(undefined8 *)(this + 0x48);
      }
      else {
        do {
          lVar19 = lVar20 + 0xa8;
          lVar20 = *(long *)(lVar20 + 0xa8);
        } while (lVar20 != 0);
        FUN_0031e1bc(lVar19);
      }
      FUN_0031e1bc(pQVar11 + 0x30,*(undefined8 *)(pQVar11 + 0x20));
    }
    else if (lVar20 == 0) {
      *(undefined8 *)(pQVar11 + 0x20) = *(undefined8 *)(this + 0x48);
    }
    QQmlContextData::addObject(*(QQmlContextData **)(this + 0x48),pQVar11);
    if (pQVar27 != (QObject *)0x0) {
      (**(code **)(*(long *)pQVar27 + 0x10))(pQVar27);
      lVar20 = *(long *)(this + 0x58);
      lVar19 = *(long *)(lVar20 + 0x28);
      uVar22 = *(uint *)(lVar20 + 0x34);
      *(uint *)(lVar20 + 0x34) = uVar22 + 1;
      uVar12 = -(ulong)(uVar22 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar22 << 3;
      *(QObject **)(lVar19 + uVar12) = pQVar27;
      *(ulong *)(pQVar27 + 8) = lVar19 + uVar12;
    }
    if (param_3) {
      *(QObject **)(*(long *)(this + 0x48) + 0x40) = local_140;
    }
    if ((plVar25 != (long *)0x0) && ((*(uint *)(pOVar9 + 8) >> 2 & 1) != 0)) {
      lVar20 = *(long *)(this + 0x20);
      uVar12 = *(ulong *)(lVar20 + 0xa0);
      plVar25[2] = *(long *)(*(long *)(this + 0x10) + 8);
      plVar25[5] = plVar25[5] & 1U | uVar12 | 2;
      local_120 = (Data *)&QListData::shared_null;
      lVar19 = FUN_0020f8d8(*(undefined8 *)(lVar20 + 0x30),param_1);
      lVar20 = lVar19 + (ulong)*(uint *)(lVar19 + 0x30);
      for (uVar22 = 0; pQVar27 = local_140, uVar22 < *(ushort *)(lVar19 + 0x2e); uVar22 = uVar22 + 1
          ) {
        if ((*(uint *)(lVar20 + 4) >> 8 & 1) != 0) {
          cVar6 = FUN_001bd1f8(local_120);
          if (cVar6 == '\0') {
            plVar13 = (long *)QListData::append();
          }
          else {
            plVar13 = (long *)FUN_002104f8(&local_120,0x7fffffff,1);
          }
          *plVar13 = lVar20;
        }
        lVar20 = lVar20 + 0x18;
      }
      pcVar28 = *(code **)(*plVar25 + 0x18);
      local_118 = *(undefined8 **)(this + 0x20);
      if (local_118 != (undefined8 *)0x0) {
        FUN_001c0a20(local_118 + 0x21);
      }
      (*pcVar28)(plVar25,pQVar27,(QString *)&local_118,&local_120);
      if (local_118 != (undefined8 *)0x0) {
        FUN_0022dce4();
      }
      plVar25[2] = 0;
      plVar25[5] = plVar25[5] & 1U | 2;
      cVar6 = FUN_001b88e8(local_120);
      if (cVar6 == '\0') {
        QListData::dispose(local_120);
      }
    }
    if (bVar4) {
      registerObjectWithContextById(this,pOVar9,local_140);
      pQVar27 = local_140;
    }
    else {
      FUN_002093d8(&local_128,
                   *(ulong *)(**(long **)(this + 0x50) +
                             *(long *)(**(long **)(this + 0x50) + 0x10) + (long)param_1 * 8) &
                   0xfffffffffffffffc,0);
      if (bVar7 != 0) {
        if (*(long *)(pQVar11 + 0x78) != 0) {
          FUN_001c03c0();
        }
        *(long *)(pQVar11 + 0x78) = local_128;
        FUN_001c0a20(local_128 + 8);
      }
      uVar17 = *(undefined8 *)(this + 0x78);
      *(QObject **)(this + 0x78) = local_140;
      puVar24 = *(undefined8 **)(*(long *)(this + 0x58) + 0x48);
      uVar18 = QV4::QObjectWrapper::wrap(*(ExecutionEngine **)(this + 0x18),local_140);
      lVar19 = *(long *)(this + 0x18);
      lVar20 = *(long *)(this + 0x58);
      *puVar24 = uVar18;
      *(long *)(lVar20 + 0x48) = *(long *)(lVar20 + 0x48) + 8;
      puVar24 = *(undefined8 **)(lVar19 + 8);
      *(undefined8 **)(lVar19 + 8) = puVar24 + 1;
      uVar18 = *(undefined8 *)(this + 0xf8);
      *puVar24 = 0;
      *(undefined8 **)(this + 0xf8) = puVar24;
      cVar6 = populateInstance(this,param_1,local_140,local_140,(QQmlPropertyData *)0x0);
      if (cVar6 == '\0') {
        lVar23 = *(long *)(this + 0x108);
        lVar21 = *(long *)(this + 0x100);
        for (lVar20 = lVar21; lVar23 != lVar20; lVar20 = lVar20 + 0x20) {
          FUN_001ebc74(lVar20);
        }
        *(long *)(this + 0x108) = lVar21;
      }
      else if ((param_3) && (*(long *)(this + 0x100) != *(long *)(this + 0x108))) {
        do {
          uVar22 = 0;
          lVar20 = *(long *)(this + 0x100);
          while (lVar20 != *(long *)(this + 0x108)) {
            local_120 = *(Data **)(this + 0x58);
            if (*(long *)(lVar20 + 0x10) == 0) {
              std::__throw_bad_function_call();
            }
            bVar7 = (**(code **)(lVar20 + 0x18))(lVar20,&local_120);
            lVar21 = lVar20 + 0x20;
            if (bVar7 != 0) {
              if (lVar21 != *(long *)(this + 0x108)) {
                lVar23 = *(long *)(this + 0x108) - lVar21 >> 5;
                while( true ) {
                  if (lVar23 < 1) break;
                  local_108 = 0;
                  FUN_0031e6d8(lVar21,(QString *)&local_118);
                  FUN_0031e6d8((QString *)&local_118,lVar21 + -0x20);
                  FUN_001ebc74((QString *)&local_118);
                  lVar21 = lVar21 + 0x20;
                  lVar23 = lVar23 + -1;
                }
              }
              *(long *)(this + 0x108) = *(long *)(this + 0x108) + -0x20;
              FUN_001ebc74();
              lVar21 = lVar20;
              uVar22 = (uint)bVar7;
            }
            lVar20 = lVar21;
          }
        } while ((uVar22 != 0) && (lVar20 == *(long *)(this + 0x100)));
      }
      *(undefined8 *)(this + 0x78) = uVar17;
      *(undefined8 *)(this + 0xf8) = uVar18;
      *(undefined8 **)(lVar19 + 8) = puVar24;
      pQVar27 = local_140;
      if (cVar6 == '\0') {
        pQVar27 = (QObject *)0x0;
      }
      FUN_001d62d8(&local_128);
    }
  }
  *(undefined8 *)(lVar29 + 0xc0) = uVar10;
  FUN_001be5ec(&local_148);
  return pQVar27;
}

