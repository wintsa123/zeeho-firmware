// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst、gattGetDbCount 的调用。
// rea decompile_all
// name: ancs_gattGetGattDb
// address: 0x55c888
// body: available
// range: 0x55c888-0x55c9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ancs_gattGetGattDb(void)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  iVar6 = 0;
  plVar2 = (long *)CsrCmnListElementGetFirst(ancs_gattDataInst + 0x58);
  uVar1 = gattGetDbCount(*(undefined4 *)(ancs_gattDataInst + 0x48));
  ap_send_le_service_db(*(undefined4 *)(ancs_gattDataInst + 0x48),0xff,0,0,0,0,uVar1);
  for (; plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
    iVar6 = iVar6 + 1;
    ap_send_le_service_db
              (*(undefined4 *)(ancs_gattDataInst + 0x48),iVar6,0,(long)plVar2 + 0x13,
               *(undefined1 *)((long)plVar2 + 0x12),*(undefined2 *)((long)plVar2 + 0x24),
               *(undefined2 *)((long)plVar2 + 0x26));
    for (plVar3 = (long *)CsrCmnListElementGetFirst(plVar2 + 5); plVar3 != (long *)0x0;
        plVar3 = (long *)*plVar3) {
      iVar5 = iVar5 + 1;
      ap_send_le_charac_db
                (*(undefined4 *)(ancs_gattDataInst + 0x48),iVar5,3,*(undefined2 *)(plVar3 + 2),
                 *(undefined1 *)((long)plVar3 + 0x12),(long)plVar3 + 0x14,
                 *(undefined1 *)((long)plVar3 + 0x13),*(undefined2 *)((long)plVar3 + 0x24));
      for (plVar4 = (long *)CsrCmnListElementGetFirst(plVar3 + 6); plVar4 != (long *)0x0;
          plVar4 = (long *)*plVar4) {
        iVar5 = iVar5 + 1;
        ap_send_le_descriptor_db
                  (*(undefined4 *)(ancs_gattDataInst + 0x48),iVar5,4,
                   *(undefined2 *)((long)plVar4 + 0x22),(long)plVar4 + 0x11,
                   *(undefined1 *)(plVar4 + 2));
      }
    }
  }
  ap_send_le_service_db(*(undefined4 *)(ancs_gattDataInst + 0x48),0,0,0,0,0,0);
  return 1;
}

