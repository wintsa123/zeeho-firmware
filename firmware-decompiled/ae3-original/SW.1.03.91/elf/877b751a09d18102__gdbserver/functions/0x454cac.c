// 功能：功能未能确认；函数体调用了 FUN_0040d58c、FUN_0040cf24。
// rea decompile_all
// name: FUN_00454cac
// address: 0x454cac
// body: available
// range: 0x454cac-0x455027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00454cac(long param_1)

{
  uint uVar1;
  byte bVar2;
  undefined8 uVar3;
  int local_14;
  byte *local_10;
  byte local_5;
  int local_4;
  
  local_4 = 0;
  do {
    if (DAT_004d1164 <= local_4) {
      return;
    }
    if ((*(uint *)(param_1 + ((long)local_4 + 0x80) * 4) & 1) != 0) {
      if (*(int *)(param_1 + ((long)local_4 + 0x90) * 4) == 0) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/aarch64-linux-hw-point.c"
                     ,0x180,"%s: Assertion `%s\' failed.",
                     "void aarch64_downgrade_regs(aarch64_debug_reg_state*)",
                     "state->dr_ref_count_wp[i] != 0");
      }
      uVar1 = *(uint *)(param_1 + ((long)local_4 + 0x80) * 4) >> 5;
      bVar2 = (byte)uVar1;
      if (bVar2 == 0) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/aarch64-linux-hw-point.c"
                     ,0x182,"%s: Assertion `%s\' failed.",
                     "void aarch64_downgrade_regs(aarch64_debug_reg_state*)","mask_orig != 0");
      }
      local_5 = 0;
      for (local_10 = &DAT_0048d568; local_10 != &DAT_0048d56c; local_10 = local_10 + 1) {
        if (bVar2 <= *local_10) {
          local_5 = *local_10;
          break;
        }
      }
      if (local_5 == 0) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/aarch64-linux-hw-point.c"
                     ,0x18b,"%s: Assertion `%s\' failed.",
                     "void aarch64_downgrade_regs(aarch64_debug_reg_state*)","mask != 0");
      }
      if ((uint)local_5 != (uVar1 & 0xff)) {
        *(uint *)(param_1 + ((long)local_4 + 0x80) * 4) =
             *(uint *)(param_1 + ((long)local_4 + 0x80) * 4) | (uint)local_5 << 5;
        uVar3 = FUN_0040cf24(*(undefined8 *)(param_1 + ((long)local_4 + 0x20) * 8),8);
        *(undefined8 *)(param_1 + ((long)local_4 + 0x20) * 8) = uVar3;
        for (local_14 = 0; local_14 < local_4; local_14 = local_14 + 1) {
          if (((((*(uint *)(param_1 + ((long)local_14 + 0x80) * 4) & 1) != 0) &&
               (*(long *)(param_1 + ((long)local_14 + 0x20) * 8) ==
                *(long *)(param_1 + ((long)local_4 + 0x20) * 8))) &&
              (*(long *)(param_1 + ((long)local_14 + 0x30) * 8) ==
               *(long *)(param_1 + ((long)local_4 + 0x30) * 8))) &&
             (*(int *)(param_1 + ((long)local_14 + 0x80) * 4) ==
              *(int *)(param_1 + ((long)local_4 + 0x80) * 4))) {
            *(int *)(param_1 + ((long)local_14 + 0x90) * 4) =
                 *(int *)(param_1 + ((long)local_14 + 0x90) * 4) +
                 *(int *)(param_1 + ((long)local_4 + 0x90) * 4);
            *(undefined4 *)(param_1 + ((long)local_4 + 0x90) * 4) = 0;
            *(undefined8 *)(param_1 + ((long)local_4 + 0x20) * 8) = 0;
            *(undefined8 *)(param_1 + ((long)local_4 + 0x30) * 8) = 0;
            *(uint *)(param_1 + ((long)local_4 + 0x80) * 4) =
                 *(uint *)(param_1 + ((long)local_4 + 0x80) * 4) & 0xfffffffe;
            break;
          }
        }
        FUN_00454c28(param_1,1,local_4);
      }
    }
    local_4 = local_4 + 1;
  } while( true );
}

