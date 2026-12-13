// 功能：创建 socket。
// rea decompile_all
// name: create_socket
// address: 0x1aabf0
// body: available
// range: 0x1aabf0-0x1aad0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* create_socket(unsigned short) */

int create_socket(ushort param_1)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_14;
  sockaddr local_10;
  
  __fd = socket(2,1,6);
  if (__fd < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    imux_log(6,"[UsbMux]createSocket: socket() failed: %s\n",pcVar3);
  }
  else {
    fcntl(__fd,2,1);
    local_14 = 1;
    setsockopt(__fd,1,2,&local_14,4);
    local_10.sa_data[2] = '\0';
    local_10.sa_data[3] = '\0';
    local_10.sa_data[4] = '\0';
    local_10.sa_data[5] = '\0';
    local_10.sa_data[6] = '\0';
    local_10.sa_data[7] = '\0';
    local_10.sa_data[8] = '\0';
    local_10.sa_data[9] = '\0';
    local_10.sa_data[10] = '\0';
    local_10.sa_data[0xb] = '\0';
    local_10.sa_data[0xc] = '\0';
    local_10.sa_data[0xd] = '\0';
    local_10.sa_family = 2;
    local_10.sa_data._0_2_ = param_1 >> 8 | param_1 << 8;
    iVar1 = bind(__fd,&local_10,0x10);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "[UsbMux]createSocket: bind() failed: %s\n";
    }
    else {
      iVar1 = listen(__fd,1);
      if (-1 < iVar1) {
        return __fd;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "[UsbMux]createSocket: listen() failed: %s";
    }
    imux_log(6,pcVar4,pcVar3);
    close(__fd);
  }
  return -1;
}

