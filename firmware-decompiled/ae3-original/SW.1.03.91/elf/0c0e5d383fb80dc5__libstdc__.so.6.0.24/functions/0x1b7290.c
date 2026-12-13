// 功能：功能未能确认；可见对 __assert_fail、strcmp 的调用。
// rea decompile_all
// name: FUN_001b7290
// address: 0x1b7290
// body: available
// range: 0x1b7290-0x1b7633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b7304 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7428 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7464 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7550 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7570 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7590 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b75b0 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b75d0 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b75f0 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7610 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7630 to 0x18a300 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001b7290(undefined8 param_1,uint *param_2,char *param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *__ptr;
  long lVar5;
  int local_40 [16];
  
  uVar1 = *param_2;
  if (uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("param._M_kind != _Parameter::__unused_param",
                  "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                  ,0x2ae,
                  "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                 );
  }
  if (uVar1 == 3) {
    iVar3 = strcmp(param_3,"name");
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                    ,0x2ec,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
    lVar5 = *(long *)(param_2 + 2);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("variant._M_integer._M_name",
                    "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                    ,0x2e8,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
LAB_001b7358:
    FUN_001b6e38(param_1,lVar5,0xffffffffffffffff);
    return;
  }
  if (uVar1 < 4) {
    if (uVar1 == 1) {
      cVar2 = FUN_001b7200(param_1,param_3,param_2 + 2);
      if (cVar2 == '\0') {
        iVar3 = strcmp(param_3,"constness");
        if (iVar3 == 0) {
          FUN_001b6e38(param_1,(&PTR_s_<unknown>_00285ff0)[(int)param_2[8]],0xffffffffffffffff);
        }
        else {
          iVar3 = strcmp(param_3,"state");
          if (iVar3 == 0) {
            FUN_001b6e38(param_1,(&PTR_s_<unknown>_00285fc0)[(int)param_2[9]],0xffffffffffffffff);
          }
          else {
            iVar3 = strcmp(param_3,"sequence");
            if (iVar3 == 0) {
              if (*(long *)(param_2 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("iterator._M_sequence",
                              "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                              ,0x2d5,
                              "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                             );
              }
              iVar3 = sprintf((char *)local_40,"%p");
              FUN_001b6e38(param_1,local_40,(long)iVar3);
            }
            else {
              iVar3 = strcmp(param_3,"seq_type");
              if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("false",
                              "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                              ,0x2dc,
                              "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                             );
              }
              lVar5 = *(long *)(param_2 + 0xc);
              if (lVar5 == 0) {
                FUN_001b6e38(param_1,"<unknown seq_type>",0x12);
              }
              else {
                pcVar4 = *(char **)(lVar5 + 8);
                if (*pcVar4 == '*') {
                  pcVar4 = pcVar4 + 1;
                }
                __ptr = (char *)__cxa_demangle(pcVar4,0,0,local_40);
                pcVar4 = __ptr;
                if ((local_40[0] != 0) && (pcVar4 = *(char **)(lVar5 + 8), *pcVar4 == '*')) {
                  pcVar4 = pcVar4 + 1;
                }
                FUN_001b6e38(param_1,pcVar4,0xffffffffffffffff);
                free(__ptr);
              }
            }
          }
        }
      }
    }
    else {
      if (uVar1 != 2) {
LAB_001b7534:
                    /* WARNING: Subroutine does not return */
        __assert_fail("false",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x304,
                      "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                     );
      }
      cVar2 = FUN_001b7200(param_1,param_3,param_2 + 2);
      if (cVar2 == '\0') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("false",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x2e2,
                      "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                     );
      }
    }
  }
  else if (uVar1 == 5) {
    cVar2 = FUN_001b7200(param_1,param_3,param_2 + 2);
    if (cVar2 == '\0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                    ,0x2fb,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
  }
  else {
    if (uVar1 < 5) {
      iVar3 = strcmp(param_3,"name");
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("false",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x2f6,
                      "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                     );
      }
      lVar5 = *(long *)(param_2 + 2);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("variant._M_string._M_name",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                      ,0x2f2,
                      "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                     );
      }
      goto LAB_001b7358;
    }
    if (uVar1 != 6) goto LAB_001b7534;
    cVar2 = FUN_001b7148(param_1,param_3,param_2 + 2);
    if (cVar2 == '\0') {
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

