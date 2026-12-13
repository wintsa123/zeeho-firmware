// 功能：功能未能确认；可见对 CRYPTO_strdup、strchr 的调用。
// rea decompile_all
// name: OCSP_parse_url
// address: 0x238874
// body: available
// range: 0x238874-0x238aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OCSP_parse_url(char *url,char **phost,char **pport,char **ppath,int *pssl)

{
  int iVar1;
  char *__s;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int line;
  char *pcVar5;
  char *pcVar6;
  
  *phost = (char *)0x0;
  *pport = (char *)0x0;
  *ppath = (char *)0x0;
  __s = CRYPTO_strdup(url,"crypto/ocsp/ocsp_lib.c",0x81);
  if (__s == (char *)0x0) {
LAB_00238a30:
    line = 0xcc;
    iVar1 = 0x41;
  }
  else {
    pcVar2 = strchr(__s,0x3a);
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      iVar1 = strcmp(__s,"http");
      if (iVar1 == 0) {
        pcVar6 = "80";
        *pssl = 0;
      }
      else {
        iVar1 = strcmp(__s,"https");
        if (iVar1 != 0) goto LAB_00238aa0;
        pcVar6 = "443";
        *pssl = 1;
      }
      if ((pcVar2[1] == '/') && (pcVar2[2] == '/')) {
        pcVar5 = pcVar2 + 3;
        pcVar3 = strchr(pcVar5,0x2f);
        if (pcVar3 == (char *)0x0) {
          pcVar3 = CRYPTO_strdup("/","crypto/ocsp/ocsp_lib.c",0xa3);
          *ppath = pcVar3;
        }
        else {
          pcVar4 = CRYPTO_strdup(pcVar3,"crypto/ocsp/ocsp_lib.c",0xa5);
          *ppath = pcVar4;
          *pcVar3 = '\0';
        }
        if (*ppath != (char *)0x0) {
          if (pcVar2[3] == '[') {
            pcVar3 = strchr(pcVar2 + 4,0x5d);
            if (pcVar3 == (char *)0x0) goto LAB_00238aa0;
            pcVar5 = pcVar3 + 1;
            *pcVar3 = '\0';
            pcVar2 = pcVar2 + 4;
          }
          else {
            pcVar2 = pcVar5;
          }
          pcVar5 = strchr(pcVar5,0x3a);
          if (pcVar5 != (char *)0x0) {
            pcVar6 = pcVar5 + 1;
            *pcVar5 = '\0';
          }
          pcVar6 = CRYPTO_strdup(pcVar6,"crypto/ocsp/ocsp_lib.c",0xbe);
          *pport = pcVar6;
          if (pcVar6 != (char *)0x0) {
            pcVar2 = CRYPTO_strdup(pcVar2,"crypto/ocsp/ocsp_lib.c",0xc2);
            *phost = pcVar2;
            if (pcVar2 != (char *)0x0) {
              CRYPTO_free(__s);
              return 1;
            }
          }
        }
        goto LAB_00238a30;
      }
    }
LAB_00238aa0:
    line = 0xd0;
    iVar1 = 0x79;
  }
  ERR_put_error(0x27,0x72,iVar1,"crypto/ocsp/ocsp_lib.c",line);
  CRYPTO_free(__s);
  CRYPTO_free(*ppath);
  *ppath = (char *)0x0;
  CRYPTO_free(*pport);
  *pport = (char *)0x0;
  CRYPTO_free(*phost);
  *phost = (char *)0x0;
  return 0;
}

