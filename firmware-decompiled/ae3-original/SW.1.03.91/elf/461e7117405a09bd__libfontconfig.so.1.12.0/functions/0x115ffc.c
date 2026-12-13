// 功能：功能未能确认；可见对 FcStrCmpIgnoreCase、FcStrCopy 的调用。
// rea decompile_all
// name: FcLangNormalize
// address: 0x115ffc
// body: available
// range: 0x115ffc-0x1162cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FcLangNormalize(char *param_1)

{
  bool bVar1;
  int iVar2;
  char *__s;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  char *__s_00;
  char *__s_01;
  char *__ptr;
  size_t sVar6;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return (char *)0x0;
  }
  FUN_00110638();
  iVar2 = FcStrCmpIgnoreCase(param_1,&DAT_00126496);
  if ((((iVar2 == 0) || (iVar2 = FcStrCmpIgnoreCase(param_1,&DAT_00130d08), iVar2 == 0)) ||
      (iVar2 = FcStrCmpIgnoreCase(param_1,"C.utf8"), iVar2 == 0)) ||
     (iVar2 = FcStrCmpIgnoreCase(param_1,"POSIX"), iVar2 == 0)) {
    __s = FcStrCopy("en");
    goto LAB_00116050;
  }
  __s = FcStrCopy(param_1);
  if (__s == (char *)0x0) goto LAB_00116050;
  pcVar3 = strchr(__s,0x40);
  if (pcVar3 == (char *)0x0) {
    sVar4 = 0;
    __s_01 = (char *)0x0;
  }
  else {
    __s_01 = pcVar3 + 1;
    *pcVar3 = '\0';
    sVar4 = strlen(__s_01);
  }
  pcVar3 = strchr(__s,0x2e);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 = '\0', __s_01 != (char *)0x0)) {
    __s_01 = memmove(pcVar3 + 1,__s_01,sVar4 + 1);
  }
  pcVar3 = strchr(__s,0x5f);
  if (pcVar3 == (char *)0x0) {
    sVar6 = 0;
    pcVar3 = strchr(__s,0x2d);
    __s_00 = (char *)0x0;
    if (pcVar3 != (char *)0x0) goto LAB_00116154;
  }
  else {
LAB_00116154:
    __s_00 = pcVar3 + 1;
    *pcVar3 = '\0';
    sVar6 = strlen(__s_00);
  }
  sVar5 = strlen(__s);
  if (sVar5 - 2 < 2) {
    if (__s_00 != (char *)0x0) {
      if ((1 < sVar6 - 2) && ((*__s_00 != 'z' || (4 < sVar6)))) {
        pcVar3 = "Fontconfig warning: ignoring %s: not a valid region tag\n";
        goto LAB_00116184;
      }
      __s_00[-1] = '-';
    }
    if (__s_01 != (char *)0x0) {
      __s_01[-1] = '@';
    }
    __ptr = (char *)FcStrDowncase(__s);
    if (__ptr != (char *)0x0) {
      if (__s_00 == (char *)0x0) {
        if (__s_01 != (char *)0x0) {
LAB_00116284:
          if ((DAT_001455f8 >> 0xb & 1) != 0) {
            printf("Checking the existence of %s.orth\n",__s);
          }
          iVar2 = FUN_00115d9c(__s);
          if (-1 < iVar2) goto LAB_00116270;
          __s_01[-1] = '\0';
        }
LAB_0011624c:
        if ((DAT_001455f8 >> 0xb & 1) != 0) {
          printf("Checking the existence of %s.orth\n",__s);
        }
        iVar2 = FUN_00115d9c(__s);
        if (iVar2 < 0) goto LAB_00116198;
      }
      else {
        if ((DAT_001455f8 >> 0xb & 1) != 0) {
          printf("Checking the existence of %s.orth\n",__s);
        }
        iVar2 = FUN_00115d9c(__s);
        if (iVar2 < 0) {
          sVar5 = sVar4 + 2;
          if (sVar4 == 0) {
            sVar5 = 1;
          }
          memmove(__s_00 + -1,__s_00 + sVar6,sVar5);
          bVar1 = __s_01 != (char *)0x0;
          __s_01 = __s_00;
          if (bVar1) goto LAB_00116284;
          goto LAB_0011624c;
        }
      }
LAB_00116270:
      FcStrFree(__ptr);
      goto LAB_00116050;
    }
  }
  else {
    pcVar3 = "Fontconfig warning: ignoring %s: not a valid language tag\n";
LAB_00116184:
    __ptr = (char *)0x0;
    fprintf(_stderr,pcVar3,param_1);
  }
LAB_00116198:
  free(__s);
  __s = __ptr;
LAB_00116050:
  if ((DAT_001455f8 >> 0xb & 1) != 0) {
    if (__s == (char *)0x0) {
      printf("Unable to normalize %s\n",param_1);
    }
    else {
      printf("normalized: %s -> %s\n",param_1,__s);
    }
  }
  return __s;
}

