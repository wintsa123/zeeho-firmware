// 功能：功能未能确认；可见对 poll、setsockopt 的调用。
// rea decompile_all
// name: FUN_001f10e8
// address: 0x1f10e8
// body: available
// range: 0x1f10e8-0x1f1223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t FUN_001f10e8(int *param_1,void *param_2,int param_3)

{
  int __fd;
  long lVar1;
  undefined *puVar2;
  int iVar3;
  ssize_t sVar4;
  undefined4 local_54;
  pollfd local_50;
  iovec local_48;
  msghdr local_38;
  
  puVar2 = PTR_00246e40;
  lVar1 = tpidr_el0;
  __fd = *param_1;
  do {
    while( true ) {
      local_50.events = 1;
      local_50.fd = __fd;
      iVar3 = poll(&local_50,1,35000);
      if (iVar3 == -1) break;
      if ((iVar3 == 0) || ((local_50.revents & 0x38U) != 0)) goto LAB_001f11e8;
      if ((local_50.revents & 1U) != 0) goto LAB_001f115c;
    }
    if (*(int *)(puVar2 + lVar1) != 4) goto LAB_001f11e8;
  } while ((local_50.revents & 1U) == 0);
LAB_001f115c:
  local_38.msg_iov = &local_48;
  local_54 = 1;
  local_38.msg_name = (void *)0x0;
  local_38.msg_namelen = 0;
  local_38.msg_iovlen = 1;
  local_38.msg_control = &DAT_0024b8c0;
  local_38.msg_controllen = 0x28;
  local_38.msg_flags = 0;
  local_48.iov_base = param_2;
  local_48.iov_len = (long)param_3;
  iVar3 = setsockopt(__fd,1,0x10,&local_54,4);
  if (iVar3 == 0) {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    do {
      sVar4 = recvmsg(__fd,&local_38,0);
      if (-1 < (int)sVar4) {
        if ((((uint)local_38.msg_flags >> 3 & 1) == 0) && ((int)sVar4 != 0)) {
          return sVar4;
        }
        break;
      }
    } while (*(int *)(puVar2 + lVar1) == 4);
  }
LAB_001f11e8:
  **(undefined4 **)(param_1 + 0x10) = 0;
  return 0xffffffff;
}

