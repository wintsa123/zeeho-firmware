// 功能：功能未能确认；可见对 recvmsg、__assert_fail 的调用。
// rea decompile_all
// name: recvfrom_flags
// address: 0x27eb80
// body: available
// range: 0x27eb80-0x27ed03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27ed00 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void recvfrom_flags(int param_1,void *param_2,size_t param_3,uint *param_4,void *param_5,
                   socklen_t *param_6,undefined8 *param_7,undefined1 *param_8)

{
  ssize_t sVar1;
  ulong *puVar2;
  ulong uVar3;
  iovec local_448;
  msghdr local_438;
  ulong local_400 [128];
  
  *param_8 = 0xff;
  local_438.msg_namelen = *param_6;
  local_438.msg_control = local_400;
  local_438.msg_controllen = 0x400;
  local_438.msg_iovlen = 1;
  local_438.msg_iov = &local_448;
  local_438.msg_flags = 0;
  local_448.iov_base = param_2;
  local_448.iov_len = param_3;
  local_438.msg_name = param_5;
  sVar1 = recvmsg(param_1,&local_438,*param_4);
  if (-1 < sVar1) {
    *param_6 = local_438.msg_namelen;
    if (param_7 == (undefined8 *)0x0) {
      *param_4 = local_438.msg_flags;
    }
    else {
      param_7[2] = 0;
      param_7[3] = 0;
      *param_7 = 0;
      param_7[1] = 0;
      *(undefined4 *)(param_7 + 2) = 0xffffffff;
      *(undefined4 *)(param_7 + 4) = 0;
      *param_4 = local_438.msg_flags;
      if (((0xf < local_438.msg_controllen) && (((uint)local_438.msg_flags >> 3 & 1) == 0)) &&
         (local_438.msg_control != (ulong *)0x0)) {
        puVar2 = local_438.msg_control;
        do {
          uVar3 = puVar2[1];
          if (uVar3 == 0x800000000) {
            *(undefined2 *)param_7 = 2;
            uVar3 = puVar2[3];
            *(undefined2 *)((long)param_7 + 2) = 0;
            *(int *)((long)param_7 + 4) = (int)uVar3;
            *(int *)(param_7 + 2) = (int)puVar2[2];
          }
          else if (uVar3 == 0xc00000000) {
            *param_8 = (char)puVar2[2];
          }
          else {
            if (uVar3 != 0x200000000) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("0","src/mDNSPosix/mDNSUNP.c",0x299,"recvfrom_flags");
            }
            *param_8 = (char)puVar2[2];
          }
        } while (((0xf < *puVar2) &&
                 (puVar2 = (ulong *)((long)puVar2 + (*puVar2 + 7 & 0xfffffffffffffff8)),
                 puVar2 + 2 <= (ulong *)((long)local_438.msg_control + local_438.msg_controllen)))
                && ((ulong *)((long)puVar2 + (*puVar2 + 7 & 0xfffffffffffffff8)) <=
                    (ulong *)((long)local_438.msg_control + local_438.msg_controllen)));
      }
    }
  }
  return;
}

