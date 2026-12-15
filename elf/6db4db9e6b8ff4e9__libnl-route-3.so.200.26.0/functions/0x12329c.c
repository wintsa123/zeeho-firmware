// 功能：功能未能确认；可见对 nla_put、nl_data_get_size 的调用。
// rea decompile_all
// name: FUN_0012329c
// address: 0x12329c
// body: available
// range: 0x12329c-0x123463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012329c(undefined8 param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  size_t sVar4;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((((((*(uint *)(param_2 + 0x48) & 1) == 0) || (iVar1 = nla_put(param_3,4), -1 < iVar1)) &&
       (((*(uint *)(param_2 + 0x48) >> 1 & 1) == 0 || (iVar1 = nla_put(param_3,2,4), -1 < iVar1))))
      && (((*(uint *)(param_2 + 0x48) >> 2 & 1) == 0 || (iVar1 = nla_put(param_3,1,4), -1 < iVar1)))
      ) && (((*(uint *)(param_2 + 0x48) >> 3 & 1) == 0 || (iVar1 = nla_put(param_3,3,4), -1 < iVar1)
            ))) {
    if ((*(uint *)(param_2 + 0x48) >> 5 & 1) != 0) {
      uVar2 = nl_data_get_size(*(undefined8 *)(param_2 + 0x18));
      uVar3 = nl_data_get(*(undefined8 *)(param_2 + 0x18));
      iVar1 = nla_put(param_3,5,uVar2,uVar3);
      if (iVar1 < 0) goto LAB_001232e0;
    }
    if ((*(uint *)(param_2 + 0x48) >> 9 & 1) != 0) {
      uVar2 = nl_data_get_size(*(undefined8 *)(param_2 + 0x20));
      uVar3 = nl_data_get(*(undefined8 *)(param_2 + 0x20));
      iVar1 = nla_put(param_3,10,uVar2,uVar3);
      if (iVar1 < 0) goto LAB_001232e0;
    }
    if (((*(uint *)(param_2 + 0x48) >> 6 & 1) != 0) &&
       (uVar3 = rtnl_act_fill(param_3,7,*(undefined8 *)(param_2 + 0x28)), (int)uVar3 != 0)) {
      return uVar3;
    }
    if ((*(uint *)(param_2 + 0x48) >> 7 & 1) != 0) {
      uVar2 = nl_data_get_size(*(undefined8 *)(param_2 + 0x30));
      uVar3 = nl_data_get(*(undefined8 *)(param_2 + 0x30));
      iVar1 = nla_put(param_3,6,uVar2,uVar3);
      if (iVar1 < 0) goto LAB_001232e0;
    }
    if ((*(uint *)(param_2 + 0x48) >> 8 & 1) != 0) {
      sVar4 = strlen((char *)(param_2 + 0x38));
      iVar1 = nla_put(param_3,8,(int)sVar4 + 1,(char *)(param_2 + 0x38));
      if (iVar1 < 0) goto LAB_001232e0;
    }
    uVar3 = 0;
  }
  else {
LAB_001232e0:
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}

