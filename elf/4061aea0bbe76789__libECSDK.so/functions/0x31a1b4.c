// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_0031a1b4
// address: 0x31a1b4
// body: available
// range: 0x31a1b4-0x31a1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0031a1b4(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  in_addr_t iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uStack_14;
  long lStack_10;
  long lStack_8;
  
  uStack_14 = 0xc800;
  sockfd = socket(2,3,1);
  if (sockfd < 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pcVar6 = strerror(iVar2);
    ecLog(1,4,"ERROR","[ECBase]socket error, errno=%d, %s",iVar2,pcVar6);
    return '\0';
  }
  iVar2 = setsockopt(sockfd,1,8,&uStack_14,4);
  if (iVar2 == -1) {
    close(sockfd);
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pcVar6 = strerror(iVar2);
    ecLog(1,4,"ERROR","[ECBase]setsockopt SO_RCVBUF failed, errno=%d, %s",iVar2,pcVar6);
    return '\0';
  }
  lStack_10 = (long)(param_2 / 1000);
  lStack_8 = (long)(param_2 % 1000);
  iVar2 = setsockopt(sockfd,1,0x15,&lStack_10,0x10);
  if (iVar2 == -1) {
    close(sockfd);
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pcVar6 = strerror(iVar2);
    pcVar5 = "[ECBase]setsockopt SO_SNDTIMEO failed, errno=%d, %s";
  }
  else {
    iVar2 = setsockopt(sockfd,1,0x14,&lStack_10,0x10);
    if (iVar2 != -1) {
      DAT_005513a2 = 0;
      DAT_005513aa = 0;
      DAT_005513ae = 0;
      dest_addr = 2;
      iVar3 = inet_addr(param_1);
      DAT_005513a2._0_6_ = CONCAT42(iVar3,(undefined2)DAT_005513a2);
      pid = getpid();
      cVar1 = send_packet();
      if (cVar1 == '\0') {
        pcVar6 = "[ECBase]send_packet()_end_failed";
      }
      else {
        cVar1 = recv_packet();
        if (cVar1 != '\0') {
          close(sockfd);
          return cVar1;
        }
        pcVar6 = "[ECBase]recv_packet()_end_failed";
      }
      ecLog(1,4,"ERROR",pcVar6);
      close(sockfd);
      return '\0';
    }
    close(sockfd);
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pcVar6 = strerror(iVar2);
    pcVar5 = "[ECBase]setsockopt SO_RCVTIMEO failed, errno=%d, %s";
  }
  ecLog(1,4,"ERROR",pcVar5,iVar2,pcVar6);
  return '\0';
}

