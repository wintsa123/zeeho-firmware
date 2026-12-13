// 功能：功能未能确认；可见对 sendmsg、__errno_location 的调用。
// rea decompile_all
// name: nfnl_talk
// address: 0x10241c
// body: available
// range: 0x10241c-0x1027af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nfnl_talk(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4,void *param_5,
              code *param_6,undefined8 param_7)

{
  uint uVar1;
  uint uVar2;
  FILE *param0;
  uint uVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  ulong uVar7;
  uint param3;
  ulong uVar8;
  uint *__src;
  undefined2 local_2058;
  undefined2 local_2056;
  undefined4 local_2054;
  undefined4 uStack_2050;
  iovec local_2048;
  msghdr local_2038;
  uint local_2000 [2048];
  
  local_2048.iov_len = (size_t)*param_2;
  local_2038._12_4_ = 0;
  local_2038.msg_control._0_4_ = 0;
  local_2038._36_8_ = 0;
  uVar1 = param_1[8] + 1;
  local_2038.msg_namelen = 0xc;
  local_2038.msg_iov = &local_2048;
  local_2056 = 0;
  local_2038.msg_iovlen._0_4_ = 1;
  local_2038.msg_iovlen._4_4_ = 0;
  local_2058 = 0x10;
  local_2038._44_8_ = 0;
  local_2038._52_4_ = 0;
  param_1[8] = uVar1;
  param_2[2] = uVar1;
  if (param_5 == (void *)0x0) {
    *(ushort *)((long)param_2 + 6) = *(ushort *)((long)param_2 + 6) | 4;
  }
  local_2054 = param_3;
  uStack_2050 = param_4;
  local_2048.iov_base = param_2;
  local_2038.msg_name = &local_2058;
  sVar4 = sendmsg(*param_1,&local_2038,0);
  param0 = _stderr;
  if ((int)sVar4 < 0) {
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    fprintf(param0,"%s: sendmsg(netlink) %s\n","nfnl_talk",pcVar6);
  }
  else {
    local_2048.iov_len = 0x2000;
    local_2048.iov_base = local_2000;
LAB_00102564:
    while( true ) {
      uVar7 = recvmsg(*param_1,&local_2038,0);
      uVar8 = uVar7 & 0xffffffff;
      if (-1 < (int)uVar7) break;
      piVar5 = __errno_location();
      if (*piVar5 != 4) {
        pcVar6 = "%s: recvmsg over-run\n";
LAB_0010259c:
        fprintf(_stderr,pcVar6,"nfnl_talk");
      }
    }
    if ((int)uVar7 == 0) {
      pcVar6 = "%s: EOF on netlink\n";
LAB_001025d4:
      fprintf(_stderr,pcVar6,"nfnl_talk");
      return 0xffffffff;
    }
    if (local_2038.msg_namelen == 0xc) {
      __src = local_2000;
      while( true ) {
        param3 = (uint)uVar8;
        if (param3 < 0x10) break;
        uVar2 = *__src;
        if ((int)(uVar2 - 0x10) < 0 || (int)param3 < (int)uVar2) {
          if (((uint)local_2038.msg_flags >> 5 & 1) != 0) {
            pcVar6 = "%s: Truncated message\n\n";
            goto LAB_001025d4;
          }
          pcVar6 = "%s: Malformed message: len=%d\n\n";
          goto LAB_00102608;
        }
        if ((__src[3] == param_1[2]) && (uVar1 == __src[2])) {
          if ((short)__src[1] == 2) {
            if (uVar2 - 0x10 < 0x14) {
              fprintf(_stderr,"%s: ERROR truncated\n\n","nfnl_talk");
            }
            else {
              piVar5 = __errno_location();
              uVar1 = __src[4];
              *piVar5 = -uVar1;
              if (uVar1 == 0) {
                if (param_5 == (void *)0x0) {
                  return 0;
                }
                memcpy(param_5,__src,(ulong)uVar2);
                return 0;
              }
              perror("NFNETLINK answers");
            }
            return __src[4];
          }
          if (param_5 != (void *)0x0) {
            memcpy(param_5,__src,(ulong)uVar2);
            return 0;
          }
          fprintf(_stderr,"%s: Unexpected reply!\n\n","nfnl_talk");
        }
        else if (param_6 != (code *)0x0) {
          uVar3 = (*param_6)(&local_2058,__src,param_7);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
        uVar2 = uVar2 + 3 & 0xfffffffc;
        uVar8 = (ulong)(param3 - uVar2);
        __src = (uint *)((long)__src + (ulong)uVar2);
      }
      if (((uint)local_2038.msg_flags >> 5 & 1) != 0) {
        pcVar6 = "%s: Messages truncated\n\n";
        goto LAB_0010259c;
      }
      if (param3 != 0) {
        fprintf(_stderr,"%s: Remnant of size %d\n\n","nfnl_talk",param3);
      }
      goto LAB_00102564;
    }
    pcVar6 = "%s: Bad sender address len %d\n";
    uVar2 = local_2038.msg_namelen;
LAB_00102608:
    fprintf(_stderr,pcVar6,"nfnl_talk",(ulong)uVar2);
  }
  return 0xffffffff;
}

