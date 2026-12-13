// 功能：功能未能确认；函数体调用了 FUN_00394aa0、FUN_003947c0。
// rea decompile_all
// name: egl_color_buffer_validate_format
// address: 0x306b80
// body: available
// range: 0x306b80-0x3077cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 egl_color_buffer_validate_format(char *param_1)

{
  char cVar1;
  byte bVar2;
  char *local_8;
  
  local_8 = param_1;
  cVar1 = FUN_00394aa0(&local_8);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_003947c0(&local_8);
  if ((bVar2 & ((ulong)local_8 & 0x700000000) != 0) != 0) {
    return 0;
  }
  if (param_1 != (char *)0x16022090) {
    if (param_1 < (char *)0x16022091) {
      if (param_1 != " \x17") {
        if (param_1 < "\x17") {
          if (param_1 < (char *)0x1026682) {
            if ((param_1 < (char *)0x1026680) && (param_1 != (char *)0x1024070)) {
              if (param_1 < "\x02") {
                if (param_1 != "\x02") {
                  if (param_1 < "") {
                    if ((param_1 != (char *)0x1022070) && (param_1 != (char *)0x1022080)) {
                      if (param_1 == "\x14") {
                        return 1;
                      }
                      return 0;
                    }
                  }
                  else if ((param_1 != (char *)0x10220d0) && (param_1 != (char *)0x1024060)) {
                    if (param_1 == (char *)0x10220c0) {
                      return 1;
                    }
                    return 0;
                  }
                }
              }
              else if (param_1 != "h\x16") {
                if ("h\x16" < param_1) {
                  if (param_1 < (char *)0x1026660) {
                    return 0;
                  }
                  if (param_1 < (char *)0x1026662) {
                    return 1;
                  }
                  if (param_1 + -0x1026670 < (char *)0x2) {
                    return 1;
                  }
                  return 0;
                }
                if (param_1 == (char *)0x1024090) {
                  return 1;
                }
                if (param_1 == (char *)0x10240c0) {
                  return 1;
                }
                if (param_1 == "\x1f") {
                  return 1;
                }
                return 0;
              }
            }
          }
          else if (param_1 != (char *)0x1027680) {
            if (param_1 < (char *)0x1027681) {
              if (param_1 < (char *)0x10266c2) {
                if (param_1 < (char *)0x10266c0) {
                  if (param_1 + -0x1026690 < (char *)0x2) {
                    return 1;
                  }
                  return 0;
                }
              }
              else if (param_1 != (char *)0x1027660) {
                if ((char *)0x1027660 < param_1) {
                  if (param_1 == "G") {
                    return 1;
                  }
                  return 0;
                }
                if (param_1 + -0x10266d0 < (char *)0x2) {
                  return 1;
                }
                return 0;
              }
            }
            else if (param_1 != "`\x01\x106@") {
              if (param_1 < "\x01\x106@") {
                if (param_1 != "") {
                  if (param_1 < (char *)0x10276c1) {
                    if (param_1 == (char *)0x1027690) {
                      return 1;
                    }
                    return 0;
                  }
                  if (param_1 == (char *)0x10276d0) {
                    return 1;
                  }
                  if (param_1 == (char *)0x10280d2) {
                    return 1;
                  }
                  return 0;
                }
              }
              else if (param_1 != "") {
                if (param_1 < (char *)0x102c2d1) {
                  if (param_1 == (char *)0x102a6d0) {
                    return 1;
                  }
                  return 0;
                }
                if (param_1 == (char *)0x102d2d0) {
                  return 1;
                }
                if (param_1 == (char *)0x102e2d0) {
                  return 1;
                }
                return 0;
              }
            }
          }
        }
        else if (param_1 != &DAT_010bb000) {
          if (&DAT_010bb000 < param_1) {
            if (param_1 != "") {
              if ("" < param_1) {
                if (param_1 != (char *)0x1601b680) {
                  if (param_1 < (char *)0x1601b681) {
                    if (param_1 != "SMOOTHSTEP") {
                      if (param_1 < "MOOTHSTEP") {
                        if (param_1 == "") {
                          return 1;
                        }
                        return 0;
                      }
                      if (param_1 == (char *)0x1601b660) {
                        return 1;
                      }
                      if (param_1 == (char *)0x1601b670) {
                        return 1;
                      }
                      return 0;
                    }
                  }
                  else if (param_1 != (char *)0x16022060) {
                    if (param_1 < (char *)0x16022061) {
                      if (param_1 == (char *)0x1601b690) {
                        return 1;
                      }
                      return 0;
                    }
                    if (param_1 == (char *)0x16022070) {
                      return 1;
                    }
                    if (param_1 == (char *)0x16022080) {
                      return 1;
                    }
                    return 0;
                  }
                }
              }
              else if (param_1 != &UNK_010bb010) {
                if (&UNK_010bb010 < param_1) {
                  if (param_1 != &UNK_010bb018) {
                    if (param_1 < &UNK_010bb019) {
                      if (param_1 == &UNK_010bb014) {
                        return 1;
                      }
                      return 0;
                    }
                    if (param_1 == &UNK_010bb01c) {
                      return 1;
                    }
                    if (param_1 == &UNK_010df000) {
                      return 1;
                    }
                    return 0;
                  }
                }
                else if ((param_1 != &UNK_010bb008) && (param_1 != &UNK_010bb00c)) {
                  if (param_1 == &DAT_010bb004) {
                    return 1;
                  }
                  return 0;
                }
              }
            }
          }
          else if (param_1 != (char *)0x1042004) {
            if (param_1 < (char *)0x1042005) {
              if (param_1 != (char *)0x1040010) {
                if (param_1 < (char *)0x1040011) {
                  if ((param_1 != "!@") && (param_1 != (char *)0x10376d0)) {
                    if (param_1 == "_") {
                      return 1;
                    }
                    return 0;
                  }
                }
                else if (param_1 != (char *)0x1041000) {
                  if (param_1 < (char *)0x1041001) {
                    if (param_1 == (char *)0x1040014) {
                      return 1;
                    }
                    return 0;
                  }
                  if (param_1 == (char *)0x1041004) {
                    return 1;
                  }
                  if (param_1 == (char *)0x1042000) {
                    return 1;
                  }
                  return 0;
                }
              }
            }
            else if (param_1 != &DAT_010b3014) {
              if (&DAT_010b3014 < param_1) {
                if (param_1 != &UNK_010ba004) {
                  if (param_1 < &UNK_010ba005) {
                    if (param_1 == &UNK_010ba000) {
                      return 1;
                    }
                    return 0;
                  }
                  if (param_1 == &UNK_010ba008) {
                    return 1;
                  }
                  if (param_1 == &UNK_010ba00c) {
                    return 1;
                  }
                  return 0;
                }
              }
              else if ((param_1 != &UNK_010a3010) && (param_1 != &DAT_010b3010)) {
                if (param_1 == (char *)0x1043000) {
                  return 1;
                }
                return 0;
              }
            }
          }
        }
      }
    }
    else if (param_1 != (char *)0xd601b670) {
      if (param_1 < (char *)0xd601b671) {
        if (param_1 != (char *)0x760bb010) {
          if (param_1 < (char *)0x760bb011) {
            if (param_1 != (char *)0x360bb010) {
              if (param_1 < (char *)0x360bb011) {
                if (param_1 != (char *)0x36041000) {
                  if (param_1 < (char *)0x36041001) {
                    if (((param_1 != (char *)0x1602c2d0) && (param_1 != (char *)0x36040010)) &&
                       (param_1 != (char *)0x1602b6d0)) {
                      return 0;
                    }
                  }
                  else if (param_1 != (char *)0x360b3010) {
                    if (param_1 < (char *)0x360b3011) {
                      if (param_1 == (char *)0x36043000) {
                        return 1;
                      }
                      return 0;
                    }
                    if (param_1 == (char *)0x360ba000) {
                      return 1;
                    }
                    if (param_1 == (char *)0x360bb000) {
                      return 1;
                    }
                    return 0;
                  }
                }
              }
              else if (param_1 != (char *)0x5601b690) {
                if (param_1 < (char *)0x5601b691) {
                  if ((param_1 != (char *)0x5601b670) && (param_1 != (char *)0x5601b680)) {
                    if (param_1 == (char *)0x5601b660) {
                      return 1;
                    }
                    return 0;
                  }
                }
                else if (param_1 != (char *)0x76043000) {
                  if (param_1 < (char *)0x76043001) {
                    if (param_1 == (char *)0x76040010) {
                      return 1;
                    }
                    return 0;
                  }
                  if (param_1 == (char *)0x760b3010) {
                    return 1;
                  }
                  if (param_1 == (char *)0x760bb000) {
                    return 1;
                  }
                  return 0;
                }
              }
            }
          }
          else if (param_1 != (char *)0x9602b6d0) {
            if (param_1 < (char *)0x9602b6d1) {
              if (param_1 != (char *)0x9601b690) {
                if (param_1 < (char *)0x9601b691) {
                  if ((param_1 != (char *)0x9601b670) && (param_1 != (char *)0x9601b680)) {
                    if (param_1 == (char *)0x9601b660) {
                      return 1;
                    }
                    return 0;
                  }
                }
                else if (param_1 != (char *)0x96022070) {
                  if (param_1 < (char *)0x96022071) {
                    if (param_1 == (char *)0x96022060) {
                      return 1;
                    }
                    return 0;
                  }
                  if (param_1 == (char *)0x96022080) {
                    return 1;
                  }
                  if (param_1 == (char *)0x96022090) {
                    return 1;
                  }
                  return 0;
                }
              }
            }
            else if (param_1 != (char *)0xb60b3010) {
              if (param_1 < (char *)0xb60b3011) {
                if (param_1 != (char *)0xb6040010) {
                  if (param_1 < (char *)0xb6040011) {
                    if (param_1 == (char *)0x9602c2d0) {
                      return 1;
                    }
                    return 0;
                  }
                  if (param_1 == (char *)0xb6041000) {
                    return 1;
                  }
                  if (param_1 == (char *)0xb6043000) {
                    return 1;
                  }
                  return 0;
                }
              }
              else if (param_1 != (char *)0xb60bb000) {
                if (param_1 < (char *)0xb60bb001) {
                  if (param_1 == (char *)0xb60ba000) {
                    return 1;
                  }
                  return 0;
                }
                if (param_1 == (char *)0xb60bb010) {
                  return 1;
                }
                if (param_1 == (char *)0xd601b660) {
                  return 1;
                }
                return 0;
              }
            }
          }
        }
      }
      else if (param_1 != (char *)0x176043000) {
        if (param_1 < (char *)0x176043001) {
          if (param_1 != (char *)0x11601b670) {
            if (param_1 < (char *)0x11601b671) {
              if (param_1 != (char *)0xf6043000) {
                if (param_1 < (char *)0xf6043001) {
                  if ((param_1 != (char *)0xd601b690) && (param_1 != (char *)0xf6040010)) {
                    if (param_1 == (char *)0xd601b680) {
                      return 1;
                    }
                    return 0;
                  }
                }
                else if (param_1 != (char *)0xf60bb000) {
                  if (param_1 < (char *)0xf60bb001) {
                    if (param_1 == (char *)0xf60b3010) {
                      return 1;
                    }
                    return 0;
                  }
                  if (param_1 == (char *)0xf60bb010) {
                    return 1;
                  }
                  if (param_1 == (char *)0x11601b660) {
                    return 1;
                  }
                  return 0;
                }
              }
            }
            else if (param_1 != (char *)0x116022080) {
              if (param_1 < (char *)0x116022081) {
                if (param_1 != (char *)0x11601b690) {
                  if (param_1 < (char *)0x11601b691) {
                    if (param_1 == (char *)0x11601b680) {
                      return 1;
                    }
                    return 0;
                  }
                  if (param_1 == (char *)0x116022060) {
                    return 1;
                  }
                  if (param_1 == (char *)0x116022070) {
                    return 1;
                  }
                  return 0;
                }
              }
              else if (param_1 != (char *)0x11602b6d0) {
                if (param_1 < (char *)0x11602b6d1) {
                  if (param_1 == (char *)0x116022090) {
                    return 1;
                  }
                  return 0;
                }
                if (param_1 == (char *)0x11602c2d0) {
                  return 1;
                }
                if (param_1 == (char *)0x136040010) {
                  return 1;
                }
                return 0;
              }
            }
          }
        }
        else if (param_1 != (char *)0x196022070) {
          if (param_1 < (char *)0x196022071) {
            if (param_1 != (char *)0x19601b660) {
              if (param_1 < (char *)0x19601b661) {
                if ((param_1 != (char *)0x1760bb000) && (param_1 != (char *)0x1760bb010)) {
                  if (param_1 == (char *)0x1760b3010) {
                    return 1;
                  }
                  return 0;
                }
              }
              else if (param_1 != (char *)0x19601b680) {
                if (param_1 < (char *)0x19601b681) {
                  if (param_1 == (char *)0x19601b670) {
                    return 1;
                  }
                  return 0;
                }
                if (param_1 == (char *)0x19601b690) {
                  return 1;
                }
                if (param_1 == (char *)0x196022060) {
                  return 1;
                }
                return 0;
              }
            }
          }
          else if (param_1 != (char *)0x1b6040010) {
            if (param_1 < (char *)0x1b6040011) {
              if (param_1 != (char *)0x196022090) {
                if (param_1 < (char *)0x196022091) {
                  if (param_1 == (char *)0x196022080) {
                    return 1;
                  }
                  return 0;
                }
                if (param_1 == (char *)0x19602b6d0) {
                  return 1;
                }
                if (param_1 == (char *)0x19602c2d0) {
                  return 1;
                }
                return 0;
              }
            }
            else if (param_1 != (char *)0x1f60b3010) {
              if (param_1 < (char *)0x1f60b3011) {
                if (param_1 == (char *)0x1f6043000) {
                  return 1;
                }
                return 0;
              }
              if (param_1 == (char *)0x1f60bb000) {
                return 1;
              }
              if (param_1 == (char *)0x1f60bb010) {
                return 1;
              }
              return 0;
            }
          }
        }
      }
    }
  }
  return 1;
}

