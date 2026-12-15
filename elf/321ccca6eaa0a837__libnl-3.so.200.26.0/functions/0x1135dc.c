// 功能：功能未能确认；可见对 getsockname、__errno_location 的调用。
// rea decompile_all
// name: nl_socket_set_fd
// address: 0x1135dc
// body: available
// range: 0x1135dc-0x113a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nl_socket_set_fd(undefined8 *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined8 uVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  uint uVar8;
  FILE *pFVar9;
  undefined8 in_stack_ffffffffffffff90;
  undefined4 uVar10;
  socklen_t local_1c;
  uint local_18;
  int local_14;
  sockaddr local_10;
  
  uVar10 = (undefined4)((ulong)in_stack_ffffffffffffff90 >> 0x20);
  local_18 = 0xffffffff;
  local_14 = -1;
  local_10.sa_family = 0;
  local_10.sa_data[0] = '\0';
  local_10.sa_data[1] = '\0';
  local_10.sa_data[2] = '\0';
  local_10.sa_data[3] = '\0';
  local_10.sa_data[4] = '\0';
  local_10.sa_data[5] = '\0';
  local_10.sa_data[6] = '\0';
  local_10.sa_data[7] = '\0';
  local_10.sa_data[8] = '\0';
  local_10.sa_data[9] = '\0';
  if (*(int *)(param_1 + 3) != -1) {
    return -3;
  }
  if ((int)param_3 < 0) {
    return -7;
  }
  local_1c = 0xc;
  iVar1 = getsockname(param_3,&local_10,&local_1c);
  iVar2 = nl_debug;
  if (iVar1 < 0) {
    puVar3 = (uint *)__errno_location();
    pFVar9 = _stderr;
    uVar8 = *puVar3;
    if (iVar2 < 4) goto LAB_001136bc;
    uVar4 = nl_strerror_l(uVar8);
    pcVar6 = "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): getsockname() failed with %d (%s)\n";
    uVar7 = 0x278;
  }
  else {
    if (local_1c != 0xc) {
      return -7;
    }
    uVar8 = (uint)local_10.sa_family;
    if (uVar8 != 0x10) {
      if (nl_debug < 4) {
        return -7;
      }
      piVar5 = __errno_location();
      pcVar6 = 
      "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): getsockname() returned family %d instead of %d (AF_NETLINK)\n"
      ;
      iVar2 = *piVar5;
      uVar4 = 0x27f;
      uVar7 = CONCAT44(uVar10,0x10);
LAB_00113748:
      fprintf(_stderr,pcVar6,"lib/socket.c",uVar4,"nl_socket_set_fd",param_1,(ulong)param_3,
              (ulong)uVar8,uVar7);
      *piVar5 = iVar2;
      return -7;
    }
    local_1c = 4;
    iVar1 = getsockopt(param_3,1,3,&local_18,&local_1c);
    uVar8 = local_18;
    iVar2 = nl_debug;
    if (-1 < iVar1) {
      if (local_1c != 4) {
        return -7;
      }
      if (local_18 == 3) {
        iVar1 = getsockopt(param_3,1,0x26,&local_14,&local_1c);
        iVar2 = local_14;
        if (iVar1 < 0) {
          puVar3 = (uint *)__errno_location();
          pFVar9 = _stderr;
          uVar8 = *puVar3;
          if (uVar8 != 0x5c) {
            if (3 < nl_debug) {
              pcVar6 = (char *)nl_strerror_l(uVar8);
              fprintf(pFVar9,
                      "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): getsockopt() for SO_PROTOCOL failed with %d (%s)\n"
                      ,"lib/socket.c",0x299,"nl_socket_set_fd",param_1,param_3,uVar8,pcVar6);
              *puVar3 = uVar8;
            }
            goto LAB_001136bc;
          }
          if (param_2 < 0) {
            if (nl_debug < 4) {
              return -7;
            }
            fprintf(_stderr,
                    "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): unknown protocol and unable to detect it via SO_PROTOCOL socket option\n"
                    ,"lib/socket.c",0x2aa,"nl_socket_set_fd",param_1,param_3);
            *puVar3 = 0x5c;
            return -7;
          }
          local_14 = param_2;
        }
        else {
          if (local_1c != 4) {
            return -7;
          }
          if ((-1 < param_2) && (local_14 != param_2)) {
            if (nl_debug < 4) {
              return -7;
            }
            piVar5 = __errno_location();
            iVar1 = *piVar5;
            fprintf(_stderr,
                    "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): getsockopt() for SO_PROTOCOL returned %d instead of %d\n"
                    ,"lib/socket.c",0x2a0,"nl_socket_set_fd",param_1,param_3,iVar2,param_2);
            *piVar5 = iVar1;
            return -7;
          }
        }
        nl_socket_set_local_port(param_1,local_10.sa_data._2_4_);
        *(uint *)(param_1 + 3) = param_3;
        *param_1 = local_10._0_8_;
        *(undefined4 *)(param_1 + 1) = local_10.sa_data._6_4_;
        *(int *)((long)param_1 + 0x1c) = local_14;
        return 0;
      }
      if (nl_debug < 4) {
        return -7;
      }
      piVar5 = __errno_location();
      pcVar6 = 
      "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): getsockopt() returned SO_TYPE %d instead of %d (SOCK_RAW)\n"
      ;
      iVar2 = *piVar5;
      uVar4 = 0x28e;
      uVar7 = CONCAT44(uVar10,3);
      goto LAB_00113748;
    }
    puVar3 = (uint *)__errno_location();
    pFVar9 = _stderr;
    uVar8 = *puVar3;
    if (iVar2 < 4) goto LAB_001136bc;
    uVar4 = nl_strerror_l(uVar8);
    pcVar6 = 
    "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): getsockopt() for SO_TYPE failed with %d (%s)\n";
    uVar7 = 0x287;
  }
  fprintf(pFVar9,pcVar6,"lib/socket.c",uVar7,"nl_socket_set_fd",param_1,(ulong)param_3,(ulong)uVar8,
          uVar4);
  *puVar3 = uVar8;
LAB_001136bc:
  iVar2 = nl_syserr2nlerr(uVar8);
  return -iVar2;
}

