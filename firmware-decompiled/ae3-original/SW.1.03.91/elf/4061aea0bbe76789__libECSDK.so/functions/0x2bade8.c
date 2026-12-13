// 功能：功能未能确认；可见对 recvmsg 的调用。
// rea decompile_all
// name: ancil_recv_fds_with_buffer
// address: 0x2bade8
// body: available
// range: 0x2bade8-0x2baedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ancil_recv_fds_with_buffer(int, int*, unsigned int, void*) */

ulong ancil_recv_fds_with_buffer(int param_1,int *param_2,uint param_3,void *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  ssize_t sVar4;
  long lVar5;
  undefined1 uStack_49;
  iovec local_48;
  msghdr local_38;
  
  local_48.iov_base = &uStack_49;
  local_38.msg_controllen = (ulong)param_3 * 4 + 0x10;
  local_38.msg_iov = &local_48;
  local_48.iov_len = 1;
  local_38.msg_name = (void *)0x0;
  local_38.msg_namelen = 0;
  local_38.msg_iovlen = 1;
  local_38.msg_flags = 0;
  *(size_t *)param_4 = local_38.msg_controllen;
  *(undefined8 *)((long)param_4 + 8) = 0x100000001;
  local_38.msg_control = param_4;
  if (param_3 == 0) {
    sVar4 = recvmsg(param_1,&local_38,0);
    if (sVar4 < 0) {
      return 0xffffffff;
    }
  }
  else {
    puVar1 = (undefined4 *)((long)param_4 + 0x10);
    puVar2 = puVar1;
    do {
      puVar3 = puVar2 + 1;
      *puVar2 = 0xffffffff;
      puVar2 = puVar3;
    } while (puVar1 + (ulong)(param_3 - 1) + 1 != puVar3);
    sVar4 = recvmsg(param_1,&local_38,0);
    lVar5 = 0;
    if (sVar4 < 0) {
      return 0xffffffff;
    }
    do {
      param_2[lVar5] = puVar1[lVar5];
      lVar5 = lVar5 + 1;
    } while ((uint)lVar5 < param_3);
  }
  return *(long *)param_4 - 0x10U >> 2 & 0xffffffff;
}

