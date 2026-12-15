// 功能：功能未能确认；可见对 strlen、sprintf 的调用。
// rea decompile_all
// name: CdxHttpAddBasicAuthentication
// address: 0x110940
// body: available
// range: 0x110940-0x110c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CdxHttpAddBasicAuthentication(CdxHttpHeaderT *httpHdr,char *username,char *password)

{
  int nOutMax;
  int iVar1;
  size_t sVar2;
  char *param0;
  char *password_local;
  char *username_local;
  CdxHttpHeaderT *httpHdr_local;
  int outLen;
  int encodedLen;
  char *usrPass;
  int res;
  int passLen;
  char *b64UsrPass;
  char *auth;
  
  auth = (char *)0x0;
  b64UsrPass = (char *)0x0;
  passLen = 0;
  res = -1;
  if ((httpHdr == (CdxHttpHeaderT *)0x0) || (username == (char *)0x0)) {
    res = -1;
  }
  else {
    if (password != (char *)0x0) {
      sVar2 = strlen(password);
      passLen = (int)sVar2;
    }
    sVar2 = strlen(username);
    param0 = malloc(sVar2 + (long)passLen + 2);
    if (param0 == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","CdxHttpAddBasicAuthentication",0x287);
      }
    }
    else {
      if (password == (char *)0x0) {
        password = "";
      }
      sprintf(param0,"%s:%s",username,password);
      sVar2 = strlen(param0);
      nOutMax = (int)sVar2 * 2;
      b64UsrPass = malloc((long)nOutMax);
      if (b64UsrPass == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","CdxHttpAddBasicAuthentication",0x292);
        }
      }
      else {
        sVar2 = strlen(param0);
        iVar1 = CdxPase64Encode(param0,(int)sVar2,b64UsrPass,nOutMax);
        if (iVar1 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","CdxHttpAddBasicAuthentication",0x299);
          }
        }
        else {
          b64UsrPass[iVar1] = '\0';
          auth = malloc((long)(nOutMax + 0x16));
          if (auth == (char *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","CdxHttpAddBasicAuthentication",0x2a2);
            }
          }
          else {
            sprintf(auth,"Authorization: Basic %s",b64UsrPass);
            CdxHttpSetField(httpHdr,auth);
            res = 0;
          }
        }
      }
    }
    if (param0 != (char *)0x0) {
      free(param0);
    }
    if (b64UsrPass != (char *)0x0) {
      free(b64UsrPass);
    }
    if (auth != (char *)0x0) {
      free(auth);
    }
  }
  return res;
}

