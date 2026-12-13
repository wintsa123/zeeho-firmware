// 功能：功能未能确认；检查条件 param_1 == 0x71。
// rea decompile_all
// name: FUN_0102c45c
// address: 0x102c45c
// body: available
// range: 0x102c45c-0x102d843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0102c45c(uint param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  
  if (param_1 == 0x71) {
    auVar128._8_8_ = 10;
    auVar128._0_8_ = "DW_AT_rank";
    return auVar128;
  }
  if (param_1 < 0x72) {
    if (param_1 == 0x41) {
      auVar82._8_8_ = 0xc;
      auVar82._0_8_ = "DW_AT_friend";
      return auVar82;
    }
    if (param_1 < 0x42) {
      if (param_1 == 0x21) {
        auVar131._8_8_ = 0x11;
        auVar131._0_8_ = "DW_AT_is_optional";
        return auVar131;
      }
      if (param_1 < 0x22) {
        if (param_1 == 0x13) {
          auVar80._8_8_ = 0xe;
          auVar80._0_8_ = "DW_AT_language";
          return auVar80;
        }
        if (param_1 < 0x14) {
          if (param_1 == 0xb) {
            auVar33._8_8_ = 0xf;
            auVar33._0_8_ = "DW_AT_byte_size";
            return auVar33;
          }
          if (param_1 < 0xc) {
            if (param_1 == 2) {
              auVar70._8_8_ = 0xe;
              auVar70._0_8_ = "DW_AT_location";
              return auVar70;
            }
            if (param_1 < 3) {
              if (param_1 == 1) {
                auVar66._8_8_ = 0xd;
                auVar66._0_8_ = "DW_AT_sibling";
                return auVar66;
              }
            }
            else {
              if (param_1 == 3) {
                auVar69._8_8_ = 10;
                auVar69._0_8_ = "DW_AT_name";
                return auVar69;
              }
              if (param_1 == 9) {
                auVar34._8_8_ = 0xe;
                auVar34._0_8_ = "DW_AT_ordering";
                return auVar34;
              }
            }
          }
          else {
            if (param_1 == 0x10) {
              auVar67._8_8_ = 0xf;
              auVar67._0_8_ = "DW_AT_stmt_list";
              return auVar67;
            }
            if (param_1 < 0x11) {
              if (param_1 == 0xc) {
                auVar68._8_8_ = 0x10;
                auVar68._0_8_ = "DW_AT_bit_offset";
                return auVar68;
              }
              if (param_1 == 0xd) {
                auVar8._8_8_ = 0xe;
                auVar8._0_8_ = "DW_AT_bit_size";
                return auVar8;
              }
            }
            else {
              if (param_1 == 0x11) {
                auVar76._8_8_ = 0xc;
                auVar76._0_8_ = "DW_AT_low_pc";
                return auVar76;
              }
              if (param_1 == 0x12) {
                auVar35._8_8_ = 0xd;
                auVar35._0_8_ = "DW_AT_high_pc";
                return auVar35;
              }
            }
          }
        }
        else {
          if (param_1 == 0x1a) {
            auVar91._8_8_ = 0x16;
            auVar91._0_8_ = "DW_AT_common_reference";
            return auVar91;
          }
          if (param_1 < 0x1b) {
            if (param_1 == 0x17) {
              auVar161._8_8_ = 0x10;
              auVar161._0_8_ = "DW_AT_visibility";
              return auVar161;
            }
            if (param_1 < 0x18) {
              if (param_1 == 0x15) {
                auVar160._8_8_ = 0xb;
                auVar160._0_8_ = "DW_AT_discr";
                return auVar160;
              }
              if (param_1 == 0x16) {
                auVar16._8_8_ = 0x11;
                auVar16._0_8_ = "DW_AT_discr_value";
                return auVar16;
              }
            }
            else {
              if (param_1 == 0x18) {
                auVar146._8_8_ = 0xc;
                auVar146._0_8_ = "DW_AT_import";
                return auVar146;
              }
              if (param_1 == 0x19) {
                auVar52._8_8_ = 0x13;
                auVar52._0_8_ = "DW_AT_string_length";
                return auVar52;
              }
            }
          }
          else {
            if (param_1 == 0x1d) {
              auVar109._8_8_ = 0x15;
              auVar109._0_8_ = "DW_AT_containing_type";
              return auVar109;
            }
            if (param_1 < 0x1e) {
              if (param_1 == 0x1b) {
                auVar108._8_8_ = 0xe;
                auVar108._0_8_ = "DW_AT_comp_dir";
                return auVar108;
              }
              if (param_1 == 0x1c) {
                auVar23._8_8_ = 0x11;
                auVar23._0_8_ = "DW_AT_const_value";
                return auVar23;
              }
            }
            else {
              if (param_1 == 0x1e) {
                auVar126._8_8_ = 0x13;
                auVar126._0_8_ = "DW_AT_default_value";
                return auVar126;
              }
              if (param_1 == 0x20) {
                auVar48._8_8_ = 0xc;
                auVar48._0_8_ = "DW_AT_inline";
                return auVar48;
              }
            }
          }
        }
      }
      else {
        if (param_1 == 0x35) {
          auVar159._8_8_ = 0x10;
          auVar159._0_8_ = "DW_AT_base_types";
          return auVar159;
        }
        if (param_1 < 0x36) {
          if (param_1 == 0x2e) {
            auVar115._8_8_ = 0x10;
            auVar115._0_8_ = "DW_AT_bit_stride";
            return auVar115;
          }
          if (param_1 < 0x2f) {
            if (param_1 == 0x27) {
              auVar75._8_8_ = 0x10;
              auVar75._0_8_ = "DW_AT_prototyped";
              return auVar75;
            }
            if (param_1 < 0x28) {
              if (param_1 == 0x22) {
                auVar139._8_8_ = 0x11;
                auVar139._0_8_ = "DW_AT_lower_bound";
                return auVar139;
              }
              if (param_1 == 0x25) {
                auVar2._8_8_ = 0xe;
                auVar2._0_8_ = "DW_AT_producer";
                return auVar2;
              }
            }
            else {
              if (param_1 == 0x2a) {
                auVar74._8_8_ = 0x11;
                auVar74._0_8_ = "DW_AT_return_addr";
                return auVar74;
              }
              if (param_1 == 0x2c) {
                auVar36._8_8_ = 0x11;
                auVar36._0_8_ = "DW_AT_start_scope";
                return auVar36;
              }
            }
          }
          else {
            if (param_1 == 0x32) {
              auVar93._8_8_ = 0x13;
              auVar93._0_8_ = "DW_AT_accessibility";
              return auVar93;
            }
            if (param_1 < 0x33) {
              if (param_1 == 0x2f) {
                auVar92._8_8_ = 0x11;
                auVar92._0_8_ = "DW_AT_upper_bound";
                return auVar92;
              }
              if (param_1 == 0x31) {
                auVar22._8_8_ = 0x15;
                auVar22._0_8_ = "DW_AT_abstract_origin";
                return auVar22;
              }
            }
            else {
              if (param_1 == 0x33) {
                auVar98._8_8_ = 0x13;
                auVar98._0_8_ = "DW_AT_address_class";
                return auVar98;
              }
              if (param_1 == 0x34) {
                auVar41._8_8_ = 0x10;
                auVar41._0_8_ = "DW_AT_artificial";
                return auVar41;
              }
            }
          }
        }
        else {
          if (param_1 == 0x3b) {
            auVar111._8_8_ = 0xf;
            auVar111._0_8_ = "DW_AT_decl_line";
            return auVar111;
          }
          if (param_1 < 0x3c) {
            if (param_1 == 0x38) {
              auVar113._8_8_ = 0x1a;
              auVar113._0_8_ = "DW_AT_data_member_location";
              return auVar113;
            }
            if (param_1 < 0x39) {
              if (param_1 == 0x36) {
                auVar112._8_8_ = 0x18;
                auVar112._0_8_ = "DW_AT_calling_convention";
                return auVar112;
              }
              if (param_1 == 0x37) {
                auVar13._8_8_ = 0xb;
                auVar13._0_8_ = "DW_AT_count";
                return auVar13;
              }
            }
            else {
              if (param_1 == 0x39) {
                auVar106._8_8_ = 0x11;
                auVar106._0_8_ = "DW_AT_decl_column";
                return auVar106;
              }
              if (param_1 == 0x3a) {
                auVar43._8_8_ = 0xf;
                auVar43._0_8_ = "DW_AT_decl_file";
                return auVar43;
              }
            }
          }
          else {
            if (param_1 == 0x3e) {
              auVar149._8_8_ = 0xe;
              auVar149._0_8_ = "DW_AT_encoding";
              return auVar149;
            }
            if (param_1 < 0x3f) {
              if (param_1 == 0x3c) {
                auVar148._8_8_ = 0x11;
                auVar148._0_8_ = "DW_AT_declaration";
                return auVar148;
              }
              if (param_1 == 0x3d) {
                auVar29._8_8_ = 0x10;
                auVar29._0_8_ = "DW_AT_discr_list";
                return auVar29;
              }
            }
            else {
              if (param_1 == 0x3f) {
                auVar182._8_8_ = 0xe;
                auVar182._0_8_ = "DW_AT_external";
                return auVar182;
              }
              if (param_1 == 0x40) {
                auVar61._8_8_ = 0x10;
                auVar61._0_8_ = "DW_AT_frame_base";
                return auVar61;
              }
            }
          }
        }
      }
    }
    else {
      if (param_1 == 0x59) {
        auVar81._8_8_ = 0xf;
        auVar81._0_8_ = "DW_AT_call_line";
        return auVar81;
      }
      if (param_1 < 0x5a) {
        if (param_1 == 0x4d) {
          auVar127._8_8_ = 0x1a;
          auVar127._0_8_ = "DW_AT_vtable_elem_location";
          return auVar127;
        }
        if (param_1 < 0x4e) {
          if (param_1 == 0x47) {
            auVar95._8_8_ = 0x13;
            auVar95._0_8_ = "DW_AT_specification";
            return auVar95;
          }
          if (param_1 < 0x48) {
            if (param_1 == 0x44) {
              auVar189._8_8_ = 0x13;
              auVar189._0_8_ = "DW_AT_namelist_item";
              return auVar189;
            }
            if (param_1 < 0x45) {
              if (param_1 == 0x42) {
                auVar155._8_8_ = 0x15;
                auVar155._0_8_ = "DW_AT_identifier_case";
                return auVar155;
              }
              if (param_1 == 0x43) {
                auVar4._8_8_ = 0x10;
                auVar4._0_8_ = "DW_AT_macro_info";
                return auVar4;
              }
            }
            else {
              if (param_1 == 0x45) {
                auVar71._8_8_ = 0xe;
                auVar71._0_8_ = "DW_AT_priority";
                return auVar71;
              }
              if (param_1 == 0x46) {
                auVar65._8_8_ = 0xd;
                auVar65._0_8_ = "DW_AT_segment";
                return auVar65;
              }
            }
          }
          else {
            if (param_1 == 0x4a) {
              auVar101._8_8_ = 0x12;
              auVar101._0_8_ = "DW_AT_use_location";
              return auVar101;
            }
            if (param_1 < 0x4b) {
              if (param_1 == 0x48) {
                auVar100._8_8_ = 0x11;
                auVar100._0_8_ = "DW_AT_static_link";
                return auVar100;
              }
              if (param_1 == 0x49) {
                auVar17._8_8_ = 10;
                auVar17._0_8_ = "DW_AT_type";
                return auVar17;
              }
            }
            else {
              if (param_1 == 0x4b) {
                auVar118._8_8_ = 0x18;
                auVar118._0_8_ = "DW_AT_variable_parameter";
                return auVar118;
              }
              if (param_1 == 0x4c) {
                auVar46._8_8_ = 0x10;
                auVar46._0_8_ = "DW_AT_virtuality";
                return auVar46;
              }
            }
          }
        }
        else {
          if (param_1 == 0x53) {
            auVar79._8_8_ = 0xe;
            auVar79._0_8_ = "DW_AT_use_UTF8";
            return auVar79;
          }
          if (param_1 < 0x54) {
            if (param_1 == 0x50) {
              auVar97._8_8_ = 0x13;
              auVar97._0_8_ = "DW_AT_data_location";
              return auVar97;
            }
            if (param_1 < 0x51) {
              if (param_1 == 0x4e) {
                auVar96._8_8_ = 0xf;
                auVar96._0_8_ = "DW_AT_allocated";
                return auVar96;
              }
              if (param_1 == 0x4f) {
                auVar9._8_8_ = 0x10;
                auVar9._0_8_ = "DW_AT_associated";
                return auVar9;
              }
            }
            else {
              if (param_1 == 0x51) {
                auVar114._8_8_ = 0x11;
                auVar114._0_8_ = "DW_AT_byte_stride";
                return auVar114;
              }
              if (param_1 == 0x52) {
                auVar42._8_8_ = 0xe;
                auVar42._0_8_ = "DW_AT_entry_pc";
                return auVar42;
              }
            }
          }
          else {
            if (param_1 == 0x56) {
              auVar157._8_8_ = 0x10;
              auVar157._0_8_ = "DW_AT_trampoline";
              return auVar157;
            }
            if (param_1 < 0x57) {
              if (param_1 == 0x54) {
                auVar156._8_8_ = 0xf;
                auVar156._0_8_ = "DW_AT_extension";
                return auVar156;
              }
              if (param_1 == 0x55) {
                auVar30._8_8_ = 0xc;
                auVar30._0_8_ = "DW_AT_ranges";
                return auVar30;
              }
            }
            else {
              if (param_1 == 0x57) {
                auVar174._8_8_ = 0x11;
                auVar174._0_8_ = "DW_AT_call_column";
                return auVar174;
              }
              if (param_1 == 0x58) {
                auVar63._8_8_ = 0xf;
                auVar63._0_8_ = "DW_AT_call_file";
                return auVar63;
              }
            }
          }
        }
      }
      else {
        if (param_1 == 0x65) {
          auVar171._8_8_ = 0xf;
          auVar171._0_8_ = "DW_AT_endianity";
          return auVar171;
        }
        if (param_1 < 0x66) {
          if (param_1 == 0x5f) {
            auVar103._8_8_ = 0x11;
            auVar103._0_8_ = "DW_AT_digit_count";
            return auVar103;
          }
          if (param_1 < 0x60) {
            if (param_1 == 0x5c) {
              auVar145._8_8_ = 0x13;
              auVar145._0_8_ = "DW_AT_decimal_scale";
              return auVar145;
            }
            if (param_1 < 0x5d) {
              if (param_1 == 0x5a) {
                auVar144._8_8_ = 0x11;
                auVar144._0_8_ = "DW_AT_description";
                return auVar144;
              }
              if (param_1 == 0x5b) {
                auVar5._8_8_ = 0x12;
                auVar5._0_8_ = "DW_AT_binary_scale";
                return auVar5;
              }
            }
            else {
              if (param_1 == 0x5d) {
                auVar178._8_8_ = 0xb;
                auVar178._0_8_ = "DW_AT_small";
                return auVar178;
              }
              if (param_1 == 0x5e) {
                auVar53._8_8_ = 0x12;
                auVar53._0_8_ = "DW_AT_decimal_sign";
                return auVar53;
              }
            }
          }
          else {
            if (param_1 == 0x62) {
              auVar85._8_8_ = 0x14;
              auVar85._0_8_ = "DW_AT_threads_scaled";
              return auVar85;
            }
            if (param_1 < 99) {
              if (param_1 == 0x60) {
                auVar84._8_8_ = 0x14;
                auVar84._0_8_ = "DW_AT_picture_string";
                return auVar84;
              }
              if (param_1 == 0x61) {
                auVar20._8_8_ = 0xd;
                auVar20._0_8_ = "DW_AT_mutable";
                return auVar20;
              }
            }
            else {
              if (param_1 == 99) {
                auVar90._8_8_ = 0xe;
                auVar90._0_8_ = "DW_AT_explicit";
                return auVar90;
              }
              if (param_1 == 100) {
                auVar39._8_8_ = 0x14;
                auVar39._0_8_ = "DW_AT_object_pointer";
                return auVar39;
              }
            }
          }
        }
        else {
          if (param_1 == 0x6b) {
            auVar83._8_8_ = 0x15;
            auVar83._0_8_ = "DW_AT_data_bit_offset";
            return auVar83;
          }
          if (param_1 < 0x6c) {
            if (param_1 == 0x68) {
              auVar165._8_8_ = 0xf;
              auVar165._0_8_ = "DW_AT_recursive";
              return auVar165;
            }
            if (param_1 < 0x69) {
              if (param_1 == 0x66) {
                auVar164._8_8_ = 0xf;
                auVar164._0_8_ = "DW_AT_elemental";
                return auVar164;
              }
              if (param_1 == 0x67) {
                auVar10._8_8_ = 10;
                auVar10._0_8_ = "DW_AT_pure";
                return auVar10;
              }
            }
            else {
              if (param_1 == 0x69) {
                auVar150._8_8_ = 0xf;
                auVar150._0_8_ = "DW_AT_signature";
                return auVar150;
              }
              if (param_1 == 0x6a) {
                auVar60._8_8_ = 0x15;
                auVar60._0_8_ = "DW_AT_main_subprogram";
                return auVar60;
              }
            }
          }
          else {
            if (param_1 == 0x6e) {
              auVar117._8_8_ = 0x12;
              auVar117._0_8_ = "DW_AT_linkage_name";
              return auVar117;
            }
            if (param_1 < 0x6f) {
              if (param_1 == 0x6c) {
                auVar116._8_8_ = 0x10;
                auVar116._0_8_ = "DW_AT_const_expr";
                return auVar116;
              }
              if (param_1 == 0x6d) {
                auVar21._8_8_ = 0x10;
                auVar21._0_8_ = "DW_AT_enum_class";
                return auVar21;
              }
            }
            else {
              if (param_1 == 0x6f) {
                auVar110._8_8_ = 0x1c;
                auVar110._0_8_ = "DW_AT_string_length_bit_size";
                return auVar110;
              }
              if (param_1 == 0x70) {
                auVar47._8_8_ = 0x1d;
                auVar47._0_8_ = "DW_AT_string_length_byte_size";
                return auVar47;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x2105) {
      auVar32._8_8_ = 0x10;
      auVar32._0_8_ = "DW_AT_body_begin";
      return auVar32;
    }
    if (param_1 < 0x2106) {
      if (param_1 == 0x89) {
        auVar129._8_8_ = 0x14;
        auVar129._0_8_ = "DW_AT_export_symbols";
        return auVar129;
      }
      if (param_1 < 0x8a) {
        if (param_1 == 0x7d) {
          auVar179._8_8_ = 0x14;
          auVar179._0_8_ = "DW_AT_call_return_pc";
          return auVar179;
        }
        if (param_1 < 0x7e) {
          if (param_1 == 0x77) {
            auVar119._8_8_ = 0xf;
            auVar119._0_8_ = "DW_AT_reference";
            return auVar119;
          }
          if (param_1 < 0x78) {
            if (param_1 == 0x74) {
              auVar133._8_8_ = 0x13;
              auVar133._0_8_ = "DW_AT_rnglists_base";
              return auVar133;
            }
            if (param_1 < 0x75) {
              if (param_1 == 0x72) {
                auVar132._8_8_ = 0x16;
                auVar132._0_8_ = "DW_AT_str_offsets_base";
                return auVar132;
              }
              if (param_1 == 0x73) {
                auVar1._8_8_ = 0xf;
                auVar1._0_8_ = "DW_AT_addr_base";
                return auVar1;
              }
            }
            else {
              if (param_1 == 0x75) {
                auVar162._8_8_ = 0xc;
                auVar162._0_8_ = "DW_AT_dwo_id";
                return auVar162;
              }
              if (param_1 == 0x76) {
                auVar51._8_8_ = 0xe;
                auVar51._0_8_ = "DW_AT_dwo_name";
                return auVar51;
              }
            }
          }
          else {
            if (param_1 == 0x7a) {
              auVar105._8_8_ = 0x14;
              auVar105._0_8_ = "DW_AT_call_all_calls";
              return auVar105;
            }
            if (param_1 < 0x7b) {
              if (param_1 == 0x78) {
                auVar104._8_8_ = 0x16;
                auVar104._0_8_ = "DW_AT_rvalue_reference";
                return auVar104;
              }
              if (param_1 == 0x79) {
                auVar19._8_8_ = 0xc;
                auVar19._0_8_ = "DW_AT_macros";
                return auVar19;
              }
            }
            else {
              if (param_1 == 0x7b) {
                auVar122._8_8_ = 0x1b;
                auVar122._0_8_ = "DW_AT_call_all_source_calls";
                return auVar122;
              }
              if (param_1 == 0x7c) {
                auVar44._8_8_ = 0x19;
                auVar44._0_8_ = "DW_AT_call_all_tail_calls";
                return auVar44;
              }
            }
          }
        }
        else {
          if (param_1 == 0x83) {
            auVar87._8_8_ = 0x11;
            auVar87._0_8_ = "DW_AT_call_target";
            return auVar87;
          }
          if (param_1 < 0x84) {
            if (param_1 == 0x80) {
              auVar173._8_8_ = 0x14;
              auVar173._0_8_ = "DW_AT_call_parameter";
              return auVar173;
            }
            if (param_1 < 0x81) {
              if (param_1 == 0x7e) {
                auVar172._8_8_ = 0x10;
                auVar172._0_8_ = "DW_AT_call_value";
                return auVar172;
              }
              if (param_1 == 0x7f) {
                auVar14._8_8_ = 0x11;
                auVar14._0_8_ = "DW_AT_call_origin";
                return auVar14;
              }
            }
            else {
              if (param_1 == 0x81) {
                auVar190._8_8_ = 0xd;
                auVar190._0_8_ = "DW_AT_call_pc";
                return auVar190;
              }
              if (param_1 == 0x82) {
                auVar64._8_8_ = 0x14;
                auVar64._0_8_ = "DW_AT_call_tail_call";
                return auVar64;
              }
            }
          }
          else {
            if (param_1 == 0x86) {
              auVar125._8_8_ = 0x15;
              auVar125._0_8_ = "DW_AT_call_data_value";
              return auVar125;
            }
            if (param_1 < 0x87) {
              if (param_1 == 0x84) {
                auVar124._8_8_ = 0x1b;
                auVar124._0_8_ = "DW_AT_call_target_clobbered";
                return auVar124;
              }
              if (param_1 == 0x85) {
                auVar25._8_8_ = 0x18;
                auVar25._0_8_ = "DW_AT_call_data_location";
                return auVar25;
              }
            }
            else {
              if (param_1 == 0x87) {
                auVar188._8_8_ = 0xe;
                auVar188._0_8_ = "DW_AT_noreturn";
                return auVar188;
              }
              if (param_1 == 0x88) {
                auVar49._8_8_ = 0xf;
                auVar49._0_8_ = "DW_AT_alignment";
                return auVar49;
              }
            }
          }
        }
      }
      else {
        if (param_1 == 0x200a) {
          auVar175._8_8_ = 0x17;
          auVar175._0_8_ = "DW_AT_MIPS_clone_origin";
          return auVar175;
        }
        if (param_1 < 0x200b) {
          if (param_1 == 0x2004) {
            auVar183._8_8_ = 0x17;
            auVar183._0_8_ = "DW_AT_MIPS_epilog_begin";
            return auVar183;
          }
          if (param_1 < 0x2005) {
            if (param_1 == 0x8c) {
              auVar177._8_8_ = 0x13;
              auVar177._0_8_ = "DW_AT_loclists_base";
              return auVar177;
            }
            if (param_1 < 0x8d) {
              if (param_1 == 0x8a) {
                auVar176._8_8_ = 0xd;
                auVar176._0_8_ = "DW_AT_deleted";
                return auVar176;
              }
              if (param_1 == 0x8b) {
                auVar7._8_8_ = 0xf;
                auVar7._0_8_ = "DW_AT_defaulted";
                return auVar7;
              }
            }
            else {
              if (param_1 == 0x2002) {
                auVar138._8_8_ = 0x15;
                auVar138._0_8_ = "DW_AT_MIPS_loop_begin";
                return auVar138;
              }
              if (param_1 == 0x2003) {
                auVar54._8_8_ = 0x1a;
                auVar54._0_8_ = "DW_AT_MIPS_tail_loop_begin";
                return auVar54;
              }
            }
          }
          else {
            if (param_1 == 0x2007) {
              auVar141._8_8_ = 0x17;
              auVar141._0_8_ = "DW_AT_MIPS_linkage_name";
              return auVar141;
            }
            if (param_1 < 0x2008) {
              if (param_1 == 0x2005) {
                auVar140._8_8_ = 0x1d;
                auVar140._0_8_ = "DW_AT_MIPS_loop_unroll_factor";
                return auVar140;
              }
              if (param_1 == 0x2006) {
                auVar27._8_8_ = 0x22;
                auVar27._0_8_ = "DW_AT_MIPS_software_pipeline_depth";
                return auVar27;
              }
            }
            else {
              if (param_1 == 0x2008) {
                auVar166._8_8_ = 0x11;
                auVar166._0_8_ = "DW_AT_MIPS_stride";
                return auVar166;
              }
              if (param_1 == 0x2009) {
                auVar59._8_8_ = 0x18;
                auVar59._0_8_ = "DW_AT_MIPS_abstract_name";
                return auVar59;
              }
            }
          }
        }
        else {
          if (param_1 == 0x2010) {
            auVar99._8_8_ = 0x21;
            auVar99._0_8_ = "DW_AT_MIPS_assumed_shape_dopetype";
            return auVar99;
          }
          if (param_1 < 0x2011) {
            if (param_1 == 0x200d) {
              auVar181._8_8_ = 0x16;
              auVar181._0_8_ = "DW_AT_MIPS_stride_elem";
              return auVar181;
            }
            if (param_1 < 0x200e) {
              if (param_1 == 0x200b) {
                auVar180._8_8_ = 0x16;
                auVar180._0_8_ = "DW_AT_MIPS_has_inlines";
                return auVar180;
              }
              if (param_1 == 0x200c) {
                auVar12._8_8_ = 0x16;
                auVar12._0_8_ = "DW_AT_MIPS_stride_byte";
                return auVar12;
              }
            }
            else {
              if (param_1 == 0x200e) {
                auVar158._8_8_ = 0x17;
                auVar158._0_8_ = "DW_AT_MIPS_ptr_dopetype";
                return auVar158;
              }
              if (param_1 == 0x200f) {
                auVar62._8_8_ = 0x1f;
                auVar62._0_8_ = "DW_AT_MIPS_allocatable_dopetype";
                return auVar62;
              }
            }
          }
          else {
            if (param_1 == 0x2102) {
              auVar121._8_8_ = 0xe;
              auVar121._0_8_ = "DW_AT_src_info";
              return auVar121;
            }
            if (param_1 < 0x2103) {
              if (param_1 == 0x2011) {
                auVar120._8_8_ = 0x17;
                auVar120._0_8_ = "DW_AT_MIPS_assumed_size";
                return auVar120;
              }
              if (param_1 == 0x2101) {
                auVar18._8_8_ = 0xe;
                auVar18._0_8_ = "DW_AT_sf_names";
                return auVar18;
              }
            }
            else {
              if (param_1 == 0x2103) {
                auVar102._8_8_ = 0xe;
                auVar102._0_8_ = "DW_AT_mac_info";
                return auVar102;
              }
              if (param_1 == 0x2104) {
                auVar45._8_8_ = 0x10;
                auVar45._0_8_ = "DW_AT_src_coords";
                return auVar45;
              }
            }
          }
        }
      }
    }
    else {
      if (param_1 == 0x3b24) {
        auVar130._8_8_ = 0x20;
        auVar130._0_8_ = "DW_AT_BORLAND_Delphi_constructor";
        return auVar130;
      }
      if (param_1 < 0x3b25) {
        if (param_1 == 0x2134) {
          auVar167._8_8_ = 0x12;
          auVar167._0_8_ = "DW_AT_GNU_pubnames";
          return auVar167;
        }
        if (param_1 < 0x2135) {
          if (param_1 == 0x2117) {
            auVar107._8_8_ = 0x18;
            auVar107._0_8_ = "DW_AT_GNU_all_call_sites";
            return auVar107;
          }
          if (param_1 < 0x2118) {
            if (param_1 == 0x210f) {
              auVar137._8_8_ = 0x17;
              auVar137._0_8_ = "DW_AT_GNU_odr_signature";
              return auVar137;
            }
            if (param_1 < 0x2110) {
              if (param_1 == 0x2106) {
                auVar136._8_8_ = 0xe;
                auVar136._0_8_ = "DW_AT_body_end";
                return auVar136;
              }
              if (param_1 == 0x2107) {
                auVar3._8_8_ = 0x10;
                auVar3._0_8_ = "DW_AT_GNU_vector";
                return auVar3;
              }
            }
            else {
              if (param_1 == 0x2110) {
                auVar170._8_8_ = 0x17;
                auVar170._0_8_ = "DW_AT_GNU_template_name";
                return auVar170;
              }
              if (param_1 == 0x2111) {
                auVar55._8_8_ = 0x19;
                auVar55._0_8_ = "DW_AT_GNU_call_site_value";
                return auVar55;
              }
            }
          }
          else {
            if (param_1 == 0x2131) {
              auVar89._8_8_ = 0x10;
              auVar89._0_8_ = "DW_AT_GNU_dwo_id";
              return auVar89;
            }
            if (param_1 < 0x2132) {
              if (param_1 == 0x2119) {
                auVar88._8_8_ = 0x10;
                auVar88._0_8_ = "DW_AT_GNU_macros";
                return auVar88;
              }
              if (param_1 == 0x2130) {
                auVar24._8_8_ = 0x12;
                auVar24._0_8_ = "DW_AT_GNU_dwo_name";
                return auVar24;
              }
            }
            else {
              if (param_1 == 0x2132) {
                auVar94._8_8_ = 0x15;
                auVar94._0_8_ = "DW_AT_GNU_ranges_base";
                return auVar94;
              }
              if (param_1 == 0x2133) {
                auVar40._8_8_ = 0x13;
                auVar40._0_8_ = "DW_AT_GNU_addr_base";
                return auVar40;
              }
            }
          }
        }
        else {
          if (param_1 == 0x3b14) {
            auVar143._8_8_ = 0x1c;
            auVar143._0_8_ = "DW_AT_BORLAND_property_index";
            return auVar143;
          }
          if (param_1 < 0x3b15) {
            if (param_1 == 0x3b11) {
              auVar187._8_8_ = 0x1b;
              auVar187._0_8_ = "DW_AT_BORLAND_property_read";
              return auVar187;
            }
            if (param_1 < 0x3b12) {
              if (param_1 == 0x2135) {
                auVar147._8_8_ = 0x12;
                auVar147._0_8_ = "DW_AT_GNU_pubtypes";
                return auVar147;
              }
              if (param_1 == 0x2136) {
                auVar11._8_8_ = 0x17;
                auVar11._0_8_ = "DW_AT_GNU_discriminator";
                return auVar11;
              }
            }
            else {
              if (param_1 == 0x3b12) {
                auVar134._8_8_ = 0x1c;
                auVar134._0_8_ = "DW_AT_BORLAND_property_write";
                return auVar134;
              }
              if (param_1 == 0x3b13) {
                auVar50._8_8_ = 0x21;
                auVar50._0_8_ = "DW_AT_BORLAND_property_implements";
                return auVar50;
              }
            }
          }
          else {
            if (param_1 == 0x3b21) {
              auVar73._8_8_ = 0x1a;
              auVar73._0_8_ = "DW_AT_BORLAND_Delphi_class";
              return auVar73;
            }
            if (param_1 < 0x3b22) {
              if (param_1 == 0x3b15) {
                auVar72._8_8_ = 0x1e;
                auVar72._0_8_ = "DW_AT_BORLAND_property_default";
                return auVar72;
              }
              if (param_1 == 0x3b20) {
                auVar31._8_8_ = 0x19;
                auVar31._0_8_ = "DW_AT_BORLAND_Delphi_unit";
                return auVar31;
              }
            }
            else {
              if (param_1 == 0x3b22) {
                auVar78._8_8_ = 0x1b;
                auVar78._0_8_ = "DW_AT_BORLAND_Delphi_record";
                return auVar78;
              }
              if (param_1 == 0x3b23) {
                auVar37._8_8_ = 0x1e;
                auVar37._0_8_ = "DW_AT_BORLAND_Delphi_metaclass";
                return auVar37;
              }
            }
          }
        }
      }
      else {
        if (param_1 == 0x3fe2) {
          auVar163._8_8_ = 0x11;
          auVar163._0_8_ = "DW_AT_APPLE_flags";
          return auVar163;
        }
        if (param_1 < 0x3fe3) {
          if (param_1 == 0x3b30) {
            auVar123._8_8_ = 0x1d;
            auVar123._0_8_ = "DW_AT_BORLAND_Delphi_frameptr";
            return auVar123;
          }
          if (param_1 < 0x3b31) {
            if (param_1 == 0x3b27) {
              auVar77._8_8_ = 0x1e;
              auVar77._0_8_ = "DW_AT_BORLAND_Delphi_interface";
              return auVar77;
            }
            if (param_1 < 0x3b28) {
              if (param_1 == 0x3b25) {
                auVar151._8_8_ = 0x1f;
                auVar151._0_8_ = "DW_AT_BORLAND_Delphi_destructor";
                return auVar151;
              }
              if (param_1 == 0x3b26) {
                auVar6._8_8_ = 0x25;
                auVar6._0_8_ = "DW_AT_BORLAND_Delphi_anonymous_method";
                return auVar6;
              }
            }
            else {
              if (param_1 == 0x3b28) {
                auVar86._8_8_ = 0x18;
                auVar86._0_8_ = "DW_AT_BORLAND_Delphi_ABI";
                return auVar86;
              }
              if (param_1 == 0x3b29) {
                auVar38._8_8_ = 0x1b;
                auVar38._0_8_ = "DW_AT_BORLAND_Delphi_return";
                return auVar38;
              }
            }
          }
          else {
            if (param_1 == 0x3e01) {
              auVar185._8_8_ = 0x18;
              auVar185._0_8_ = "DW_AT_LLVM_config_macros";
              return auVar185;
            }
            if (param_1 < 0x3e02) {
              if (param_1 == 0x3b31) {
                auVar184._8_8_ = 0x15;
                auVar184._0_8_ = "DW_AT_BORLAND_closure";
                return auVar184;
              }
              if (param_1 == 0x3e00) {
                auVar26._8_8_ = 0x17;
                auVar26._0_8_ = "DW_AT_LLVM_include_path";
                return auVar26;
              }
            }
            else {
              if (param_1 == 0x3e02) {
                auVar142._8_8_ = 0x13;
                auVar142._0_8_ = "DW_AT_LLVM_isysroot";
                return auVar142;
              }
              if (param_1 == 0x3fe1) {
                auVar58._8_8_ = 0x15;
                auVar58._0_8_ = "DW_AT_APPLE_optimized";
                return auVar58;
              }
            }
          }
        }
        else {
          if (param_1 == 0x3fe8) {
            auVar135._8_8_ = 0x19;
            auVar135._0_8_ = "DW_AT_APPLE_property_name";
            return auVar135;
          }
          if (param_1 < 0x3fe9) {
            if (param_1 == 0x3fe5) {
              auVar169._8_8_ = 0x1e;
              auVar169._0_8_ = "DW_AT_APPLE_major_runtime_vers";
              return auVar169;
            }
            if (param_1 < 0x3fe6) {
              if (param_1 == 0x3fe3) {
                auVar168._8_8_ = 0xf;
                auVar168._0_8_ = "DW_AT_APPLE_isa";
                return auVar168;
              }
              if (param_1 == 0x3fe4) {
                auVar15._8_8_ = 0x11;
                auVar15._0_8_ = "DW_AT_APPLE_block";
                return auVar15;
              }
            }
            else {
              if (param_1 == 0x3fe6) {
                auVar154._8_8_ = 0x19;
                auVar154._0_8_ = "DW_AT_APPLE_runtime_class";
                return auVar154;
              }
              if (param_1 == 0x3fe7) {
                auVar56._8_8_ = 0x1a;
                auVar56._0_8_ = "DW_AT_APPLE_omit_frame_ptr";
                return auVar56;
              }
            }
          }
          else {
            if (param_1 == 0x3feb) {
              auVar153._8_8_ = 0x1e;
              auVar153._0_8_ = "DW_AT_APPLE_property_attribute";
              return auVar153;
            }
            if (param_1 < 0x3fec) {
              if (param_1 == 0x3fe9) {
                auVar152._8_8_ = 0x1b;
                auVar152._0_8_ = "DW_AT_APPLE_property_getter";
                return auVar152;
              }
              if (param_1 == 0x3fea) {
                auVar28._8_8_ = 0x1b;
                auVar28._0_8_ = "DW_AT_APPLE_property_setter";
                return auVar28;
              }
            }
            else {
              if (param_1 == 0x3fec) {
                auVar186._8_8_ = 0x1e;
                auVar186._0_8_ = "DW_AT_APPLE_objc_complete_type";
                return auVar186;
              }
              if (param_1 == 0x3fed) {
                auVar57._8_8_ = 0x14;
                auVar57._0_8_ = "DW_AT_APPLE_property";
                return auVar57;
              }
            }
          }
        }
      }
    }
  }
  return ZEXT816(0);
}

