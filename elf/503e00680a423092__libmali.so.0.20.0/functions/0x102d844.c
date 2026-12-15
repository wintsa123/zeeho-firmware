// 功能：功能未能确认；检查条件 param_1 == 0x19。
// rea decompile_all
// name: FUN_0102d844
// address: 0x102d844
// body: available
// range: 0x102d844-0x102dd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0102d844(uint param_1)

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
  
  if (param_1 == 0x19) {
    auVar22._8_8_ = 0x14;
    auVar22._0_8_ = "DW_FORM_flag_present";
    return auVar22;
  }
  if (param_1 < 0x1a) {
    if (param_1 == 0xd) {
      auVar23._8_8_ = 0xd;
      auVar23._0_8_ = "DW_FORM_sdata";
      return auVar23;
    }
    if (param_1 < 0xe) {
      if (param_1 == 7) {
        auVar24._8_8_ = 0xd;
        auVar24._0_8_ = "DW_FORM_data8";
        return auVar24;
      }
      if (param_1 < 8) {
        if (param_1 == 4) {
          auVar41._8_8_ = 0xe;
          auVar41._0_8_ = "DW_FORM_block4";
          return auVar41;
        }
        if (param_1 < 5) {
          if (param_1 == 1) {
            auVar27._8_8_ = 0xc;
            auVar27._0_8_ = "DW_FORM_addr";
            return auVar27;
          }
          if (param_1 == 3) {
            auVar10._8_8_ = 0xe;
            auVar10._0_8_ = "DW_FORM_block2";
            return auVar10;
          }
        }
        else {
          if (param_1 == 5) {
            auVar28._8_8_ = 0xd;
            auVar28._0_8_ = "DW_FORM_data2";
            return auVar28;
          }
          if (param_1 == 6) {
            auVar8._8_8_ = 0xd;
            auVar8._0_8_ = "DW_FORM_data4";
            return auVar8;
          }
        }
      }
      else {
        if (param_1 == 10) {
          auVar46._8_8_ = 0xe;
          auVar46._0_8_ = "DW_FORM_block1";
          return auVar46;
        }
        if (param_1 < 0xb) {
          if (param_1 == 8) {
            auVar45._8_8_ = 0xe;
            auVar45._0_8_ = "DW_FORM_string";
            return auVar45;
          }
          if (param_1 == 9) {
            auVar9._8_8_ = 0xd;
            auVar9._0_8_ = "DW_FORM_block";
            return auVar9;
          }
        }
        else {
          if (param_1 == 0xb) {
            auVar43._8_8_ = 0xd;
            auVar43._0_8_ = "DW_FORM_data1";
            return auVar43;
          }
          if (param_1 == 0xc) {
            auVar2._8_8_ = 0xc;
            auVar2._0_8_ = "DW_FORM_flag";
            return auVar2;
          }
        }
      }
    }
    else {
      if (param_1 == 0x13) {
        auVar18._8_8_ = 0xc;
        auVar18._0_8_ = "DW_FORM_ref4";
        return auVar18;
      }
      if (param_1 < 0x14) {
        if (param_1 == 0x10) {
          auVar25._8_8_ = 0x10;
          auVar25._0_8_ = "DW_FORM_ref_addr";
          return auVar25;
        }
        if (param_1 < 0x11) {
          if (param_1 == 0xe) {
            auVar38._8_8_ = 0xc;
            auVar38._0_8_ = "DW_FORM_strp";
            return auVar38;
          }
          if (param_1 == 0xf) {
            auVar11._8_8_ = 0xd;
            auVar11._0_8_ = "DW_FORM_udata";
            return auVar11;
          }
        }
        else {
          if (param_1 == 0x11) {
            auVar39._8_8_ = 0xc;
            auVar39._0_8_ = "DW_FORM_ref1";
            return auVar39;
          }
          if (param_1 == 0x12) {
            auVar6._8_8_ = 0xc;
            auVar6._0_8_ = "DW_FORM_ref2";
            return auVar6;
          }
        }
      }
      else {
        if (param_1 == 0x16) {
          auVar35._8_8_ = 0x10;
          auVar35._0_8_ = "DW_FORM_indirect";
          return auVar35;
        }
        if (param_1 < 0x17) {
          if (param_1 == 0x14) {
            auVar31._8_8_ = 0xc;
            auVar31._0_8_ = "DW_FORM_ref8";
            return auVar31;
          }
          if (param_1 == 0x15) {
            auVar14._8_8_ = 0x11;
            auVar14._0_8_ = "DW_FORM_ref_udata";
            return auVar14;
          }
        }
        else {
          if (param_1 == 0x17) {
            auVar40._8_8_ = 0x12;
            auVar40._0_8_ = "DW_FORM_sec_offset";
            return auVar40;
          }
          if (param_1 == 0x18) {
            auVar3._8_8_ = 0xf;
            auVar3._0_8_ = "DW_FORM_exprloc";
            return auVar3;
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x25) {
      auVar20._8_8_ = 0xd;
      auVar20._0_8_ = "DW_FORM_strx1";
      return auVar20;
    }
    if (param_1 < 0x26) {
      if (param_1 == 0x1f) {
        auVar21._8_8_ = 0x11;
        auVar21._0_8_ = "DW_FORM_line_strp";
        return auVar21;
      }
      if (param_1 < 0x20) {
        if (param_1 == 0x1c) {
          auVar33._8_8_ = 0x10;
          auVar33._0_8_ = "DW_FORM_ref_sup4";
          return auVar33;
        }
        if (param_1 < 0x1d) {
          if (param_1 == 0x1a) {
            auVar32._8_8_ = 0xc;
            auVar32._0_8_ = "DW_FORM_strx";
            return auVar32;
          }
          if (param_1 == 0x1b) {
            auVar16._8_8_ = 0xd;
            auVar16._0_8_ = "DW_FORM_addrx";
            return auVar16;
          }
        }
        else {
          if (param_1 == 0x1d) {
            auVar47._8_8_ = 0x10;
            auVar47._0_8_ = "DW_FORM_strp_sup";
            return auVar47;
          }
          if (param_1 == 0x1e) {
            auVar7._8_8_ = 0xe;
            auVar7._0_8_ = "DW_FORM_data16";
            return auVar7;
          }
        }
      }
      else {
        if (param_1 == 0x22) {
          auVar37._8_8_ = 0x10;
          auVar37._0_8_ = "DW_FORM_loclistx";
          return auVar37;
        }
        if (param_1 < 0x23) {
          if (param_1 == 0x20) {
            auVar26._8_8_ = 0x10;
            auVar26._0_8_ = "DW_FORM_ref_sig8";
            return auVar26;
          }
          if (param_1 == 0x21) {
            auVar12._8_8_ = 0x16;
            auVar12._0_8_ = "DW_FORM_implicit_const";
            return auVar12;
          }
        }
        else {
          if (param_1 == 0x23) {
            auVar30._8_8_ = 0x10;
            auVar30._0_8_ = "DW_FORM_rnglistx";
            return auVar30;
          }
          if (param_1 == 0x24) {
            auVar1._8_8_ = 0x10;
            auVar1._0_8_ = "DW_FORM_ref_sup8";
            return auVar1;
          }
        }
      }
    }
    else {
      if (param_1 == 0x2b) {
        auVar19._8_8_ = 0xe;
        auVar19._0_8_ = "DW_FORM_addrx3";
        return auVar19;
      }
      if (param_1 < 0x2c) {
        if (param_1 == 0x28) {
          auVar17._8_8_ = 0xd;
          auVar17._0_8_ = "DW_FORM_strx4";
          return auVar17;
        }
        if (param_1 < 0x29) {
          if (param_1 == 0x26) {
            auVar44._8_8_ = 0xd;
            auVar44._0_8_ = "DW_FORM_strx2";
            return auVar44;
          }
          if (param_1 == 0x27) {
            auVar15._8_8_ = 0xd;
            auVar15._0_8_ = "DW_FORM_strx3";
            return auVar15;
          }
        }
        else {
          if (param_1 == 0x29) {
            auVar36._8_8_ = 0xe;
            auVar36._0_8_ = "DW_FORM_addrx1";
            return auVar36;
          }
          if (param_1 == 0x2a) {
            auVar5._8_8_ = 0xe;
            auVar5._0_8_ = "DW_FORM_addrx2";
            return auVar5;
          }
        }
      }
      else {
        if (param_1 == 0x1f02) {
          auVar29._8_8_ = 0x15;
          auVar29._0_8_ = "DW_FORM_GNU_str_index";
          return auVar29;
        }
        if (param_1 < 0x1f03) {
          if (param_1 == 0x2c) {
            auVar34._8_8_ = 0xe;
            auVar34._0_8_ = "DW_FORM_addrx4";
            return auVar34;
          }
          if (param_1 == 0x1f01) {
            auVar13._8_8_ = 0x16;
            auVar13._0_8_ = "DW_FORM_GNU_addr_index";
            return auVar13;
          }
        }
        else {
          if (param_1 == 0x1f20) {
            auVar42._8_8_ = 0x13;
            auVar42._0_8_ = "DW_FORM_GNU_ref_alt";
            return auVar42;
          }
          if (param_1 == 0x1f21) {
            auVar4._8_8_ = 0x14;
            auVar4._0_8_ = "DW_FORM_GNU_strp_alt";
            return auVar4;
          }
        }
      }
    }
  }
  return ZEXT816(0);
}

