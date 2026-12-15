// 功能：功能未能确认；可见对 nl_object_get、nl_data_clone 的调用。
// rea decompile_all
// name: rtnl_tc_clone
// address: 0x147cc0
// body: available
// range: 0x147cc0-0x147dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rtnl_tc_clone(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  if (*(long *)(param_2 + 0xe0) != 0) {
    nl_object_get();
    *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_2 + 0xe0);
  }
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) & 0xfffffffffffffebf;
  lVar1 = *(long *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  if (lVar1 == 0) {
LAB_00147d38:
    if (*(long *)(param_2 + 0xd0) != 0) {
      lVar1 = nl_data_clone();
      *(long *)(param_1 + 0xd0) = lVar1;
      if (lVar1 == 0) goto LAB_00147d18;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x100;
    }
    if (*(long *)(param_2 + 0xd8) != 0) {
      lVar1 = nl_data_clone();
      *(long *)(param_1 + 0xd8) = lVar1;
      if (lVar1 == 0) goto LAB_00147d18;
    }
    lVar1 = rtnl_tc_get_ops(param_2);
    if ((lVar1 != 0) && (*(long *)(lVar1 + 0x50) != 0)) {
      lVar3 = rtnl_tc_data(param_1);
      lVar4 = rtnl_tc_data(param_2);
      if (lVar3 != 0) {
        if (lVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00147dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (**(code **)(lVar1 + 0x50))(lVar3,lVar4);
          return uVar2;
        }
        goto LAB_00147d18;
      }
    }
    uVar2 = 0;
  }
  else {
    lVar1 = nl_data_clone();
    *(long *)(param_1 + 0x80) = lVar1;
    if (lVar1 != 0) {
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x40;
      goto LAB_00147d38;
    }
LAB_00147d18:
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}

