// 功能：功能未能确认；检查条件 param_1 == 0x2000。
// rea decompile_all
// name: FUN_00ea4cb4
// address: 0xea4cb4
// body: available
// range: 0xea4cb4-0xea5027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ea4cb4(uint param_1)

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
  
  if (param_1 == 0x2000) {
    auVar30._8_8_ = 0x15;
    auVar30._0_8_ = "DIFlagLValueReference";
    return auVar30;
  }
  if (param_1 < 0x2001) {
    if (param_1 == 0x20) {
      auVar32._8_8_ = 0xd;
      auVar32._0_8_ = "DIFlagVirtual";
      return auVar32;
    }
    if (param_1 < 0x21) {
      if (param_1 == 3) {
        auVar11._8_8_ = 0xc;
        auVar11._0_8_ = "DIFlagPublic";
        return auVar11;
      }
      if (param_1 < 4) {
        if (param_1 == 1) {
          auVar29._8_8_ = 0xd;
          auVar29._0_8_ = "DIFlagPrivate";
          return auVar29;
        }
        if (param_1 < 2) {
          auVar4._8_8_ = 10;
          auVar4._0_8_ = "DIFlagZero";
          return auVar4;
        }
        auVar9._8_8_ = 0xf;
        auVar9._0_8_ = "DIFlagProtected";
        return auVar9;
      }
      if (param_1 == 8) {
        auVar23._8_8_ = 0x10;
        auVar23._0_8_ = "DIFlagAppleBlock";
        return auVar23;
      }
      if (param_1 == 0x10) {
        auVar10._8_8_ = 0x16;
        auVar10._0_8_ = "DIFlagBlockByrefStruct";
        return auVar10;
      }
      if (param_1 == 4) {
        auVar7._8_8_ = 0xd;
        auVar7._0_8_ = "DIFlagFwdDecl";
        return auVar7;
      }
    }
    else {
      if (param_1 == 0x100) {
        auVar33._8_8_ = 0x10;
        auVar33._0_8_ = "DIFlagPrototyped";
        return auVar33;
      }
      if (param_1 < 0x101) {
        if (param_1 == 0x40) {
          auVar22._8_8_ = 0x10;
          auVar22._0_8_ = "DIFlagArtificial";
          return auVar22;
        }
        if (param_1 == 0x80) {
          auVar12._8_8_ = 0xe;
          auVar12._0_8_ = "DIFlagExplicit";
          return auVar12;
        }
        if (param_1 == 0x24) {
          auVar6._8_8_ = 0x19;
          auVar6._0_8_ = "DIFlagIndirectVirtualBase";
          return auVar6;
        }
      }
      else {
        if (param_1 == 0x400) {
          auVar27._8_8_ = 0x13;
          auVar27._0_8_ = "DIFlagObjectPointer";
          return auVar27;
        }
        if (param_1 < 0x401) {
          if (param_1 == 0x200) {
            auVar19._8_8_ = 0x17;
            auVar19._0_8_ = "DIFlagObjcClassComplete";
            return auVar19;
          }
        }
        else {
          if (param_1 == 0x800) {
            auVar14._8_8_ = 0xc;
            auVar14._0_8_ = "DIFlagVector";
            return auVar14;
          }
          if (param_1 == 0x1000) {
            auVar2._8_8_ = 0x12;
            auVar2._0_8_ = "DIFlagStaticMember";
            return auVar2;
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x200000) {
      auVar17._8_8_ = 0x14;
      auVar17._0_8_ = "DIFlagMainSubprogram";
      return auVar17;
    }
    if (param_1 < 0x200001) {
      if (param_1 == 0x20000) {
        auVar31._8_8_ = 0x19;
        auVar31._0_8_ = "DIFlagMultipleInheritance";
        return auVar31;
      }
      if (param_1 < 0x20001) {
        if (param_1 == 0x8000) {
          auVar26._8_8_ = 0xe;
          auVar26._0_8_ = "DIFlagReserved";
          return auVar26;
        }
        if (param_1 == 0x10000) {
          auVar16._8_8_ = 0x17;
          auVar16._0_8_ = "DIFlagSingleInheritance";
          return auVar16;
        }
        if (param_1 == 0x4000) {
          auVar5._8_8_ = 0x15;
          auVar5._0_8_ = "DIFlagRValueReference";
          return auVar5;
        }
      }
      else {
        if (param_1 == 0x40000) {
          auVar24._8_8_ = 0x17;
          auVar24._0_8_ = "DIFlagIntroducedVirtual";
          return auVar24;
        }
        if (param_1 < 0x40001) {
          if (param_1 == 0x30000) {
            auVar18._8_8_ = 0x18;
            auVar18._0_8_ = "DIFlagVirtualInheritance";
            return auVar18;
          }
        }
        else {
          if (param_1 == 0x80000) {
            auVar13._8_8_ = 0xe;
            auVar13._0_8_ = "DIFlagBitField";
            return auVar13;
          }
          if (param_1 == 0x100000) {
            auVar1._8_8_ = 0xe;
            auVar1._0_8_ = "DIFlagNoReturn";
            return auVar1;
          }
        }
      }
    }
    else {
      if (param_1 == 0x2000000) {
        auVar34._8_8_ = 0xb;
        auVar34._0_8_ = "DIFlagThunk";
        return auVar34;
      }
      if (param_1 < 0x2000001) {
        if (param_1 == 0x800000) {
          auVar21._8_8_ = 0x19;
          auVar21._0_8_ = "DIFlagTypePassByReference";
          return auVar21;
        }
        if (param_1 == 0x1000000) {
          auVar15._8_8_ = 0xf;
          auVar15._0_8_ = "DIFlagEnumClass";
          return auVar15;
        }
        if (param_1 == 0x400000) {
          auVar25._8_8_ = 0x15;
          auVar25._0_8_ = "DIFlagTypePassByValue";
          return auVar25;
        }
      }
      else {
        if (param_1 == 0x8000000) {
          auVar28._8_8_ = 0xf;
          auVar28._0_8_ = "DIFlagBigEndian";
          return auVar28;
        }
        if (param_1 < 0x8000001) {
          if (param_1 == 0x4000000) {
            auVar20._8_8_ = 0xd;
            auVar20._0_8_ = "DIFlagTrivial";
            return auVar20;
          }
        }
        else {
          if (param_1 == 0x10000000) {
            auVar8._8_8_ = 0x12;
            auVar8._0_8_ = "DIFlagLittleEndian";
            return auVar8;
          }
          if (param_1 == 0x20000000) {
            auVar3._8_8_ = 0x17;
            auVar3._0_8_ = "DIFlagAllCallsDescribed";
            return auVar3;
          }
        }
      }
    }
  }
  return ZEXT816(0x1295138);
}

