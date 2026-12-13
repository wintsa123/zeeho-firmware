// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00da7b3c
// address: 0xda7b3c
// body: available
// range: 0xda7b3c-0xda7d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00da7b3c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  
  uVar28 = param_2[1];
  uVar1 = param_2[8];
  uVar29 = param_2[9];
  uVar2 = param_2[4];
  uVar30 = param_2[5];
  uVar3 = param_2[2];
  uVar31 = param_2[3];
  uVar4 = param_2[10];
  uVar32 = param_2[0xb];
  uVar5 = param_2[0xc];
  uVar33 = param_2[0xd];
  uVar6 = param_2[0xf];
  uVar34 = param_2[0x10];
  uVar7 = param_2[0x11];
  uVar35 = param_2[0x12];
  uVar8 = param_2[0x13];
  uVar36 = param_2[0x14];
  uVar9 = param_2[6];
  uVar37 = param_2[7];
  uVar10 = param_2[0x15];
  uVar38 = param_2[0x16];
  uVar56 = param_2[0xe];
  uVar11 = param_2[0x17];
  uVar39 = param_2[0x18];
  uVar12 = *param_3;
  uVar40 = param_3[1];
  uVar58 = param_3[0xe];
  uVar13 = param_3[2];
  uVar41 = param_3[3];
  uVar57 = param_3[0x1d];
  uVar14 = param_3[4];
  uVar42 = param_3[5];
  uVar15 = param_2[0x19];
  uVar43 = param_2[0x1a];
  uVar59 = param_2[0x1d];
  uVar16 = param_3[6];
  uVar44 = param_3[7];
  uVar17 = param_3[8];
  uVar45 = param_3[9];
  uVar18 = param_3[0xc];
  uVar46 = param_3[0xd];
  uVar19 = param_3[10];
  uVar47 = param_3[0xb];
  uVar20 = param_2[0x1b];
  uVar48 = param_2[0x1c];
  uVar21 = param_3[0xf];
  uVar49 = param_3[0x10];
  uVar22 = param_3[0x11];
  uVar50 = param_3[0x12];
  uVar23 = param_3[0x17];
  uVar51 = param_3[0x18];
  uVar24 = param_3[0x13];
  uVar52 = param_3[0x14];
  uVar25 = param_3[0x15];
  uVar53 = param_3[0x16];
  uVar26 = param_3[0x19];
  uVar54 = param_3[0x1a];
  uVar27 = param_3[0x1b];
  uVar55 = param_3[0x1c];
  *param_1 = *param_2;
  param_1[1] = uVar28;
  param_1[2] = uVar3;
  param_1[3] = uVar31;
  param_1[4] = uVar2;
  param_1[5] = uVar30;
  param_1[6] = uVar9;
  param_1[7] = uVar37;
  param_1[8] = uVar1;
  param_1[9] = uVar29;
  param_1[10] = uVar4;
  param_1[0xb] = uVar32;
  param_1[0xc] = uVar5;
  param_1[0xd] = uVar33;
  param_1[0xe] = uVar56;
  param_1[0xf] = uVar6;
  param_1[0x10] = uVar34;
  param_1[0x11] = uVar7;
  param_1[0x12] = uVar35;
  param_1[0x13] = uVar8;
  param_1[0x14] = uVar36;
  param_1[0x15] = uVar10;
  param_1[0x16] = uVar38;
  param_1[0x17] = uVar11;
  param_1[0x18] = uVar39;
  param_1[0x19] = uVar15;
  param_1[0x1a] = uVar43;
  param_1[0x1b] = uVar20;
  param_1[0x1c] = uVar48;
  param_1[0x1d] = uVar59;
  param_1[0x1e] = uVar12;
  param_1[0x1f] = uVar40;
  param_1[0x20] = uVar13;
  param_1[0x21] = uVar41;
  param_1[0x2c] = uVar58;
  param_1[0x22] = uVar14;
  param_1[0x23] = uVar42;
  param_1[0x24] = uVar16;
  param_1[0x25] = uVar44;
  param_1[0x26] = uVar17;
  param_1[0x27] = uVar45;
  param_1[0x2a] = uVar18;
  param_1[0x2b] = uVar46;
  param_1[0x28] = uVar19;
  param_1[0x29] = uVar47;
  param_1[0x2d] = uVar21;
  param_1[0x2e] = uVar49;
  param_1[0x2f] = uVar22;
  param_1[0x30] = uVar50;
  param_1[0x31] = uVar24;
  param_1[0x32] = uVar52;
  param_1[0x33] = uVar25;
  param_1[0x34] = uVar53;
  param_1[0x35] = uVar23;
  param_1[0x36] = uVar51;
  param_1[0x37] = uVar26;
  param_1[0x38] = uVar54;
  param_1[0x39] = uVar27;
  param_1[0x3a] = uVar55;
  param_1[0x3b] = uVar57;
  return param_1;
}

