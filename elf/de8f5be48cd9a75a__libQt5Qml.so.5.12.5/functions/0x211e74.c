// 功能：QJSEngine：转换 V2。
// rea decompile_all
// name: QJSEngine::convertV2
// address: 0x211e74
// body: available
// range: 0x211e74-0x21213b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSEngine::convertV2(QJSValue const&, int, void*) */

undefined1 QJSEngine::convertV2(QJSValue *param_1,int param_2,void *param_3)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  ExecutionEngine *this;
  Value *this_00;
  long lVar6;
  void *pvVar7;
  Value *pVVar8;
  double dVar9;
  undefined1 auStack_10 [8];
  long local_8;
  
  this = (ExecutionEngine *)FUN_00212784();
  this_00 = (Value *)FUN_00212654(param_1,auStack_10);
  if (this != (ExecutionEngine *)0x0) {
    pVVar8 = *(Value **)(this + 8);
    *(Value **)(this + 8) = pVVar8 + 8;
    *(undefined8 *)pVVar8 = *(undefined8 *)this_00;
    uVar2 = QV4::ExecutionEngine::metaTypeFromJS(this,pVVar8,param_2,param_3);
    *(Value **)(this + 8) = pVVar8;
    return uVar2;
  }
  if (this_00 == (Value *)0x0) {
    pvVar7 = (void *)(*(ulong *)param_1 & 0xfffffffffffffffc);
    if ((*(ulong *)param_1 & 1) == 0) {
      pvVar7 = (void *)0x0;
    }
    iVar4 = ::QVariant::userType();
    if (iVar4 != 10) {
      iVar4 = ::QVariant::userType();
      uVar2 = QMetaType::convert(pvVar7,iVar4,param_3,param_2);
      return uVar2;
    }
    ::QVariant::toString();
    if (param_2 == 1) {
      *(bool *)param_3 = *(int *)(local_8 + 4) != 0;
      uVar2 = 1;
      goto LAB_00211f3c;
    }
    if (param_2 == 10) {
      QString::operator=(param_3,(QString *)&local_8);
      goto LAB_00211f5c;
    }
    dVar9 = (double)QV4::RuntimeHelpers::stringToNumber((QString *)&local_8);
    if (param_2 == 7) {
LAB_00212020:
      uVar3 = FUN_001ebc8c();
      *(undefined2 *)param_3 = uVar3;
    }
    else {
      if (7 < param_2) {
        if (param_2 != 0x24) {
          if (param_2 < 0x25) {
            if (param_2 == 0x21) goto LAB_00212020;
            if (param_2 == 0x22) goto LAB_00211fd0;
          }
          else {
            if (param_2 == 0x25) {
LAB_00211fd0:
              uVar2 = FUN_001ebc8c();
              *(undefined1 *)param_3 = uVar2;
              goto LAB_00211f5c;
            }
            if (param_2 == 0x26) {
              *(float *)param_3 = (float)dVar9;
              goto LAB_00211f5c;
            }
          }
LAB_00211f94:
          uVar2 = 0;
          goto LAB_00211f3c;
        }
        goto LAB_00212020;
      }
      if (param_2 == 4) {
        dVar9 = (double)QV4::Value::toInteger(dVar9);
LAB_0021200c:
        *(long *)param_3 = (long)dVar9;
      }
      else if (param_2 < 5) {
        if ((param_2 != 2) && (param_2 != 3)) goto LAB_00211f94;
        uVar5 = FUN_001ebc8c();
        *(undefined4 *)param_3 = uVar5;
      }
      else {
        if (param_2 == 5) {
          dVar9 = (double)QV4::Value::toInteger(dVar9);
          goto LAB_0021200c;
        }
        if (param_2 != 6) goto LAB_00211f94;
        *(double *)param_3 = dVar9;
      }
    }
LAB_00211f5c:
    uVar2 = 1;
LAB_00211f3c:
    FUN_001be5ec((QString *)&local_8);
    return uVar2;
  }
  switch(param_2) {
  case 1:
    if (*(ulong *)this_00 >> 0x31 == 1) {
      uVar2 = (int)*(ulong *)this_00 != 0;
    }
    else {
      uVar2 = QV4::Value::toBooleanImpl();
    }
    goto LAB_0021208c;
  case 2:
  case 3:
    uVar5 = FUN_001ebd34();
    *(undefined4 *)param_3 = uVar5;
    break;
  case 4:
    dVar9 = (double)QV4::Value::toInteger(this_00);
    goto LAB_002120b8;
  case 5:
    dVar9 = (double)QV4::Value::toInteger(this_00);
LAB_002120b8:
    *(long *)param_3 = (long)dVar9;
    break;
  case 6:
    uVar1 = FUN_00212568();
    *(undefined8 *)param_3 = uVar1;
    break;
  case 7:
  case 0x24:
    uVar3 = QV4::Value::toUInt16(this_00);
    goto LAB_00212114;
  default:
    return 0;
  case 10:
    QV4::Value::toQStringNoThrow();
    lVar6 = *(long *)param_3;
    *(long *)param_3 = local_8;
    local_8 = lVar6;
    FUN_001be5ec(&local_8);
    break;
  case 0x21:
    uVar3 = FUN_001ebd34();
LAB_00212114:
    *(undefined2 *)param_3 = uVar3;
    break;
  case 0x22:
    uVar2 = FUN_001ebd34();
    goto LAB_0021208c;
  case 0x25:
    uVar2 = QV4::Value::toUInt16(this_00);
LAB_0021208c:
    *(undefined1 *)param_3 = uVar2;
    break;
  case 0x26:
    dVar9 = (double)FUN_00212568();
    *(float *)param_3 = (float)dVar9;
  }
  return 1;
}

