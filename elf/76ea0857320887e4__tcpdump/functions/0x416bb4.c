// 功能：功能未能确认；检查条件 param_3 < 0xc。
// rea decompile_all
// name: FUN_00416bb4
// address: 0x416bb4
// body: available
// range: 0x416bb4-0x416e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00416bb4(long param_1,undefined1 *param_2,uint param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(param_1 + 0x98);
  if (param_3 < 0xc) {
    (*pcVar2)(param_1,&DAT_00494094," (invalid)");
    if (((ulong)param_3 <= *(ulong *)(param_1 + 0x80)) &&
       (param_2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - (ulong)param_3))) {
      return;
    }
  }
  else if ((*(long *)(param_1 + 0x80) != 0) &&
          (param_2 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
    uVar1 = FUN_0046c6e4(&DAT_00475e60,"none",*param_2);
    (*pcVar2)(param_1,"\n\tAFlags: [%s]",uVar1);
    if ((*(long *)(param_1 + 0x80) != 0) &&
       (param_2 + 1 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
      (**(code **)(param_1 + 0x98))(param_1,", Err/Feature: %u",param_2[1]);
      if ((*(long *)(param_1 + 0x80) != 0) &&
         (param_2 + 2 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
        (**(code **)(param_1 + 0x98))(param_1,", Sector Count: %u",param_2[2]);
        if ((*(long *)(param_1 + 0x80) != 0) &&
           (param_2 + 3 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
          (**(code **)(param_1 + 0x98))(param_1,", Cmd/Status: %u",param_2[3]);
          if ((*(long *)(param_1 + 0x80) != 0) &&
             (param_2 + 4 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
            (**(code **)(param_1 + 0x98))(param_1,"\n\tlba0: %u",param_2[4]);
            if ((*(long *)(param_1 + 0x80) != 0) &&
               (param_2 + 5 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
              (**(code **)(param_1 + 0x98))(param_1,", lba1: %u",param_2[5]);
              if ((*(long *)(param_1 + 0x80) != 0) &&
                 (param_2 + 6 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                (**(code **)(param_1 + 0x98))(param_1,", lba2: %u",param_2[6]);
                if ((*(long *)(param_1 + 0x80) != 0) &&
                   (param_2 + 7 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                  (**(code **)(param_1 + 0x98))(param_1,", lba3: %u",param_2[7]);
                  if ((*(long *)(param_1 + 0x80) != 0) &&
                     (param_2 + 8 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                    (**(code **)(param_1 + 0x98))(param_1,", lba4: %u",param_2[8]);
                    if ((*(long *)(param_1 + 0x80) != 0) &&
                       (param_2 + 9 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                      (**(code **)(param_1 + 0x98))(param_1,", lba5: %u",param_2[9]);
                      if ((1 < *(ulong *)(param_1 + 0x80)) &&
                         (param_2 + 10 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                        if (param_3 == 0xc) {
                          return;
                        }
                    /* WARNING: Could not recover jumptable at 0x00416e48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (**(code **)(param_1 + 0x98))(param_1,"\n\tData: %u bytes",param_3 - 0xc);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00416c10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_00475e58);
  return;
}

