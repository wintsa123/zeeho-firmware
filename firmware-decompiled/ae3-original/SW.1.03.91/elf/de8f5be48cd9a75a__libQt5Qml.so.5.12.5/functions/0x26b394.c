// 功能：功能未能确认；可见对 QV4::PersistentValueStorage::getEngine 的调用。
// rea decompile_all
// name: FUN_0026b394
// address: 0x26b394
// body: available
// range: 0x26b394-0x26b587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026b394(undefined8 param_1,long param_2)

{
  code *pcVar1;
  long lVar2;
  long *plVar3;
  FunctionObject *pFVar4;
  undefined8 *puVar5;
  Value *pVVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  long local_10;
  undefined8 uStack_8;
  
  if (*(Value **)(param_2 + 0x18) == (Value *)0x0) {
    local_10 = 0;
  }
  else {
    lVar2 = QV4::PersistentValueStorage::getEngine(*(Value **)(param_2 + 0x18));
    uStack_8 = *(undefined8 *)(lVar2 + 8);
    local_10 = lVar2;
    if (*(long *)(param_2 + 0x18) == 0) {
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = (long *)FUN_0026dc50();
    }
    plVar8 = *(long **)(lVar2 + 8);
    *(long **)(lVar2 + 8) = plVar8 + 1;
    if (plVar3 != (long *)0x0) {
      lVar2 = *plVar3;
      *plVar8 = lVar2;
      lVar2 = *(long *)(lVar2 + 0x20);
      plVar3 = *(long **)(local_10 + 8);
      *(long **)(local_10 + 8) = plVar3 + 1;
      *plVar3 = lVar2;
      if (*(undefined8 **)(param_2 + 0x20) == (undefined8 *)0x0) {
        local_18 = 0;
      }
      else {
        local_18 = **(undefined8 **)(param_2 + 0x20);
      }
      FUN_00214bc4(&local_30,&local_10,&local_18);
      FUN_00223590(&local_28,&local_10,*plVar3 + 0x18);
      lVar2 = local_10;
      if (*(int *)(*plVar8 + 0x28) == 0) {
        pFVar4 = QV4::Value::as<QV4::FunctionObject>((Value *)(*plVar8 + 0x18));
        puVar5 = *(undefined8 **)(lVar2 + 8);
        *(undefined8 **)(lVar2 + 8) = puVar5 + 1;
        if (pFVar4 == (FunctionObject *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined8 *)pFVar4;
        }
        *puVar5 = uVar7;
        local_18 = FUN_00218594(puVar5,local_28,local_30,1);
        FUN_00214bc4(&uStack_20,&local_10,&local_18);
        puVar5 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = puVar5 + 1;
        *puVar5 = 0;
        if (*(char *)(local_10 + 0x10) == '\0') {
          pVVar6 = (Value *)(*plVar3 + 0x20);
        }
        else {
          pVVar6 = (Value *)(*plVar3 + 0x28);
        }
        pFVar4 = QV4::Value::as<QV4::FunctionObject>(pVVar6);
        if (pFVar4 == (FunctionObject *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined8 *)pFVar4;
        }
        *puVar5 = uVar7;
      }
      else {
        puVar5 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = puVar5 + 1;
        *puVar5 = 0;
        if (*(int *)(*plVar8 + 0x28) == 1) {
          pVVar6 = (Value *)(*plVar3 + 0x20);
        }
        else {
          pVVar6 = (Value *)(*plVar3 + 0x28);
        }
        pFVar4 = QV4::Value::as<QV4::FunctionObject>(pVVar6);
        if (pFVar4 == (FunctionObject *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined8 *)pFVar4;
        }
        *puVar5 = uVar7;
        uStack_20 = local_30;
      }
      FUN_00218594(puVar5,local_28,uStack_20,1);
      *(undefined8 *)(local_10 + 8) = uStack_8;
      return;
    }
    *plVar8 = 0;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0x26b57c);
  (*pcVar1)();
}

