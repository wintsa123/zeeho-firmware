// 功能：功能未能确认；可见对 lt_dlloader_find、lt_dlinterface_register 的调用。
// rea decompile_all
// name: lt_dlloader_remove
// address: 0x102c60
// body: available
// range: 0x102c60-0x102d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102d48 to 0x102410 lt__slist_unbox (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 lt_dlloader_remove(undefined8 param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  lVar4 = lt_dlloader_find();
  if (lVar4 == 0) {
    uVar5 = 2;
  }
  else {
    uVar5 = lt_dlinterface_register("lt_dlloader_remove",0);
    bVar2 = false;
    bVar1 = false;
    lVar6 = 0;
    while (lVar6 = lt_dlhandle_iterate(uVar5,lVar6), lVar6 != 0) {
      if (*(long *)(lVar6 + 8) == lVar4) {
        iVar3 = lt_dlisresident();
        if (iVar3 != 0) {
          bVar2 = true;
        }
        bVar1 = true;
      }
    }
    lt_dlinterface_free(uVar5);
    if (!bVar1) {
      if ((*(code **)(lVar4 + 0x30) == (code *)0x0) ||
         (iVar3 = (**(code **)(lVar4 + 0x30))(*(undefined8 *)(lVar4 + 0x38)), iVar3 == 0)) {
        lt__slist_remove(&DAT_00117278,FUN_00102aec,param_1);
        uVar5 = lt__slist_unbox();
        return uVar5;
      }
      return 0;
    }
    if (bVar2) {
      return 0;
    }
    uVar5 = 4;
  }
  lt__error_string(uVar5);
  lt__set_last_error();
  return 0;
}

