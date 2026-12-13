// 功能：功能未能确认；可见对 nlmsg_alloc_simple、nlmsg_append 的调用。
// rea decompile_all
// name: FUN_00126488
// address: 0x126488
// body: available
// range: 0x126488-0x12656b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00126488(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int local_14;
  ulong local_10 [2];
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  local_10[1] = 0;
  local_14 = 1;
  local_10[0] = (ulong)(byte)uVar1;
  lVar3 = nlmsg_alloc_simple(0x12,0x300);
  if (lVar3 == 0) {
    iVar2 = -5;
  }
  else {
    iVar2 = nlmsg_append(lVar3,local_10,0x10,4);
    if (iVar2 < 0) {
      iVar2 = -9;
    }
    else {
      lVar4 = rtnl_link_af_ops_lookup(uVar1);
      if ((((lVar4 == 0) || (*(code **)(lVar4 + 0x48) == (code *)0x0)) ||
          (iVar2 = (**(code **)(lVar4 + 0x48))(lVar3,&local_14), iVar2 == 0)) &&
         (((local_14 == 0 || (iVar2 = nla_put(lVar3,0x1d,4,&local_14), iVar2 == 0)) &&
          (iVar2 = nl_send_auto(param_2,lVar3), 0 < iVar2)))) {
        iVar2 = 0;
      }
    }
    nlmsg_free(lVar3);
  }
  return iVar2;
}

