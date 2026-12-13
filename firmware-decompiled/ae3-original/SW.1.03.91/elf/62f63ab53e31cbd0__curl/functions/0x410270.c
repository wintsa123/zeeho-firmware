// 功能：功能未能确认；可见对 curl_easy_getinfo、curl_url 的调用。
// rea decompile_all
// name: FUN_00410270
// address: 0x410270
// body: available
// range: 0x410270-0x4103bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00410270(undefined8 param_1,int param_2)

{
  bool bVar1;
  char *__value;
  int iVar2;
  int iVar3;
  long lVar4;
  size_t __size;
  int *piVar5;
  char *__name;
  char *local_10;
  char *local_8;
  
  piVar5 = &DAT_0041aab0;
  do {
    __name = *(char **)(piVar5 + -2);
    if (__name == (char *)0x0) {
      return 0;
    }
    iVar3 = *piVar5;
    local_10 = (char *)0x0;
    iVar2 = curl_easy_getinfo(param_1,iVar3,&local_10);
    if ((iVar2 == 0) && (local_10 != (char *)0x0)) {
      if (iVar3 == 0x100001) {
        lVar4 = curl_url(local_10,0);
        if ((((lVar4 == 0) || (iVar3 = curl_url_set(lVar4,0,local_10,0), iVar3 != 0)) ||
            (iVar3 = curl_url_set(lVar4,2,0,0), iVar3 != 0)) ||
           ((iVar3 = curl_url_set(lVar4,3,0,0), iVar3 != 0 ||
            (iVar3 = curl_url_get(lVar4,0,&local_8,0), iVar3 != 0)))) {
          curl_url_cleanup(lVar4);
          goto LAB_004103b4;
        }
        curl_url_cleanup(lVar4);
        bVar1 = true;
        local_10 = local_8;
      }
      else {
LAB_004103b4:
        bVar1 = false;
      }
      __value = local_10;
      if (local_10 != (char *)0x0) {
        __size = strlen(local_10);
        iVar3 = fsetxattr(param_2,__name,__value,__size,0);
        if (bVar1) {
          curl_free(local_10);
        }
        if (iVar3 != 0) {
          return iVar3;
        }
      }
    }
    piVar5 = piVar5 + 4;
  } while( true );
}

