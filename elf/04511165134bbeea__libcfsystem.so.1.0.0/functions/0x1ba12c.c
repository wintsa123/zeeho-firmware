// 功能：功能未能确认；可见对 _mmi_vlog 的调用。
// rea decompile_all
// name: mmi::system::printSystemConfigAsInt
// address: 0x1ba12c
// body: available
// range: 0x1ba12c-0x1ba62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::printSystemConfigAsInt(cfcp_dash_F010_info_t const&) */

void mmi::system::printSystemConfigAsInt(cfcp_dash_F010_info_t *param_1)

{
  cfcp_dash_F010_info_t *pcVar1;
  cfcp_dash_F010_info_t *pcVar2;
  cfcp_dash_F010_info_t *pcVar3;
  cfcp_dash_F010_info_t *pcVar4;
  
  pcVar1 = param_1 + 1;
  pcVar2 = param_1 + 2;
  pcVar3 = param_1 + 3;
  pcVar4 = param_1 + 4;
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x113,"=== cfcp_dash_F010_info_t Fields (as int) ===");
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x114,"battery_type: %d",(byte)*pcVar1 & 3);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x115,"vehicle_power: %d",(byte)*pcVar1 >> 2 & 0xf);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x116,"vehicle_type: %d",(byte)*pcVar1 >> 6);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x118,"tpms_module: %d",(byte)*pcVar2 & 3);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x119,"motoplay: %d",(byte)*pcVar2 >> 2 & 1);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x11a,"carplay: %d",(byte)*pcVar2 >> 3 & 1);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x11b,"abs_configuration: %d",(byte)*pcVar2 >> 4 & 1);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x11c,"addm_configuration: %d",(byte)*pcVar2 >> 5 & 1);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x11d,"vehicle_model: %d",(byte)*pcVar2 >> 6 & 1);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x11e,"sale_region: %d",(byte)*pcVar2 >> 7);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x120,"handlebar_heating: %d",(byte)*pcVar3 & 1);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x121,"automatic_headlight: %d",(byte)*pcVar3 >> 1 & 1);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x122,"hill_descent_control: %d",(byte)*pcVar3 >> 2 & 1);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x123,"speed_limit_control: %d",(byte)*pcVar3 >> 3 & 1);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x124,"tire_spcifications: %d",(byte)*pcVar3 >> 4);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x126,"regulatory_configutarion: %d",
            (byte)*pcVar4 >> 2 & 7);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x127,"energy_recovery_setting: %d",
            (byte)*pcVar4 >> 5 & 1);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x128,"EPS_setting: %d",(byte)*pcVar4 >> 6 & 1);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x129,"abs_indicator_light: %d",(byte)*pcVar4 >> 7);
  _mmi_vlog(6,PTR_s_system_config_001f60b0,0x12a,"==========================================");
  return;
}

