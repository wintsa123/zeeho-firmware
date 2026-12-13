// 功能：功能未能确认；可见对 Object::virtualPut、ExecutionEngine::callingQmlContext 的调用。
// rea decompile_all
// name: QV4::QObjectWrapper::virtualPut
// address: 0x25704c
// body: available
// range: 0x25704c-0x257237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectWrapper::virtualPut(QV4::Managed*, QV4::PropertyKey, QV4::Value const&, QV4::Value*)
    */

char QV4::QObjectWrapper::virtualPut
               (long *param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  ExecutionEngine *pEVar1;
  char cVar2;
  String *pSVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined1 local_60 [8];
  undefined8 *local_58;
  QString aQStack_50 [8];
  undefined1 auStack_48 [8];
  ExecutionEngine *local_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 *local_20;
  undefined1 *puStack_18;
  undefined1 **local_10;
  undefined1 *local_8;
  
  cVar2 = FUN_0023d848();
  if (cVar2 == '\0') {
    cVar2 = Object::virtualPut(param_1,param_2,param_3,param_4);
    return cVar2;
  }
  FUN_001c0778(&local_40,param_1);
  local_10 = (undefined1 **)param_2;
  if (param_2 >> 0x31 != 0) {
    local_10 = (undefined1 **)0x0;
  }
  puVar8 = *(undefined8 **)(local_40 + 8);
  *(undefined8 **)(local_40 + 8) = puVar8 + 1;
  local_58 = puVar8;
  pSVar3 = Value::as<QV4::String>((Value *)&local_10);
  if (pSVar3 == (String *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)pSVar3;
  }
  *puVar8 = uVar4;
  if (local_40[0x10] == (ExecutionEngine)0x0) {
    FUN_002427c4(*param_1 + 0x18);
    cVar2 = FUN_00242774();
    if (cVar2 == '\0') {
      uVar4 = ExecutionEngine::callingQmlContext(local_40);
      pEVar1 = local_40;
      uVar5 = FUN_002427c4(*param_1 + 0x18);
      uVar6 = FUN_001d62f8(&local_58);
      cVar2 = setQmlProperty(pEVar1,uVar4,uVar5,uVar6,0,param_3);
      if (cVar2 == '\0') {
        uVar4 = FUN_002427c4(*param_1 + 0x18);
        lVar7 = FUN_001c05e8(uVar4,0);
        if ((lVar7 == 0) || (*(long *)(lVar7 + 0x20) == 0)) {
          cVar2 = Object::virtualPut(param_1,param_2,param_3,param_4);
        }
        else {
          FUN_001d5efc(auStack_30,"Cannot assign to non-existent property \"");
          FUN_001d6254(auStack_48,*local_58);
          local_60[0] = 0x22;
          local_10 = &local_20;
          local_8 = local_60;
          local_20 = auStack_30;
          puStack_18 = auStack_48;
          FUN_00223824(aQStack_50,(Value *)&local_10);
          FUN_001be5ec(auStack_48);
          ExecutionEngine::throwError(local_40,aQStack_50);
          FUN_001be5ec(aQStack_50);
        }
      }
      goto LAB_00257110;
    }
  }
  cVar2 = '\0';
LAB_00257110:
  *(undefined8 *)(local_40 + 8) = uStack_38;
  return cVar2;
}

