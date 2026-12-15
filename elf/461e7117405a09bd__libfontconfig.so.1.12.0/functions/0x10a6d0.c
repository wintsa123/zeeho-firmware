// 功能：功能未能确认；可见对 FcConfigGetSysRoot、FcStrListCreate 的调用。
// rea decompile_all
// name: FUN_0010a6d0
// address: 0x10a6d0
// body: available
// range: 0x10a6d0-0x10a98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010a6d0(int *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  char *param2;
  void *pvVar5;
  undefined8 uVar6;
  ssize_t sVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  undefined1 auStack_d0 [80];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_28;
  undefined8 local_20;
  
  lVar10 = *(long *)(param_1 + 4);
  lVar3 = FcConfigGetSysRoot(param_2);
  lVar4 = FcStrListCreate(*(undefined8 *)(param_2 + 0x10));
  if (lVar4 != 0) {
    pcVar9 = (char *)0x0;
    do {
      while( true ) {
        lVar8 = FcStrListNext(lVar4);
        if (lVar8 == 0) {
          pvVar5 = (void *)0x0;
          if (pcVar9 == (char *)0x0) {
            FcStrListDone(lVar4);
            return 0;
          }
          goto LAB_0010a750;
        }
        if (pcVar9 != (char *)0x0) {
          FcStrFree(pcVar9);
        }
        if (lVar3 == 0) {
          pcVar9 = (char *)FcStrCopyFilename(lVar8);
        }
        else {
          pcVar9 = (char *)FcStrBuildFilename(lVar3,lVar8,0);
        }
        iVar2 = access(pcVar9,2);
        if (iVar2 == 0) {
          pvVar5 = (void *)FcStrCopyFilename(pcVar9);
          goto LAB_0010a750;
        }
        iVar2 = access(pcVar9,0);
        if (iVar2 != -1) break;
        iVar2 = FUN_0010f5a4(pcVar9);
        if (iVar2 != 0) goto LAB_0010a8a0;
      }
      iVar2 = chmod(pcVar9,0x1ed);
    } while (iVar2 != 0);
LAB_0010a8a0:
    pvVar5 = (void *)FcStrCopyFilename(pcVar9);
    FUN_0010a5a4(pcVar9);
LAB_0010a750:
    FcStrFree(pcVar9);
    FcStrListDone(lVar4);
    if (pvVar5 != (void *)0x0) {
      pcVar9 = (char *)((long)param_1 + lVar10);
      lVar3 = FUN_00108818(pcVar9,auStack_d0,param_2);
      if (lVar3 == 0) {
        FUN_001088c0(pcVar9,auStack_d0);
      }
      param2 = (char *)FcStrBuildFilename(pvVar5,auStack_d0,0);
      FcStrFree(pvVar5);
      if (param2 != (char *)0x0) {
        if ((DAT_001455f8 >> 4 & 1) != 0) {
          printf("FcDirCacheWriteDir dir \"%s\" file \"%s\"\n",pcVar9,param2);
        }
        pvVar5 = (void *)FcAtomicCreate(param2);
        if (pvVar5 != (void *)0x0) {
          iVar2 = FcAtomicLock();
          if (iVar2 != 0) {
            uVar6 = FcAtomicNewFile(pvVar5);
            iVar2 = FUN_0010f4f4(uVar6,0x42,0x1b6);
            if (iVar2 != -1) {
              iVar1 = *param_1;
              if (iVar1 != -0x3fd03fc) {
                *param_1 = -0x3fd03fc;
              }
              sVar7 = write(iVar2,param_1,*(size_t *)(param_1 + 2));
              if (iVar1 != -0x3fd03fc) {
                *param_1 = iVar1;
              }
              if (*(long *)(param_1 + 2) == (long)(int)sVar7) {
                close(iVar2);
                iVar2 = FcAtomicReplaceOrig(pvVar5);
                if (iVar2 != 0) {
                  if ((*(long *)(param_1 + 2) < 0x400) &&
                     (iVar2 = thunk_FUN_00123fb0(param2,&local_80), iVar2 != 0)) {
                    FUN_00108a8c();
                    lVar3 = FUN_00107da8(param_1);
                    if (lVar3 != 0) {
                      *(undefined8 *)(lVar3 + 0x20) = local_80;
                      *(undefined8 *)(lVar3 + 0x28) = local_78;
                      *(undefined8 *)(lVar3 + 0x30) = local_28;
                      *(undefined8 *)(lVar3 + 0x38) = local_20;
                    }
                    FUN_00108b14();
                  }
                  FcStrFree(param2);
                  FcAtomicUnlock(pvVar5);
                  FcAtomicDestroy(pvVar5);
                  return 1;
                }
              }
              else {
                perror("write cache");
                close(iVar2);
              }
            }
            FcAtomicUnlock(pvVar5);
          }
          FcAtomicDestroy(pvVar5);
        }
        FcStrFree(param2);
      }
    }
  }
  return 0;
}

