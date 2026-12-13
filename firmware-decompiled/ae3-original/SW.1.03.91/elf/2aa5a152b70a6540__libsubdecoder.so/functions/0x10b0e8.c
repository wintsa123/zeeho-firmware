// 功能：功能未能确认；可见对 dup、open 的调用。
// rea decompile_all
// name: SubExternalInit
// address: 0x10b0e8
// body: available
// range: 0x10b0e8-0x10b1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * SubExternalInit(SubtitleStreamInfo *pSubStreamInfo)

{
  int iVar1;
  undefined1 *__s;
  char *__file;
  
                    /* Unresolved local var: sub_external_inf * subExternalInf@[???] */
  iVar1 = pSubStreamInfo->fd;
  if (iVar1 == -1) {
    __file = pSubStreamInfo->pUrl;
    if (__file == (char *)0x0) {
      return (void *)0x0;
    }
    __s = malloc(0xb08);
    memset(__s,0,0xb08);
    *(undefined4 *)(__s + 0xac8) = 0xffffffff;
  }
  else {
    __file = pSubStreamInfo->pUrl;
    __s = malloc(0xb08);
    memset(__s,0,0xb08);
    *(undefined4 *)(__s + 0xac8) = 0xffffffff;
    if (__file == (char *)0x0) {
      iVar1 = dup(iVar1);
      *(int *)(__s + 0xac8) = iVar1;
      iVar1 = pSubStreamInfo->nFdLength;
      *(long *)(__s + 0xad0) = (long)pSubStreamInfo->nFdOffset;
      *(long *)(__s + 0xae0) = (long)iVar1;
      goto LAB_0010b154;
    }
  }
  iVar1 = open(__file,0,0);
  *(int *)(__s + 0xac8) = iVar1;
  if (iVar1 < 0) {
    free(__s);
    return (void *)0x0;
  }
  *(undefined8 *)(__s + 0xad0) = 0;
  *(undefined8 *)(__s + 0xae0) = 0xffffffffffffffff;
LAB_0010b154:
  iVar1 = pSubStreamInfo->nReferenceVideoFrameRate;
  *(int *)(__s + 0x6b0) = pSubStreamInfo->nLanguageIndex;
  *(undefined4 *)(__s + 4) = 0;
  *(undefined4 *)(__s + 8) = 0xffffffff;
  *__s = 0;
  *(int *)(__s + 0xc) = iVar1;
  *(undefined4 *)(__s + 0x10) = 1;
  return __s;
}

