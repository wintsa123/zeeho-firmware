// 功能：功能未能确认；可见对 open、__errno_location 的调用。
// rea decompile_all
// name: xxCreateMyFile
// address: 0x137c60
// body: available
// range: 0x137c60-0x137da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int xxCreateMyFile(char *szFileName,int nFileLength)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int nFileLength_local;
  char *szFileName_local;
  int res;
  int camid;
  int fd;
  
  iVar2 = open(szFileName,0x42,0x1b6);
  pFVar1 = _stderr;
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    fprintf(pFVar1,"openfail line %d %s\n",0xc9,pcVar5);
    close(iVar2);
    iVar2 = -1;
  }
  else {
    iVar3 = xxGetCameraId(szFileName);
    muxfdmgr_fds[iVar3].fileFallocSize = nFileLength;
    iVar3 = fallocate(iVar2,1,0,(long)nFileLength);
    pFVar1 = _stderr;
    if (iVar3 == 0) {
      close(iVar2);
      sync();
      iVar2 = 0;
    }
    else {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      fprintf(pFVar1,"fallocate line %d len=%d %s\n",0xd3,nFileLength,pcVar5);
      fsync(iVar2);
      close(iVar2);
      iVar2 = -2;
    }
  }
  return iVar2;
}

