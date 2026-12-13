// 功能：功能未能确认；可见对 poll、setsockopt 的调用。
// rea decompile_all
// name: FUN_001f0858
// address: 0x1f0858
// body: available
// range: 0x1f0858-0x1f0a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f0858(int *param_1,void *param_2,int param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  ssize_t sVar7;
  undefined4 local_54;
  pollfd local_50;
  iovec local_48;
  msghdr local_38;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = *(undefined8 *)(param_1 + 2);
  lVar2 = *(long *)(param_1 + 4);
  puVar4 = PTR_00246e40;
  lVar3 = tpidr_el0;
  local_50.fd = *param_1;
  local_50.events = 1;
  while (iVar5 = poll(&local_50,1,(int)(lVar2 / 1000) + (int)uVar1 * 1000), iVar5 == -1) {
    iVar5 = *(int *)(puVar4 + lVar3);
    if (iVar5 != 4) {
      param_1[0x24] = 4;
      param_1[0x26] = iVar5;
      return -1;
    }
  }
  if (iVar5 == 0) {
    param_1[0x24] = 5;
    return -1;
  }
  iVar5 = *param_1;
  local_38.msg_iov = &local_48;
  local_54 = 1;
  local_38.msg_name = (void *)0x0;
  local_38.msg_namelen = 0;
  local_38.msg_iovlen = 1;
  local_38.msg_control = &DAT_0024b8a0;
  local_38.msg_controllen = 0x20;
  local_38.msg_flags = 0;
  local_48.iov_base = param_2;
  local_48.iov_len = (long)param_3;
  iVar6 = setsockopt(iVar5,1,0x10,&local_54,4);
  if (iVar6 == 0) {
    puVar4 = PTR_00246e40;
    lVar2 = tpidr_el0;
    do {
      sVar7 = recvmsg(iVar5,&local_38,0);
      iVar6 = (int)sVar7;
      if (-1 < iVar6) {
        if ((((uint)local_38.msg_flags >> 3 & 1) == 0) && (iVar6 != 0)) {
          return iVar6;
        }
        param_1[0x24] = 4;
        param_1[0x26] = 0x68;
        return -1;
      }
      iVar6 = *(int *)(puVar4 + lVar2);
    } while (iVar6 == 4);
  }
  else {
    puVar4 = PTR_00246e40;
    lVar2 = tpidr_el0;
    iVar6 = *(int *)(puVar4 + lVar2);
  }
  param_1[0x24] = 4;
  param_1[0x26] = iVar6;
  return -1;
}

