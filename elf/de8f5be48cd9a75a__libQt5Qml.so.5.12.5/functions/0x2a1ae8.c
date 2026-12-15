// 功能：功能未能确认；可见对 newObject、newIdentifier 的调用。
// rea decompile_all
// name: QV4::ExecutionEngine::metaTypeToJS
// address: 0x2a1ae8
// body: available
// range: 0x2a1ae8-0x2a1f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionEngine::metaTypeToJS(int, void const*) */

ulong __thiscall QV4::ExecutionEngine::metaTypeToJS(ExecutionEngine *this,int param_1,void *param_2)

{
  Value *pVVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  Object *this_00;
  ulong *puVar12;
  double dVar13;
  undefined1 local_70 [8];
  long *local_68;
  Value *local_60 [2];
  ExecutionEngine *local_50;
  undefined8 uStack_48;
  uint local_14;
  uint local_10;
  QMetaObject *local_8;
  
  switch(param_1) {
  case 0:
  case 0x2b:
    return 0;
  case 1:
    return (ulong)*(byte *)param_2 | 0x3000000000000;
  case 2:
    uVar10 = (ulong)*(uint *)param_2;
    goto LAB_002a1b68;
  case 3:
    uVar10 = FUN_00212598(*(undefined4 *)param_2);
    break;
  case 4:
    dVar13 = (double)*(long *)param_2;
    goto LAB_002a1b88;
  case 5:
    dVar13 = (double)*(ulong *)param_2;
    goto LAB_002a1b88;
  case 6:
    dVar13 = *(double *)param_2;
    goto LAB_002a1b88;
  case 7:
  case 0x24:
    uVar10 = (ulong)*(ushort *)param_2;
    goto LAB_002a1b68;
  case 8:
    uStack_48 = *(undefined8 *)(this + 8);
    local_50 = this;
    uVar6 = newObject(this);
    this_00 = *(Object **)(local_50 + 8);
    *(Object **)(local_50 + 8) = this_00 + 8;
    *(undefined8 *)this_00 = uVar6;
    local_68 = *(long **)(local_50 + 8);
    *(long **)(local_50 + 8) = local_68 + 1;
    *local_68 = 0;
    puVar12 = *(ulong **)(local_50 + 8);
    *(ulong **)(local_50 + 8) = puVar12 + 1;
    *puVar12 = 0;
    FUN_00223574(local_60,&local_50);
    lVar7 = *(long *)param_2;
    if (*(long *)(lVar7 + 0x10) == 0) {
      lVar9 = lVar7 + 8;
    }
    else {
      lVar9 = *(long *)(lVar7 + 0x20);
    }
    while (lVar9 != lVar7 + 8) {
      lVar8 = newIdentifier(this,(QString *)(lVar9 + 0x18));
      *local_68 = lVar8;
      *puVar12 = *(ulong *)(*local_68 + 0x10);
      uVar6 = FUN_002a1f78(this,lVar9 + 0x20);
      pVVar1 = local_60[0];
      uVar10 = *puVar12;
      *(undefined8 *)local_60[0] = uVar6;
      if ((uVar10 >> 0x31 == 0) || (uVar4 = (uint)uVar10, uVar4 == 0xffffffff)) {
        uVar6 = FUN_001d62f8(&local_68);
        FUN_001d5fb8(local_70,0);
        FUN_002235c4(this_00,uVar6,pVVar1,local_70[0]);
      }
      else {
        Object::arraySet(this_00,uVar4,local_60[0]);
      }
      lVar9 = QMapNodeBase::nextNode();
    }
    goto LAB_002a1ca8;
  case 9:
    uStack_48 = *(undefined8 *)(this + 8);
    local_50 = this;
    uVar6 = newArrayObject(this,0);
    this_00 = *(Object **)(local_50 + 8);
    *(Object **)(local_50 + 8) = this_00 + 8;
    *(undefined8 *)this_00 = uVar6;
    uVar3 = FUN_001c02bc(param_2);
    FUN_0022360c(this_00,uVar3);
    FUN_00223574(local_60,&local_50);
    for (uVar10 = 0; uVar4 = FUN_001c02bc(param_2), (int)uVar10 < (int)uVar4; uVar10 = uVar10 + 1) {
      uVar6 = FUN_002a1f78(this,*(undefined8 *)
                                 (*(long *)param_2 +
                                  ((long)*(int *)(*(long *)param_2 + 8) + uVar10) * 8 + 0x10));
      *(undefined8 *)local_60[0] = uVar6;
      FUN_00223f0c(this_00,uVar10 & 0xffffffff);
    }
    Object::setArrayLengthUnchecked(this_00,uVar4);
LAB_002a1ca8:
    uVar10 = *(ulong *)this_00;
    *(undefined8 *)(local_50 + 8) = uStack_48;
    return uVar10;
  case 10:
    uVar10 = newString(this,param_2);
    break;
  case 0xb:
    uVar10 = newArrayObject((QStringList *)this);
    break;
  case 0xc:
    uVar10 = newArrayBuffer(this,param_2);
    break;
  default:
    iVar5 = FUN_001b9f00();
    if (param_1 != iVar5) {
      pcVar11 = (char *)QMetaType::typeName(param_1);
      QByteArray::QByteArray((QByteArray *)&local_68,pcVar11,-1);
      cVar2 = QByteArray::endsWith((char)(QByteArray *)&local_68);
      if ((cVar2 == '\0') || (*(long *)param_2 != 0)) {
        QMetaType::QMetaType((QMetaType *)&local_50,param_1);
        if ((local_10 >> 8 & 1) != 0) {
          local_14 = QMetaType::flagsExtended();
        }
        if ((local_14 >> 9 & 1) == 0) {
          ::QVariant::QVariant((QVariant *)local_60,param_1,param_2);
          uVar10 = newVariantObject(this,(QVariant *)local_60);
        }
        else {
          ::QVariant::QVariant((QVariant *)local_60,param_1,param_2);
          if ((local_10 >> 9 & 1) != 0) {
            local_8 = (QMetaObject *)QMetaType::metaObjectExtended();
          }
          uVar10 = QQmlValueTypeWrapper::create(this,(QVariant *)local_60,local_8,param_1);
        }
        ::QVariant::~QVariant((QVariant *)local_60);
        if ((local_10 >> 7 & 1) != 0) {
          QMetaType::dtor();
        }
      }
      else {
        uVar10 = 0x2800000000000;
      }
      FUN_001b9960((QByteArray *)&local_68);
      return uVar10;
    }
    uVar10 = FUN_00214c4c(this,param_2);
    break;
  case 0xe:
    QDateTime::QDateTime((QDateTime *)&local_50,param_2);
    uVar10 = newDateObject(this,(QDateTime *)&local_50);
    QDateTime::~QDateTime((QDateTime *)&local_50);
    return uVar10;
  case 0x10:
    uVar10 = newDateObject(this,param_2);
    break;
  case 0x1b:
    uVar10 = newRegExpObject(this,param_2);
    break;
  case 0x1f:
  case 0x33:
    return 0x2800000000000;
  case 0x21:
    uVar10 = (long)*(short *)param_2 & 0xffffffff;
    goto LAB_002a1b68;
  case 0x22:
  case 0x25:
    uVar10 = (ulong)*(byte *)param_2;
LAB_002a1b68:
    return uVar10 | 0x3800000000000;
  case 0x26:
    dVar13 = (double)*(float *)param_2;
LAB_002a1b88:
    FUN_001ebd14(dVar13,&local_50);
    return (ulong)local_50;
  case 0x27:
    uVar10 = QObjectWrapper::wrap(this,*(QObject **)param_2);
    break;
  case 0x29:
    uVar10 = FUN_002a1f78(this,param_2);
    break;
  case 0x2d:
    uVar10 = FUN_00231838(this,param_2);
    break;
  case 0x2e:
    uVar10 = FUN_00231714(this,param_2);
    break;
  case 0x2f:
    uVar10 = FUN_00231984(this,param_2);
  }
  return uVar10;
}

