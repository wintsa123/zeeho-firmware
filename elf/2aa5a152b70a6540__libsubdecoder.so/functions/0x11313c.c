// 功能：功能未能确认；可见对 strlen、strrchr 的调用。
// rea decompile_all
// name: SubIdxsubOpenFilePath
// address: 0x11313c
// body: available
// range: 0x11313c-0x11328f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SubIdxsubOpenFilePath(idxsub_inf *idxsubInf,char *pUrl)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  char *__dest;
  char *__s;
  char *pcVar4;
  
                    /* Unresolved local var: int nFdIndex@[???]
                       Unresolved local var: int nFdSub@[???]
                       Unresolved local var: char * fNameNoExt@[???]
                       Unresolved local var: char * fNameTmp@[???]
                       Unresolved local var: char * tmp@[???]
                       Unresolved local var: int nFileLen@[???] */
  sVar3 = strlen(pUrl);
  __dest = malloc((long)(int)sVar3);
  __s = malloc((long)(int)sVar3);
  if ((__dest == (char *)0x0) || (__s == (char *)0x0)) {
    if (__dest == (char *)0x0) goto LAB_00113254;
  }
  else {
    pcVar4 = strrchr(pUrl,0x2e);
    if (pcVar4 != (char *)0x0) {
      strncpy(__dest,pUrl,(long)pcVar4 - (long)pUrl);
      __dest[(long)pcVar4 - (long)pUrl] = '\0';
      sprintf(__s,"%s%s",__dest,&LAB_00115320);
      iVar1 = open(__s,0,0);
      if (-1 < iVar1) {
        sprintf(__s,"%s%s",__dest,&DAT_00115330);
        iVar2 = open(__s,0,0);
        if (-1 < iVar2) {
          (idxsubInf->idxFdSec).fd = iVar1;
          (idxsubInf->subFdDesc).fd = iVar2;
          (idxsubInf->idxFdSec).offset = 0;
          (idxsubInf->subFdDesc).offset = 0;
          free(__dest);
          free(__s);
          return 0;
        }
      }
    }
  }
  free(__dest);
LAB_00113254:
  if (__s == (char *)0x0) {
    return -1;
  }
  free(__s);
  return -1;
}

