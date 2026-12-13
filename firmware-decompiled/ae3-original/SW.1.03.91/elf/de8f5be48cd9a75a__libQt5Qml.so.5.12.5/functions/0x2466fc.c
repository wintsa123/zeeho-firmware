// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Value::toNumberImpl 的调用。
// rea decompile_all
// name: FUN_002466fc
// address: 0x2466fc
// body: available
// range: 0x2466fc-0x246987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002466fc(undefined8 param_1,long param_2,undefined8 *param_3,int param_4)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  Object *pOVar7;
  undefined8 *puVar8;
  double dVar9;
  undefined8 *local_40;
  undefined8 *local_38;
  ulong *local_30;
  Value *local_28;
  Value *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  puVar8 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar8 + 1;
  local_40 = puVar8;
  if ((param_2 == 0) || (puVar2 = (undefined8 *)FUN_00214b08(param_2), puVar2 == (undefined8 *)0x0))
  {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar2;
  }
  *puVar8 = uVar3;
  lVar4 = FUN_002127a0(&local_40);
  if (lVar4 == 0) {
LAB_00246768:
    uVar3 = QV4::ExecutionEngine::throwTypeError(local_10);
  }
  else {
    if (param_4 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = *param_3;
    }
    uVar3 = FUN_0021e0e8(&local_18,local_10);
    local_38 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_38 + 1;
    *local_38 = uVar3;
    if (local_10[0x10] == (ExecutionEngine)0x0) {
      local_18 = FUN_0021655c(local_40,*(long *)(local_10 + 0x420) + 0x130,0,0);
      FUN_00214bc4(&local_30,&local_10,&local_18);
      uVar5 = *local_30;
      if (uVar5 >> 0x20 == 0x38000) {
        dVar9 = (double)(int)uVar5;
      }
      else if (uVar5 >> 0x32 == 0) {
        dVar9 = (double)QV4::Value::toNumberImpl();
      }
      else {
        dVar9 = (double)(uVar5 ^ 0xfffc000000000000);
      }
      if (dVar9 != 0.0) {
        local_18 = 0x3800000000000;
        cVar1 = FUN_002165d4(local_40,*(long *)(local_10 + 0x420) + 0x130,&local_18,0);
        if (cVar1 == '\0') goto LAB_00246768;
      }
      uVar3 = FUN_002127a0(&local_40);
      uVar6 = FUN_001d62f8(&local_38);
      local_18 = FUN_002453ac(local_10,uVar3,uVar6);
      FUN_00214bc4(&local_28,&local_10,&local_18);
      if (local_10[0x10] == (ExecutionEngine)0x0) {
        local_18 = FUN_0021655c(local_40,*(long *)(local_10 + 0x420) + 0x130,0,0);
        FUN_00214bc4(&local_20,&local_10,&local_18);
        cVar1 = QV4::Value::sameValue(local_20,*local_30);
        if ((cVar1 != '\0') ||
           (cVar1 = FUN_002165d4(local_40,*(long *)(local_10 + 0x420) + 0x130,local_30,0),
           cVar1 != '\0')) {
          if (*(int *)(local_28 + 4) == 0x28000) {
            uVar3 = 0x38000ffffffff;
          }
          else {
            puVar8 = *(undefined8 **)(local_10 + 8);
            *(undefined8 **)(local_10 + 8) = puVar8 + 1;
            pOVar7 = QV4::Value::as<QV4::Object>(local_28);
            if (pOVar7 == (Object *)0x0) {
              uVar3 = 0;
            }
            else {
              uVar3 = *(undefined8 *)pOVar7;
            }
            *puVar8 = uVar3;
            uVar3 = FUN_0021655c(puVar8,*(long *)(local_10 + 0x420) + 0xe8,0,0);
          }
          goto LAB_002467c0;
        }
        goto LAB_00246768;
      }
    }
    uVar3 = 0;
  }
LAB_002467c0:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar3;
}

