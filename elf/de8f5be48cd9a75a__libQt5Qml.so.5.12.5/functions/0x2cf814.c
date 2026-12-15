// 功能：QQmlComponentPrivate：设置 InitialProperties。
// rea decompile_all
// name: QQmlComponentPrivate::setInitialProperties
// address: 0x2cf814
// body: available
// range: 0x2cf814-0x2cfc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlComponentPrivate::setInitialProperties(QV4::ExecutionEngine*, QV4::QmlContext*, QV4::Value
   const&, QV4::Value const&) */

void QQmlComponentPrivate::setInitialProperties
               (ExecutionEngine *param_1,QmlContext *param_2,Value *param_3,Value *param_4)

{
  char cVar1;
  undefined8 uVar2;
  long *plVar3;
  String *pSVar4;
  Object *pOVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined8 *puVar9;
  Value *pVVar10;
  String *this;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  long local_a0;
  long *local_98;
  ExecutionEngine *local_90;
  undefined8 *local_88;
  ExecutionEngine *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined4 local_68;
  ExecutionEngine **local_60;
  undefined1 auStack_58 [16];
  long local_48;
  undefined8 local_40;
  long local_38;
  
  local_b8 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = local_b8 + 1;
  *local_b8 = 0;
  puVar9 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar9 + 1;
  local_b0 = puVar9;
  local_90 = param_1;
  local_88 = local_b8;
  cVar1 = FUN_00212538(param_4);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)param_4;
  }
  *puVar9 = uVar2;
  puVar9 = (undefined8 *)FUN_002127a0(&local_b0);
  local_70 = 0;
  local_80 = local_90;
  local_78 = *(undefined8 **)(local_90 + 8);
  *(undefined8 **)(local_90 + 8) = local_78 + 1;
  *local_78 = 0;
  local_68 = 1;
  if (puVar9 == (undefined8 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar9;
  }
  *local_78 = uVar2;
  if (puVar9 != (undefined8 *)0x0) {
    local_70 = (**(code **)(*(long *)(*(long *)*local_78 + 0x10) + 0x90))(local_78);
  }
  local_a8 = *(undefined8 **)(local_90 + 8);
  *(undefined8 **)(local_90 + 8) = local_a8 + 1;
  *local_a8 = 0;
  pVVar10 = *(Value **)(local_90 + 8);
  *(Value **)(local_90 + 8) = pVVar10 + 8;
  *(undefined8 *)pVVar10 = 0;
  if (param_1[0x10] == (ExecutionEngine)0x0) {
    local_60 = &local_90;
    lVar7 = *(long *)param_2;
    local_48 = *(long *)local_90;
    if (lVar7 != 0) {
      local_38 = *(long *)(local_90 + 8);
      *(long *)(local_90 + 8) = local_38 + 0x38;
      lVar6 = 0;
      do {
        *(undefined8 *)(local_38 + lVar6 * 8) = 0;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 7);
      *(long *)(local_38 + 8) = lVar7;
      if (local_48 == 0) {
        local_40 = 0;
      }
      else {
        local_40 = *(undefined8 *)(local_48 + 0x18);
      }
      *(undefined1 **)local_90 = auStack_58;
    }
    while( true ) {
      plVar3 = (long *)QV4::ObjectIterator::nextPropertyNameAsString
                                 ((ObjectIterator *)&local_80,pVVar10);
      local_98 = plVar3;
      cVar1 = FUN_001c05cc((Value *)&local_98);
      if (cVar1 == '\0') {
        plVar3 = (long *)0x0;
      }
      else if (*(char *)(*(long *)(*plVar3 + 0x10) + 0xd) == '\0') {
        plVar3 = (long *)0x0;
      }
      *local_a8 = plVar3;
      lVar7 = FUN_001d62f8(&local_a8);
      if (lVar7 == 0) break;
      cVar1 = FUN_00212538(param_3);
      puVar9 = local_b8;
      if (cVar1 == '\0') {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined8 *)param_3;
      }
      *local_b8 = uVar2;
      this = (String *)*local_a8;
      if (3 < *(uint *)(this + 0x18)) {
        QV4::Heap::String::simplifyString(this);
      }
      plVar3 = *(long **)(this + 8);
      lVar7 = 0;
      FUN_001b9930(plVar3);
      local_98 = plVar3;
      QString::split(&local_a0,(Value *)&local_98,0x2e,0,1);
      FUN_001be5ec((Value *)&local_98);
      do {
        if ((*(int *)(local_a0 + 0xc) - *(int *)(local_a0 + 8)) + -1 <= (int)lVar7) break;
        uVar2 = QV4::ExecutionEngine::newString
                          (param_1,(QString *)
                                   (local_a0 + 0x10 + (lVar7 + *(int *)(local_a0 + 8)) * 8));
        *local_a8 = uVar2;
        pSVar4 = (String *)FUN_001d62f8(&local_a8);
        pcVar8 = *(code **)(*(long *)(*(long *)*puVar9 + 0x10) + 0x38);
        if (*(long *)(*(long *)pSVar4 + 0x10) == 0) {
          QV4::String::createPropertyKeyImpl(pSVar4);
        }
        local_98 = (long *)(*pcVar8)(puVar9,*(undefined8 *)(*(long *)pSVar4 + 0x10),puVar9,0);
        pOVar5 = QV4::Value::as<QV4::Object>((Value *)&local_98);
        if (pOVar5 == (Object *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined8 *)pOVar5;
        }
        *puVar9 = uVar2;
        if (param_1[0x10] != (ExecutionEngine)0x0) break;
        lVar7 = lVar7 + 1;
        lVar6 = FUN_002127a0(&local_b8);
      } while (lVar6 != 0);
      if ((param_1[0x10] == (ExecutionEngine)0x0) && (lVar7 = FUN_002127a0(&local_b8), lVar7 != 0))
      {
        uVar2 = QV4::ExecutionEngine::newString
                          (param_1,(QString *)
                                   (local_a0 + 0x10 +
                                   ((long)*(int *)(local_a0 + 8) +
                                   (long)((*(int *)(local_a0 + 0xc) - *(int *)(local_a0 + 8)) + -1))
                                   * 8));
        *local_a8 = uVar2;
        pSVar4 = (String *)FUN_001d62f8(&local_a8);
        pcVar8 = *(code **)(*(long *)(*(long *)*puVar9 + 0x10) + 0x40);
        if (*(long *)(*(long *)pSVar4 + 0x10) == 0) {
          QV4::String::createPropertyKeyImpl(pSVar4);
        }
        (*pcVar8)(puVar9,*(undefined8 *)(*(long *)pSVar4 + 0x10),pVVar10,puVar9);
        if (param_1[0x10] != (ExecutionEngine)0x0) goto LAB_002cfb80;
      }
      else {
LAB_002cfb80:
        param_1[0x10] = (ExecutionEngine)0x0;
      }
      FUN_001b9f7c(&local_a0);
    }
    param_1[0x10] = (ExecutionEngine)0x0;
    *(long *)*local_60 = local_48;
  }
  FUN_00233948(&local_80);
  *(undefined8 **)(local_90 + 8) = local_88;
  return;
}

