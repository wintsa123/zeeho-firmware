// 功能：功能未能确认；可见对 snd_config_get_id、snd_config_get_type 的调用。
// rea decompile_all
// name: FUN_001a47ac
// address: 0x1a47ac
// body: available
// range: 0x1a47ac-0x1a4917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a47ac(undefined8 param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *__ptr;
  char *pcVar7;
  char *local_8;
  
  iVar2 = snd_config_get_id(param_3,&local_8);
  if (-1 < iVar2) {
    iVar2 = snd_config_get_type(param_3);
    if (iVar2 == 0x400) {
      lVar3 = snd_config_iterator_first(param_3);
      lVar4 = snd_config_iterator_next();
      while( true ) {
        lVar5 = lVar4;
        lVar4 = snd_config_iterator_end(param_3);
        if (lVar3 == lVar4) {
          return 0;
        }
        uVar6 = snd_config_iterator_entry(lVar3);
        iVar2 = snd_config_get_id(uVar6,&local_8);
        if (iVar2 < 0) break;
        __ptr = calloc(1,0x28);
        if (__ptr == (long *)0x0) {
          return -0xc;
        }
        plVar1 = __ptr + 3;
        __ptr[3] = (long)plVar1;
        __ptr[4] = (long)plVar1;
        pcVar7 = strdup(local_8);
        __ptr[2] = (long)pcVar7;
        if (pcVar7 == (char *)0x0) {
          free(__ptr);
          return -0xc;
        }
        iVar2 = FUN_001a42a4(param_1,plVar1,uVar6);
        if (iVar2 < 0) {
          uc_mgr_free_transition_element(__ptr);
          return iVar2;
        }
        lVar4 = *param_2;
        *__ptr = lVar4;
        *(long **)(lVar4 + 8) = __ptr;
        __ptr[1] = (long)param_2;
        *param_2 = (long)__ptr;
        lVar4 = snd_config_iterator_next(lVar5);
        lVar3 = lVar5;
      }
    }
    else {
      (*(code *)snd_lib_error)
                ("parser.c",0x7b,"parse_transition",0,"compound type expected for %s",local_8);
    }
  }
  return -0x16;
}

