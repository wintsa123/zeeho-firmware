// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00106484
// address: 0x106484
// body: available
// range: 0x106484-0x1065db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 57532c54921d5d2b574fe4f82af58067525dd9b38b6b234a5fa0afcd5e3adb5d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106484(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      FUN_0010645c();
    }
    else if (param_3 == 2) {
      FUN_00106470();
    }
    else if (param_3 == 0) {
      FUN_00106448();
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == FUN_00106448) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else {
      if (pcVar3 == FUN_0010645c) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 1;
      }
      else {
        if (pcVar3 != FUN_00106470) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 2;
      }
      *(undefined4 *)*param_4 = uVar2;
    }
  }
  else if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      FUN_00105d04(&local_10);
      *(undefined4 *)param_4 = local_10;
      *(undefined8 *)((long)param_4 + 4) = local_c;
      *(undefined2 *)((long)param_4 + 0xc) = local_4;
    }
    else if (param_3 == 2) {
      uVar4 = FUN_00105d8c();
      *param_4 = uVar4;
    }
    else if (param_3 == 0) {
      uVar2 = FUN_00105cb0();
      *(undefined4 *)param_4 = uVar2;
    }
  }
  else if (param_2 == 2) {
    if (param_3 == 1) {
      FUN_00105d28();
    }
    else if (param_3 == 2) {
      FUN_00105d94(*(undefined8 *)*param_4);
    }
    else if (param_3 == 0) {
      FUN_00105cb8(param_1,*(undefined4 *)*param_4);
    }
  }
  return;
}

