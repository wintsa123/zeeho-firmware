// 功能：功能未能确认；函数体调用了 FUN_00457c48、FUN_00457d4c。
// rea decompile_all
// name: FUN_00458204
// address: 0x458204
// body: available
// range: 0x458204-0x45846b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00458204(undefined4 param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = FUN_00457c48(*param_3,param_1,&local_4,&local_30);
  if (iVar1 == 0) {
    iVar1 = FUN_00457d4c(*param_3,param_1,&local_28,&local_30);
    if (iVar1 == 0) {
      iVar1 = FUN_00457e34(*param_3,param_1,&local_8,&local_10,&local_1c,&local_30);
      if (iVar1 == 0) {
        iVar1 = FUN_00457f64(*param_3,param_1,&local_14,&local_2c,&local_20,&local_30);
        if (iVar1 == 0) {
          iVar1 = FUN_00457af4(*param_3,param_1,&local_18,&local_24,&local_30);
          if (iVar1 == 0) {
            iVar1 = FUN_004580b4(*param_3,param_1,&local_c,&local_8,&local_20,&local_30);
            if (iVar1 == 0) {
              (*(code *)param_2[6])(param_1,param_3);
            }
            else {
              (*(code *)param_2[5])(local_30,local_c,local_20,local_8,param_3);
            }
          }
          else {
            (*(code *)param_2[4])(local_30,local_24,local_18,param_3);
          }
        }
        else {
          (*(code *)param_2[3])(local_30,local_14,local_20,local_2c,param_3);
        }
      }
      else {
        (*(code *)param_2[2])(local_30,local_10,local_1c,local_8,param_3);
      }
    }
    else {
      (*(code *)param_2[1])(local_28,local_30,param_3);
    }
  }
  else {
    (*(code *)*param_2)(local_4,local_30,param_3);
  }
  return;
}

