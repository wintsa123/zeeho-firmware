// 功能：功能未能确认；可见发出预取提示的操作。
// rea decompile_all
// name: FUN_003a14d4
// address: 0x3a14d4
// body: available
// range: 0x3a14d4-0x3a14ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a14d4(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  
  do {
    param_3 = param_3 + -0x10;
    Hint_Prefetch(param_2 + 0xc0,0,0,1);
    uVar1 = *param_2;
    uVar17 = param_2[1];
    uVar33 = param_2[2];
    uVar2 = param_2[4];
    uVar18 = param_2[5];
    uVar34 = param_2[6];
    uVar3 = param_2[8];
    uVar19 = param_2[9];
    uVar35 = param_2[10];
    uVar4 = param_2[0xc];
    uVar20 = param_2[0xd];
    uVar36 = param_2[0xe];
    uVar5 = param_2[0x10];
    uVar21 = param_2[0x11];
    uVar37 = param_2[0x12];
    uVar6 = param_2[0x14];
    uVar22 = param_2[0x15];
    uVar38 = param_2[0x16];
    uVar7 = param_2[0x18];
    uVar23 = param_2[0x19];
    uVar39 = param_2[0x1a];
    uVar8 = param_2[0x1c];
    uVar24 = param_2[0x1d];
    uVar40 = param_2[0x1e];
    uVar9 = param_2[0x20];
    uVar25 = param_2[0x21];
    uVar41 = param_2[0x22];
    uVar10 = param_2[0x24];
    uVar26 = param_2[0x25];
    uVar42 = param_2[0x26];
    uVar11 = param_2[0x28];
    uVar27 = param_2[0x29];
    uVar43 = param_2[0x2a];
    uVar12 = param_2[0x2c];
    uVar28 = param_2[0x2d];
    uVar44 = param_2[0x2e];
    uVar13 = param_2[0x30];
    uVar29 = param_2[0x31];
    uVar45 = param_2[0x32];
    uVar14 = param_2[0x34];
    uVar30 = param_2[0x35];
    uVar46 = param_2[0x36];
    uVar15 = param_2[0x38];
    uVar31 = param_2[0x39];
    uVar47 = param_2[0x3a];
    uVar16 = param_2[0x3c];
    uVar32 = param_2[0x3d];
    uVar48 = param_2[0x3e];
    param_2 = param_2 + 0x40;
    *param_1 = uVar1;
    param_1[1] = uVar17;
    param_1[2] = uVar33;
    param_1[3] = 0xff;
    param_1[4] = uVar2;
    param_1[5] = uVar18;
    param_1[6] = uVar34;
    param_1[7] = 0xff;
    param_1[8] = uVar3;
    param_1[9] = uVar19;
    param_1[10] = uVar35;
    param_1[0xb] = 0xff;
    param_1[0xc] = uVar4;
    param_1[0xd] = uVar20;
    param_1[0xe] = uVar36;
    param_1[0xf] = 0xff;
    param_1[0x10] = uVar5;
    param_1[0x11] = uVar21;
    param_1[0x12] = uVar37;
    param_1[0x13] = 0xff;
    param_1[0x14] = uVar6;
    param_1[0x15] = uVar22;
    param_1[0x16] = uVar38;
    param_1[0x17] = 0xff;
    param_1[0x18] = uVar7;
    param_1[0x19] = uVar23;
    param_1[0x1a] = uVar39;
    param_1[0x1b] = 0xff;
    param_1[0x1c] = uVar8;
    param_1[0x1d] = uVar24;
    param_1[0x1e] = uVar40;
    param_1[0x1f] = 0xff;
    param_1[0x20] = uVar9;
    param_1[0x21] = uVar25;
    param_1[0x22] = uVar41;
    param_1[0x23] = 0xff;
    param_1[0x24] = uVar10;
    param_1[0x25] = uVar26;
    param_1[0x26] = uVar42;
    param_1[0x27] = 0xff;
    param_1[0x28] = uVar11;
    param_1[0x29] = uVar27;
    param_1[0x2a] = uVar43;
    param_1[0x2b] = 0xff;
    param_1[0x2c] = uVar12;
    param_1[0x2d] = uVar28;
    param_1[0x2e] = uVar44;
    param_1[0x2f] = 0xff;
    param_1[0x30] = uVar13;
    param_1[0x31] = uVar29;
    param_1[0x32] = uVar45;
    param_1[0x33] = 0xff;
    param_1[0x34] = uVar14;
    param_1[0x35] = uVar30;
    param_1[0x36] = uVar46;
    param_1[0x37] = 0xff;
    param_1[0x38] = uVar15;
    param_1[0x39] = uVar31;
    param_1[0x3a] = uVar47;
    param_1[0x3b] = 0xff;
    param_1[0x3c] = uVar16;
    param_1[0x3d] = uVar32;
    param_1[0x3e] = uVar48;
    param_1[0x3f] = 0xff;
    param_1 = param_1 + 0x40;
  } while (param_3 != 0);
  return;
}

