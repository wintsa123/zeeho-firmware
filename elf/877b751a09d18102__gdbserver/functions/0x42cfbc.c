// 功能：功能未能确认；可见对 strchr、strcmp 的调用。
// rea decompile_all
// name: FUN_0042cfbc
// address: 0x42cfbc
// body: available
// range: 0x42cfbc-0x42d2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042cfbc(char *param_1)

{
  bool bVar1;
  uint16_t uVar2;
  int iVar3;
  int *piVar4;
  termios local_e0;
  undefined1 auStack_a0 [16];
  uint local_90;
  sockaddr sStack_20;
  socklen_t local_10;
  uint local_c;
  char *local_8;
  
  local_8 = strchr(param_1,0x3a);
  iVar3 = strcmp(param_1,"stdio");
  if (iVar3 == 0) {
    fwrite("Remote debugging using stdio\n",1,0x1d,stderr);
    DAT_004ca914 = fileno(stdin);
    FUN_0042cbd8(DAT_004ca914);
    FUN_00421fc4(DAT_004ca914,FUN_0043b034,0);
  }
  else if (local_8 == (char *)0x0) {
    iVar3 = FUN_0047f8e0(param_1,auStack_a0);
    if ((iVar3 == 0) && (((local_90 & 0xf000) == 0x2000 || ((local_90 & 0xf000) == 0x1000)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      DAT_004ca914 = open(param_1,2);
    }
    else {
      piVar4 = __errno_location();
      *piVar4 = 0x16;
      DAT_004ca914 = -1;
    }
    if (DAT_004ca914 < 0) {
      FUN_0044d628("Could not open remote device");
    }
    tcgetattr(DAT_004ca914,&local_e0);
    local_e0.c_iflag = 0;
    local_e0.c_oflag = 0;
    local_e0.c_lflag = 0;
    local_e0.c_cflag = local_e0.c_cflag & 0xfffffecf | 0x830;
    local_e0.c_cc[6] = '\x01';
    local_e0.c_cc[5] = '\0';
    tcsetattr(DAT_004ca914,0,&local_e0);
    fprintf(stderr,"Remote debugging using %s\n",param_1);
    FUN_0042cbd8(DAT_004ca914);
    FUN_00421fc4(DAT_004ca914,FUN_0043b034,0);
  }
  else {
    local_10 = 0x10;
    iVar3 = getsockname(DAT_004ca918,&sStack_20,&local_10);
    if ((iVar3 < 0) || (local_10 < 0x10)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      FUN_0044d628("Can\'t determine port");
    }
    uVar2 = ntohs(sStack_20.sa_data._0_2_);
    local_c = (uint)uVar2;
    fprintf(stderr,"Listening on port %d\n",local_c);
    fflush(stderr);
    FUN_00421fc4(DAT_004ca918,FUN_0042cc30,0);
  }
  return;
}

