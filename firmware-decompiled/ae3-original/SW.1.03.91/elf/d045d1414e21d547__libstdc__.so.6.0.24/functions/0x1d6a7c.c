// 功能：功能未能确认；可见对 isspace、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001d6a7c
// address: 0x1d6a7c
// body: available
// range: 0x1d6a7c-0x1d6e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d6c24 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d6c6c to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d6ce0 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d6dc0 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d6df0 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d6a7c(undefined8 param_1,byte *param_2,long param_3,ulong param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  byte abStack_c0 [16];
  byte abStack_b0 [128];
  int local_30;
  undefined4 local_2c;
  int *local_28;
  ulong local_20;
  undefined4 local_14;
  int local_10;
  int local_c;
  byte *local_8;
  
  local_14 = 0x80;
  local_c = 0;
  local_8 = param_2;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            if (*local_8 == 0) {
              if (local_c != 0) {
                abStack_b0[local_c] = 0;
                FUN_001d5d34(param_1,abStack_b0,(long)local_c);
              }
              return;
            }
            iVar3 = isspace((uint)*local_8);
            if (iVar3 == 0) break;
            bVar2 = *local_8;
            lVar4 = (long)local_c;
            local_c = local_c + 1;
            local_8 = local_8 + 1;
            abStack_b0[lVar4] = bVar2;
            abStack_b0[local_c] = 0;
            FUN_001d5d34(param_1,abStack_b0,(long)local_c);
            local_c = 0;
          }
          if (*local_8 == 0x25) break;
          bVar2 = *local_8;
          lVar4 = (long)local_c;
          local_c = local_c + 1;
          local_8 = local_8 + 1;
          abStack_b0[lVar4] = bVar2;
        }
        pbVar1 = local_8 + 1;
        if (*pbVar1 != 0x25) break;
        local_8 = local_8 + 2;
        lVar4 = (long)local_c;
        local_c = local_c + 1;
        abStack_b0[lVar4] = *pbVar1;
      }
      local_8 = pbVar1;
      if (local_c != 0) {
        abStack_b0[local_c] = 0;
        FUN_001d5d34(param_1,abStack_b0,(long)local_c);
        local_c = 0;
      }
      if ((*local_8 < 0x31) || (0x39 < *local_8)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*start >= \'1\' && *start <= \'9\'",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x3b6,
                      "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                     );
      }
      local_20 = (ulong)(int)(*local_8 - 0x31);
      if (param_4 <= local_20) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("param_index < num_parameters",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x3b8,
                      "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                     );
      }
      local_28 = (int *)(param_3 + local_20 * 0x38);
      pbVar1 = local_8 + 1;
      if (*pbVar1 == 0x2e) break;
      if (*pbVar1 != 0x3b) {
        local_8 = pbVar1;
                    /* WARNING: Subroutine does not return */
        __assert_fail("*start == \';\'",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x3c0,
                      "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                     );
      }
      local_8 = local_8 + 2;
      if (*local_28 == 3) {
        local_30 = sprintf((char *)abStack_b0,"%ld",*(undefined8 *)(local_28 + 4));
        FUN_001d5d34(param_1,abStack_b0,(long)local_30);
      }
      else if (*local_28 == 4) {
        FUN_001d6a7c(param_1,*(undefined8 *)(local_28 + 4),param_3,param_4);
      }
    }
    local_2c = 0x10;
    local_10 = 0;
    local_8 = local_8 + 2;
    while (*local_8 != 0x3b) {
      if (*local_8 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*start",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x3d6,
                      "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                     );
      }
      if (0xe < local_10) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("field_idx < max_field_len - 1",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x3d7,
                      "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                     );
      }
      abStack_c0[local_10] = *local_8;
      local_10 = local_10 + 1;
      local_8 = local_8 + 1;
    }
    local_8 = local_8 + 1;
    abStack_c0[local_10] = 0;
    FUN_001d6110(param_1,local_28,abStack_c0);
  } while( true );
}

