// 功能：功能未能确认；可见对 _mmi_vlog 的调用。
// rea decompile_all
// name: mmi::system::SystemManagerService::printF010ConfigAsInt
// address: 0x1acdd0
// body: available
// range: 0x1acdd0-0x1ad44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::printF010ConfigAsInt(cfcp_dash_F010_info_t const&) */

void __thiscall
mmi::system::SystemManagerService::printF010ConfigAsInt
          (SystemManagerService *this,cfcp_dash_F010_info_t *param_1)

{
  cfcp_dash_F010_info_t *pcVar1;
  cfcp_dash_F010_info_t *pcVar2;
  cfcp_dash_F010_info_t *pcVar3;
  cfcp_dash_F010_info_t *pcVar4;
  cfcp_dash_F010_info_t *pcVar5;
  
  pcVar1 = param_1 + 1;
  pcVar2 = param_1 + 2;
  pcVar3 = param_1 + 3;
  pcVar4 = param_1 + 4;
  pcVar5 = param_1 + 5;
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x56c,"=== cfcp_dash_F010_info_t Fields (as int) ===");
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x56d,"vehicle_info: %d",*param_1);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x56e,"battery_type: %d",(byte)*pcVar1 & 3);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x56f,"vehicle_power: %d",(byte)*pcVar1 >> 2 & 0xf);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x570,"vehicle_type: %d",(byte)*pcVar1 >> 6);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x572,"tpms_module: %d",(byte)*pcVar2 & 3);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x573,"motoplay: %d",(byte)*pcVar2 >> 2 & 1);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x574,"carplay: %d",(byte)*pcVar2 >> 3 & 1);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x575,"abs_configuration: %d",(byte)*pcVar2 >> 4 & 1);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x576,"addm_configuration: %d",(byte)*pcVar2 >> 5 & 1);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x577,"vehicle_model: %d",(byte)*pcVar2 >> 6 & 1);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x578,"sale_region: %d",(byte)*pcVar2 >> 7);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x57a,"handlebar_heating: %d",(byte)*pcVar3 & 1);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x57b,"automatic_headlight: %d",(byte)*pcVar3 >> 1 & 1);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x57c,"hill_descent_control: %d",(byte)*pcVar3 >> 2 & 1);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x57d,"speed_limit_control: %d",(byte)*pcVar3 >> 3 & 1);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x57e,"tire_spcifications: %d",(byte)*pcVar3 >> 4);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x580,"brandinfo_configutarion: %d",(byte)*pcVar4 & 3);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x581,"regulatory_configutarion: %d",
            (byte)*pcVar4 >> 2 & 7);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x582,"energy_recovery_setting: %d",
            (byte)*pcVar4 >> 5 & 1);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x583,"EPS_setting: %d",(byte)*pcVar4 >> 6 & 1);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x584,"abs_indicator_light: %d",(byte)*pcVar4 >> 7);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x586,"nitrogen_configuration: %d",(byte)*pcVar5 >> 4 & 1
           );
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x587,"tap_lock_configuration: %d",(byte)*pcVar5 >> 5 & 3
           );
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x588,"led_configuration: %d",(byte)*pcVar5 >> 7);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x589,"dashcam_config: %d",(byte)*pcVar5 >> 2 & 1);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x58b,"==========================================");
  return;
}

