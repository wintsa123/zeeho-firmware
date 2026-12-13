// 功能：功能未能确认；可见对 _dl_important_hwcaps、__assert_fail 的调用。
// rea decompile_all
// name: _dl_init_paths
// address: 0x107428
// body: available
// range: 0x107428-0x107757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x107730 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107748 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001074dc) */
/* WARNING: Removing unreachable block (ram,0x001074e8) */
/* WARNING: Removing unreachable block (ram,0x001074f8) */
/* WARNING: Removing unreachable block (ram,0x00107528) */

void _dl_init_paths(char *param_1)

{
  long lVar1;
  char cVar2;
  undefined8 *puVar3;
  long *plVar4;
  size_t sVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  undefined1 auStack_c0 [128];
  
  capstr = _dl_important_hwcaps(DAT_0012bcd0,DAT_0012bcd8,&ncapstr,&max_capstrlen);
  puVar3 = malloc(0x18);
  rtld_search_dirs = puVar3;
  if (puVar3 == (undefined8 *)0x0) {
    pcVar6 = "cannot create search path array";
  }
  else {
    plVar4 = malloc(0x50);
    *puVar3 = plVar4;
    if (plVar4 != (long *)0x0) {
      plVar4[1] = (long)"system search path";
      plVar4[2] = 0;
      plVar4[3] = (long)"/lib/";
      plVar4[4] = 5;
      DAT_0012be18 = 0;
      DAT_0012ca48 = plVar4;
      *plVar4 = (long)(plVar4 + 5);
      puVar3[1] = plVar4 + 5;
      plVar4[6] = (long)"system search path";
      plVar4[7] = 0;
      plVar4[8] = (long)"/usr/lib/";
      plVar4[9] = 9;
      lVar1 = _rtld_global;
      plVar4[5] = 0;
      max_dirnamelen = 9;
      puVar3[2] = 0;
      if (lVar1 != 0) {
        if ((*(byte *)(lVar1 + 0x314) & 3) == 2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("l->l_type != lt_loaded","dl-load.c",0x2f2,"_dl_init_paths");
        }
        if (*(long *)(lVar1 + 0x128) == 0) {
          *(undefined8 *)(lVar1 + 0x3a8) = 0xffffffffffffffff;
          if (*(long *)(lVar1 + 0xb8) == 0) {
            *(undefined8 *)(lVar1 + 0x318) = 0xffffffffffffffff;
          }
          else {
            decompose_rpath(lVar1 + 0x318,
                            *(long *)(*(long *)(lVar1 + 0x68) + 8) +
                            *(long *)(*(long *)(lVar1 + 0xb8) + 8),lVar1,"RPATH");
            *(undefined4 *)(lVar1 + 800) = 0;
          }
        }
        else {
          decompose_rpath(lVar1 + 0x3a8,
                          *(long *)(*(long *)(lVar1 + 0x68) + 8) +
                          *(long *)(*(long *)(lVar1 + 0x128) + 8),lVar1,"RUNPATH");
          *(undefined4 *)(lVar1 + 0x3b0) = 0;
          *(undefined8 *)(lVar1 + 0x318) = 0xffffffffffffffff;
        }
      }
      if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
        env_path_list = (long *)0xffffffffffffffff;
        return;
      }
      sVar5 = strlen(param_1);
      pcVar6 = memcpy(auStack_c0 + (0x80 - (sVar5 + 0x1f & 0xfffffffffffffff0)),param_1,sVar5 + 1);
      cVar2 = *pcVar6;
      if (cVar2 == '\0') {
        sVar5 = 0x10;
      }
      else {
        lVar9 = 1;
        pcVar8 = pcVar6;
        do {
          lVar7 = lVar9 + 1;
          if ((byte)(cVar2 - 0x3aU) < 2) {
            lVar7 = lVar9 + 2;
            lVar9 = lVar9 + 1;
          }
          pcVar8 = pcVar8 + 1;
          cVar2 = *pcVar8;
        } while (cVar2 != '\0');
        sVar5 = lVar7 << 3;
      }
      env_path_list = malloc(sVar5);
      if (env_path_list != (long *)0x0) {
        fillin_rpath(pcVar6,env_path_list,&DAT_00119540,__libc_enable_secure,"LD_LIBRARY_PATH",0,
                     lVar1);
        if (*env_path_list == 0) {
          free(env_path_list);
          env_path_list = (long *)0xffffffffffffffff;
        }
        DAT_0012be08 = 0;
        return;
      }
    }
    pcVar6 = "cannot create cache for search path";
  }
                    /* WARNING: Subroutine does not return */
  _dl_signal_error(0xc,0,0,pcVar6);
}

