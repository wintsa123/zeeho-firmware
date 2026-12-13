// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: FUN_00148350
// address: 0x148350
// body: available
// range: 0x148350-0x14842b inclusive
// range: 0x148430-0x14844b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00148350(long param_1,undefined8 param_2)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  _mcount();
  plVar7 = *(long **)(param_1 + 0xb0);
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x148444);
    (*pcVar2)();
  }
  _raw_spin_lock_bh(plVar7 + 2);
  plVar6 = (long *)*plVar7;
  if (plVar7 != plVar6) {
    for (plVar1 = (long *)*plVar6; plVar7 != plVar1; plVar1 = (long *)*plVar1) {
      if (((plVar6 != (long *)0x0) && (lVar5 = skb_copy(param_2,0x2080020), lVar5 != 0)) &&
         (iVar3 = (**(code **)(plVar6[6] + 0x28))(plVar6,lVar5), iVar3 != 0)) {
        kfree_skb(lVar5);
      }
      plVar6 = plVar1;
    }
    if (plVar6 != (long *)0x0) {
      uVar4 = (**(code **)(plVar6[6] + 0x28))(plVar6,param_2);
      goto LAB_00148408;
    }
  }
  uVar4 = 0xffffffff;
LAB_00148408:
  _raw_spin_unlock_bh(plVar7 + 2);
  return uVar4;
}

