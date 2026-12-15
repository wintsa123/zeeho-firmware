// 功能：功能未能确认；检查条件 param_1 == 0x2f。
// rea decompile_all
// name: FUN_0102bbd0
// address: 0x102bbd0
// body: available
// range: 0x102bbd0-0x102c423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0102bbd0(uint param_1)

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
  
  if (param_1 == 0x2f) {
    auVar57._8_8_ = 0x1e;
    auVar57._0_8_ = "DW_TAG_template_type_parameter";
    return auVar57;
  }
  if (param_1 < 0x30) {
    if (param_1 == 0x1a) {
      auVar43._8_8_ = 0x13;
      auVar43._0_8_ = "DW_TAG_common_block";
      return auVar43;
    }
    if (param_1 < 0x1b) {
      if (param_1 == 0xd) {
        auVar58._8_8_ = 0xd;
        auVar58._0_8_ = "DW_TAG_member";
        return auVar58;
      }
      if (param_1 < 0xe) {
        if (param_1 == 4) {
          auVar81._8_8_ = 0x17;
          auVar81._0_8_ = "DW_TAG_enumeration_type";
          return auVar81;
        }
        if (param_1 < 5) {
          if (param_1 == 1) {
            auVar80._8_8_ = 0x11;
            auVar80._0_8_ = "DW_TAG_array_type";
            return auVar80;
          }
          if (param_1 == 0) {
            auVar79._8_8_ = 0xb;
            auVar79._0_8_ = "DW_TAG_null";
            return auVar79;
          }
          if (param_1 == 2) {
            auVar78._8_8_ = 0x11;
            auVar78._0_8_ = "DW_TAG_class_type";
            return auVar78;
          }
          if (param_1 == 3) {
            auVar9._8_8_ = 0x12;
            auVar9._0_8_ = "DW_TAG_entry_point";
            return auVar9;
          }
        }
        else {
          if (param_1 == 8) {
            auVar83._8_8_ = 0x1b;
            auVar83._0_8_ = "DW_TAG_imported_declaration";
            return auVar83;
          }
          if (param_1 < 9) {
            if (param_1 == 5) {
              auVar28._8_8_ = 0x17;
              auVar28._0_8_ = "DW_TAG_formal_parameter";
              return auVar28;
            }
          }
          else {
            if (param_1 == 10) {
              auVar82._8_8_ = 0xc;
              auVar82._0_8_ = "DW_TAG_label";
              return auVar82;
            }
            if (param_1 == 0xb) {
              auVar8._8_8_ = 0x14;
              auVar8._0_8_ = "DW_TAG_lexical_block";
              return auVar8;
            }
          }
        }
      }
      else {
        if (param_1 == 0x13) {
          auVar62._8_8_ = 0x15;
          auVar62._0_8_ = "DW_TAG_structure_type";
          return auVar62;
        }
        if (param_1 < 0x14) {
          if (param_1 == 0x10) {
            auVar31._8_8_ = 0x15;
            auVar31._0_8_ = "DW_TAG_reference_type";
            return auVar31;
          }
          if (param_1 < 0x11) {
            if (param_1 == 0xf) {
              auVar29._8_8_ = 0x13;
              auVar29._0_8_ = "DW_TAG_pointer_type";
              return auVar29;
            }
          }
          else {
            if (param_1 == 0x11) {
              auVar33._8_8_ = 0x13;
              auVar33._0_8_ = "DW_TAG_compile_unit";
              return auVar33;
            }
            if (param_1 == 0x12) {
              auVar22._8_8_ = 0x12;
              auVar22._0_8_ = "DW_TAG_string_type";
              return auVar22;
            }
          }
        }
        else {
          if (param_1 == 0x17) {
            auVar17._8_8_ = 0x11;
            auVar17._0_8_ = "DW_TAG_union_type";
            return auVar17;
          }
          if (param_1 < 0x18) {
            if (param_1 == 0x15) {
              auVar68._8_8_ = 0x16;
              auVar68._0_8_ = "DW_TAG_subroutine_type";
              return auVar68;
            }
            if (param_1 == 0x16) {
              auVar2._8_8_ = 0xe;
              auVar2._0_8_ = "DW_TAG_typedef";
              return auVar2;
            }
          }
          else {
            if (param_1 == 0x18) {
              auVar84._8_8_ = 0x1d;
              auVar84._0_8_ = "DW_TAG_unspecified_parameters";
              return auVar84;
            }
            if (param_1 == 0x19) {
              auVar27._8_8_ = 0xe;
              auVar27._0_8_ = "DW_TAG_variant";
              return auVar27;
            }
          }
        }
      }
    }
    else {
      if (param_1 == 0x24) {
        auVar55._8_8_ = 0x10;
        auVar55._0_8_ = "DW_TAG_base_type";
        return auVar55;
      }
      if (param_1 < 0x25) {
        if (param_1 == 0x1f) {
          auVar38._8_8_ = 0x19;
          auVar38._0_8_ = "DW_TAG_ptr_to_member_type";
          return auVar38;
        }
        if (param_1 < 0x20) {
          if (param_1 == 0x1c) {
            auVar41._8_8_ = 0x12;
            auVar41._0_8_ = "DW_TAG_inheritance";
            return auVar41;
          }
          if (param_1 < 0x1c) {
            auVar40._8_8_ = 0x17;
            auVar40._0_8_ = "DW_TAG_common_inclusion";
            return auVar40;
          }
          if (param_1 == 0x1d) {
            auVar39._8_8_ = 0x19;
            auVar39._0_8_ = "DW_TAG_inlined_subroutine";
            return auVar39;
          }
          if (param_1 == 0x1e) {
            auVar10._8_8_ = 0xd;
            auVar10._0_8_ = "DW_TAG_module";
            return auVar10;
          }
        }
        else {
          if (param_1 == 0x21) {
            auVar73._8_8_ = 0x14;
            auVar73._0_8_ = "DW_TAG_subrange_type";
            return auVar73;
          }
          if (param_1 < 0x21) {
            auVar72._8_8_ = 0xf;
            auVar72._0_8_ = "DW_TAG_set_type";
            return auVar72;
          }
          if (param_1 == 0x22) {
            auVar74._8_8_ = 0x10;
            auVar74._0_8_ = "DW_TAG_with_stmt";
            return auVar74;
          }
          if (param_1 == 0x23) {
            auVar7._8_8_ = 0x19;
            auVar7._0_8_ = "DW_TAG_access_declaration";
            return auVar7;
          }
        }
      }
      else {
        if (param_1 == 0x29) {
          auVar71._8_8_ = 0x10;
          auVar71._0_8_ = "DW_TAG_file_type";
          return auVar71;
        }
        if (param_1 < 0x2a) {
          if (param_1 == 0x26) {
            auVar35._8_8_ = 0x11;
            auVar35._0_8_ = "DW_TAG_const_type";
            return auVar35;
          }
          if (param_1 < 0x26) {
            auVar34._8_8_ = 0x12;
            auVar34._0_8_ = "DW_TAG_catch_block";
            return auVar34;
          }
          if (param_1 == 0x27) {
            auVar46._8_8_ = 0xf;
            auVar46._0_8_ = "DW_TAG_constant";
            return auVar46;
          }
          if (param_1 == 0x28) {
            auVar20._8_8_ = 0x11;
            auVar20._0_8_ = "DW_TAG_enumerator";
            return auVar20;
          }
        }
        else {
          if (param_1 == 0x2c) {
            auVar15._8_8_ = 0x14;
            auVar15._0_8_ = "DW_TAG_namelist_item";
            return auVar15;
          }
          if (param_1 < 0x2d) {
            if (param_1 == 0x2a) {
              auVar32._8_8_ = 0xd;
              auVar32._0_8_ = "DW_TAG_friend";
              return auVar32;
            }
            if (param_1 == 0x2b) {
              auVar4._8_8_ = 0xf;
              auVar4._0_8_ = "DW_TAG_namelist";
              return auVar4;
            }
          }
          else {
            if (param_1 == 0x2d) {
              auVar45._8_8_ = 0x12;
              auVar45._0_8_ = "DW_TAG_packed_type";
              return auVar45;
            }
            if (param_1 == 0x2e) {
              auVar23._8_8_ = 0x11;
              auVar23._0_8_ = "DW_TAG_subprogram";
              return auVar23;
            }
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x45) {
      auVar13._8_8_ = 0x17;
      auVar13._0_8_ = "DW_TAG_generic_subrange";
      return auVar13;
    }
    if (param_1 < 0x46) {
      if (param_1 == 0x39) {
        auVar42._8_8_ = 0x10;
        auVar42._0_8_ = "DW_TAG_namespace";
        return auVar42;
      }
      if (param_1 < 0x3a) {
        if (param_1 == 0x34) {
          auVar67._8_8_ = 0xf;
          auVar67._0_8_ = "DW_TAG_variable";
          return auVar67;
        }
        if (param_1 < 0x35) {
          if (param_1 == 0x31) {
            auVar77._8_8_ = 0x12;
            auVar77._0_8_ = "DW_TAG_thrown_type";
            return auVar77;
          }
          if (param_1 < 0x31) {
            auVar76._8_8_ = 0x1f;
            auVar76._0_8_ = "DW_TAG_template_value_parameter";
            return auVar76;
          }
          if (param_1 == 0x32) {
            auVar75._8_8_ = 0x10;
            auVar75._0_8_ = "DW_TAG_try_block";
            return auVar75;
          }
          if (param_1 == 0x33) {
            auVar11._8_8_ = 0x13;
            auVar11._0_8_ = "DW_TAG_variant_part";
            return auVar11;
          }
        }
        else {
          if (param_1 == 0x36) {
            auVar65._8_8_ = 0x16;
            auVar65._0_8_ = "DW_TAG_dwarf_procedure";
            return auVar65;
          }
          if (param_1 < 0x36) {
            auVar64._8_8_ = 0x14;
            auVar64._0_8_ = "DW_TAG_volatile_type";
            return auVar64;
          }
          if (param_1 == 0x37) {
            auVar63._8_8_ = 0x14;
            auVar63._0_8_ = "DW_TAG_restrict_type";
            return auVar63;
          }
          if (param_1 == 0x38) {
            auVar6._8_8_ = 0x15;
            auVar6._0_8_ = "DW_TAG_interface_type";
            return auVar6;
          }
        }
      }
      else {
        if (param_1 == 0x3f) {
          auVar66._8_8_ = 0x10;
          auVar66._0_8_ = "DW_TAG_condition";
          return auVar66;
        }
        if (param_1 < 0x40) {
          if (param_1 == 0x3b) {
            auVar37._8_8_ = 0x17;
            auVar37._0_8_ = "DW_TAG_unspecified_type";
            return auVar37;
          }
          if (param_1 < 0x3b) {
            auVar36._8_8_ = 0x16;
            auVar36._0_8_ = "DW_TAG_imported_module";
            return auVar36;
          }
          if (param_1 == 0x3c) {
            auVar30._8_8_ = 0x13;
            auVar30._0_8_ = "DW_TAG_partial_unit";
            return auVar30;
          }
          if (param_1 == 0x3d) {
            auVar19._8_8_ = 0x14;
            auVar19._0_8_ = "DW_TAG_imported_unit";
            return auVar19;
          }
        }
        else {
          if (param_1 == 0x42) {
            auVar12._8_8_ = 0x1c;
            auVar12._0_8_ = "DW_TAG_rvalue_reference_type";
            return auVar12;
          }
          if (param_1 < 0x43) {
            if (param_1 == 0x40) {
              auVar52._8_8_ = 0x12;
              auVar52._0_8_ = "DW_TAG_shared_type";
              return auVar52;
            }
            if (param_1 == 0x41) {
              auVar1._8_8_ = 0x10;
              auVar1._0_8_ = "DW_TAG_type_unit";
              return auVar1;
            }
          }
          else {
            if (param_1 == 0x43) {
              auVar69._8_8_ = 0x15;
              auVar69._0_8_ = "DW_TAG_template_alias";
              return auVar69;
            }
            if (param_1 == 0x44) {
              auVar26._8_8_ = 0x13;
              auVar26._0_8_ = "DW_TAG_coarray_type";
              return auVar26;
            }
          }
        }
      }
    }
    else {
      if (param_1 == 0x4106) {
        auVar56._8_8_ = 0x22;
        auVar56._0_8_ = "DW_TAG_GNU_template_template_param";
        return auVar56;
      }
      if (param_1 < 0x4107) {
        if (param_1 == 0x4a) {
          auVar54._8_8_ = 0x14;
          auVar54._0_8_ = "DW_TAG_skeleton_unit";
          return auVar54;
        }
        if (param_1 < 0x4b) {
          if (param_1 == 0x47) {
            auVar61._8_8_ = 0x12;
            auVar61._0_8_ = "DW_TAG_atomic_type";
            return auVar61;
          }
          if (param_1 < 0x47) {
            auVar60._8_8_ = 0x13;
            auVar60._0_8_ = "DW_TAG_dynamic_type";
            return auVar60;
          }
          if (param_1 == 0x48) {
            auVar59._8_8_ = 0x10;
            auVar59._0_8_ = "DW_TAG_call_site";
            return auVar59;
          }
          if (param_1 == 0x49) {
            auVar18._8_8_ = 0x1a;
            auVar18._0_8_ = "DW_TAG_call_site_parameter";
            return auVar18;
          }
        }
        else {
          if (param_1 == 0x4101) {
            auVar14._8_8_ = 0x13;
            auVar14._0_8_ = "DW_TAG_format_label";
            return auVar14;
          }
          if (param_1 < 0x4102) {
            if (param_1 == 0x4b) {
              auVar44._8_8_ = 0x15;
              auVar44._0_8_ = "DW_TAG_immutable_type";
              return auVar44;
            }
            if (param_1 == 0x4081) {
              auVar3._8_8_ = 0x10;
              auVar3._0_8_ = "DW_TAG_MIPS_loop";
              return auVar3;
            }
          }
          else {
            if (param_1 == 0x4102) {
              auVar51._8_8_ = 0x18;
              auVar51._0_8_ = "DW_TAG_function_template";
              return auVar51;
            }
            if (param_1 == 0x4103) {
              auVar24._8_8_ = 0x15;
              auVar24._0_8_ = "DW_TAG_class_template";
              return auVar24;
            }
          }
        }
      }
      else {
        if (param_1 == 0x4200) {
          auVar70._8_8_ = 0x15;
          auVar70._0_8_ = "DW_TAG_APPLE_property";
          return auVar70;
        }
        if (param_1 < 0x4201) {
          if (param_1 == 0x4108) {
            auVar49._8_8_ = 0x20;
            auVar49._0_8_ = "DW_TAG_GNU_formal_parameter_pack";
            return auVar49;
          }
          if (param_1 < 0x4108) {
            auVar48._8_8_ = 0x22;
            auVar48._0_8_ = "DW_TAG_GNU_template_parameter_pack";
            return auVar48;
          }
          if (param_1 == 0x4109) {
            auVar47._8_8_ = 0x14;
            auVar47._0_8_ = "DW_TAG_GNU_call_site";
            return auVar47;
          }
          if (param_1 == 0x410a) {
            auVar21._8_8_ = 0x1e;
            auVar21._0_8_ = "DW_TAG_GNU_call_site_parameter";
            return auVar21;
          }
        }
        else {
          if (param_1 == 0xb002) {
            auVar16._8_8_ = 0x23;
            auVar16._0_8_ = "DW_TAG_BORLAND_Delphi_dynamic_array";
            return auVar16;
          }
          if (param_1 < 0xb003) {
            if (param_1 == 0xb000) {
              auVar50._8_8_ = 0x17;
              auVar50._0_8_ = "DW_TAG_BORLAND_property";
              return auVar50;
            }
            if (param_1 == 0xb001) {
              auVar5._8_8_ = 0x1c;
              auVar5._0_8_ = "DW_TAG_BORLAND_Delphi_string";
              return auVar5;
            }
          }
          else {
            if (param_1 == 0xb003) {
              auVar53._8_8_ = 0x19;
              auVar53._0_8_ = "DW_TAG_BORLAND_Delphi_set";
              return auVar53;
            }
            if (param_1 == 0xb004) {
              auVar25._8_8_ = 0x1d;
              auVar25._0_8_ = "DW_TAG_BORLAND_Delphi_variant";
              return auVar25;
            }
          }
        }
      }
    }
  }
  return ZEXT816(0);
}

