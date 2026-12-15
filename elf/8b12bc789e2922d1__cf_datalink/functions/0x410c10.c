// 功能：功能未能确认；可见对 vector 的调用。
// rea decompile_all
// name: FUN_00410c10
// address: 0x410c10
// body: available
// range: 0x410c10-0x41121b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00410c10(undefined8 *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  
  *param_1 = &PTR_FUN_004495b0;
  if ((code *)param_1[0x82] != (code *)0x0) {
    (*(code *)param_1[0x82])(param_1 + 0x80,param_1 + 0x80,3);
  }
  FUN_00410968(param_1 + 0x79);
  if ((code *)param_1[0x77] != (code *)0x0) {
    (*(code *)param_1[0x77])(param_1 + 0x75,param_1 + 0x75,3);
  }
  if ((code *)param_1[0x72] != (code *)0x0) {
    (*(code *)param_1[0x72])(param_1 + 0x70,param_1 + 0x70,3);
  }
  if ((code *)param_1[0x6e] != (code *)0x0) {
    (*(code *)param_1[0x6e])(param_1 + 0x6c,param_1 + 0x6c,3);
  }
  if ((code *)param_1[0x6a] != (code *)0x0) {
    (*(code *)param_1[0x6a])(param_1 + 0x68,param_1 + 0x68,3);
  }
  if ((code *)param_1[0x60] != (code *)0x0) {
    (*(code *)param_1[0x60])(param_1 + 0x5e,param_1 + 0x5e,3);
  }
  if ((code *)param_1[0x5c] != (code *)0x0) {
    (*(code *)param_1[0x5c])(param_1 + 0x5a,param_1 + 0x5a,3);
  }
  if ((code *)param_1[0x58] != (code *)0x0) {
    (*(code *)param_1[0x58])(param_1 + 0x56,param_1 + 0x56,3);
  }
  if ((code *)param_1[0x54] != (code *)0x0) {
    (*(code *)param_1[0x54])(param_1 + 0x52,param_1 + 0x52,3);
  }
  if ((code *)param_1[0x50] != (code *)0x0) {
    (*(code *)param_1[0x50])(param_1 + 0x4e,param_1 + 0x4e,3);
  }
  if ((code *)param_1[0x4c] != (code *)0x0) {
    (*(code *)param_1[0x4c])(param_1 + 0x4a,param_1 + 0x4a,3);
  }
  if ((code *)param_1[0x48] != (code *)0x0) {
    (*(code *)param_1[0x48])(param_1 + 0x46,param_1 + 0x46,3);
  }
  plVar1 = (long *)param_1[0x43];
  plVar3 = (long *)param_1[0x44];
  if (plVar1 != plVar3) {
    do {
      if ((code *)plVar1[7] != (code *)0x0) {
        (*(code *)plVar1[7])(plVar1 + 5,plVar1 + 5,3);
      }
      if ((code *)plVar1[3] != (code *)0x0) {
        (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
      }
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      plVar1 = plVar1 + 9;
    } while (plVar3 != plVar1);
    plVar3 = (long *)param_1[0x43];
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
  plVar1 = (long *)param_1[0x40];
  plVar3 = (long *)param_1[0x41];
  if (plVar1 != plVar3) {
    do {
      if ((code *)plVar1[3] != (code *)0x0) {
        (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
      }
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      plVar1 = plVar1 + 5;
    } while (plVar3 != plVar1);
    plVar3 = (long *)param_1[0x40];
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
  plVar1 = (long *)param_1[0x3d];
  plVar3 = (long *)param_1[0x3e];
  if (plVar1 != plVar3) {
    do {
      if ((code *)plVar1[3] != (code *)0x0) {
        (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
      }
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      plVar1 = plVar1 + 5;
    } while (plVar3 != plVar1);
    plVar3 = (long *)param_1[0x3d];
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
  plVar1 = (long *)param_1[0x3a];
  plVar3 = (long *)param_1[0x3b];
  if (plVar1 != plVar3) {
    do {
      if ((code *)plVar1[3] != (code *)0x0) {
        (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
      }
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      plVar1 = plVar1 + 5;
    } while (plVar3 != plVar1);
    plVar3 = (long *)param_1[0x3a];
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
  plVar1 = (long *)param_1[0x37];
  plVar3 = (long *)param_1[0x38];
  if (plVar1 != plVar3) {
    do {
      if ((code *)plVar1[3] != (code *)0x0) {
        (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
      }
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      plVar1 = plVar1 + 5;
    } while (plVar3 != plVar1);
    plVar3 = (long *)param_1[0x37];
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
  plVar1 = (long *)param_1[0x34];
  plVar3 = (long *)param_1[0x35];
  if (plVar1 != plVar3) {
    do {
      if ((code *)plVar1[3] != (code *)0x0) {
        (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
      }
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      plVar1 = plVar1 + 5;
    } while (plVar3 != plVar1);
    plVar3 = (long *)param_1[0x34];
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
  plVar1 = (long *)param_1[0x31];
  plVar3 = (long *)param_1[0x32];
  if (plVar1 != plVar3) {
    do {
      if ((code *)plVar1[3] != (code *)0x0) {
        (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
      }
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      plVar1 = plVar1 + 5;
    } while (plVar3 != plVar1);
    plVar3 = (long *)param_1[0x31];
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
  plVar1 = (long *)param_1[0x2e];
  plVar3 = (long *)param_1[0x2f];
  if (plVar1 != plVar3) {
    do {
      if ((code *)plVar1[3] != (code *)0x0) {
        (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
      }
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      plVar1 = plVar1 + 5;
    } while (plVar3 != plVar1);
    plVar3 = (long *)param_1[0x2e];
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
  plVar1 = (long *)param_1[0x2b];
  plVar3 = (long *)param_1[0x2c];
  if (plVar1 != plVar3) {
    do {
      if ((code *)plVar1[3] != (code *)0x0) {
        (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
      }
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      plVar1 = plVar1 + 5;
    } while (plVar3 != plVar1);
    plVar3 = (long *)param_1[0x2b];
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
  plVar1 = (long *)param_1[0x28];
  plVar3 = (long *)param_1[0x29];
  if (plVar1 != plVar3) {
    do {
      if ((code *)plVar1[3] != (code *)0x0) {
        (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
      }
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      plVar1 = plVar1 + 5;
    } while (plVar3 != plVar1);
    plVar3 = (long *)param_1[0x28];
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
  plVar1 = (long *)param_1[0x25];
  plVar3 = (long *)param_1[0x26];
  if (plVar1 != plVar3) {
    do {
      if ((code *)plVar1[3] != (code *)0x0) {
        (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
      }
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      plVar1 = plVar1 + 5;
    } while (plVar3 != plVar1);
    plVar3 = (long *)param_1[0x25];
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
  if ((code *)param_1[0x23] != (code *)0x0) {
    (*(code *)param_1[0x23])(param_1 + 0x21,param_1 + 0x21,3);
  }
  if ((undefined8 *)param_1[0x1d] != param_1 + 0x1f) {
    operator_delete((undefined8 *)param_1[0x1d]);
  }
  FUN_00410b98(param_1 + 0x17,param_1[0x19]);
  puVar2 = (undefined8 *)param_1[0x14];
  puVar4 = (undefined8 *)param_1[0x15];
  if (puVar2 != puVar4) {
    do {
      FUN_00410968(puVar2 + 0xc);
      if ((undefined8 *)puVar2[8] != puVar2 + 10) {
        operator_delete((undefined8 *)puVar2[8]);
      }
      if ((undefined8 *)puVar2[4] != puVar2 + 6) {
        operator_delete((undefined8 *)puVar2[4]);
      }
      if ((undefined8 *)*puVar2 != puVar2 + 2) {
        operator_delete((undefined8 *)*puVar2);
      }
      puVar2 = puVar2 + 0x13;
    } while (puVar4 != puVar2);
    puVar4 = (undefined8 *)param_1[0x14];
  }
  if (puVar4 != (undefined8 *)0x0) {
    operator_delete(puVar4);
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 6));
  if ((code *)param_1[3] == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00411208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[3])(param_1 + 1,param_1 + 1,3);
  return;
}

