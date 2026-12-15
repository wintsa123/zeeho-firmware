// 功能：功能未能确认；检查条件 param_1 == 0x59。
// rea decompile_all
// name: FUN_0102dd04
// address: 0x102dd04
// body: available
// range: 0x102dd04-0x102ed1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0102dd04(uint param_1)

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
  
  if (param_1 == 0x59) {
    auVar108._8_8_ = 10;
    auVar108._0_8_ = "DW_OP_reg9";
    return auVar108;
  }
  if (param_1 < 0x5a) {
    if (param_1 == 0x2f) {
      auVar140._8_8_ = 10;
      auVar140._0_8_ = "DW_OP_skip";
      return auVar140;
    }
    if (param_1 < 0x30) {
      if (param_1 == 0x1a) {
        auVar138._8_8_ = 9;
        auVar138._0_8_ = "DW_OP_and";
        return auVar138;
      }
      if (param_1 < 0x1b) {
        if (param_1 == 0xf) {
          auVar134._8_8_ = 0xd;
          auVar134._0_8_ = "DW_OP_const8s";
          return auVar134;
        }
        if (param_1 < 0x10) {
          if (param_1 == 10) {
            auVar27._8_8_ = 0xd;
            auVar27._0_8_ = "DW_OP_const2u";
            return auVar27;
          }
          if (param_1 < 0xb) {
            if (param_1 == 6) {
              auVar161._8_8_ = 0xb;
              auVar161._0_8_ = "DW_OP_deref";
              return auVar161;
            }
            if (param_1 < 7) {
              if (param_1 == 3) {
                auVar49._8_8_ = 10;
                auVar49._0_8_ = "DW_OP_addr";
                return auVar49;
              }
            }
            else {
              if (param_1 == 8) {
                auVar72._8_8_ = 0xd;
                auVar72._0_8_ = "DW_OP_const1u";
                return auVar72;
              }
              if (param_1 == 9) {
                auVar5._8_8_ = 0xd;
                auVar5._0_8_ = "DW_OP_const1s";
                return auVar5;
              }
            }
          }
          else {
            if (param_1 == 0xc) {
              auVar117._8_8_ = 0xd;
              auVar117._0_8_ = "DW_OP_const4u";
              return auVar117;
            }
            if (param_1 < 0xc) {
              auVar116._8_8_ = 0xd;
              auVar116._0_8_ = "DW_OP_const2s";
              return auVar116;
            }
            if (param_1 == 0xd) {
              auVar115._8_8_ = 0xd;
              auVar115._0_8_ = "DW_OP_const4s";
              return auVar115;
            }
            if (param_1 == 0xe) {
              auVar35._8_8_ = 0xd;
              auVar35._0_8_ = "DW_OP_const8u";
              return auVar35;
            }
          }
        }
        else {
          if (param_1 == 0x14) {
            auVar74._8_8_ = 10;
            auVar74._0_8_ = "DW_OP_over";
            return auVar74;
          }
          if (param_1 < 0x15) {
            if (param_1 == 0x11) {
              auVar97._8_8_ = 0xc;
              auVar97._0_8_ = "DW_OP_consts";
              return auVar97;
            }
            if (param_1 < 0x11) {
              auVar96._8_8_ = 0xc;
              auVar96._0_8_ = "DW_OP_constu";
              return auVar96;
            }
            if (param_1 == 0x12) {
              auVar95._8_8_ = 9;
              auVar95._0_8_ = "DW_OP_dup";
              return auVar95;
            }
            if (param_1 == 0x13) {
              auVar21._8_8_ = 10;
              auVar21._0_8_ = "DW_OP_drop";
              return auVar21;
            }
          }
          else {
            if (param_1 == 0x17) {
              auVar143._8_8_ = 9;
              auVar143._0_8_ = "DW_OP_rot";
              return auVar143;
            }
            if (param_1 < 0x18) {
              if (param_1 == 0x15) {
                auVar142._8_8_ = 10;
                auVar142._0_8_ = "DW_OP_pick";
                return auVar142;
              }
              if (param_1 == 0x16) {
                auVar9._8_8_ = 10;
                auVar9._0_8_ = "DW_OP_swap";
                return auVar9;
              }
            }
            else {
              if (param_1 == 0x18) {
                auVar136._8_8_ = 0xc;
                auVar136._0_8_ = "DW_OP_xderef";
                return auVar136;
              }
              if (param_1 == 0x19) {
                auVar44._8_8_ = 9;
                auVar44._0_8_ = "DW_OP_abs";
                return auVar44;
              }
            }
          }
        }
      }
      else {
        if (param_1 == 0x24) {
          auVar87._8_8_ = 9;
          auVar87._0_8_ = "DW_OP_shl";
          return auVar87;
        }
        if (param_1 < 0x25) {
          if (param_1 == 0x1f) {
            auVar29._8_8_ = 9;
            auVar29._0_8_ = "DW_OP_neg";
            return auVar29;
          }
          if (param_1 < 0x20) {
            if (param_1 == 0x1c) {
              auVar83._8_8_ = 0xb;
              auVar83._0_8_ = "DW_OP_minus";
              return auVar83;
            }
            if (param_1 < 0x1c) {
              auVar85._8_8_ = 9;
              auVar85._0_8_ = "DW_OP_div";
              return auVar85;
            }
            if (param_1 == 0x1d) {
              auVar84._8_8_ = 9;
              auVar84._0_8_ = "DW_OP_mod";
              return auVar84;
            }
            if (param_1 == 0x1e) {
              auVar2._8_8_ = 9;
              auVar2._0_8_ = "DW_OP_mul";
              return auVar2;
            }
          }
          else {
            if (param_1 == 0x21) {
              auVar125._8_8_ = 8;
              auVar125._0_8_ = "DW_OP_or";
              return auVar125;
            }
            if (param_1 < 0x21) {
              auVar124._8_8_ = 9;
              auVar124._0_8_ = "DW_OP_not";
              return auVar124;
            }
            if (param_1 == 0x22) {
              auVar123._8_8_ = 10;
              auVar123._0_8_ = "DW_OP_plus";
              return auVar123;
            }
            if (param_1 == 0x23) {
              auVar33._8_8_ = 0x11;
              auVar33._0_8_ = "DW_OP_plus_uconst";
              return auVar33;
            }
          }
        }
        else {
          if (param_1 == 0x29) {
            auVar165._8_8_ = 8;
            auVar165._0_8_ = "DW_OP_eq";
            return auVar165;
          }
          if (param_1 < 0x2a) {
            if (param_1 == 0x26) {
              auVar101._8_8_ = 10;
              auVar101._0_8_ = "DW_OP_shra";
              return auVar101;
            }
            if (param_1 < 0x26) {
              auVar100._8_8_ = 9;
              auVar100._0_8_ = "DW_OP_shr";
              return auVar100;
            }
            if (param_1 == 0x27) {
              auVar99._8_8_ = 9;
              auVar99._0_8_ = "DW_OP_xor";
              return auVar99;
            }
            if (param_1 == 0x28) {
              auVar17._8_8_ = 9;
              auVar17._0_8_ = "DW_OP_bra";
              return auVar17;
            }
          }
          else {
            if (param_1 == 0x2c) {
              auVar88._8_8_ = 8;
              auVar88._0_8_ = "DW_OP_le";
              return auVar88;
            }
            if (param_1 < 0x2d) {
              if (param_1 == 0x2a) {
                auVar78._8_8_ = 8;
                auVar78._0_8_ = "DW_OP_ge";
                return auVar78;
              }
              if (param_1 == 0x2b) {
                auVar10._8_8_ = 8;
                auVar10._0_8_ = "DW_OP_gt";
                return auVar10;
              }
            }
            else {
              if (param_1 == 0x2d) {
                auVar105._8_8_ = 8;
                auVar105._0_8_ = "DW_OP_lt";
                return auVar105;
              }
              if (param_1 == 0x2e) {
                auVar42._8_8_ = 8;
                auVar42._0_8_ = "DW_OP_ne";
                return auVar42;
              }
            }
          }
        }
      }
    }
    else {
      if (param_1 == 0x44) {
        auVar90._8_8_ = 0xb;
        auVar90._0_8_ = "DW_OP_lit20";
        return auVar90;
      }
      if (param_1 < 0x45) {
        if (param_1 == 0x39) {
          auVar66._8_8_ = 10;
          auVar66._0_8_ = "DW_OP_lit9";
          return auVar66;
        }
        if (param_1 < 0x3a) {
          if (param_1 == 0x34) {
            auVar30._8_8_ = 10;
            auVar30._0_8_ = "DW_OP_lit4";
            return auVar30;
          }
          if (param_1 < 0x35) {
            if (param_1 == 0x31) {
              auVar126._8_8_ = 10;
              auVar126._0_8_ = "DW_OP_lit1";
              return auVar126;
            }
            if (param_1 < 0x31) {
              auVar51._8_8_ = 10;
              auVar51._0_8_ = "DW_OP_lit0";
              return auVar51;
            }
            if (param_1 == 0x32) {
              auVar50._8_8_ = 10;
              auVar50._0_8_ = "DW_OP_lit2";
              return auVar50;
            }
            if (param_1 == 0x33) {
              auVar7._8_8_ = 10;
              auVar7._0_8_ = "DW_OP_lit3";
              return auVar7;
            }
          }
          else {
            if (param_1 == 0x36) {
              auVar113._8_8_ = 10;
              auVar113._0_8_ = "DW_OP_lit6";
              return auVar113;
            }
            if (param_1 < 0x36) {
              auVar112._8_8_ = 10;
              auVar112._0_8_ = "DW_OP_lit5";
              return auVar112;
            }
            if (param_1 == 0x37) {
              auVar111._8_8_ = 10;
              auVar111._0_8_ = "DW_OP_lit7";
              return auVar111;
            }
            if (param_1 == 0x38) {
              auVar37._8_8_ = 10;
              auVar37._0_8_ = "DW_OP_lit8";
              return auVar37;
            }
          }
        }
        else {
          if (param_1 == 0x3e) {
            auVar58._8_8_ = 0xb;
            auVar58._0_8_ = "DW_OP_lit14";
            return auVar58;
          }
          if (param_1 < 0x3f) {
            if (param_1 == 0x3b) {
              auVar132._8_8_ = 0xb;
              auVar132._0_8_ = "DW_OP_lit11";
              return auVar132;
            }
            if (param_1 < 0x3b) {
              auVar131._8_8_ = 0xb;
              auVar131._0_8_ = "DW_OP_lit10";
              return auVar131;
            }
            if (param_1 == 0x3c) {
              auVar130._8_8_ = 0xb;
              auVar130._0_8_ = "DW_OP_lit12";
              return auVar130;
            }
            if (param_1 == 0x3d) {
              auVar25._8_8_ = 0xb;
              auVar25._0_8_ = "DW_OP_lit13";
              return auVar25;
            }
          }
          else {
            if (param_1 == 0x41) {
              auVar62._8_8_ = 0xb;
              auVar62._0_8_ = "DW_OP_lit17";
              return auVar62;
            }
            if (param_1 < 0x42) {
              if (param_1 == 0x3f) {
                auVar153._8_8_ = 0xb;
                auVar153._0_8_ = "DW_OP_lit15";
                return auVar153;
              }
              if (param_1 == 0x40) {
                auVar15._8_8_ = 0xb;
                auVar15._0_8_ = "DW_OP_lit16";
                return auVar15;
              }
            }
            else {
              if (param_1 == 0x42) {
                auVar57._8_8_ = 0xb;
                auVar57._0_8_ = "DW_OP_lit18";
                return auVar57;
              }
              if (param_1 == 0x43) {
                auVar40._8_8_ = 0xb;
                auVar40._0_8_ = "DW_OP_lit19";
                return auVar40;
              }
            }
          }
        }
      }
      else {
        if (param_1 == 0x4e) {
          auVar133._8_8_ = 0xb;
          auVar133._0_8_ = "DW_OP_lit30";
          return auVar133;
        }
        if (param_1 < 0x4f) {
          if (param_1 == 0x49) {
            auVar26._8_8_ = 0xb;
            auVar26._0_8_ = "DW_OP_lit25";
            return auVar26;
          }
          if (param_1 < 0x4a) {
            if (param_1 == 0x46) {
              auVar122._8_8_ = 0xb;
              auVar122._0_8_ = "DW_OP_lit22";
              return auVar122;
            }
            if (param_1 < 0x46) {
              auVar69._8_8_ = 0xb;
              auVar69._0_8_ = "DW_OP_lit21";
              return auVar69;
            }
            if (param_1 == 0x47) {
              auVar68._8_8_ = 0xb;
              auVar68._0_8_ = "DW_OP_lit23";
              return auVar68;
            }
            if (param_1 == 0x48) {
              auVar4._8_8_ = 0xb;
              auVar4._0_8_ = "DW_OP_lit24";
              return auVar4;
            }
          }
          else {
            if (param_1 == 0x4b) {
              auVar164._8_8_ = 0xb;
              auVar164._0_8_ = "DW_OP_lit27";
              return auVar164;
            }
            if (param_1 < 0x4b) {
              auVar163._8_8_ = 0xb;
              auVar163._0_8_ = "DW_OP_lit26";
              return auVar163;
            }
            if (param_1 == 0x4c) {
              auVar162._8_8_ = 0xb;
              auVar162._0_8_ = "DW_OP_lit28";
              return auVar162;
            }
            if (param_1 == 0x4d) {
              auVar34._8_8_ = 0xb;
              auVar34._0_8_ = "DW_OP_lit29";
              return auVar34;
            }
          }
        }
        else {
          if (param_1 == 0x53) {
            auVar141._8_8_ = 10;
            auVar141._0_8_ = "DW_OP_reg3";
            return auVar141;
          }
          if (param_1 < 0x54) {
            if (param_1 == 0x50) {
              auVar81._8_8_ = 10;
              auVar81._0_8_ = "DW_OP_reg0";
              return auVar81;
            }
            if (param_1 < 0x50) {
              auVar80._8_8_ = 0xb;
              auVar80._0_8_ = "DW_OP_lit31";
              return auVar80;
            }
            if (param_1 == 0x51) {
              auVar79._8_8_ = 10;
              auVar79._0_8_ = "DW_OP_reg1";
              return auVar79;
            }
            if (param_1 == 0x52) {
              auVar20._8_8_ = 10;
              auVar20._0_8_ = "DW_OP_reg2";
              return auVar20;
            }
          }
          else {
            if (param_1 == 0x56) {
              auVar159._8_8_ = 10;
              auVar159._0_8_ = "DW_OP_reg6";
              return auVar159;
            }
            if (param_1 < 0x57) {
              if (param_1 == 0x54) {
                auVar158._8_8_ = 10;
                auVar158._0_8_ = "DW_OP_reg4";
                return auVar158;
              }
              if (param_1 == 0x55) {
                auVar16._8_8_ = 10;
                auVar16._0_8_ = "DW_OP_reg5";
                return auVar16;
              }
            }
            else {
              if (param_1 == 0x57) {
                auVar152._8_8_ = 10;
                auVar152._0_8_ = "DW_OP_reg7";
                return auVar152;
              }
              if (param_1 == 0x58) {
                auVar46._8_8_ = 10;
                auVar46._0_8_ = "DW_OP_reg8";
                return auVar46;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x83) {
      auVar109._8_8_ = 0xc;
      auVar109._0_8_ = "DW_OP_breg19";
      return auVar109;
    }
    if (param_1 < 0x84) {
      if (param_1 == 0x6e) {
        auVar137._8_8_ = 0xb;
        auVar137._0_8_ = "DW_OP_reg30";
        return auVar137;
      }
      if (param_1 < 0x6f) {
        if (param_1 == 99) {
          auVar82._8_8_ = 0xb;
          auVar82._0_8_ = "DW_OP_reg19";
          return auVar82;
        }
        if (param_1 < 100) {
          if (param_1 == 0x5e) {
            auVar32._8_8_ = 0xb;
            auVar32._0_8_ = "DW_OP_reg14";
            return auVar32;
          }
          if (param_1 < 0x5f) {
            if (param_1 == 0x5b) {
              auVar118._8_8_ = 0xb;
              auVar118._0_8_ = "DW_OP_reg11";
              return auVar118;
            }
            if (param_1 < 0x5b) {
              auVar55._8_8_ = 0xb;
              auVar55._0_8_ = "DW_OP_reg10";
              return auVar55;
            }
            if (param_1 == 0x5c) {
              auVar54._8_8_ = 0xb;
              auVar54._0_8_ = "DW_OP_reg12";
              return auVar54;
            }
            if (param_1 == 0x5d) {
              auVar6._8_8_ = 0xb;
              auVar6._0_8_ = "DW_OP_reg13";
              return auVar6;
            }
          }
          else {
            if (param_1 == 0x60) {
              auVar65._8_8_ = 0xb;
              auVar65._0_8_ = "DW_OP_reg16";
              return auVar65;
            }
            if (param_1 < 0x60) {
              auVar64._8_8_ = 0xb;
              auVar64._0_8_ = "DW_OP_reg15";
              return auVar64;
            }
            if (param_1 == 0x61) {
              auVar63._8_8_ = 0xb;
              auVar63._0_8_ = "DW_OP_reg17";
              return auVar63;
            }
            if (param_1 == 0x62) {
              auVar39._8_8_ = 0xb;
              auVar39._0_8_ = "DW_OP_reg18";
              return auVar39;
            }
          }
        }
        else {
          if (param_1 == 0x68) {
            auVar94._8_8_ = 0xb;
            auVar94._0_8_ = "DW_OP_reg24";
            return auVar94;
          }
          if (param_1 < 0x69) {
            if (param_1 == 0x65) {
              auVar77._8_8_ = 0xb;
              auVar77._0_8_ = "DW_OP_reg21";
              return auVar77;
            }
            if (param_1 < 0x65) {
              auVar76._8_8_ = 0xb;
              auVar76._0_8_ = "DW_OP_reg20";
              return auVar76;
            }
            if (param_1 == 0x66) {
              auVar75._8_8_ = 0xb;
              auVar75._0_8_ = "DW_OP_reg22";
              return auVar75;
            }
            if (param_1 == 0x67) {
              auVar18._8_8_ = 0xb;
              auVar18._0_8_ = "DW_OP_reg23";
              return auVar18;
            }
          }
          else {
            if (param_1 == 0x6b) {
              auVar104._8_8_ = 0xb;
              auVar104._0_8_ = "DW_OP_reg27";
              return auVar104;
            }
            if (param_1 < 0x6c) {
              if (param_1 == 0x69) {
                auVar103._8_8_ = 0xb;
                auVar103._0_8_ = "DW_OP_reg25";
                return auVar103;
              }
              if (param_1 == 0x6a) {
                auVar13._8_8_ = 0xb;
                auVar13._0_8_ = "DW_OP_reg26";
                return auVar13;
              }
            }
            else {
              if (param_1 == 0x6c) {
                auVar144._8_8_ = 0xb;
                auVar144._0_8_ = "DW_OP_reg28";
                return auVar144;
              }
              if (param_1 == 0x6d) {
                auVar43._8_8_ = 0xb;
                auVar43._0_8_ = "DW_OP_reg29";
                return auVar43;
              }
            }
          }
        }
      }
      else {
        if (param_1 == 0x78) {
          auVar67._8_8_ = 0xb;
          auVar67._0_8_ = "DW_OP_breg8";
          return auVar67;
        }
        if (param_1 < 0x79) {
          if (param_1 == 0x73) {
            auVar31._8_8_ = 0xb;
            auVar31._0_8_ = "DW_OP_breg3";
            return auVar31;
          }
          if (param_1 < 0x74) {
            if (param_1 == 0x70) {
              auVar114._8_8_ = 0xb;
              auVar114._0_8_ = "DW_OP_breg0";
              return auVar114;
            }
            if (param_1 < 0x70) {
              auVar71._8_8_ = 0xb;
              auVar71._0_8_ = "DW_OP_reg31";
              return auVar71;
            }
            if (param_1 == 0x71) {
              auVar70._8_8_ = 0xb;
              auVar70._0_8_ = "DW_OP_breg1";
              return auVar70;
            }
            if (param_1 == 0x72) {
              auVar1._8_8_ = 0xb;
              auVar1._0_8_ = "DW_OP_breg2";
              return auVar1;
            }
          }
          else {
            if (param_1 == 0x75) {
              auVar129._8_8_ = 0xb;
              auVar129._0_8_ = "DW_OP_breg5";
              return auVar129;
            }
            if (param_1 < 0x75) {
              auVar128._8_8_ = 0xb;
              auVar128._0_8_ = "DW_OP_breg4";
              return auVar128;
            }
            if (param_1 == 0x76) {
              auVar127._8_8_ = 0xb;
              auVar127._0_8_ = "DW_OP_breg6";
              return auVar127;
            }
            if (param_1 == 0x77) {
              auVar36._8_8_ = 0xb;
              auVar36._0_8_ = "DW_OP_breg7";
              return auVar36;
            }
          }
        }
        else {
          if (param_1 == 0x7d) {
            auVar149._8_8_ = 0xc;
            auVar149._0_8_ = "DW_OP_breg13";
            return auVar149;
          }
          if (param_1 < 0x7e) {
            if (param_1 == 0x7a) {
              auVar156._8_8_ = 0xc;
              auVar156._0_8_ = "DW_OP_breg10";
              return auVar156;
            }
            if (param_1 < 0x7a) {
              auVar155._8_8_ = 0xb;
              auVar155._0_8_ = "DW_OP_breg9";
              return auVar155;
            }
            if (param_1 == 0x7b) {
              auVar154._8_8_ = 0xc;
              auVar154._0_8_ = "DW_OP_breg11";
              return auVar154;
            }
            if (param_1 == 0x7c) {
              auVar23._8_8_ = 0xc;
              auVar23._0_8_ = "DW_OP_breg12";
              return auVar23;
            }
          }
          else {
            if (param_1 == 0x80) {
              auVar135._8_8_ = 0xc;
              auVar135._0_8_ = "DW_OP_breg16";
              return auVar135;
            }
            if (param_1 < 0x81) {
              if (param_1 == 0x7e) {
                auVar98._8_8_ = 0xc;
                auVar98._0_8_ = "DW_OP_breg14";
                return auVar98;
              }
              if (param_1 == 0x7f) {
                auVar14._8_8_ = 0xc;
                auVar14._0_8_ = "DW_OP_breg15";
                return auVar14;
              }
            }
            else {
              if (param_1 == 0x81) {
                auVar160._8_8_ = 0xc;
                auVar160._0_8_ = "DW_OP_breg17";
                return auVar160;
              }
              if (param_1 == 0x82) {
                auVar45._8_8_ = 0xc;
                auVar45._0_8_ = "DW_OP_breg18";
                return auVar45;
              }
            }
          }
        }
      }
    }
    else {
      if (param_1 == 0x98) {
        auVar139._8_8_ = 0xb;
        auVar139._0_8_ = "DW_OP_call2";
        return auVar139;
      }
      if (param_1 < 0x99) {
        if (param_1 == 0x8d) {
          auVar86._8_8_ = 0xc;
          auVar86._0_8_ = "DW_OP_breg29";
          return auVar86;
        }
        if (param_1 < 0x8e) {
          if (param_1 == 0x88) {
            auVar28._8_8_ = 0xc;
            auVar28._0_8_ = "DW_OP_breg24";
            return auVar28;
          }
          if (param_1 < 0x89) {
            if (param_1 == 0x85) {
              auVar110._8_8_ = 0xc;
              auVar110._0_8_ = "DW_OP_breg21";
              return auVar110;
            }
            if (param_1 < 0x85) {
              auVar53._8_8_ = 0xc;
              auVar53._0_8_ = "DW_OP_breg20";
              return auVar53;
            }
            if (param_1 == 0x86) {
              auVar52._8_8_ = 0xc;
              auVar52._0_8_ = "DW_OP_breg22";
              return auVar52;
            }
            if (param_1 == 0x87) {
              auVar8._8_8_ = 0xc;
              auVar8._0_8_ = "DW_OP_breg23";
              return auVar8;
            }
          }
          else {
            if (param_1 == 0x8a) {
              auVar121._8_8_ = 0xc;
              auVar121._0_8_ = "DW_OP_breg26";
              return auVar121;
            }
            if (param_1 < 0x8a) {
              auVar120._8_8_ = 0xc;
              auVar120._0_8_ = "DW_OP_breg25";
              return auVar120;
            }
            if (param_1 == 0x8b) {
              auVar119._8_8_ = 0xc;
              auVar119._0_8_ = "DW_OP_breg27";
              return auVar119;
            }
            if (param_1 == 0x8c) {
              auVar38._8_8_ = 0xc;
              auVar38._0_8_ = "DW_OP_breg28";
              return auVar38;
            }
          }
        }
        else {
          if (param_1 == 0x92) {
            auVar157._8_8_ = 0xb;
            auVar157._0_8_ = "DW_OP_bregx";
            return auVar157;
          }
          if (param_1 < 0x93) {
            if (param_1 == 0x8f) {
              auVar61._8_8_ = 0xc;
              auVar61._0_8_ = "DW_OP_breg31";
              return auVar61;
            }
            if (param_1 < 0x8f) {
              auVar60._8_8_ = 0xc;
              auVar60._0_8_ = "DW_OP_breg30";
              return auVar60;
            }
            if (param_1 == 0x90) {
              auVar59._8_8_ = 10;
              auVar59._0_8_ = "DW_OP_regx";
              return auVar59;
            }
            if (param_1 == 0x91) {
              auVar22._8_8_ = 0xb;
              auVar22._0_8_ = "DW_OP_fbreg";
              return auVar22;
            }
          }
          else {
            if (param_1 == 0x95) {
              auVar56._8_8_ = 0x11;
              auVar56._0_8_ = "DW_OP_xderef_size";
              return auVar56;
            }
            if (param_1 < 0x96) {
              if (param_1 == 0x93) {
                auVar145._8_8_ = 0xb;
                auVar145._0_8_ = "DW_OP_piece";
                return auVar145;
              }
              if (param_1 == 0x94) {
                auVar12._8_8_ = 0x10;
                auVar12._0_8_ = "DW_OP_deref_size";
                return auVar12;
              }
            }
            else {
              if (param_1 == 0x96) {
                auVar89._8_8_ = 9;
                auVar89._0_8_ = "DW_OP_nop";
                return auVar89;
              }
              if (param_1 == 0x97) {
                auVar41._8_8_ = 0x19;
                auVar41._0_8_ = "DW_OP_push_object_address";
                return auVar41;
              }
            }
          }
        }
      }
      else {
        if (param_1 == 0xa3) {
          auVar107._8_8_ = 0x11;
          auVar107._0_8_ = "DW_OP_entry_value";
          return auVar107;
        }
        if (param_1 < 0xa4) {
          if (param_1 == 0x9d) {
            auVar106._8_8_ = 0xf;
            auVar106._0_8_ = "DW_OP_bit_piece";
            return auVar106;
          }
          if (param_1 < 0x9e) {
            if (param_1 == 0x9a) {
              auVar93._8_8_ = 0xe;
              auVar93._0_8_ = "DW_OP_call_ref";
              return auVar93;
            }
            if (param_1 < 0x9a) {
              auVar92._8_8_ = 0xb;
              auVar92._0_8_ = "DW_OP_call4";
              return auVar92;
            }
            if (param_1 == 0x9b) {
              auVar91._8_8_ = 0x16;
              auVar91._0_8_ = "DW_OP_form_tls_address";
              return auVar91;
            }
            if (param_1 == 0x9c) {
              auVar19._8_8_ = 0x14;
              auVar19._0_8_ = "DW_OP_call_frame_cfa";
              return auVar19;
            }
          }
          else {
            if (param_1 == 0xa0) {
              auVar167._8_8_ = 0x16;
              auVar167._0_8_ = "DW_OP_implicit_pointer";
              return auVar167;
            }
            if (param_1 < 0xa1) {
              if (param_1 == 0x9e) {
                auVar166._8_8_ = 0x14;
                auVar166._0_8_ = "DW_OP_implicit_value";
                return auVar166;
              }
              if (param_1 == 0x9f) {
                auVar3._8_8_ = 0x11;
                auVar3._0_8_ = "DW_OP_stack_value";
                return auVar3;
              }
            }
            else {
              if (param_1 == 0xa1) {
                auVar73._8_8_ = 0xb;
                auVar73._0_8_ = "DW_OP_addrx";
                return auVar73;
              }
              if (param_1 == 0xa2) {
                auVar48._8_8_ = 0xc;
                auVar48._0_8_ = "DW_OP_constx";
                return auVar48;
              }
            }
          }
        }
        else {
          if (param_1 == 0xa8) {
            auVar102._8_8_ = 0xd;
            auVar102._0_8_ = "DW_OP_convert";
            return auVar102;
          }
          if (param_1 < 0xa9) {
            if (param_1 == 0xa5) {
              auVar148._8_8_ = 0x11;
              auVar148._0_8_ = "DW_OP_regval_type";
              return auVar148;
            }
            if (param_1 < 0xa5) {
              auVar147._8_8_ = 0x10;
              auVar147._0_8_ = "DW_OP_const_type";
              return auVar147;
            }
            if (param_1 == 0xa6) {
              auVar146._8_8_ = 0x10;
              auVar146._0_8_ = "DW_OP_deref_type";
              return auVar146;
            }
            if (param_1 == 0xa7) {
              auVar24._8_8_ = 0x11;
              auVar24._0_8_ = "DW_OP_xderef_type";
              return auVar24;
            }
          }
          else {
            if (param_1 == 0xfb) {
              auVar151._8_8_ = 0x14;
              auVar151._0_8_ = "DW_OP_GNU_addr_index";
              return auVar151;
            }
            if (param_1 < 0xfc) {
              if (param_1 == 0xa9) {
                auVar150._8_8_ = 0x11;
                auVar150._0_8_ = "DW_OP_reinterpret";
                return auVar150;
              }
              if (param_1 == 0xe0) {
                auVar11._8_8_ = 0x1a;
                auVar11._0_8_ = "DW_OP_GNU_push_tls_address";
                return auVar11;
              }
            }
            else {
              if (param_1 == 0xfc) {
                auVar168._8_8_ = 0x15;
                auVar168._0_8_ = "DW_OP_GNU_const_index";
                return auVar168;
              }
              if (param_1 == 0x1000) {
                auVar47._8_8_ = 0x13;
                auVar47._0_8_ = "DW_OP_LLVM_fragment";
                return auVar47;
              }
            }
          }
        }
      }
    }
  }
  return ZEXT816(0);
}

