// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_006284e8
// address: 0x6284e8
// body: available
// range: 0x6284e8-0x628937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006284e8(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  switch(param_3) {
  case 0x82:
    FUN_005e9eb8(param_1,"high_temperature_reminder");
    break;
  case 0x83:
    FUN_005e9eb8(param_1,"haze_reminder");
    break;
  case 0x84:
    FUN_005e9eb8(param_1,"wind_reminder");
    break;
  case 0x85:
    FUN_005e9eb8(param_1,"strong_cooling_reminder");
    break;
  case 0x86:
    FUN_005e9eb8(param_1,"typhoon_reminder");
    break;
  case 0x87:
    FUN_005e9eb8(param_1,"tornado_reminder");
    break;
  case 0x88:
    FUN_005e9eb8(param_1,"heavy_rain_reminder");
    break;
  case 0x89:
    FUN_005e9eb8(param_1,"sand_storm_reminder");
    break;
  case 0x8a:
    FUN_005e9eb8(param_1,"downstrike_burst_reminder");
    break;
  case 0x8b:
    FUN_005e9eb8(param_1,"lightning_reminder");
    break;
  case 0x8c:
    FUN_005e9eb8(param_1,"hail_reminder");
    break;
  case 0x8d:
    FUN_005e9eb8(param_1,"heavy_snow_reminder");
    break;
  case 0x8e:
    FUN_005e9eb8(param_1,"thunderstorm_strong_wind_reminder");
    break;
  case 0x8f:
    FUN_005e9eb8(param_1,"freezing_rain_reminder");
    break;
  case 0x90:
    FUN_005e9eb8(param_1,"hail_storm_reminder");
    break;
  case 0x91:
    FUN_005e9eb8(param_1,"thunderstorm_heavy_fog_reminder");
    break;
  case 0x92:
    FUN_005e9eb8(param_1,"avalanche_reminder");
    break;
  case 0x93:
    FUN_005e9eb8(param_1,"flood_reminder");
    break;
  case 0x94:
    FUN_005e9eb8(param_1,"debris_flow_reminder");
    break;
  case 0x95:
    FUN_005e9eb8(param_1,"thick_fog_reminder");
    break;
  case 0x96:
    FUN_005e9eb8(param_1,"strong_convection_reminder");
    break;
  case 0x97:
    FUN_005e9eb8(param_1,"roads_ice_snow_reminder");
    break;
  case 0x98:
    FUN_005e9eb8(param_1,"strong_rain_reminder");
    break;
  case 0x99:
    FUN_005e9eb8(param_1,"snow_disaster_reminder");
    break;
  case 0x9a:
    FUN_005e9eb8(param_1,"thunderstorm_reminder");
    break;
  case 0x9b:
    FUN_005e9eb8(param_1,"typhoon_rain_reminder");
    break;
  case 0x9c:
    FUN_005e9eb8(param_1,"thunderstorm_gale_reminder");
    break;
  case 0x9d:
    FUN_005e9eb8(param_1,"storm_surge_reminder");
    break;
  case 0x9e:
    FUN_005e9eb8(param_1,"heavy_snow_ice_reminder");
    break;
  case 0x9f:
    FUN_005e9eb8(param_1,"freezing_rain_ice_reminder");
    break;
  case 0xa0:
    FUN_005e9eb8(param_1,"thunderstorm_lightning_reminder");
    break;
  case 0xa1:
    FUN_005e9eb8(param_1,"heavy_rain_flood_reminder");
    break;
  case 0xa2:
    FUN_005e9eb8(param_1,"gale_reminder");
    break;
  case 0xa3:
    FUN_005e9eb8(param_1,"cold_wave_reminder");
    break;
  case 0xa4:
    FUN_005e9eb8(param_1,"frost_reminder");
    break;
  case 0xa5:
    FUN_005e9eb8(param_1,"road_icing_reminder");
    break;
  case 0xa6:
    FUN_005e9eb8(param_1,"freezing_reminder");
    break;
  case 0xa7:
    FUN_005e9eb8(param_1,"low_temp_snow_ice_reminder");
    break;
  case 0xa8:
    FUN_005e9eb8(param_1,"heat_stroke_reminder");
    break;
  case 0xa9:
    FUN_005e9eb8(param_1,"heat_wave_reminder");
    break;
  case 0xaa:
    FUN_005e9eb8(param_1,"heavy_pollution_reminder");
    break;
  case 0xab:
    FUN_005e9eb8(param_1,"spring_sand_dust_reminder");
    break;
  case 0xac:
    FUN_005e9eb8(param_1,"sand_dust_reminder");
    break;
  case 0xad:
    FUN_005e9eb8(param_1,"temperature_drop_reminder");
    break;
  case 0xae:
    FUN_005e9eb8(param_1,"low_temperature_reminder");
    break;
  case 0xaf:
    FUN_005e9eb8(param_1,"continuous_low_temp_reminder");
    break;
  case 0xb0:
    FUN_005e9eb8(param_1,"short_term_heavy_rain_reminder");
    break;
  case 0xb1:
    FUN_005e9eb8(param_1,"landslide_reminder");
    break;
  case 0xb2:
    FUN_005e9eb8(param_1,"destructive_wind_reminder");
    break;
  case 0xb3:
    FUN_005e9eb8(param_1,"storm_reminder");
    break;
  case 0xb4:
    FUN_005e9eb8(param_1,"thunderstorm_rian_reminder");
    break;
  default:
    FUN_005e9eb8(param_1,"");
  }
  return param_1;
}

