// 功能：功能未能确认；可见对 dm_acl_find_by_handle、dm_acl_find_pending_le_connection 的调用。
// rea decompile_all
// name: dm_hci_l2cap_data
// address: 0x4c3b28
// body: available
// range: 0x4c3b28-0x4c3c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 dm_hci_l2cap_data(ushort param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  
  if ((param_1 & 0xfff) < 0xf00) {
    lVar1 = dm_acl_find_by_handle(param_1);
    if (lVar1 == 0) {
      lVar1 = dm_acl_find_pending_le_connection();
      if ((lVar1 != 0) || (DAT_007364b0 != '\0')) {
        plVar4 = DAT_00726510;
        if (DAT_00726510 == (long *)0x0) {
          plVar4 = (long *)&DAT_00726510;
        }
        else {
          for (; (long *)*plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
          }
        }
        puVar3 = (undefined8 *)CsrPmemAlloc(0x20);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        *plVar4 = (long)puVar3;
        if (puVar3 != (undefined8 *)0x0) {
          puVar3[2] = param_2;
          *(ushort *)(puVar3 + 1) = param_1;
          lVar1 = *plVar4;
          timer_start(lVar1 + 0x18,250000,FUN_004c2de8,*(undefined2 *)(lVar1 + 8),lVar1);
          return 1;
        }
      }
    }
    else if (*(char *)(lVar1 + 0x1c) != '\x04') {
      lVar2 = L2CA_AclReassemble(param_1,param_2);
      if (lVar2 == 0) {
        return 1;
      }
      if ((param_1 & 0xc000) == 0) {
        acl_activity(lVar1);
        CH_DataRx(lVar1 + 0x70,lVar2,0);
        return 1;
      }
    }
  }
  return 0;
}

