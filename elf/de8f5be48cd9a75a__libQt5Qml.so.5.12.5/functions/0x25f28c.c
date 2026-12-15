// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0025f28c
// address: 0x25f28c
// body: available
// range: 0x25f28c-0x25f48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025f28c(undefined8 param_1,Value *param_2,long param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  TypedArray *pTVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  char local_29;
  long *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  plVar6 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar6 + 1;
  local_28 = plVar6;
  if ((param_2 == (Value *)0x0) ||
     (pTVar3 = QV4::Value::as<QV4::TypedArray>(param_2), pTVar3 == (TypedArray *)0x0)) {
    lVar8 = 0;
  }
  else {
    lVar8 = *(long *)pTVar3;
  }
  *plVar6 = lVar8;
  lVar4 = FUN_00262ab8(&local_28);
  if ((lVar4 != 0) && (*(long *)(*(long *)(lVar8 + 0x18) + 0x18) != 0)) {
    uVar2 = FUN_00262a80(plVar6);
    if ((param_4 != 0) && (cVar1 = FUN_00218404(param_3), cVar1 != '\0')) {
      if (uVar2 != 0) {
        FUN_00223574(&local_20,&local_10);
        FUN_00223574(&local_18,&local_10);
        if (param_4 < 2) {
          local_29 = '\0';
          do {
            if (local_29 != '\0') break;
            uVar2 = uVar2 - 1;
            uVar5 = FUN_0022361c(plVar6,uVar2,&local_29,0);
            *local_18 = uVar5;
            if (local_29 != '\0') {
              *local_20 = uVar5;
            }
          } while (uVar2 != 0);
          if (local_29 == '\0') goto LAB_0025f300;
        }
        else {
          *local_20 = *(undefined8 *)(param_3 + 8);
        }
        puVar7 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = puVar7 + 4;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        while (plVar6 = local_28, uVar2 != 0) {
          if (*(long *)(*(long *)(*local_28 + 0x18) + 0x18) == 0) goto LAB_0025f300;
          uVar2 = uVar2 - 1;
          uVar5 = FUN_0022361c(local_28,uVar2,&local_29,0);
          *local_18 = uVar5;
          if (local_29 != '\0') {
            *puVar7 = *local_20;
            puVar7[1] = *local_18;
            uVar5 = FUN_0022352c((double)uVar2);
            puVar7[2] = uVar5;
            puVar7[3] = *plVar6;
            uVar5 = FUN_00218594(param_3,0,puVar7,4);
            *local_20 = uVar5;
          }
        }
        uVar5 = *local_20;
        goto LAB_0025f344;
      }
      if (param_4 != 1) {
        uVar5 = *(undefined8 *)(param_3 + 8);
        goto LAB_0025f344;
      }
    }
  }
LAB_0025f300:
  uVar5 = QV4::ExecutionEngine::throwTypeError(local_10);
LAB_0025f344:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar5;
}

