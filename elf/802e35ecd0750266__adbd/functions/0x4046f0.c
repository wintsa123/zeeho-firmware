// 功能：功能未能确认；可见对 strcmp、__strdup 的调用。
// rea decompile_all
// name: FUN_004046f0
// address: 0x4046f0
// body: available
// range: 0x4046f0-0x404917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x404914 to 0x403150 FUN_00403150 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004046f0(char *param_1,char *param_2,undefined *param_3,int param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 *__ptr;
  long lVar4;
  undefined **ppuVar5;
  
  printf("install_listener(\'%s\',\'%s\')\n",param_1,param_2);
  ppuVar5 = (undefined **)PTR_LOOP_0042a390;
  if ((undefined **)PTR_LOOP_0042a390 != &PTR_LOOP_0042a390) {
    do {
      iVar2 = strcmp(param_1,ppuVar5[9]);
      if (iVar2 == 0) {
        if (*ppuVar5[10] != '*') {
          if (param_4 != 0) {
            return 0xfffffffd;
          }
          puVar3 = (undefined *)__strdup(param_2);
          if (puVar3 != (undefined *)0x0) {
            free(ppuVar5[10]);
            ppuVar5[10] = puVar3;
            if (ppuVar5[0xb] == param_3) {
              return 0;
            }
            FUN_00408230(ppuVar5[0xb],ppuVar5 + 0xc);
            ppuVar5[0xb] = param_3;
            FUN_004081d0(param_3,ppuVar5 + 0xc);
            return 0;
          }
        }
        return 0xffffffff;
      }
      ppuVar5 = (undefined **)*ppuVar5;
    } while (ppuVar5 != &PTR_LOOP_0042a390);
  }
  __ptr = calloc(1,0x80);
  if (__ptr != (undefined8 *)0x0) {
    lVar4 = __strdup(param_1);
    __ptr[9] = lVar4;
    if (lVar4 != 0) {
      lVar4 = __strdup(param_2);
      __ptr[10] = lVar4;
      if (lVar4 != 0) {
        iVar2 = FUN_004045d0(param_1);
        *(int *)(__ptr + 8) = iVar2;
        if (iVar2 < 0) {
          free((void *)__ptr[9]);
          free((void *)__ptr[10]);
          free(__ptr);
          printf("cannot bind \'%s\'\n",param_1);
          return 0xfffffffe;
        }
        fcntl(iVar2,2,1);
        puVar1 = __ptr + 2;
        iVar2 = strcmp((char *)__ptr[10],"*smartsocket*");
        if (iVar2 == 0) {
          FUN_00405ac0(puVar1,*(undefined4 *)(__ptr + 8),&DAT_004030a0,__ptr);
        }
        else {
          FUN_00405ac0(puVar1,*(undefined4 *)(__ptr + 8),&DAT_00403000,__ptr);
        }
        FUN_00405eb0(puVar1,1);
        *__ptr = &PTR_LOOP_0042a390;
        __ptr[1] = PTR_LOOP_0042a398;
        puVar1 = __ptr;
        *(undefined8 **)PTR_LOOP_0042a398 = __ptr;
        PTR_LOOP_0042a398 = (undefined *)puVar1;
        __ptr[0xb] = param_3;
        if (param_3 != (undefined *)0x0) {
          __ptr[0xd] = __ptr;
          __ptr[0xc] = &LAB_00402f90;
          FUN_004081d0(param_3);
        }
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00403150("cannot allocate listener");
}

