// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_00400ef0
// address: 0x400ef0
// body: available
// range: 0x400ef0-0x4011c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5a2323b036ea235a918d1b09b08747d7498c4d5071abb3ae9f50cfbe671d2299
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00400ef0(char *param_1,char *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  size_t __n;
  ssize_t sVar6;
  char acStack_1478 [4096];
  char acStack_478 [1024];
  sockaddr local_78 [7];
  int local_8;
  int local_4;
  
  local_4 = socket(1,1,0);
  pFVar1 = stderr;
  if (local_4 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    fprintf(pFVar1,"Error: Create socket failed: %s\n",pcVar4);
    uVar5 = 0xffffffff;
  }
  else {
    memset(local_78,0,0x6e);
    local_78[0].sa_family = 1;
    strncpy(local_78[0].sa_data,"/var/run/cfem/ctl.sock",0x6b);
    iVar2 = connect(local_4,local_78,0x6e);
    pFVar1 = stderr;
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      fprintf(pFVar1,"Error: Connect to cfem failed (is cfem running?): %s\n",pcVar4);
      close(local_4);
      uVar5 = 0xffffffff;
    }
    else {
      memset(acStack_478,0,0x400);
      if (param_1 == (char *)0x0) {
        snprintf(acStack_478,0x400,"%s:",param_2);
      }
      else {
        snprintf(acStack_478,0x400,"%s:%s",param_2,param_1);
      }
      __n = strlen(acStack_478);
      sVar6 = send(local_4,acStack_478,__n,0);
      pFVar1 = stderr;
      if (sVar6 < 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        fprintf(pFVar1,"Error: Send command failed: %s\n",pcVar4);
        close(local_4);
        uVar5 = 0xffffffff;
      }
      else {
        memset(acStack_1478,0,0x1000);
        sVar6 = recv(local_4,acStack_1478,0xfff,0);
        pFVar1 = stderr;
        local_8 = (int)sVar6;
        if (local_8 < 1) {
          if (local_8 == 0) {
            fwrite("Error: Connection closed by server\n",1,0x23,stderr);
          }
          else {
            piVar3 = __errno_location();
            pcVar4 = strerror(*piVar3);
            fprintf(pFVar1,"Error: Receive response failed: %s\n",pcVar4);
          }
        }
        else {
          puts(acStack_1478);
        }
        close(local_4);
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}

