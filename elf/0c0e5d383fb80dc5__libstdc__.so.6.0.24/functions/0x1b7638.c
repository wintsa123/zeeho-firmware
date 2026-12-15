// 功能：功能未能确认；可见对 isspace、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001b7638
// address: 0x1b7638
// body: available
// range: 0x1b7638-0x1b793b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b77fc to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b78d8 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b78f8 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7918 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7938 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b7638(undefined8 param_1,byte *param_2,long param_3,ulong param_4)

{
  byte *pbVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  undefined8 local_98;
  byte local_90 [16];
  char local_80 [128];
  
  uVar8 = (uint)*param_2;
  iVar9 = 0;
  local_98 = "%ld";
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            if (uVar8 == 0) {
              if (iVar9 == 0) {
                return;
              }
              local_80[iVar9] = '\0';
              FUN_001b6e38(param_1,local_80,(long)iVar9);
              return;
            }
            iVar5 = isspace(uVar8);
            cVar3 = (char)uVar8;
            if (iVar5 == 0) break;
            iVar5 = iVar9 + 1;
            local_80[iVar9] = cVar3;
            local_80[iVar5] = '\0';
            iVar9 = 0;
            FUN_001b6e38(param_1,local_80,(long)iVar5);
            uVar8 = (uint)param_2[1];
            param_2 = param_2 + 1;
          }
          bVar4 = uVar8 == 0x25;
          uVar8 = (uint)param_2[1];
          if (bVar4) break;
          local_80[iVar9] = cVar3;
          iVar9 = iVar9 + 1;
          param_2 = param_2 + 1;
        }
        if (uVar8 != 0x25) break;
        local_80[iVar9] = '%';
        iVar9 = iVar9 + 1;
        uVar8 = (uint)param_2[2];
        param_2 = param_2 + 2;
      }
      if (iVar9 != 0) {
        local_80[iVar9] = '\0';
        FUN_001b6e38(param_1,local_80,(long)iVar9);
        uVar8 = (uint)param_2[1];
      }
      uVar8 = uVar8 - 0x31;
      if (8 < (uVar8 & 0xff)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*start >= \'1\' && *start <= \'9\'",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x3b6,
                      "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                     );
      }
      if (param_4 <= (ulong)(long)(int)uVar8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("param_index < num_parameters",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x3b8,
                      "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                     );
      }
      lVar2 = param_3 + (long)(int)uVar8 * 0x38;
      if (param_2[2] == 0x2e) break;
      if (param_2[2] != 0x3b) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*start == \';\'",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x3c0,
                      "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                     );
      }
      iVar9 = *(int *)(param_3 + (long)(int)uVar8 * 0x38);
      pbVar1 = param_2 + 3;
      if (iVar9 == 3) {
        iVar9 = 0;
        iVar5 = sprintf(local_80,local_98,*(undefined8 *)(lVar2 + 0x10));
        FUN_001b6e38(param_1,local_80,(long)iVar5);
        uVar8 = (uint)param_2[3];
        param_2 = pbVar1;
      }
      else if (iVar9 == 4) {
        iVar9 = 0;
        FUN_001b7638(param_1,*(undefined8 *)(lVar2 + 0x10),param_3,param_4);
        uVar8 = (uint)param_2[3];
        param_2 = pbVar1;
      }
      else {
        uVar8 = (uint)param_2[3];
        iVar9 = 0;
        param_2 = pbVar1;
      }
    }
    bVar7 = param_2[3];
    param_2 = param_2 + 3;
    if (bVar7 == 0x3b) {
      iVar9 = 0;
    }
    else {
      if (bVar7 == 0) {
LAB_001b78bc:
                    /* WARNING: Subroutine does not return */
        __assert_fail("*start",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x3d6,
                      "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                     );
      }
      lVar6 = 1;
      while( true ) {
        iVar9 = (int)lVar6;
        local_90[lVar6 + -1] = bVar7;
        param_2 = param_2 + 1;
        bVar7 = *param_2;
        if (bVar7 == 0x3b) break;
        if (bVar7 == 0) goto LAB_001b78bc;
        lVar6 = lVar6 + 1;
        if (lVar6 == 0x10) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("field_idx < max_field_len - 1",
                        "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                        ,0x3d7,
                        "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                       );
        }
      }
    }
    local_90[iVar9] = 0;
    FUN_001b7290(param_1,lVar2,local_90);
    iVar9 = 0;
    uVar8 = (uint)param_2[1];
    param_2 = param_2 + 1;
  } while( true );
}

