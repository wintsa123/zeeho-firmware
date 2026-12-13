// 功能：功能未能确认；可见对 FcConfigFilename、FcStrSetMember 的调用。
// rea decompile_all
// name: FUN_00120c44
// address: 0x120c44
// body: available
// range: 0x120c44-0x121053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00120c44(long param_1,long param_2,int param_3,int param_4)

{
  long lVar1;
  char *__s;
  int iVar2;
  int iVar3;
  void *__ptr;
  char *pcVar4;
  DIR *__dirp;
  size_t sVar5;
  char *__dest;
  long lVar6;
  dirent64 *pdVar7;
  size_t sVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  long lVar12;
  undefined1 auStack_40a0 [152];
  undefined1 auStack_4008 [8192];
  undefined1 auStack_2008 [8200];
  
  __ptr = (void *)FcConfigFilename(param_2);
  if (__ptr == (void *)0x0) {
    iVar3 = 0;
    goto LAB_00120fe0;
  }
  pcVar4 = (char *)FUN_0010d64c(param_1,param_2);
  if (pcVar4 == (char *)0x0) {
LAB_00120d24:
    iVar3 = 0;
  }
  else {
    iVar3 = FcStrSetMember(*(undefined8 *)(param_1 + 0x90),pcVar4);
    if (iVar3 != 0) {
      FcStrFree(__ptr);
      FcStrFree(pcVar4);
      return true;
    }
    if (((param_4 != 0) && (iVar3 = FcStrSetAdd(*(undefined8 *)(param_1 + 0x18),__ptr), iVar3 == 0))
       || (iVar3 = FcStrSetAdd(*(undefined8 *)(param_1 + 0x90),pcVar4), iVar3 == 0))
    goto LAB_00120d24;
    iVar3 = FcFileIsDir(pcVar4);
    if (iVar3 != 0) {
      __dirp = opendir(pcVar4);
      if (__dirp == (DIR *)0x0) {
        if (param_3 != 0) {
          FUN_0011f8b8(0,2,"Cannot open config dir \"%s\"",param_2);
        }
        iVar3 = 0;
        goto LAB_00120e94;
      }
      sVar5 = strlen(pcVar4);
      __dest = malloc(sVar5 + 0x1002);
      if (__dest != (char *)0x0) {
        strcpy(__dest,pcVar4);
        strcat(__dest,"/");
        sVar5 = strlen(__dest);
        lVar6 = FUN_0011ec58(2);
        if (lVar6 != 0) {
          if ((DAT_001455f8 >> 10 & 1) != 0) {
            printf("\tScanning config dir %s\n",pcVar4);
          }
          if (param_4 != 0) {
            FUN_0010b5b8(param_1,pcVar4);
          }
          do {
            do {
              do {
                pdVar7 = readdir64(__dirp);
                if (pdVar7 == (dirent64 *)0x0) {
                  lVar12 = 0;
                  iVar3 = 1;
                  qsort(*(void **)(lVar6 + 0x10),(long)*(int *)(lVar6 + 4),8,
                        (__compar_fn_t)&LAB_0011f8ac);
                  goto LAB_00120de4;
                }
              } while (9 < (byte)(pdVar7->d_name[0] - 0x30U));
              __s = pdVar7->d_name;
              sVar8 = strlen(__s);
            } while ((0xff9 < (int)sVar8 - 6U) ||
                    (iVar3 = strcmp(__s + (long)(int)sVar8 + -5,".conf"), iVar3 != 0));
            strcpy(__dest + sVar5,__s);
            iVar3 = FcStrSetAdd(lVar6,__dest);
          } while (iVar3 != 0);
          goto LAB_00120e78;
        }
        iVar3 = 0;
        goto LAB_00120e84;
      }
      iVar3 = 0;
      goto LAB_00120e8c;
    }
    FUN_0011e92c(auStack_40a0,0,0);
    iVar3 = FUN_0010f4f4(pcVar4,0);
    if (iVar3 == -1) {
LAB_00120f78:
      iVar3 = 0;
    }
    else {
      do {
        uVar9 = read(iVar3,auStack_4008,0x2000);
        if ((int)uVar9 < 0) {
          piVar10 = __errno_location();
          iVar2 = *piVar10;
          __xpg_strerror_r(iVar2,auStack_2008,0x2000);
          FUN_0011f8b8(0,2,"failed reading config file: %s: %s (errno %d)",pcVar4,auStack_2008,iVar2
                      );
          close(iVar3);
          goto LAB_00120f78;
        }
        FUN_0011eb3c(auStack_40a0,auStack_4008,uVar9 & 0xffffffff);
      } while ((int)uVar9 != 0);
      close(iVar3);
      uVar11 = FUN_0011eac8(auStack_40a0);
      iVar3 = FUN_00120914(param_1,__ptr,uVar11,param_3,param_4);
      param_3 = 0;
    }
    FUN_0011e958(auStack_40a0);
  }
  FcStrFree(__ptr);
  if (pcVar4 != (char *)0x0) {
    FcStrFree(pcVar4);
  }
LAB_00120fe0:
  if (iVar3 != 0 || param_3 == 0) {
    return true;
  }
  if (param_2 == 0) {
    pcVar4 = "load";
    if (param_4 == 0) {
      pcVar4 = "scan";
    }
    FUN_0011f8b8(0,2,"Cannot %s default config file",pcVar4);
  }
  else {
    pcVar4 = "load";
    if (param_4 == 0) {
      pcVar4 = "scan";
    }
    FUN_0011f8b8(0,2,"Cannot %s config file \"%s\"",pcVar4,param_2);
  }
  return false;
  while( true ) {
    lVar1 = lVar12 * 8;
    lVar12 = lVar12 + 1;
    iVar3 = FUN_00120c44(param_1,*(undefined8 *)(*(long *)(lVar6 + 0x10) + lVar1),param_3,param_4);
    if (iVar3 == 0) break;
LAB_00120de4:
    if (*(int *)(lVar6 + 4) <= (int)lVar12) goto LAB_00120e7c;
  }
LAB_00120e78:
  iVar3 = 0;
LAB_00120e7c:
  FcStrSetDestroy(lVar6);
LAB_00120e84:
  free(__dest);
LAB_00120e8c:
  closedir(__dirp);
LAB_00120e94:
  FcStrFree(__ptr);
  FcStrFree(pcVar4);
  return iVar3 != 0 || param_3 == 0;
}

