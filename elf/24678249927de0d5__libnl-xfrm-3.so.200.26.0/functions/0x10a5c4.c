// 功能：功能未能确认；可见对 nl_addr_get_binary_addr、nl_addr_get_len 的调用。
// rea decompile_all
// name: xfrmnl_sa_build_delete_request
// address: 0x10a5c4
// body: available
// range: 0x10a5c4-0x10a6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 xfrmnl_sa_build_delete_request(long param_1,undefined4 param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  void *__src;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_18 [16];
  uint local_8;
  undefined2 local_4;
  undefined1 local_2;
  
  if ((*(ulong *)(param_1 + 0x30) & 0xe) != 0xe) {
    return 0xfffffff2;
  }
  __src = (void *)nl_addr_get_binary_addr(*(undefined8 *)(param_1 + 0x40));
  uVar3 = nl_addr_get_len(*(undefined8 *)(param_1 + 0x40));
  memcpy(auStack_18,__src,uVar3 & 0xffffffff);
  local_4 = nl_addr_get_family(*(undefined8 *)(param_1 + 0x40));
  uVar1 = (*(uint *)(param_1 + 0x48) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x48) & 0xff00ff) << 8;
  local_8 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_2 = *(undefined1 *)(param_1 + 0x4c);
  lVar4 = nlmsg_alloc_simple(0x11,param_2);
  if (lVar4 == 0) {
    uVar5 = 0xfffffffb;
  }
  else {
    iVar2 = nlmsg_append(lVar4,auStack_18,0x18,4);
    if ((iVar2 < 0) ||
       ((((uint)*(undefined8 *)(param_1 + 0x30) >> 0x15 & 1) != 0 &&
        (iVar2 = nla_put(lVar4,0x15,8,param_1 + 0xd8), iVar2 < 0)))) {
      nlmsg_free(lVar4);
      uVar5 = 0xfffffff7;
    }
    else {
      uVar5 = 0;
      *param_3 = lVar4;
    }
  }
  return uVar5;
}

