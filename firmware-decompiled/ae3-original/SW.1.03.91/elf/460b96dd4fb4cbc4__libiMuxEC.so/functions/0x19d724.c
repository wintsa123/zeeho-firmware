// 功能：功能未能确认；可见对 socket、fcntl 的调用。
// rea decompile_all
// name: FUN_0019d724
// address: 0x19d724
// body: available
// range: 0x19d724-0x19d727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019d724(void)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uStack_24;
  sockaddr sStack_20;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  __fd = socket(2,1,0);
  if (__fd < 0) {
    iVar1 = -1;
  }
  else {
    fcntl(__fd,2,1);
    sStack_20.sa_family = 2;
    builtin_strncpy(sStack_20.sa_data,"*\x1a\x7f",4);
    sStack_20.sa_data[4] = '\0';
    sStack_20.sa_data[5] = '\x01';
    sStack_20.sa_data[6] = '\0';
    sStack_20.sa_data[7] = '\0';
    sStack_20.sa_data[8] = '\0';
    sStack_20.sa_data[9] = '\0';
    sStack_20.sa_data[10] = '\0';
    sStack_20.sa_data[0xb] = '\0';
    sStack_20.sa_data[0xc] = '\0';
    sStack_20.sa_data[0xd] = '\0';
    iVar1 = connect(__fd,&sStack_20,0x10);
    if (iVar1 == 0) {
      uStack_24 = 1;
      setsockopt(__fd,6,1,&uStack_24,4);
      uStack_10 = 1;
      uStack_8 = 0;
      setsockopt(__fd,1,0x15,&uStack_10,0x10);
      setsockopt(__fd,1,0x14,&uStack_10,0x10);
      iVar1 = __fd;
    }
    else {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      pcVar3 = strerror(iVar1);
      imux_log(6,"failed to connect to imux server, errno=%d, %s\n",iVar1,pcVar3);
      iVar1 = -1;
      close(__fd);
    }
  }
  return iVar1;
}

