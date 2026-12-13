// 功能：功能未能确认；可见对 getenv、FcConfigHome 的调用。
// rea decompile_all
// name: FcConfigFilename
// address: 0x10cd34
// body: available
// range: 0x10cd34-0x10cf2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10cda0 to 0x10ad8c FUN_0010ad8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FcConfigFilename(char *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long *__ptr;
  char *pcVar5;
  size_t sVar6;
  char *__dest;
  long *plVar7;
  long lVar8;
  
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) &&
     (param_1 = getenv("FONTCONFIG_FILE"), param_1 == (char *)0x0)) {
    param_1 = "fonts.conf";
  }
  iVar2 = FUN_0011eba4(param_1);
  if (iVar2 != 0) {
    lVar3 = FUN_0010ad8c(0,param_1);
    return lVar3;
  }
  if ((*param_1 == '~') && (lVar3 = FcConfigHome(), lVar3 != 0)) {
    lVar3 = FUN_0010ad8c(lVar3,param_1 + 1);
  }
  else {
    lVar3 = 0;
  }
  pcVar4 = getenv("FONTCONFIG_PATH");
  if (pcVar4 == (char *)0x0) {
    iVar2 = 2;
  }
  else {
    iVar2 = 3;
    pcVar5 = pcVar4;
    while (cVar1 = *pcVar5, cVar1 != '\0') {
      pcVar5 = pcVar5 + 1;
      if (cVar1 == ':') {
        iVar2 = iVar2 + 1;
      }
    }
  }
  __ptr = calloc((long)iVar2,8);
  if (__ptr == (long *)0x0) {
    lVar3 = 0;
  }
  else {
    if (pcVar4 == (char *)0x0) {
      iVar2 = 0;
    }
    else {
      lVar8 = 0;
      while (iVar2 = (int)lVar8, *pcVar4 != '\0') {
        pcVar5 = strchr(pcVar4,0x3a);
        if (pcVar5 == (char *)0x0) {
          sVar6 = strlen(pcVar4);
          pcVar5 = pcVar4 + sVar6;
        }
        sVar6 = (long)pcVar5 - (long)pcVar4;
        __dest = malloc(sVar6 + 1);
        __ptr[lVar8] = (long)__dest;
        if (__dest == (char *)0x0) goto LAB_0010cecc;
        strncpy(__dest,pcVar4,sVar6);
        __dest[sVar6] = '\0';
        pcVar4 = pcVar5;
        if (*pcVar5 != '\0') {
          pcVar4 = pcVar5 + 1;
        }
        lVar8 = lVar8 + 1;
      }
    }
    pcVar4 = malloc(0xb);
    __ptr[iVar2] = (long)pcVar4;
    if (pcVar4 == (char *)0x0) {
LAB_0010cecc:
      plVar7 = __ptr;
      while( true ) {
        lVar3 = 0;
        if ((void *)*plVar7 == (void *)0x0) break;
        free((void *)*plVar7);
        plVar7 = plVar7 + 1;
      }
    }
    else {
      strcpy(pcVar4,"/etc/fonts");
      plVar7 = __ptr;
      while ((*plVar7 != 0 && (lVar3 = FUN_0010ad8c(*plVar7,param_1), lVar3 == 0))) {
        plVar7 = plVar7 + 1;
      }
      for (plVar7 = __ptr; (void *)*plVar7 != (void *)0x0; plVar7 = plVar7 + 1) {
        free((void *)*plVar7);
      }
    }
    free(__ptr);
  }
  return lVar3;
}

