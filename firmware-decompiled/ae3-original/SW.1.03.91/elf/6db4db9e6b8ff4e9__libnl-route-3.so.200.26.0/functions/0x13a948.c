// 功能：功能未能确认；可见对 nl_addr_get_family、nlmsg_alloc_simple 的调用。
// rea decompile_all
// name: FUN_0013a948
// address: 0x13a948
// body: available
// range: 0x13a948-0x13aaab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013a948(long param_1,undefined4 param_2,undefined4 param_3,long *param_4)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long local_10;
  undefined4 local_8;
  
  local_10 = (ulong)*(uint *)(param_1 + 0x3c) << 0x20;
  local_8 = 0x80;
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 != 7) {
    if (((uint)*(undefined8 *)(param_1 + 0x30) >> 3 & 1) == 0) {
      return 0xfffffff2;
    }
    iVar1 = nl_addr_get_family(*(undefined8 *)(param_1 + 0x50));
  }
  local_10 = CONCAT71(local_10._1_7_,(char)iVar1);
  if ((*(ulong *)(param_1 + 0x30) & 1) != 0) {
    local_8._0_3_ = CONCAT12(*(undefined1 *)(param_1 + 0x42),(undefined2)local_8);
  }
  if (((uint)*(ulong *)(param_1 + 0x30) >> 1 & 1) != 0) {
    local_8 = CONCAT22(local_8._2_2_,*(undefined2 *)(param_1 + 0x40));
  }
  lVar3 = nlmsg_alloc_simple(param_2,param_3);
  if (lVar3 == 0) {
    return 0xfffffffb;
  }
  iVar1 = nlmsg_append(lVar3,&local_10,0xc,4);
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0x38) != 7) {
      uVar2 = nl_addr_get_len(*(undefined8 *)(param_1 + 0x50));
      uVar4 = nl_addr_get_binary_addr(*(undefined8 *)(param_1 + 0x50));
      iVar1 = nla_put(lVar3,1,uVar2,uVar4);
      if (iVar1 < 0) goto LAB_0013aa8c;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x30) >> 2 & 1) != 0) {
      uVar2 = nl_addr_get_len(*(undefined8 *)(param_1 + 0x48));
      uVar4 = nl_addr_get_binary_addr(*(undefined8 *)(param_1 + 0x48));
      iVar1 = nla_put(lVar3,2,uVar2,uVar4);
      if (iVar1 < 0) goto LAB_0013aa8c;
    }
    if ((((uint)*(undefined8 *)(param_1 + 0x30) >> 10 & 1) == 0) ||
       (iVar1 = nla_put(lVar3,5,2), -1 < iVar1)) {
      *param_4 = lVar3;
      return 0;
    }
  }
LAB_0013aa8c:
  nlmsg_free(lVar3);
  return 0xfffffff7;
}

