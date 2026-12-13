// 功能：功能未能确认；可见对 egl_lookup_pixmap_ID_mapping、egl_cobj_surface_format_create 的调用。
// rea decompile_all
// name: FUN_0031d740
// address: 0x31d740
// body: available
// range: 0x31d740-0x31eb7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31d8c4 to 0x31a600 egl_cobj_surface_format_create (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31dbe0 to 0x31a600 egl_cobj_surface_format_create (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_0031d740(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  lVar1 = egl_lookup_pixmap_ID_mapping(param_2);
  if (lVar1 == 0) {
    return (undefined *)0x0;
  }
  puVar3 = *(undefined **)(lVar1 + 0x50);
  if (puVar3 == (undefined *)0x0) {
    puVar3 = (undefined *)
             egl_cobj_surface_format_create
                       (*(undefined4 *)(lVar1 + 0x68),*(undefined8 *)(lVar1 + 0x70),
                        *(undefined4 *)(lVar1 + 0x78));
    return puVar3;
  }
  if (puVar3 == (undefined *)0x1760bba88) {
    uVar5 = 0;
    uVar4 = 0x800000000000171;
    uVar2 = 0x34324258;
  }
  else if (puVar3 < (undefined *)0x1760bba89) {
    if (puVar3 == (undefined *)0x16032a88) {
      uVar5 = 1;
      uVar4 = 0x800000000000041;
      uVar2 = 0x56595559;
    }
    else if (puVar3 < (undefined *)0x16032a89) {
      if (puVar3 == &UNK_010b3a88) {
        uVar5 = 0;
        uVar4 = 0;
        uVar2 = 0x34324742;
      }
      else if (&UNK_010b3a88 < puVar3) {
        if (puVar3 == &UNK_010bb60a) {
          uVar5 = 0;
          uVar4 = 0;
          uVar2 = 0x34325241;
        }
        else if (puVar3 < &UNK_010bb60b) {
          if (puVar3 == &UNK_010ba60a) {
            uVar5 = 0;
            uVar4 = 0;
            uVar2 = 0x32315241;
          }
          else if (puVar3 < &UNK_010ba60b) {
            if (puVar3 == &UNK_010ba053) {
              uVar5 = 0;
              uVar4 = 0;
              uVar2 = 0x32314152;
            }
            else {
              if (puVar3 != &UNK_010ba0d1) {
                return puVar3;
              }
              uVar5 = 0;
              uVar4 = 0;
              uVar2 = 0x32314142;
            }
          }
          else if (puVar3 == &UNK_010bb053) {
            uVar5 = 0;
            uVar4 = 0;
            uVar2 = 0x34324152;
          }
          else if (puVar3 == &UNK_010bb0d1) {
            uVar5 = 0;
            uVar4 = 0;
            uVar2 = 0x34324142;
          }
          else {
            if (puVar3 != &UNK_010ba688) {
              return puVar3;
            }
            uVar5 = 0;
            uVar4 = 0;
            uVar2 = 0x32314241;
          }
        }
        else if (puVar3 == &UNK_010bba88) {
          uVar5 = 0;
          uVar4 = 0;
          uVar2 = 0x34324258;
        }
        else if (&UNK_010bba88 < puVar3) {
          if (puVar3 == (undefined *)0x11043688) {
            uVar5 = 0;
            uVar4 = 0x800000000000051;
            uVar2 = 0x30334241;
          }
          else if (puVar3 == (undefined *)0x16026a88) {
            uVar5 = 1;
            uVar4 = 0x800000000000041;
            uVar2 = 0x38305559;
          }
          else {
            if (puVar3 != &UNK_010bbad1) {
              return puVar3;
            }
            uVar5 = 0;
            uVar4 = 0;
            uVar2 = 0x34325842;
          }
        }
        else if (puVar3 == &UNK_010bba0a) {
          uVar5 = 0;
          uVar4 = 0;
          uVar2 = 0x34325258;
        }
        else if (puVar3 == &UNK_010bba53) {
          uVar5 = 0;
          uVar4 = 0;
          uVar2 = 0x34325852;
        }
        else {
          if (puVar3 != &UNK_010bb688) {
            return puVar3;
          }
          uVar5 = 0;
          uVar4 = 0;
          uVar2 = 0x34324241;
        }
      }
      else if (puVar3 == (undefined *)0x1040a88) {
        uVar5 = 0;
        uVar4 = 0;
        uVar2 = 0x36314742;
      }
      else if (puVar3 < (undefined *)0x1040a89) {
        if (puVar3 == (undefined *)0x1026a88) {
          uVar5 = 1;
          uVar4 = 0;
          uVar2 = 0x3231564e;
        }
        else if (puVar3 < (undefined *)0x1026a89) {
          if (puVar3 == (undefined *)0x1022a88) {
            uVar5 = 1;
            uVar4 = 0;
            uVar2 = 0x56595559;
          }
          else {
            if (puVar3 != (undefined *)0x1026a50) {
              return puVar3;
            }
            uVar5 = 1;
            uVar4 = 0;
            uVar2 = 0x3132564e;
          }
        }
        else if (puVar3 == (undefined *)0x1032a88) {
          uVar5 = 1;
          uVar4 = 0;
          uVar2 = 0x3631564e;
        }
        else if (puVar3 == (undefined *)0x1040a0a) {
          uVar5 = 0;
          uVar4 = 0;
          uVar2 = 0x36314752;
        }
        else {
          if (puVar3 != (undefined *)0x1027a88) {
            return puVar3;
          }
          uVar5 = 1;
          uVar4 = 0;
          uVar2 = 0x32315659;
        }
      }
      else if (puVar3 == (undefined *)0x1042688) {
        uVar5 = 0;
        uVar4 = 0;
        uVar2 = 0x35314152;
      }
      else if (puVar3 < (undefined *)0x1042689) {
        if (puVar3 == (undefined *)0x1041688) {
          uVar5 = 0;
          uVar4 = 0;
          uVar2 = 0x35314241;
        }
        else if (puVar3 == (undefined *)0x104260a) {
          uVar5 = 0;
          uVar4 = 0;
          uVar2 = 0x35314142;
        }
        else {
          if (puVar3 != (undefined *)0x104160a) {
            return puVar3;
          }
          uVar5 = 0;
          uVar4 = 0;
          uVar2 = 0x35315241;
        }
      }
      else if (puVar3 == &UNK_010a3b20) {
        uVar5 = 0;
        uVar4 = 0;
        uVar2 = 0x20203852;
      }
      else if (puVar3 == &UNK_010b3a0a) {
        uVar5 = 0;
        uVar4 = 0;
        uVar2 = 0x34324752;
      }
      else {
        if (puVar3 != (undefined *)0x1043688) {
          return puVar3;
        }
        uVar5 = 0;
        uVar4 = 0;
        uVar2 = 0x30334241;
      }
    }
    else if (puVar3 == (undefined *)0xf60b3a88) {
      uVar5 = 0;
      uVar4 = 0x800000000000072;
      uVar2 = 0x34324742;
    }
    else if (puVar3 < (undefined *)0xf60b3a89) {
      if (puVar3 == (undefined *)0x56026a88) {
        uVar5 = 1;
        uVar4 = 0x800000000000061;
        uVar2 = 0x38305559;
      }
      else if (puVar3 < (undefined *)0x56026a89) {
        if (puVar3 == (undefined *)0x360b3a88) {
          uVar5 = 0;
          uVar4 = 0x800000000000051;
          uVar2 = 0x34324742;
        }
        else if (puVar3 < (undefined *)0x360b3a89) {
          if (puVar3 == (undefined *)0x36040a88) {
            uVar5 = 0;
            uVar4 = 0x800000000000051;
            uVar2 = 0x36314742;
          }
          else {
            if (puVar3 != (undefined *)0x36041688) {
              return puVar3;
            }
            uVar5 = 0;
            uVar4 = 0x800000000000051;
            uVar2 = 0x35314241;
          }
        }
        else if (puVar3 == (undefined *)0x360bb688) {
          uVar5 = 0;
          uVar4 = 0x800000000000051;
          uVar2 = 0x34324241;
        }
        else if (puVar3 == (undefined *)0x360bba88) {
          uVar5 = 0;
          uVar4 = 0x800000000000051;
          uVar2 = 0x34324258;
        }
        else {
          if (puVar3 != (undefined *)0x360ba688) {
            return puVar3;
          }
          uVar5 = 0;
          uVar4 = 0x800000000000051;
          uVar2 = 0x32314241;
        }
      }
      else if (puVar3 == (undefined *)0x760bba88) {
        uVar5 = 0;
        uVar4 = 0x800000000000071;
        uVar2 = 0x34324258;
      }
      else if (puVar3 < (undefined *)0x760bba89) {
        if (puVar3 == (undefined *)0x760b3a88) {
          uVar5 = 0;
          uVar4 = 0x800000000000071;
          uVar2 = 0x34324742;
        }
        else if (puVar3 == (undefined *)0x760bb688) {
          uVar5 = 0;
          uVar4 = 0x800000000000071;
          uVar2 = 0x34324241;
        }
        else {
          if (puVar3 != (undefined *)0x76040a88) {
            return puVar3;
          }
          uVar5 = 0;
          uVar4 = 0x800000000000071;
          uVar2 = 0x36314742;
        }
      }
      else if (puVar3 == (undefined *)0x96032a88) {
        uVar5 = 1;
        uVar4 = 0x800000000000042;
        uVar2 = 0x56595559;
      }
      else if (puVar3 == (undefined *)0xb6040a88) {
        uVar5 = 0;
        uVar4 = 0x800000000000052;
        uVar2 = 0x36314742;
      }
      else {
        if (puVar3 != (undefined *)0x96026a88) {
          return puVar3;
        }
        uVar5 = 1;
        uVar4 = 0x800000000000042;
        uVar2 = 0x38305559;
      }
    }
    else if (puVar3 == (undefined *)0x1360b3a88) {
      uVar5 = 0;
      uVar4 = 0x800000000000151;
      uVar2 = 0x34324742;
    }
    else if (puVar3 < (undefined *)0x1360b3a89) {
      if (puVar3 == (undefined *)0x116026a88) {
        uVar5 = 1;
        uVar4 = 0x800000000000141;
        uVar2 = 0x38305559;
      }
      else if (puVar3 < (undefined *)0x116026a89) {
        if (puVar3 == (undefined *)0xf60bba88) {
          uVar5 = 0;
          uVar4 = 0x800000000000072;
          uVar2 = 0x34324258;
        }
        else if (puVar3 == (undefined *)0x111043688) {
          uVar5 = 0;
          uVar4 = 0x800000000000151;
          uVar2 = 0x30334241;
        }
        else {
          if (puVar3 != (undefined *)0xf60bb688) {
            return puVar3;
          }
          uVar5 = 0;
          uVar4 = 0x800000000000072;
          uVar2 = 0x34324241;
        }
      }
      else if (puVar3 == (undefined *)0x136040a88) {
        uVar5 = 0;
        uVar4 = 0x800000000000151;
        uVar2 = 0x36314742;
      }
      else if (puVar3 == (undefined *)0x136041688) {
        uVar5 = 0;
        uVar4 = 0x800000000000151;
        uVar2 = 0x35314241;
      }
      else {
        if (puVar3 != (undefined *)0x116032a88) {
          return puVar3;
        }
        uVar5 = 1;
        uVar4 = 0x800000000000141;
        uVar2 = 0x56595559;
      }
    }
    else if (puVar3 == (undefined *)0x156026a88) {
      uVar5 = 1;
      uVar4 = 0x800000000000161;
      uVar2 = 0x38305559;
    }
    else if (puVar3 < (undefined *)0x156026a89) {
      if (puVar3 == (undefined *)0x1360bb688) {
        uVar5 = 0;
        uVar4 = 0x800000000000151;
        uVar2 = 0x34324241;
      }
      else if (puVar3 == (undefined *)0x1360bba88) {
        uVar5 = 0;
        uVar4 = 0x800000000000151;
        uVar2 = 0x34324258;
      }
      else {
        if (puVar3 != (undefined *)0x1360ba688) {
          return puVar3;
        }
        uVar5 = 0;
        uVar4 = 0x800000000000151;
        uVar2 = 0x32314241;
      }
    }
    else if (puVar3 == (undefined *)0x1760b3a88) {
      uVar5 = 0;
      uVar4 = 0x800000000000171;
      uVar2 = 0x34324742;
    }
    else if (puVar3 == (undefined *)0x1760bb688) {
      uVar5 = 0;
      uVar4 = 0x800000000000171;
      uVar2 = 0x34324241;
    }
    else {
      if (puVar3 != (undefined *)0x176040a88) {
        return puVar3;
      }
      uVar5 = 0;
      uVar4 = 0x800000000000171;
      uVar2 = 0x36314742;
    }
  }
  else if (puVar3 == (undefined *)0x896032a88) {
    uVar5 = 2;
    uVar4 = 0x800000000000042;
    uVar2 = 0x56595559;
  }
  else if (puVar3 < (undefined *)0x896032a89) {
    if (puVar3 == (undefined *)0x496032a88) {
      uVar5 = 0x10001;
      uVar4 = 0x800000000000042;
      uVar2 = 0x56595559;
    }
    else if (puVar3 < (undefined *)0x496032a89) {
      if (puVar3 == (undefined *)0x401022a88) {
        uVar5 = 0x10001;
        uVar4 = 0;
        uVar2 = 0x56595559;
      }
      else if (puVar3 < (undefined *)0x401022a89) {
        if (puVar3 == (undefined *)0x1b6040a88) {
          uVar5 = 0;
          uVar4 = 0x800000000000152;
          uVar2 = 0x36314742;
        }
        else if (puVar3 < (undefined *)0x1b6040a89) {
          if (puVar3 == (undefined *)0x196026a88) {
            uVar5 = 1;
            uVar4 = 0x800000000000142;
            uVar2 = 0x38305559;
          }
          else {
            if (puVar3 != (undefined *)0x196032a88) {
              return puVar3;
            }
            uVar5 = 1;
            uVar4 = 0x800000000000142;
            uVar2 = 0x56595559;
          }
        }
        else if (puVar3 == (undefined *)0x1f60bb688) {
          uVar5 = 0;
          uVar4 = 0x800000000000172;
          uVar2 = 0x34324241;
        }
        else if (puVar3 == (undefined *)0x1f60bba88) {
          uVar5 = 0;
          uVar4 = 0x800000000000172;
          uVar2 = 0x34324258;
        }
        else {
          if (puVar3 != (undefined *)0x1f60b3a88) {
            return puVar3;
          }
          uVar5 = 0;
          uVar4 = 0x800000000000172;
          uVar2 = 0x34324742;
        }
      }
      else if (puVar3 == (undefined *)0x416026a88) {
        uVar5 = 0x10001;
        uVar4 = 0x800000000000041;
        uVar2 = 0x38305559;
      }
      else if (puVar3 < (undefined *)0x416026a89) {
        if (puVar3 == (undefined *)0x401027a88) {
          uVar5 = 0x10001;
          uVar4 = 0;
          uVar2 = 0x32315659;
        }
        else if (puVar3 == (undefined *)0x401032a88) {
          uVar5 = 0x10001;
          uVar4 = 0;
          uVar2 = 0x3631564e;
        }
        else {
          if (puVar3 != (undefined *)0x401026a88) {
            return puVar3;
          }
          uVar5 = 0x10001;
          uVar4 = 0;
          uVar2 = 0x3231564e;
        }
      }
      else if (puVar3 == (undefined *)0x456026a88) {
        uVar5 = 0x10001;
        uVar4 = 0x800000000000061;
        uVar2 = 0x38305559;
      }
      else if (puVar3 == (undefined *)0x496026a88) {
        uVar5 = 0x10001;
        uVar4 = 0x800000000000042;
        uVar2 = 0x38305559;
      }
      else {
        if (puVar3 != (undefined *)0x416032a88) {
          return puVar3;
        }
        uVar5 = 0x10001;
        uVar4 = 0x800000000000041;
        uVar2 = 0x56595559;
      }
    }
    else if (puVar3 == (undefined *)0x801026a50) {
      uVar5 = 2;
      uVar4 = 0;
      uVar2 = 0x3132564e;
    }
    else if (puVar3 < (undefined *)0x801026a51) {
      if (puVar3 == (undefined *)0x556026a88) {
        uVar5 = 0x10001;
        uVar4 = 0x800000000000161;
        uVar2 = 0x38305559;
      }
      else if (puVar3 < (undefined *)0x556026a89) {
        if (puVar3 == (undefined *)0x516026a88) {
          uVar5 = 0x10001;
          uVar4 = 0x800000000000141;
          uVar2 = 0x38305559;
        }
        else {
          if (puVar3 != (undefined *)0x516032a88) {
            return puVar3;
          }
          uVar5 = 0x10001;
          uVar4 = 0x800000000000141;
          uVar2 = 0x56595559;
        }
      }
      else if (puVar3 == (undefined *)0x596032a88) {
        uVar5 = 0x10001;
        uVar4 = 0x800000000000142;
        uVar2 = 0x56595559;
      }
      else if (puVar3 == (undefined *)0x801022a88) {
        uVar5 = 2;
        uVar4 = 0;
        uVar2 = 0x56595559;
      }
      else {
        if (puVar3 != (undefined *)0x596026a88) {
          return puVar3;
        }
        uVar5 = 0x10001;
        uVar4 = 0x800000000000142;
        uVar2 = 0x38305559;
      }
    }
    else if (puVar3 == (undefined *)0x816026a88) {
      uVar5 = 2;
      uVar4 = 0x800000000000041;
      uVar2 = 0x38305559;
    }
    else if (puVar3 < (undefined *)0x816026a89) {
      if (puVar3 == (undefined *)0x801027a88) {
        uVar5 = 2;
        uVar4 = 0;
        uVar2 = 0x32315659;
      }
      else if (puVar3 == (undefined *)0x801032a88) {
        uVar5 = 2;
        uVar4 = 0;
        uVar2 = 0x3631564e;
      }
      else {
        if (puVar3 != (undefined *)0x801026a88) {
          return puVar3;
        }
        uVar5 = 2;
        uVar4 = 0;
        uVar2 = 0x3231564e;
      }
    }
    else if (puVar3 == (undefined *)0x856026a88) {
      uVar5 = 2;
      uVar4 = 0x800000000000061;
      uVar2 = 0x38305559;
    }
    else if (puVar3 == (undefined *)0x896026a88) {
      uVar5 = 2;
      uVar4 = 0x800000000000042;
      uVar2 = 0x38305559;
    }
    else {
      if (puVar3 != (undefined *)0x816032a88) {
        return puVar3;
      }
      uVar5 = 2;
      uVar4 = 0x800000000000041;
      uVar2 = 0x56595559;
    }
  }
  else if (puVar3 == (undefined *)0xc96032a88) {
    uVar5 = 0x10002;
    uVar4 = 0x800000000000042;
    uVar2 = 0x56595559;
  }
  else if (puVar3 < (undefined *)0xc96032a89) {
    if (puVar3 == (undefined *)0xc01026a50) {
      uVar5 = 0x10002;
      uVar4 = 0;
      uVar2 = 0x3132564e;
    }
    else if (puVar3 < (undefined *)0xc01026a51) {
      if (puVar3 == (undefined *)0x956026a88) {
        uVar5 = 2;
        uVar4 = 0x800000000000161;
        uVar2 = 0x38305559;
      }
      else if (puVar3 < (undefined *)0x956026a89) {
        if (puVar3 == (undefined *)0x916026a88) {
          uVar5 = 2;
          uVar4 = 0x800000000000141;
          uVar2 = 0x38305559;
        }
        else {
          if (puVar3 != (undefined *)0x916032a88) {
            return puVar3;
          }
          uVar5 = 2;
          uVar4 = 0x800000000000141;
          uVar2 = 0x56595559;
        }
      }
      else if (puVar3 == (undefined *)0x996032a88) {
        uVar5 = 2;
        uVar4 = 0x800000000000142;
        uVar2 = 0x56595559;
      }
      else if (puVar3 == (undefined *)0xc01022a88) {
        uVar5 = 0x10002;
        uVar4 = 0;
        uVar2 = 0x56595559;
      }
      else {
        if (puVar3 != (undefined *)0x996026a88) {
          return puVar3;
        }
        uVar5 = 2;
        uVar4 = 0x800000000000142;
        uVar2 = 0x38305559;
      }
    }
    else if (puVar3 == (undefined *)0xc16026a88) {
      uVar5 = 0x10002;
      uVar4 = 0x800000000000041;
      uVar2 = 0x38305559;
    }
    else if (puVar3 < (undefined *)0xc16026a89) {
      if (puVar3 == (undefined *)0xc01027a88) {
        uVar5 = 0x10002;
        uVar4 = 0;
        uVar2 = 0x32315659;
      }
      else if (puVar3 == (undefined *)0xc01032a88) {
        uVar5 = 0x10002;
        uVar4 = 0;
        uVar2 = 0x3631564e;
      }
      else {
        if (puVar3 != (undefined *)0xc01026a88) {
          return puVar3;
        }
        uVar5 = 0x10002;
        uVar4 = 0;
        uVar2 = 0x3231564e;
      }
    }
    else if (puVar3 == (undefined *)0xc56026a88) {
      uVar5 = 0x10002;
      uVar4 = 0x800000000000061;
      uVar2 = 0x38305559;
    }
    else if (puVar3 == (undefined *)0xc96026a88) {
      uVar5 = 0x10002;
      uVar4 = 0x800000000000042;
      uVar2 = 0x38305559;
    }
    else {
      if (puVar3 != (undefined *)0xc16032a88) {
        return puVar3;
      }
      uVar5 = 0x10002;
      uVar4 = 0x800000000000041;
      uVar2 = 0x56595559;
    }
  }
  else if (puVar3 == (undefined *)0x10001032290) {
    uVar5 = 0x10003;
    uVar4 = 0;
    uVar2 = 0x30313259;
  }
  else if (puVar3 < (undefined *)0x10001032291) {
    if (puVar3 == (undefined *)0xd96026a88) {
      uVar5 = 0x10002;
      uVar4 = 0x800000000000142;
      uVar2 = 0x38305559;
    }
    else if (puVar3 < (undefined *)0xd96026a89) {
      if (puVar3 == (undefined *)0xd16032a88) {
        uVar5 = 0x10002;
        uVar4 = 0x800000000000141;
        uVar2 = 0x56595559;
      }
      else if (puVar3 == (undefined *)0xd56026a88) {
        uVar5 = 0x10002;
        uVar4 = 0x800000000000161;
        uVar2 = 0x38305559;
      }
      else {
        if (puVar3 != (undefined *)0xd16026a88) {
          return puVar3;
        }
        uVar5 = 0x10002;
        uVar4 = 0x800000000000141;
        uVar2 = 0x38305559;
      }
    }
    else if (puVar3 == (undefined *)0x10001028092) {
      uVar5 = 0x10003;
      uVar4 = 0;
      uVar2 = 0x30313459;
    }
    else if (puVar3 == (undefined *)0x1000102a690) {
      uVar5 = 0x10003;
      uVar4 = 0;
      uVar2 = 0x324c3059;
    }
    else {
      if (puVar3 != (undefined *)0xd96032a88) {
        return puVar3;
      }
      uVar5 = 0x10002;
      uVar4 = 0x800000000000142;
      uVar2 = 0x56595559;
    }
  }
  else if (puVar3 == (undefined *)0x1009602a690) {
    uVar5 = 0x10003;
    uVar4 = 0x800000000000042;
    uVar2 = 0x30315559;
  }
  else {
    if (puVar3 < (undefined *)0x1009602a691) {
      if (puVar3 != (undefined *)0x10001036690) {
        if (puVar3 == (undefined *)0x1001602a690) {
          uVar5 = 0x10003;
          uVar4 = 0x800000000000041;
          uVar2 = 0x30315559;
        }
        else {
          if (puVar3 != (undefined *)0x10001034290) {
            return puVar3;
          }
          uVar5 = 0x10003;
          uVar4 = 0;
          uVar2 = 0x30313250;
        }
        goto LAB_0031dbdc;
      }
    }
    else {
      if (puVar3 == (undefined *)0x1019602a690) {
        uVar5 = 0x10003;
        uVar4 = 0x800000000000142;
        uVar2 = 0x30315559;
        goto LAB_0031dbdc;
      }
      if (puVar3 != (undefined *)0x20001037690) {
        if (puVar3 != (undefined *)0x1011602a690) {
          return puVar3;
        }
        uVar5 = 0x10003;
        uVar4 = 0x800000000000141;
        uVar2 = 0x30315559;
        goto LAB_0031dbdc;
      }
    }
    uVar5 = 0x10003;
    uVar4 = 0;
    uVar2 = 0x30313050;
  }
LAB_0031dbdc:
  puVar3 = (undefined *)egl_cobj_surface_format_create(uVar2,uVar4,uVar5);
  return puVar3;
}

