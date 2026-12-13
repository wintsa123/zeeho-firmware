// 功能：功能未能确认；可见对 __errno_location、gethostbyname 的调用。
// rea decompile_all
// name: socket_connect
// address: 0x1b46d8
// body: available
// range: 0x1b46d8-0x1b48d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int socket_connect(char *param_1,uint param_2)

{
  ushort uVar1;
  int __fd;
  int iVar2;
  hostent *phVar3;
  int *piVar4;
  undefined4 local_14;
  sockaddr local_10;
  
  local_14 = 1;
  if (param_1 == (char *)0x0) {
    piVar4 = __errno_location();
    __fd = -1;
    *piVar4 = 0x16;
  }
  else {
    phVar3 = gethostbyname(param_1);
    if (phVar3 == (hostent *)0x0) {
      __fd = -1;
      if (1 < DAT_0035e614) {
        fprintf(_stderr,"%s: unknown host \'%s\'\n","socket_connect",param_1);
        return -1;
      }
    }
    else if (*phVar3->h_addr_list == (char *)0x0) {
      __fd = -1;
      if (1 < DAT_0035e614) {
        fprintf(_stderr,"%s: gethostbyname returned NULL address!\n","socket_connect");
        return -1;
      }
    }
    else {
      __fd = socket(2,1,6);
      if (__fd < 0) {
        __fd = -1;
        perror("socket()");
      }
      else {
        fcntl(__fd,2,1);
        iVar2 = setsockopt(__fd,1,2,&local_14,4);
        if (iVar2 == -1) {
          perror("setsockopt()");
          socket_close(__fd);
          __fd = -1;
        }
        else {
          uVar1 = (ushort)(param_2 >> 8) & 0xff | (ushort)((param_2 & 0xff) << 8);
          local_10.sa_family = 2;
          local_10.sa_data[0xc] = '\0';
          local_10.sa_data[0xd] = '\0';
          local_10.sa_data[8] = '\0';
          local_10.sa_data[9] = '\0';
          local_10.sa_data[10] = '\0';
          local_10.sa_data[0xb] = '\0';
          local_10.sa_data._2_4_ = *(undefined4 *)*phVar3->h_addr_list;
          local_10.sa_data[0] = (char)uVar1;
          local_10.sa_data[1] = (char)(uVar1 >> 8);
          local_10.sa_data[6] = '\0';
          local_10.sa_data[7] = '\0';
          iVar2 = connect(__fd,&local_10,0x10);
          if (iVar2 < 0) {
            perror("connect");
            socket_close(__fd);
            __fd = -2;
          }
        }
      }
    }
  }
  return __fd;
}

