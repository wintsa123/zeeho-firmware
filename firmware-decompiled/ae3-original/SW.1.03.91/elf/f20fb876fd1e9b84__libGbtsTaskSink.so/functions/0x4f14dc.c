// 功能：功能未能确认；可见对 att_conn_find、att_find_by_type_value_cfm 的调用。
// rea decompile_all
// name: att_find_by_type_value_req
// address: 0x4f14dc
// body: available
// range: 0x4f14dc-0x4f15c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f1540 to 0x236520 att_find_by_type_value_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f1560 to 0x236520 att_find_by_type_value_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f15c0 to 0x23f1e0 att_pkt_send (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void att_find_by_type_value_req(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ushort uVar3;
  undefined8 uVar4;
  
  lVar2 = att_conn_find(param_1,*(undefined2 *)(param_2 + 4));
  if (lVar2 == 0) {
    uVar3 = *(ushort *)(param_2 + 6);
    uVar4 = 0xff7b;
  }
  else {
    uVar4 = 0xff75;
    uVar3 = *(ushort *)(param_2 + 6);
    if ((*(ushort *)(lVar2 + 0x18) & 0x1f) == 0) {
      if (uVar3 == 0) {
        att_find_by_type_value_cfm(*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4),0,0,1);
        return;
      }
      uVar4 = 1;
      if (uVar3 <= *(ushort *)(param_2 + 8)) {
        lVar1 = lVar2 + 0x58;
        att_pkt_create(lVar2,6);
        write_uint16(lVar1,*(undefined2 *)(param_2 + 6));
        write_uint16(lVar1,*(undefined2 *)(param_2 + 8));
        write_uint16(lVar1,*(undefined2 *)(param_2 + 10));
        att_pkt_write(lVar2,*(undefined8 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0xc));
        att_pkt_send(lVar2);
        return;
      }
    }
  }
  att_find_by_type_value_cfm
            (*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4),uVar3,0,uVar4);
  return;
}

