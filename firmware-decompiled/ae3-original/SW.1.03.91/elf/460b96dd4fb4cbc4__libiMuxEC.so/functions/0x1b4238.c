// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: socket_connect_unix_abstract
// address: 0x1b4238
// body: available
// range: 0x1b4238-0x1b43ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int socket_connect_unix_abstract(char *param_1)

{
  FILE *pFVar1;
  int __fd;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  size_t sVar5;
  sockaddr local_70 [7];
  
  __fd = socket(1,1,0);
  pFVar1 = _stderr;
  if (__fd < 0) {
    if (1 < DAT_0035e614) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      fprintf(pFVar1,"%s: socket: %s\n","socket_connect_unix_abstract",pcVar4);
      return -1;
    }
  }
  else {
    fcntl(__fd,2,1);
    local_70[0].sa_data[0] = '\0';
    local_70[0].sa_family = 1;
    strncpy(local_70[0].sa_data + 1,param_1,0x6c);
    sVar5 = strlen(param_1);
    iVar2 = connect(__fd,local_70,(int)sVar5 + 3);
    if (-1 < iVar2) {
      return __fd;
    }
    socket_close(__fd);
    pFVar1 = _stderr;
    if (1 < DAT_0035e614) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      fprintf(pFVar1,"%s: connect: %s\n","socket_connect_unix_abstract",pcVar4);
    }
  }
  return -1;
}

