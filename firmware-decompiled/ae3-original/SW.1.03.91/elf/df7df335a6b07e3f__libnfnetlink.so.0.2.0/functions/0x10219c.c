// 功能：功能未能确认；可见对 recvmsg、__errno_location 的调用。
// rea decompile_all
// name: nfnl_listen
// address: 0x10219c
// body: available
// range: 0x10219c-0x10241b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong nfnl_listen(int *param_1,code *param_2,undefined8 param_3)

{
  uint uVar1;
  FILE *param0;
  ulong uVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  undefined2 local_2058;
  undefined8 local_2056;
  undefined2 local_204e;
  iovec local_2048;
  msghdr local_2038;
  uint local_2000 [2048];
  
  local_2038._12_4_ = 0;
  local_2056 = 0;
  local_2038.msg_control._0_4_ = 0;
  local_2038._36_8_ = 0;
  local_2038.msg_namelen = 0xc;
  local_2038.msg_iov = &local_2048;
  local_2038.msg_iovlen._0_4_ = 1;
  local_2038.msg_iovlen._4_4_ = 0;
  local_2058 = 0x10;
  local_204e = 0;
  local_2048.iov_len = 0x2000;
  local_2038._44_8_ = 0;
  local_2038._52_4_ = 0;
  local_2048.iov_base = local_2000;
  local_2038.msg_name = &local_2058;
  do {
    while( true ) {
      uVar2 = recvmsg(*param_1,&local_2038,0);
      uVar7 = uVar2 & 0xffffffff;
      if (-1 < (int)uVar2) break;
      puVar3 = (uint *)__errno_location();
      param0 = _stderr;
      uVar6 = *puVar3;
      if (uVar6 != 4) {
        if ((uVar6 & 0xfffffffd) == 9) {
          return 0;
        }
        pcVar4 = strerror(uVar6);
        fprintf(param0,"%s: recvmsg overrun: %s\n","nfnl_listen",pcVar4);
      }
    }
    if ((int)uVar2 == 0) {
      pcVar4 = "%s: EOF on netlink\n";
LAB_001022bc:
      fprintf(_stderr,pcVar4,"nfnl_listen");
      return 0xffffffff;
    }
    if (local_2038.msg_namelen != 0xc) {
      pcVar4 = "%s: Bad sender address len (%d)\n";
      uVar6 = local_2038.msg_namelen;
LAB_00102344:
      fprintf(_stderr,pcVar4,"nfnl_listen",(ulong)uVar6);
      return 0xffffffff;
    }
    uVar5 = 0;
    puVar3 = local_2000;
    while( true ) {
      uVar6 = (uint)uVar7;
      if (uVar6 < 0x10) break;
      uVar1 = *puVar3;
      if ((int)(uVar1 - 0x10) < 0 || (int)uVar6 < (int)uVar1) {
        if (((uint)local_2038.msg_flags >> 5 & 1) != 0) {
          pcVar4 = "%s: MSG_TRUNC\n";
          goto LAB_001022bc;
        }
        pcVar4 = "%s: Malformed msg (len=%d)\n";
        uVar6 = uVar1;
        goto LAB_00102344;
      }
      if ((short)puVar3[1] == 3) {
        return 0;
      }
      if ((short)puVar3[1] == 2) {
        return (ulong)puVar3[4];
      }
      uVar2 = (*param_2)(&local_2058,puVar3,param_3);
      if ((int)(uint)uVar2 < 0) {
        return uVar2;
      }
      uVar5 = uVar5 | (uint)uVar2;
      uVar1 = uVar1 + 3 & 0xfffffffc;
      uVar7 = (ulong)(uVar6 - uVar1);
      puVar3 = (uint *)((long)puVar3 + (ulong)uVar1);
    }
    if (((uint)local_2038.msg_flags >> 5 & 1) == 0) {
      if (uVar6 != 0) {
        pcVar4 = "%s: remnant size %d\n";
        goto LAB_00102344;
      }
    }
    else {
      fprintf(_stderr,"%s: MSG_TRUNC\n","nfnl_listen");
    }
    if (uVar5 != 0) {
      return (ulong)uVar5;
    }
  } while( true );
}

