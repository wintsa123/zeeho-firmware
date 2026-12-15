// 功能：功能未能确认；可见对 __assert_fail、strcmp 的调用。
// rea decompile_all
// name: FUN_001d6110
// address: 0x1d6110
// body: available
// range: 0x1d6110-0x1d65ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d6154 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d62c0 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d6358 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d63a4 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d63f4 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d6434 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d6484 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d64c4 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d6510 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d655c to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d6580 to 0x197c10 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001d6110(undefined8 param_1,int *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char acStack_60 [68];
  int local_1c;
  long *local_18;
  long *local_10;
  undefined4 local_4;
  
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("param._M_kind != _Parameter::__unused_param",
                  "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                  ,0x2ae,
                  "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                 );
  }
  local_4 = 0x40;
  local_18 = (long *)(param_2 + 2);
  iVar2 = *param_2;
  local_10 = local_18;
  if (iVar2 == 3) {
    iVar2 = strcmp(param_3,"name");
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                    ,0x2ec,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
    if (*local_10 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("variant._M_integer._M_name",
                    "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                    ,0x2e8,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
    FUN_001d5d34(param_1,*local_10,0xffffffffffffffff);
  }
  else if (iVar2 < 4) {
    if (iVar2 == 1) {
      cVar1 = FUN_001d6070(param_1,param_3,local_18);
      if (cVar1 == '\0') {
        iVar2 = strcmp(param_3,"constness");
        if (iVar2 == 0) {
          FUN_001d5d34(param_1,(&PTR_s_<unknown>_002bdfb8)[(int)local_18[3]],0xffffffffffffffff);
        }
        else {
          iVar2 = strcmp(param_3,"state");
          if (iVar2 == 0) {
            FUN_001d5d34(param_1,(&PTR_s_<unknown>_002bdfd0)[*(int *)((long)local_18 + 0x1c)],
                         0xffffffffffffffff);
          }
          else {
            iVar2 = strcmp(param_3,"sequence");
            if (iVar2 == 0) {
              if (local_18[4] == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("iterator._M_sequence",
                              "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                              ,0x2d5,
                              "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                             );
              }
              local_1c = sprintf(acStack_60,"%p",local_18[4]);
              FUN_001d5d34(param_1,acStack_60,(long)local_1c);
            }
            else {
              iVar2 = strcmp(param_3,"seq_type");
              if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("false",
                              "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                              ,0x2dc,
                              "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                             );
              }
              FUN_001d74a4(param_1,local_18[5],"<unknown seq_type>");
            }
          }
        }
      }
    }
    else {
      if (iVar2 != 2) {
LAB_001d6560:
                    /* WARNING: Subroutine does not return */
        __assert_fail("false",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x304,
                      "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                     );
      }
      cVar1 = FUN_001d6070(param_1,param_3,local_18);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("false",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x2e2,
                      "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                     );
      }
    }
  }
  else if (iVar2 == 5) {
    cVar1 = FUN_001d6070(param_1,param_3,local_18);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                    ,0x2fb,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
  }
  else if (iVar2 < 5) {
    iVar2 = strcmp(param_3,"name");
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                    ,0x2f6,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
    if (*local_10 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("variant._M_string._M_name",
                    "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                    ,0x2f2,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
    FUN_001d5d34(param_1,*local_10,0xffffffffffffffff);
  }
  else {
    if (iVar2 != 6) goto LAB_001d6560;
    cVar1 = FUN_001d5fa0(param_1,param_3,local_18);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                    ,0x300,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
  }
  return;
}

