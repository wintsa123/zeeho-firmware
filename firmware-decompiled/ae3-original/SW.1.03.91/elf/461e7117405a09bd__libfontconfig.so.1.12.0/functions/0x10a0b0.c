// 功能：功能未能确认；可见对 FcConfigGetSysRoot、FcStrCopyFilename 的调用。
// rea decompile_all
// name: FcDirCacheClean
// address: 0x10a0b0
// body: available
// range: 0x10a0b0-0x10a35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FcDirCacheClean(char *param_1,int param_2)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  char *__name;
  DIR *__dirp;
  long lVar5;
  char *pcVar6;
  dirent64 *pdVar7;
  size_t sVar8;
  char *__name_00;
  undefined4 uVar9;
  undefined1 auStack_80 [128];
  
  lVar4 = FcConfigGetSysRoot(0);
  if (lVar4 == 0) {
    __name = (char *)FcStrCopyFilename(param_1);
  }
  else {
    __name = (char *)FcStrBuildFilename(lVar4,param_1,0);
  }
  if (__name == (char *)0x0) {
    uVar9 = 0;
    fprintf(_stderr,"Fontconfig error: %s: out of memory\n",param_1);
  }
  else {
    iVar3 = access(__name,2);
    if (iVar3 == 0) {
      if ((param_2 != 0) || ((DAT_001455f8 >> 4 & 1) != 0)) {
        printf("%s: cleaning cache directory\n",__name);
      }
      __dirp = opendir(__name);
      if (__dirp == (DIR *)0x0) {
        perror(__name);
        uVar9 = 0;
      }
      else {
        uVar9 = 1;
        while (pdVar7 = readdir64(__dirp), pdVar7 != (dirent64 *)0x0) {
          if (pdVar7->d_name[0] != '.') {
            pcVar1 = pdVar7->d_name;
            sVar8 = strlen(pcVar1);
            if ((sVar8 == 0x44) &&
               (iVar3 = strcmp(pdVar7->d_name + 0x20,"-aarch64-buildroot-linux-gnu.cache-7"),
               iVar3 == 0)) {
              __name_00 = (char *)FcStrBuildFilename(__name,pcVar1,0);
              if (__name_00 == (char *)0x0) {
                uVar9 = 0;
                fprintf(_stderr,"Fontconfig error: %s: allocation failure\n",__name);
                break;
              }
              lVar5 = FcDirCacheLoadFile(__name_00,0);
              if (lVar5 == 0) {
                if ((param_2 != 0) || ((DAT_001455f8 >> 4 & 1) != 0)) {
                  printf("%s: invalid cache file: %s\n",__name,pcVar1);
                }
LAB_0010a218:
                iVar3 = unlink(__name_00);
                if (iVar3 < 0) {
                  uVar9 = 0;
                  perror(__name_00);
                }
              }
              else {
                pcVar6 = (char *)(lVar5 + *(long *)(lVar5 + 0x10));
                if (lVar4 == 0) {
                  pcVar6 = strdup(pcVar6);
                }
                else {
                  pcVar6 = (char *)FcStrBuildFilename(lVar4,pcVar6,0);
                }
                iVar3 = FUN_00123fb0(pcVar6,auStack_80);
                if (iVar3 < 0) {
                  if ((param_2 != 0) || ((DAT_001455f8 >> 4 & 1) != 0)) {
                    printf("%s: %s: missing directory: %s \n",__name,pcVar1,pcVar6);
                  }
                  bVar2 = true;
                }
                else {
                  bVar2 = false;
                }
                FUN_001094a4(lVar5);
                FcStrFree(pcVar6);
                if (bVar2) goto LAB_0010a218;
              }
              FcStrFree(__name_00);
            }
          }
        }
        closedir(__dirp);
      }
    }
    else {
      if ((param_2 != 0) || ((DAT_001455f8 >> 4 & 1) != 0)) {
        iVar3 = access(__name,0);
        pcVar1 = "unwritable";
        if (iVar3 != 0) {
          pcVar1 = "non-existent";
        }
        printf("%s: not cleaning %s cache directory\n",__name,pcVar1);
      }
      uVar9 = 1;
    }
    FcStrFree(__name);
  }
  return uVar9;
}

