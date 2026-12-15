// 功能：功能未能确认；可见对 sendmsg、sendto 的调用。
// rea decompile_all
// name: FUN_00485424
// address: 0x485424
// body: available
// range: 0x485424-0x4854ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00485424(int param_1,void *param_2,size_t param_3,int param_4,sockaddr *param_5,
                 ushort *param_6,socklen_t param_7)

{
  ushort uVar1;
  iovec local_70;
  size_t local_60 [5];
  msghdr mStack_38;
  
  uVar1 = *param_6;
  if ((uVar1 & 0xfff7) == 2) {
    mStack_38._52_4_ = 0;
    mStack_38._12_4_ = 0;
    mStack_38.msg_iov = &local_70;
    local_60[0] = 0;
    local_60[1] = 0;
    local_60[2] = 0;
    local_60[3] = 0;
    local_60[4] = 0;
    mStack_38.msg_iovlen._0_4_ = 1;
    mStack_38.msg_iovlen._4_4_ = 0;
    mStack_38.msg_control = local_60;
    if (uVar1 == 2) {
      local_60[1] = 0x800000000;
      local_60[0] = 0x1c;
      local_60[2] = (ulong)*(uint *)(param_6 + 2) << 0x20;
    }
    else if (uVar1 == 10) {
      local_60[0] = 0x24;
      local_60[1] = 0x3200000029;
      local_60[2] = *(size_t *)(param_6 + 4);
      local_60[3] = *(size_t *)(param_6 + 8);
    }
    mStack_38.msg_controllen = local_60[0];
    local_70.iov_base = param_2;
    local_70.iov_len = param_3;
    mStack_38.msg_name = param_5;
    mStack_38.msg_namelen = param_7;
    mStack_38.msg_flags = param_4;
    sendmsg(param_1,&mStack_38,param_4);
  }
  else {
    sendto(param_1,param_2,param_3,param_4,param_5,param_7);
  }
  return;
}

