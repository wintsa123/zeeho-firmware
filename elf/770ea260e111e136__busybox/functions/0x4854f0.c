// 功能：功能未能确认；可见对 recvmsg、__cmsg_nxthdr 的调用。
// rea decompile_all
// name: FUN_004854f0
// address: 0x4854f0
// body: available
// range: 0x4854f0-0x4855cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t FUN_004854f0(int param_1,void *param_2,size_t param_3,int param_4,void *param_5,
                    undefined2 *param_6,socklen_t param_7)

{
  undefined8 uVar1;
  ssize_t sVar2;
  cmsghdr *__cmsg;
  long lVar3;
  iovec local_70;
  cmsghdr acStack_60 [2];
  msghdr local_38;
  
  local_38._12_4_ = 0;
  local_38.msg_flags = 0;
  local_38._52_4_ = 0;
  local_38.msg_iov = &local_70;
  local_38.msg_iovlen._0_4_ = 1;
  local_38.msg_iovlen._4_4_ = 0;
  local_38.msg_control = acStack_60;
  local_38.msg_controllen._0_4_ = 0x28;
  local_38.msg_controllen._4_4_ = 0;
  local_70.iov_base = param_2;
  local_70.iov_len = param_3;
  local_38.msg_name = param_5;
  local_38.msg_namelen = param_7;
  sVar2 = recvmsg(param_1,&local_38,param_4);
  if ((-1 < sVar2) &&
     (0xf < CONCAT44(local_38.msg_controllen._4_4_,(undefined4)local_38.msg_controllen))) {
    __cmsg = local_38.msg_control;
    while (__cmsg != (cmsghdr *)0x0) {
      lVar3._0_4_ = __cmsg->cmsg_level;
      lVar3._4_4_ = __cmsg->cmsg_type;
      if (lVar3 == 0x800000000) {
        *param_6 = 2;
        *(int *)(param_6 + 2) = __cmsg[1].cmsg_level;
        return sVar2;
      }
      if (lVar3 == 0x3200000029) {
        *param_6 = 10;
        uVar1 = *(undefined8 *)&__cmsg[1].cmsg_level;
        *(size_t *)(param_6 + 4) = __cmsg[1].cmsg_len;
        *(undefined8 *)(param_6 + 8) = uVar1;
        return sVar2;
      }
      __cmsg = __cmsg_nxthdr(&local_38,__cmsg);
    }
  }
  return sVar2;
}

