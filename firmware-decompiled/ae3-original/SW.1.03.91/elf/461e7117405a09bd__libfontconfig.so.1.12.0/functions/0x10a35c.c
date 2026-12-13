// 功能：功能未能确认；可见对 FcConfigGetSysRoot、FcStrListCreate 的调用。
// rea decompile_all
// name: FUN_0010a35c
// address: 0x10a35c
// body: available
// range: 0x10a35c-0x10a483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010a35c(undefined8 param_1,long param_2)

{
  int __fd;
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *__ptr;
  undefined4 local_70 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  __pid_t local_58;
  undefined1 auStack_50 [80];
  
  lVar2 = FcConfigGetSysRoot(param_2);
  lVar3 = FUN_00108818(param_1,auStack_50,param_2);
  if (lVar3 == 0) {
    FUN_001088c0(param_1,auStack_50);
  }
  lVar3 = FcStrListCreate(*(undefined8 *)(param_2 + 0x10));
  if (lVar3 == 0) {
    __fd = -1;
  }
  else {
    do {
      lVar4 = FcStrListNext(lVar3);
      if (lVar4 == 0) {
LAB_0010a470:
        __fd = -1;
        goto LAB_0010a474;
      }
      if (lVar2 == 0) {
        __ptr = (void *)FcStrBuildFilename(lVar4,auStack_50,0);
      }
      else {
        __ptr = (void *)FcStrBuildFilename(lVar2,lVar4,auStack_50,0);
      }
      if (__ptr == (void *)0x0) goto LAB_0010a470;
      __fd = FUN_0010f4f4(__ptr,2);
      FcStrFree(__ptr);
    } while (__fd == -1);
    local_70[0] = 1;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = getpid();
    iVar1 = fcntl(__fd,7,local_70);
    if (iVar1 == -1) {
      FcStrListDone(lVar3);
      close(__fd);
      __fd = -1;
    }
    else {
LAB_0010a474:
      FcStrListDone(lVar3);
    }
  }
  return __fd;
}

