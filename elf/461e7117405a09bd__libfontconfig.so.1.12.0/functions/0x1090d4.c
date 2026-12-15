// 功能：功能未能确认；可见对 FcConfigGetSysRoot、strdup 的调用。
// rea decompile_all
// name: FcDirCacheCreateUUID
// address: 0x1090d4
// body: available
// range: 0x1090d4-0x1092eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FcDirCacheCreateUUID(char *param_1,int param_2,long param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  char *__file;
  char *__name;
  void *__ptr;
  undefined8 uVar6;
  size_t __n;
  undefined1 auStack_d8 [16];
  timeval local_c8;
  undefined8 local_b8;
  long local_b0;
  char acStack_a8 [40];
  undefined1 auStack_80 [72];
  __time_t local_38;
  long lStack_30;
  undefined8 local_28;
  long local_20;
  
  lVar5 = FcConfigGetSysRoot(param_3);
  if (lVar5 == 0) {
    __file = strdup(param_1);
  }
  else {
    __file = (char *)FcStrBuildFilename(lVar5,param_1,0);
  }
  __name = (char *)FcStrBuildFilename(__file,".uuid",0);
  if (__name == (char *)0x0) {
    iVar2 = 0;
    FcStrFree(__file);
  }
  else {
    if ((param_2 == 0) && (iVar2 = access(__name,0), -1 < iVar2)) {
      iVar2 = 1;
    }
    else {
      iVar2 = thunk_FUN_00123fb0(__file,auStack_80);
      if ((iVar2 == 0) && (__ptr = (void *)FcAtomicCreate(__name), __ptr != (void *)0x0)) {
        iVar3 = FcAtomicLock();
        iVar2 = 0;
        if (iVar3 != 0) {
          uVar6 = FcAtomicNewFile(__ptr);
          iVar3 = FUN_0010f4f4(uVar6,0x42,0x1a4);
          if (iVar3 != -1) {
            uuid_generate_random(auStack_d8);
            pcVar1 = FUN_00115870;
            if (param_2 == 0) {
              pcVar1 = FUN_00115868;
            }
            iVar4 = (*pcVar1)(*(undefined8 *)(param_3 + 0xa0),__file,auStack_d8);
            if (iVar4 == 0) {
              FcAtomicDeleteNew(__ptr);
              close(iVar3);
            }
            else {
              uuid_unparse(auStack_d8,acStack_a8);
              if ((DAT_001455f8 >> 4 & 1) != 0) {
                printf("FcDirCacheCreateUUID %s: %s\n",__name,acStack_a8);
              }
              __n = strlen(acStack_a8);
              write(iVar3,acStack_a8,__n);
              iVar2 = 1;
              close(iVar3);
              FcAtomicReplaceOrig(__ptr);
            }
          }
          FcAtomicUnlock(__ptr);
        }
        FcAtomicDestroy(__ptr);
        if (iVar2 != 0) {
          local_c8.tv_usec = lStack_30 / 1000;
          local_c8.tv_sec = local_38;
          local_b8 = local_28;
          local_b0 = local_20 / 1000;
          iVar3 = utimes(__file,&local_c8);
          if (iVar3 != 0) {
            fprintf(_stderr,"Unable to revert mtime: %s\n",__file);
          }
        }
      }
      else {
        iVar2 = 0;
      }
    }
    FcStrFree(__name);
    FcStrFree(__file);
  }
  return iVar2;
}

