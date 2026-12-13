// 功能：功能未能确认；可见对 QString::compare_helper 的调用。
// rea decompile_all
// name: FUN_00628938
// address: 0x628938
// body: available
// range: 0x628938-0x628fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00628938(undefined8 param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  lVar3 = *param_2;
  iVar2 = QString::compare_helper
                    (lVar3 + *(long *)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 4),
                     "high_temperature_reminder",0xffffffff,1);
  uVar4 = 0x82;
  if (iVar2 != 0) {
    lVar3 = *param_2;
    iVar2 = QString::compare_helper
                      (lVar3 + *(long *)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 4),"haze_reminder",
                       0xffffffff,1);
    uVar4 = 0x83;
    if (iVar2 != 0) {
      cVar1 = FUN_0062f398(param_2,"wind_reminder");
      uVar4 = 0x84;
      if (cVar1 == '\0') {
        cVar1 = FUN_0062f398(param_2,"strong_cooling_reminder");
        uVar4 = 0x85;
        if (cVar1 == '\0') {
          cVar1 = FUN_0062f398(param_2,"typhoon_reminder");
          uVar4 = 0x86;
          if (cVar1 == '\0') {
            cVar1 = FUN_0062f398(param_2,"tornado_reminder");
            uVar4 = 0x87;
            if (cVar1 == '\0') {
              cVar1 = FUN_0062f398(param_2,"heavy_rain_reminder");
              uVar4 = 0x88;
              if (cVar1 == '\0') {
                cVar1 = FUN_0062f398(param_2,"sand_storm_reminder");
                if (cVar1 == '\0') {
                  cVar1 = FUN_0062f398(param_2,"downstrike_burst_reminder");
                  if (cVar1 == '\0') {
                    cVar1 = FUN_0062f398(param_2,"lightning_reminder");
                    if (cVar1 == '\0') {
                      cVar1 = FUN_0062f398(param_2,"hail_reminder");
                      if (cVar1 == '\0') {
                        cVar1 = FUN_0062f398(param_2,"heavy_snow_reminder");
                        if (cVar1 == '\0') {
                          cVar1 = FUN_0062f398(param_2,"thunderstorm_strong_wind_reminder");
                          if (cVar1 == '\0') {
                            cVar1 = FUN_0062f398(param_2,"freezing_rain_reminder");
                            if (cVar1 == '\0') {
                              cVar1 = FUN_0062f398(param_2,"hail_storm_reminder");
                              if (cVar1 == '\0') {
                                cVar1 = FUN_0062f398(param_2,"thunderstorm_heavy_fog_reminder");
                                if (cVar1 == '\0') {
                                  cVar1 = FUN_0062f398(param_2,"avalanche_reminder");
                                  if (cVar1 == '\0') {
                                    cVar1 = FUN_0062f398(param_2,"flood_reminder");
                                    if (cVar1 == '\0') {
                                      cVar1 = FUN_0062f398(param_2,"debris_flow_reminder");
                                      if (cVar1 == '\0') {
                                        cVar1 = FUN_0062f398(param_2,"thick_fog_reminder");
                                        if (cVar1 == '\0') {
                                          cVar1 = FUN_0062f398(param_2,"strong_convection_reminder")
                                          ;
                                          if (cVar1 == '\0') {
                                            cVar1 = FUN_0062f398(param_2,"roads_ice_snow_reminder");
                                            if (cVar1 == '\0') {
                                              cVar1 = FUN_0062f398(param_2,"strong_rain_reminder");
                                              if (cVar1 == '\0') {
                                                cVar1 = FUN_0062f398(param_2,
                                                  "snow_disaster_reminder");
                                                if (cVar1 == '\0') {
                                                  cVar1 = FUN_0062f398(param_2,
                                                  "thunderstorm_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "typhoon_rain_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "thunderstorm_gale_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "storm_surge_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "heavy_snow_ice_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "freezing_rain_ice_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "thunderstorm_lightning_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,"gale_reminder");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_0062f398(param_2,
                                                  "cold_wave_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,"frost_reminder");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_0062f398(param_2,
                                                  "road_icing_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,"freezing_reminder"
                                                                        );
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_0062f398(param_2,
                                                  "low_temp_snow_ice_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "heat_stroke_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "heat_wave_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "heavy_pollution_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "spring_sand_dust_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "sand_dust_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "temperature_drop_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "low_temperature_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "continuous_low_temp_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "short_term_heavy_rain_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "landslide_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,
                                                  "destructive_wind_reminder");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_0062f398(param_2,"storm_reminder");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_0062f398(param_2,
                                                  "thunderstorm_rian_reminder");
                                                  if (cVar1 == '\0') {
                                                    auVar5 = FUN_0062f398(param_2,
                                                  "heavy_rain_flood_reminder");
                                                  uVar4 = auVar5._8_8_;
                                                  if ((auVar5._0_8_ & 0xff) != 0) {
                                                    uVar4 = 0xa1;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xb4;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xb3;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xb2;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xb1;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xb0;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xaf;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xae;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xad;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xac;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xab;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xaa;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xa9;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xa8;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xa7;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xa6;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xa5;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xa4;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xa3;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xa2;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xa0;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x9f;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x9e;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x9d;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x9c;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x9b;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x9a;
                                                  }
                                                }
                                                else {
                                                  uVar4 = 0x99;
                                                }
                                              }
                                              else {
                                                uVar4 = 0x98;
                                              }
                                            }
                                            else {
                                              uVar4 = 0x97;
                                            }
                                          }
                                          else {
                                            uVar4 = 0x96;
                                          }
                                        }
                                        else {
                                          uVar4 = 0x95;
                                        }
                                      }
                                      else {
                                        uVar4 = 0x94;
                                      }
                                    }
                                    else {
                                      uVar4 = 0x93;
                                    }
                                  }
                                  else {
                                    uVar4 = 0x92;
                                  }
                                }
                                else {
                                  uVar4 = 0x91;
                                }
                              }
                              else {
                                uVar4 = 0x90;
                              }
                            }
                            else {
                              uVar4 = 0x8f;
                            }
                          }
                          else {
                            uVar4 = 0x8e;
                          }
                        }
                        else {
                          uVar4 = 0x8d;
                        }
                      }
                      else {
                        uVar4 = 0x8c;
                      }
                    }
                    else {
                      uVar4 = 0x8b;
                    }
                  }
                  else {
                    uVar4 = 0x8a;
                  }
                }
                else {
                  uVar4 = 0x89;
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar4 & 0xffffffff;
}

