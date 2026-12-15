// 功能：功能未能确认；可见对 hcicmd_id_pdufmt、wrpdu_struct 的调用。
// rea decompile_all
// name: CsrBtConvertHciCommand
// address: 0x4b8c44
// body: available
// range: 0x4b8c44-0x4b8e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 CsrBtConvertHciCommand(ushort *param_1,undefined8 param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined8 local_8;
  
  local_8 = param_2;
  puVar3 = (undefined1 *)hcicmd_id_pdufmt(*param_1);
  wrpdu_struct(&local_8,0x5e7b04,param_1);
  if (puVar3 == (undefined1 *)0x0) {
    uVar1 = *param_1;
    if (uVar1 == 0xc05) {
      uVar2 = hcicmd_set_event_filter(&local_8,param_1);
    }
    else if (uVar1 == 0xc11) {
      hcicmd_array_serialise(&local_8,&write_stored_link_key_array_info,param_1);
      uVar2 = 1;
    }
    else if (uVar1 == 0xc13) {
      hcicmd_array_serialise_no_header(&local_8,&change_local_name_array_info,param_1,0xfffffff8);
      uVar2 = 1;
    }
    else if (uVar1 == 0xc35) {
      hcicmd_array_serialise(&local_8,&host_num_completed_packets_array_info,param_1);
      uVar2 = 1;
    }
    else if (uVar1 == 0xc3a) {
      hcicmd_array_serialise(&local_8,&write_current_iac_lap_array_info,param_1);
      uVar2 = 1;
    }
    else if (uVar1 == 0xc52) {
      wrpdu_type(&local_8,1,param_1 + 2);
      hcicmd_array_serialise_no_header(&local_8,&write_eir_data_array_info,param_1,0xfffffff0);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
      if ((uVar1 & 0xfc00) == 0xfc00) {
        wrpdu_type(&local_8,1,param_1 + 2);
        wrpdu_struct(&local_8,0x5e8674,param_1 + 4);
        uVar2 = 1;
      }
    }
  }
  else if (puVar3 == all_pdufmts) {
    uVar2 = 1;
  }
  else {
    uVar1 = *param_1;
    if (uVar1 == 0x2013) {
      puVar3 = all_pdufmts + 0x3a8;
    }
    else if (uVar1 == 0xc2d) {
      puVar3 = all_pdufmts + 900;
    }
    else if (uVar1 == 0xc7c) {
      puVar3 = all_pdufmts + 0x360;
    }
    wrpdu_struct(&local_8,puVar3,param_1 + 2);
    uVar2 = 1;
  }
  return uVar2;
}

