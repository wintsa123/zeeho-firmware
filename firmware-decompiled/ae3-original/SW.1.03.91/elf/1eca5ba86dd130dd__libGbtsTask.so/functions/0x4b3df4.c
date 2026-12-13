// 功能：功能未能确认；可见对 CsrPmemAlloc、rdpdu_struct 的调用。
// rea decompile_all
// name: hcievt_cmd_complete_deserialise
// address: 0x4b3df4
// body: available
// range: 0x4b3df4-0x4b400f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b3f7c to 0x245750 hcievt_array_deserialise_got_count (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4b3fa4 to 0x236750 hcievt_cmd_comp_deserialise (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4b3fc8 to 0x245750 hcievt_array_deserialise_got_count (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4b400c to 0x245750 hcievt_array_deserialise_got_count (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 hcievt_cmd_complete_deserialise(undefined8 param_1,long param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)CsrPmemAlloc(0x48);
  puVar2[8] = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  *(undefined8 **)(param_2 + 8) = puVar2;
  rdpdu_struct(param_1,0x5e4878,param_2);
  puVar3 = (undefined1 *)hcicmd_id_ret_pdufmt(*(undefined2 *)(param_2 + 4));
  if (puVar3 == (undefined1 *)0x0) {
    uVar1 = *(ushort *)(param_2 + 4);
    if (uVar1 == 0xc14) {
      uVar4 = hcievt_array_deserialise_got_count
                        (param_1,*(undefined8 *)(param_2 + 8),&read_local_name_array_info,
                         *(byte *)(param_2 + 1) - 4);
      return uVar4;
    }
    if (uVar1 == 0xc39) {
      uVar4 = hcievt_cmd_comp_deserialise
                        (param_1,*(undefined8 *)(param_2 + 8),&read_current_iac_lap_array_info,
                         *(byte *)(param_2 + 1) - 4);
      return uVar4;
    }
    if (uVar1 == 0x1002) {
      uVar4 = hcievt_array_deserialise_got_count
                        (param_1,*(undefined8 *)(param_2 + 8),&read_local_supp_commands_array_info,
                         0x40);
      return uVar4;
    }
    if ((uVar1 & 0xfc00) == 0xfc00) {
      return 1;
    }
    if (uVar1 == 0xc51) {
      rdpdu_struct(param_1,PTR_all_pdufmts_2928__006e46e0,*(long *)(param_2 + 8) + DAT_006e46d8);
      uVar4 = hcievt_array_deserialise_got_count
                        (param_1,*(undefined8 *)(param_2 + 8),&read_eir_data_array_info,
                         *(byte *)(param_2 + 1) - 4);
      return uVar4;
    }
    if (uVar1 == 0xc7d) {
      uVar4 = 1;
      if (4 < *(byte *)(param_2 + 1)) {
        rdpdu_struct(param_1,0x5e44ac,*(undefined8 *)(param_2 + 8));
        rdpdu_struct(param_1,0x5e44ac,*(long *)(param_2 + 8) + 0x10);
        rdpdu_struct(param_1,0x5e44ac,*(long *)(param_2 + 8) + 0x20);
        rdpdu_struct(param_1,0x5e44ac,*(long *)(param_2 + 8) + 0x30);
      }
    }
    else {
      uVar4 = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 8));
      *(undefined8 *)(param_2 + 8) = 0;
    }
  }
  else {
    if (puVar3 == all_pdufmts) {
      return 1;
    }
    uVar4 = 1;
    rdpdu_struct(param_1,puVar3,*(undefined8 *)(param_2 + 8));
  }
  return uVar4;
}

