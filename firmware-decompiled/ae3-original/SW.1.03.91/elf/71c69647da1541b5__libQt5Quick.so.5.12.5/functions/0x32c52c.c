// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0032c52c
// address: 0x32c52c
// body: available
// range: 0x32c52c-0x32c64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32c548 to 0x32bc60 FUN_0032bc60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32c54c to 0x32bc78 FUN_0032bc78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32c550 to 0x32bc90 FUN_0032bc90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32c640 to 0x32c3e4 FUN_0032c3e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32c648 to 0x32c45c FUN_0032c45c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32c64c to 0x32c4c0 FUN_0032c4c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032c52c(long param_1,int param_2,int param_3,long *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      FUN_0032bc78();
      return;
    }
    if (param_3 == 2) {
      FUN_0032bc90();
      return;
    }
    if (param_3 == 0) {
      FUN_0032bc60();
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == FUN_0032bc60) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else {
      if (pcVar3 == FUN_0032bc78) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 1;
      }
      else {
        if (pcVar3 != FUN_0032bc90) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 2;
      }
      *(undefined4 *)*param_4 = uVar4;
    }
  }
  else if (param_2 == 1) {
    puVar1 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      *puVar1 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x88);
    }
    else {
      if (param_3 == 2) {
        lVar2 = *(long *)(param_1 + 8);
        uVar6 = *(undefined4 *)(lVar2 + 0x90);
        uVar5 = *(undefined4 *)(lVar2 + 0x94);
        uVar4 = *(undefined4 *)(lVar2 + 0x98);
      }
      else {
        if (param_3 != 0) {
          return;
        }
        lVar2 = *(long *)(param_1 + 8);
        uVar6 = *(undefined4 *)(lVar2 + 0x78);
        uVar5 = *(undefined4 *)(lVar2 + 0x7c);
        uVar4 = *(undefined4 *)(lVar2 + 0x80);
      }
      *(undefined4 *)puVar1 = uVar6;
      *(undefined4 *)((long)puVar1 + 4) = uVar5;
      *(undefined4 *)(puVar1 + 1) = uVar4;
    }
  }
  else if (param_2 == 2) {
    if (param_3 == 1) {
      FUN_0032c45c(*(undefined8 *)*param_4);
      return;
    }
    if (param_3 == 2) {
      FUN_0032c4c0();
      return;
    }
    if (param_3 == 0) {
      FUN_0032c3e4();
      return;
    }
  }
  return;
}

