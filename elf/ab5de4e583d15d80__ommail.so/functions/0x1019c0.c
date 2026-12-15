// 功能：功能未能确认；可见对 getaddrinfo、socket 的调用。
// rea decompile_all
// name: FUN_001019c0
// address: 0x1019c0
// body: available
// range: 0x1019c0-0x101b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a70c51fb59585830cfb00dd779392dd559d6508c52152208bba30e8826ae2c22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001019c0(long *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined8 uVar5;
  char *__service;
  addrinfo *local_438;
  addrinfo local_430;
  undefined1 auStack_400 [1024];
  
  local_438 = (addrinfo *)0x0;
  pcVar3 = *(char **)(*param_1 + 0x18);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "127.0.0.1";
  }
  __service = *(char **)(*param_1 + 0x20);
  if (__service == (char *)0x0) {
    __service = "25";
  }
  local_430.ai_flags = 0;
  local_430.ai_family = 0;
  local_430.ai_socktype = 1;
  local_430.ai_protocol = 0;
  local_430.ai_addrlen = 0;
  local_430._20_4_ = 0;
  local_430.ai_addr = (sockaddr *)0x0;
  local_430.ai_canonname = (char *)0x0;
  local_430.ai_next = (addrinfo *)0x0;
  iVar1 = getaddrinfo(pcVar3,__service,&local_430,&local_438);
  if (iVar1 == 0) {
    iVar1 = socket(local_438->ai_family,local_438->ai_socktype,local_438->ai_protocol);
    *(int *)(param_1 + 0x83) = iVar1;
    if (iVar1 == -1) {
      if (_Debug != 0) {
        piVar4 = __errno_location();
        uVar5 = rs_strerror_r(*piVar4,auStack_400,0x400);
        pcVar3 = "couldn\'t create send socket, reason %s";
LAB_00101ad4:
        dbgprintf(pcVar3,uVar5);
      }
    }
    else {
      iVar2 = connect(iVar1,local_438->ai_addr,local_438->ai_addrlen);
      iVar1 = 0;
      if (iVar2 == 0) goto LAB_00101a34;
      if (_Debug != 0) {
        piVar4 = __errno_location();
        uVar5 = rs_strerror_r(*piVar4,auStack_400,0x400);
        pcVar3 = "create tcp connection failed, reason %s";
        goto LAB_00101ad4;
      }
    }
  }
  else if (_Debug != 0) {
    piVar4 = __errno_location();
    dbgprintf("error %d in getaddrinfo\n",*piVar4);
  }
  iVar1 = -0x7eb;
LAB_00101a34:
  if (local_438 != (addrinfo *)0x0) {
    freeaddrinfo(local_438);
  }
  if ((iVar1 != 0) && ((int)param_1[0x83] != -1)) {
    close((int)param_1[0x83]);
    *(undefined4 *)(param_1 + 0x83) = 0xffffffff;
  }
  return iVar1;
}

