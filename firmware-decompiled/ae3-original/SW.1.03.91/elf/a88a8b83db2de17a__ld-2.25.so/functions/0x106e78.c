// 功能：功能未能确认；可见对 strsep、expand_dynamic_string_token 的调用。
// rea decompile_all
// name: fillin_rpath
// address: 0x106e78
// body: available
// range: 0x106e78-0x1071ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1071c8 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00107038) */
/* WARNING: Removing unreachable block (ram,0x00107040) */

undefined8 *
fillin_rpath(char *param_1,undefined8 *param_2,char *param_3,int param_4,long param_5,char *param_6,
            undefined8 param_7)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  size_t sVar7;
  size_t sVar8;
  long lVar9;
  long *__s;
  ulong __n;
  long *plVar10;
  size_t local_20;
  char *local_8;
  
  lVar9 = 0;
  local_8 = param_1;
LAB_00106ec8:
  plVar3 = (long *)strsep(&local_8,param_3);
joined_r0x00106ed8:
  if (plVar3 == (long *)0x0) {
    param_2[lVar9] = 0;
    return param_2;
  }
  if ((char)*plVar3 == '\0') {
    if (param_4 != 0) {
      free((void *)0x0);
      goto LAB_00106ec8;
    }
    __n = 0;
    __s = (long *)0x0;
  }
  else {
    __s = (long *)expand_dynamic_string_token(param_7,plVar3,1);
    if (__s == (long *)0x0) goto LAB_00106ec8;
    sVar7 = strlen((char *)__s);
    if (sVar7 == 0) goto LAB_00107128;
    plVar3 = __s;
    if (sVar7 == 1) {
      if ((char)*__s == '/') {
        if (param_4 != 0) goto LAB_00107128;
        __n = 1;
      }
      else {
        *(undefined1 *)((long)__s + 1) = 0x2f;
        if (param_4 != 0) goto LAB_00107128;
        __n = 2;
      }
    }
    else {
      sVar8 = sVar7 - 1;
      if (*(char *)((long)__s + (sVar7 - 1)) == '/') {
        for (; sVar8 != 1; sVar8 = sVar8 - 1) {
          if (*(char *)((long)__s + (sVar8 - 1)) != '/') goto LAB_001070ec;
        }
        if ((char)*__s == '/') {
          if (param_4 == 0) {
            __n = 1;
            goto LAB_00106ef4;
          }
          goto LAB_00107128;
        }
      }
      else {
        sVar8 = sVar7;
      }
LAB_001070ec:
      __n = sVar8 + 1;
      *(undefined1 *)((long)__s + sVar8) = 0x2f;
      if (param_4 != 0) {
        if (__n == 5) {
          if (((int)*__s != 0x62696c2f) || (*(char *)((long)__s + 4) != '/')) goto LAB_00107128;
        }
        else if (((__n != 9) || (*__s != 0x62696c2f7273752f)) || ((char)__s[1] != '/'))
        goto LAB_00107128;
      }
    }
  }
LAB_00106ef4:
  plVar1 = DAT_0012ca48;
  if (DAT_0012ca48 != (long *)0x0) {
    plVar10 = DAT_0012ca48;
    do {
      if ((plVar10[4] == __n) && (iVar2 = memcmp(plVar3,(void *)plVar10[3],__n), iVar2 == 0)) {
        if (lVar9 == 0) goto LAB_00106f5c;
        if ((long *)*param_2 == plVar10) goto LAB_00106f64;
        lVar4 = 0;
        goto LAB_00106f50;
      }
      plVar10 = (long *)*plVar10;
    } while (plVar10 != (long *)0x0);
  }
  if (param_6 == (char *)0x0) {
    local_20 = 0;
    uVar5 = __n;
  }
  else {
    local_20 = strlen(param_6);
    local_20 = local_20 + 1;
    uVar5 = local_20 + __n;
  }
  plVar10 = malloc(uVar5 + 0x29);
  if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0xc,0,0,"cannot create cache for search path");
  }
  plVar10[3] = (long)(plVar10 + 5);
  pvVar6 = memcpy(plVar10 + 5,plVar3,__n);
  *(undefined1 *)((long)pvVar6 + __n) = 0;
  plVar10[4] = __n;
  if (max_dirnamelen < __n) {
    max_dirnamelen = __n;
  }
  plVar10[1] = param_5;
  if (param_6 == (char *)0x0) {
    plVar10[2] = 0;
  }
  else {
    pvVar6 = memcpy((void *)((long)plVar10 + __n + 0x29),param_6,local_20);
    plVar10[2] = (long)pvVar6;
  }
  DAT_0012ca48 = plVar10;
  *plVar10 = (long)plVar1;
LAB_00106f5c:
  param_2[lVar9] = plVar10;
  lVar9 = lVar9 + 1;
  goto LAB_00106f64;
LAB_00107128:
  free(__s);
  goto LAB_00106ec8;
  while ((long *)param_2[lVar4] != plVar10) {
LAB_00106f50:
    lVar4 = lVar4 + 1;
    if (lVar9 == lVar4) goto LAB_00106f5c;
  }
LAB_00106f64:
  free(__s);
  plVar3 = (long *)strsep(&local_8,param_3);
  goto joined_r0x00106ed8;
}

