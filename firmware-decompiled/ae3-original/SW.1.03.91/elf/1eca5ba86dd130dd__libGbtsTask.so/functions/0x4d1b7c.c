// 功能：功能未能确认；可见对 dm_acl_find_by_tbdaddr_acl_type、dm_acl_unlock 的调用。
// rea decompile_all
// name: dm_sm_handle_bonding_cancel_req
// address: 0x4d1b7c
// body: available
// range: 0x4d1b7c-0x4d1c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d1c3c to 0x4d1a78 FUN_004d1a78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d1c94 to 0x242000 dm_acl_close (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_handle_bonding_cancel_req(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  long *plVar4;
  
  lVar1 = dm_acl_find_by_tbdaddr_acl_type(param_1 + 4,0);
  if (lVar1 != 0) {
    if ((*(char *)(lVar1 + 0x5a) == '\x04') || (*(char *)(lVar1 + 0x5a) == '\t')) {
      *(undefined2 *)(*(long *)(lVar1 + 0x60) + 8) = 0x38f;
      FUN_004ce240(lVar1,0xc,0);
      dm_acl_unlock(lVar1,0);
      uVar3 = 5;
      if ((*(ushort *)(param_1 + 0x10) & 4) == 0) {
        uVar3 = 0;
      }
      dm_acl_close(lVar1,uVar3,0x13,0x4000);
      return;
    }
    plVar2 = *(long **)(lVar1 + 0x60);
    if (plVar2 != (long *)0x0) {
      if ((short)plVar2[1] == 0x38e) {
        plVar2 = (long *)(lVar1 + 0x60);
LAB_004d1c00:
        FUN_004ce3b0(plVar2);
        uVar3 = 5;
        if ((*(ushort *)(param_1 + 0x10) & 4) == 0) {
          uVar3 = 0;
        }
        dm_acl_close(lVar1,uVar3,0x13,0x4000);
        FUN_004d1a78(param_1 + 4,0xffffffff);
        return;
      }
      while (plVar4 = (long *)*plVar2, plVar4 != (long *)0x0) {
        if (*(short *)(plVar4 + 1) == 0x38e) goto LAB_004d1c00;
        plVar2 = plVar4;
      }
    }
  }
  return;
}

