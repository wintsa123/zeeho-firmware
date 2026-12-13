// 功能：创建 server_socket_tcp。
// rea decompile_all
// name: create_server_socket_tcp
// address: 0x41dbc0
// body: available
// range: 0x41dbc0-0x41dec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int create_server_socket_tcp(char *param_1,uint param_2,uint param_3,int param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  addrinfo *paVar5;
  char *pcVar6;
  undefined4 local_44;
  char acStack_40 [8];
  addrinfo *local_38;
  addrinfo local_30;
  
  param_3 = param_3 & 0xff;
  local_30.ai_family = 0;
  local_30.ai_addrlen = 0;
  local_30._20_8_ = 0;
  local_30._28_8_ = 0;
  local_30.ai_flags = 1;
  local_30.ai_socktype = 1;
  local_30.ai_protocol = 6;
  local_30._36_8_ = 0;
  local_30.ai_next._4_4_ = 0;
  if (param_3 != 1) {
    if (param_3 != 2) {
      snprintf(param_5,0x100,"Invalid socket family %d",param_3);
      return -1;
    }
    local_30.ai_family = 2;
  }
  snprintf(acStack_40,6,"%d",(ulong)param_2);
  iVar1 = getaddrinfo(param_1,acStack_40,&local_30,&local_38);
  if (iVar1 == 0) {
    local_44 = 1;
    for (paVar5 = local_38; paVar5 != (addrinfo *)0x0; paVar5 = paVar5->ai_next) {
      iVar1 = socket(paVar5->ai_family,paVar5->ai_socktype,paVar5->ai_protocol);
      if (iVar1 == -1) {
        piVar3 = __errno_location();
        pcVar6 = strerror(*piVar3);
        snprintf(param_5,0x100,"Cannot create socket: %s",pcVar6);
      }
      else {
        iVar2 = setsockopt(iVar1,1,2,&local_44,4);
        if (iVar2 == 0) {
          iVar2 = Net_setNonBlocking(iVar1);
          if (iVar2 == 0) {
            piVar3 = __errno_location();
            pcVar6 = strerror(*piVar3);
            pcVar4 = "Cannot set nonblocking socket: %s";
          }
          else {
            iVar2 = fcntl(iVar1,2,1);
            if (iVar2 == -1) {
              piVar3 = __errno_location();
              pcVar6 = strerror(*piVar3);
              pcVar4 = "Cannot set close on exec option: %s";
            }
            else if ((param_3 == 3) && (iVar2 = setsockopt(iVar1,0x29,0x1a,&local_44,4), iVar2 != 0)
                    ) {
              piVar3 = __errno_location();
              pcVar6 = strerror(*piVar3);
              pcVar4 = "Cannot set IPV6_V6ONLY option: %s";
            }
            else {
              iVar2 = bind(iVar1,paVar5->ai_addr,paVar5->ai_addrlen);
              if (iVar2 == 0) {
                iVar2 = listen(iVar1,param_4);
                if (iVar2 == 0) {
                  freeaddrinfo(local_38);
                  return iVar1;
                }
                piVar3 = __errno_location();
                pcVar6 = strerror(*piVar3);
                pcVar4 = "Cannot listen: %s";
              }
              else {
                piVar3 = __errno_location();
                pcVar6 = strerror(*piVar3);
                pcVar4 = "Cannot bind: %s";
              }
            }
          }
        }
        else {
          piVar3 = __errno_location();
          pcVar6 = strerror(*piVar3);
          pcVar4 = "Cannot set reuseaddr option: %s";
        }
        snprintf(param_5,0x100,pcVar4,pcVar6);
        iVar2 = close(iVar1);
        if (iVar2 < 0) {
          piVar3 = __errno_location();
          pcVar6 = strerror(*piVar3);
          LogError("Server socket %d close failed: %s\n",iVar1,pcVar6);
        }
      }
    }
    freeaddrinfo(local_38);
  }
  else {
    pcVar6 = *(char **)(&socketnames + (long)(int)param_3 * 8);
    if (param_1 == (char *)0x0) {
      param_1 = "";
    }
    if (iVar1 == -0xb) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
    }
    else {
      pcVar4 = gai_strerror(iVar1);
    }
    snprintf(param_5,0x100,"Cannot translate %s socket [%s]:%d -- %s",pcVar6,param_1,param_2,pcVar4)
    ;
  }
  return -1;
}

