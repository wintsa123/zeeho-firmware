// 功能：功能未能确认；可见对 sqlite3_value_text、symlink 的调用。
// rea decompile_all
// name: FUN_00407cdc
// address: 0x407cdc
// body: available
// range: 0x407cdc-0x407e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00407cdc(undefined8 param_1,char *param_2,undefined8 param_3,uint param_4,long param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *__from;
  int *piVar4;
  FILE *__s;
  void *__ptr;
  size_t sVar5;
  size_t sVar6;
  timeval local_80;
  long local_70;
  undefined8 local_68;
  
  if ((param_4 & 0xf000) == 0xa000) {
    __from = (char *)sqlite3_value_text(param_3);
    iVar3 = symlink(__from,param_2);
    if (-1 < iVar3) goto LAB_00407da8;
  }
  else if ((param_4 & 0xf000) == 0x4000) {
    iVar3 = mkdir(param_2,param_4);
    if ((iVar3 == 0) ||
       ((((piVar4 = __errno_location(), *piVar4 == 0x11 &&
          (iVar3 = FUN_0041a5e0(param_2,&local_80), iVar3 == 0)) &&
         (((uint)local_70 & 0xf000) == 0x4000)) &&
        (((((uint)local_70 ^ param_4) & 0x1ff) == 0 ||
         (iVar3 = chmod(param_2,param_4 & 0x1ff), iVar3 == 0)))))) {
LAB_00407da8:
      if (param_5 < 0) {
        return false;
      }
      local_80.tv_usec = 0;
      local_68 = 0;
      local_80.tv_sec = time((time_t *)0x0);
      local_70 = param_5;
      iVar3 = utimes(param_2,&local_80);
      return iVar3 != 0;
    }
  }
  else {
    __s = fopen64(param_2,"wb");
    if (__s != (FILE *)0x0) {
      __ptr = (void *)sqlite3_value_blob(param_3);
      if (__ptr == (void *)0x0) {
        bVar2 = false;
        sVar6 = 0;
      }
      else {
        iVar3 = sqlite3_value_bytes(param_3);
        sVar5 = fwrite(__ptr,1,(long)iVar3,__s);
        iVar3 = sqlite3_value_bytes(param_3);
        sVar6 = (size_t)iVar3;
        bVar2 = sVar5 != sVar6;
      }
      fclose(__s);
      bVar1 = (bool)(bVar2 ^ 1);
      if (param_4 == 0) {
        bVar1 = false;
      }
      if (bVar1) {
        iVar3 = chmod(param_2,param_4 & 0x1ff);
        if (iVar3 != 0) {
          return (bool)2;
        }
      }
      else if (bVar2) {
        return (bool)2;
      }
      sqlite3_result_int64(param_1,sVar6);
      goto LAB_00407da8;
    }
  }
  return true;
}

