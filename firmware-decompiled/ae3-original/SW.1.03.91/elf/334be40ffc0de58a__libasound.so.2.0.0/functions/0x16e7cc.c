// 功能：功能未能确认；可见对 __assert_fail、snd_config_iterator_first 的调用。
// rea decompile_all
// name: FUN_0016e7cc
// address: 0x16e7cc
// body: available
// range: 0x16e7cc-0x16ea23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16e820 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0016e7cc(long param_1,undefined4 *param_2,undefined4 *param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  if ((param_1 == 0 || param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tt && tt_csize && tt_ssize","pcm_route.c",0x42d,"_snd_pcm_route_determine_ttable"
                 );
  }
  lVar2 = snd_config_iterator_first();
  lVar3 = snd_config_iterator_next();
  lVar8 = 0;
  lVar9 = 0;
  do {
    lVar10 = lVar3;
    lVar3 = snd_config_iterator_end(param_1);
    if (lVar2 == lVar3) {
      if (lVar9 == 0 || lVar8 == 0) {
        (*(code *)snd_lib_error)
                  ("pcm_route.c",0x44e,"_snd_pcm_route_determine_ttable",0,
                   "Invalid null ttable configuration");
LAB_0016e90c:
        uVar4 = 0xffffffea;
      }
      else {
        *param_2 = (int)lVar9;
        uVar4 = 0;
        *param_3 = (int)lVar8;
      }
      return uVar4;
    }
    uVar4 = snd_config_iterator_entry(lVar2);
    iVar1 = snd_config_get_id(uVar4,&local_18);
    if (-1 < iVar1) {
      iVar1 = safe_strtol(local_18,&local_20);
      if (iVar1 < 0) {
        pcVar7 = "Invalid client channel: %s";
        uVar4 = 0x437;
LAB_0016e900:
        (*(code *)snd_lib_error)
                  ("pcm_route.c",uVar4,"_snd_pcm_route_determine_ttable",0,pcVar7,local_18);
        goto LAB_0016e90c;
      }
      if (lVar9 <= local_20) {
        lVar9 = local_20 + 1;
      }
      iVar1 = snd_config_get_type(uVar4);
      if (iVar1 != 0x400) goto LAB_0016e90c;
      lVar2 = snd_config_iterator_first(uVar4);
      lVar3 = snd_config_iterator_next();
      while (lVar5 = lVar3, lVar3 = snd_config_iterator_end(uVar4), lVar2 != lVar3) {
        uVar6 = snd_config_iterator_entry(lVar2);
        iVar1 = snd_config_get_id(uVar6,&local_8);
        uVar6 = local_8;
        if (-1 < iVar1) {
          iVar1 = safe_strtol(local_8,&local_10);
          if ((iVar1 < 0) && (iVar1 = FUN_0016e294(uVar6,param_4,&local_10,1), iVar1 < 0)) {
            pcVar7 = "Invalid slave channel: %s";
            uVar4 = 0x446;
            local_18 = local_8;
            goto LAB_0016e900;
          }
          if (lVar8 <= local_10) {
            lVar8 = local_10 + 1;
          }
        }
        lVar3 = snd_config_iterator_next(lVar5);
        lVar2 = lVar5;
      }
    }
    lVar3 = snd_config_iterator_next(lVar10);
    lVar2 = lVar10;
  } while( true );
}

