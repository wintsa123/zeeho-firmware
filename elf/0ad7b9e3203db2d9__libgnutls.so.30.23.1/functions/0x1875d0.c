// 功能：功能未能确认；可见对 gmtime_r、strftime 的调用。
// rea decompile_all
// name: FUN_001875d0
// address: 0x1875d0
// body: available
// range: 0x1875d0-0x1876f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001875d0(long param_1,char *param_2,undefined4 *param_3)

{
  tm *ptVar1;
  size_t sVar2;
  char *__format;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_48 [2];
  tm tStack_38;
  
  local_48[0] = param_1;
  if (param_1 < 0x3afff2e1f0 && param_1 != -1) {
    ptVar1 = gmtime_r(local_48,&tStack_38);
    if (ptVar1 == (tm *)0x0) {
      uVar4 = 0xffffffc5;
      if (_gnutls_log_level < 3) {
        return 0xffffffc5;
      }
      uVar3 = 0xfd;
    }
    else {
      if (tStack_38.tm_year < 0x96) {
        __format = "%y%m%d%H%M%SZ";
        *param_3 = 0x17;
      }
      else {
        __format = "%Y%m%d%H%M%SZ";
        *param_3 = 0x18;
      }
      sVar2 = strftime(param_2,0x40,__format,&tStack_38);
      if (sVar2 != 0) goto LAB_0018761c;
      uVar4 = 0xffffffcd;
      if (_gnutls_log_level < 3) {
        return 0xffffffcd;
      }
      uVar3 = 0x10b;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","time.c","gtime_to_suitable_time",uVar3);
  }
  else {
    *param_3 = 0x18;
    strcpy(param_2,"99991231235959Z");
LAB_0018761c:
    uVar4 = 0;
  }
  return uVar4;
}

