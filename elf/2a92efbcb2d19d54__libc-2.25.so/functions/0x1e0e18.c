// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: innetgr
// address: 0x1e0e18
// body: available
// range: 0x1e0e18-0x1e11db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1e11c4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int innetgr(char *__netgroup,char *__host,char *__user,char *__domain)

{
  long lVar1;
  undefined *puVar2;
  long *plVar3;
  char *__s1;
  int iVar4;
  int iVar5;
  code *pcVar6;
  size_t sVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  code *local_460;
  undefined8 local_458;
  char *local_450;
  char *local_448;
  char *local_440;
  long local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  long *local_418;
  long *local_410;
  undefined8 local_408;
  undefined1 auStack_400 [1024];
  
  if (DAT_0024c25c < 1) {
    if (DAT_0024c25c != 0) goto LAB_001e0e70;
  }
  else {
    DAT_0024c25c = DAT_0024c25c + 1;
    if (DAT_0024c25c < 0x65) goto LAB_001e0e70;
    DAT_0024c25c = 0;
  }
  if (DAT_0024c0be == '\0') {
    iVar4 = FUN_001fb128(__netgroup,__host,__user,__domain);
    if (-1 < iVar4) {
      return iVar4;
    }
  }
LAB_001e0e70:
  puVar2 = PTR_00246e40;
  lVar1 = tpidr_el0;
  local_458 = 0;
  local_450 = (char *)0x0;
  local_448 = (char *)0x0;
  local_440 = (char *)0x0;
  local_438 = 0;
  uStack_430 = 0;
  local_428 = 0;
  uStack_420 = 0;
  local_418 = (long *)0x0;
  local_410 = (long *)0x0;
  local_408 = 0;
  plVar10 = (long *)__netgroup;
  do {
    iVar4 = FUN_001e05f0(&local_460,&local_408);
joined_r0x001e0eb8:
    if (iVar4 == 0) {
      if (local_438 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("entry.data == NULL","getnetgrent_r.c",0x1b1,"innetgr");
      }
      _dl_mcount_wrapper_check(local_460);
      iVar4 = (*local_460)(plVar10,&local_458);
      if (iVar4 == 1) {
        pcVar6 = (code *)__nss_lookup_function(local_408,"getnetgrent_r");
        if (pcVar6 != (code *)0x0) {
LAB_001e0f60:
          _dl_mcount_wrapper_check(pcVar6);
          iVar4 = (*pcVar6)(&local_458,auStack_400,0x400,puVar2 + lVar1);
          __s1 = local_450;
          if (iVar4 != 1) goto LAB_001e112c;
          plVar9 = local_418;
          plVar3 = local_410;
          if ((int)local_458 == 1) break;
          if (!(__host == (char *)0x0 || local_450 == (char *)0x0)) {
            iVar4 = strcasecmp(local_450,__host);
            if (iVar4 != 0) goto LAB_001e0f60;
          }
          if (!(__user == (char *)0x0 || local_448 == (char *)0x0)) {
            iVar4 = strcmp(local_448,__user);
            if (iVar4 != 0) goto LAB_001e0f60;
          }
          iVar4 = 1;
          if (!(local_440 == (char *)0x0 || __domain == (char *)0x0)) {
            iVar5 = strcasecmp(local_440,__domain);
            if (iVar5 == 0) goto LAB_001e0fec;
            goto LAB_001e0f60;
          }
          goto LAB_001e0fec;
        }
      }
      pcVar6 = (code *)__nss_lookup_function(local_408,"endnetgrent");
      if (pcVar6 != (code *)0x0) {
        _dl_mcount_wrapper_check();
        (*pcVar6)(&local_458);
      }
      goto LAB_001e0ef8;
    }
    if (local_410 == (long *)0x0) {
      uVar8 = 0;
LAB_001e1018:
      FUN_001e0590(&local_418,&local_410);
      return uVar8;
    }
    plVar9 = (long *)*local_410;
    plVar10 = local_410 + 1;
    *local_410 = (long)local_418;
    local_418 = local_410;
    local_410 = plVar9;
  } while( true );
  for (; local_410 = plVar3, plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
    iVar4 = strcmp(__s1,(char *)(plVar9 + 1));
    if (iVar4 == 0) goto LAB_001e0f60;
    plVar3 = local_410;
  }
  for (plVar9 = plVar3; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
    iVar4 = strcmp(__s1,(char *)(plVar9 + 1));
    if (iVar4 == 0) goto LAB_001e0f60;
  }
  iVar4 = strcmp(__netgroup,__s1);
  if (iVar4 == 0) goto LAB_001e0f60;
  sVar7 = strlen(__s1);
  plVar9 = malloc(sVar7 + 9);
  if (plVar9 != (long *)0x0) {
    *plVar9 = (long)plVar3;
    memcpy(plVar9 + 1,__s1,sVar7 + 1);
    local_410 = plVar9;
    goto LAB_001e0f60;
  }
  iVar4 = -1;
LAB_001e0fec:
  pcVar6 = (code *)__nss_lookup_function(local_408,"endnetgrent");
  if (pcVar6 != (code *)0x0) {
    _dl_mcount_wrapper_check();
    (*pcVar6)(&local_458);
  }
  uVar8 = (uint)(iVar4 == 1);
  goto LAB_001e1018;
LAB_001e112c:
  pcVar6 = (code *)__nss_lookup_function(local_408,"endnetgrent");
  if (pcVar6 == (code *)0x0) {
    iVar4 = 2;
  }
  else {
    _dl_mcount_wrapper_check();
    iVar4 = 2;
    (*pcVar6)(&local_458);
  }
LAB_001e0ef8:
  iVar4 = __nss_next2(&local_408,"setnetgrent",0,&local_460,iVar4,0);
  goto joined_r0x001e0eb8;
}

