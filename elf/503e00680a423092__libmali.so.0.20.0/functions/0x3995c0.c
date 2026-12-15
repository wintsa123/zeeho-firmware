// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_003995c0
// address: 0x3995c0
// body: available
// range: 0x3995c0-0x399673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003995c0(undefined1 *param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  long lVar5;
  uint uVar6;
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
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  
  if (param_3 != 0) {
    uVar1 = (param_3 - 0x11 >> 4) + 1;
    if (0xf < param_3 - 1) {
      uVar6 = 0;
      puVar4 = param_1;
      puVar3 = param_2;
      do {
        uVar7 = *puVar3;
        uVar23 = puVar3[1];
        uVar39 = puVar3[2];
        uVar8 = puVar3[4];
        uVar24 = puVar3[5];
        uVar40 = puVar3[6];
        uVar9 = puVar3[8];
        uVar25 = puVar3[9];
        uVar41 = puVar3[10];
        uVar10 = puVar3[0xc];
        uVar26 = puVar3[0xd];
        uVar42 = puVar3[0xe];
        uVar11 = puVar3[0x10];
        uVar27 = puVar3[0x11];
        uVar43 = puVar3[0x12];
        uVar12 = puVar3[0x14];
        uVar28 = puVar3[0x15];
        uVar44 = puVar3[0x16];
        uVar13 = puVar3[0x18];
        uVar29 = puVar3[0x19];
        uVar45 = puVar3[0x1a];
        uVar14 = puVar3[0x1c];
        uVar30 = puVar3[0x1d];
        uVar46 = puVar3[0x1e];
        uVar15 = puVar3[0x20];
        uVar31 = puVar3[0x21];
        uVar47 = puVar3[0x22];
        uVar16 = puVar3[0x24];
        uVar32 = puVar3[0x25];
        uVar48 = puVar3[0x26];
        uVar17 = puVar3[0x28];
        uVar33 = puVar3[0x29];
        uVar49 = puVar3[0x2a];
        uVar18 = puVar3[0x2c];
        uVar34 = puVar3[0x2d];
        uVar50 = puVar3[0x2e];
        uVar19 = puVar3[0x30];
        uVar35 = puVar3[0x31];
        uVar51 = puVar3[0x32];
        uVar20 = puVar3[0x34];
        uVar36 = puVar3[0x35];
        uVar52 = puVar3[0x36];
        uVar21 = puVar3[0x38];
        uVar37 = puVar3[0x39];
        uVar53 = puVar3[0x3a];
        uVar22 = puVar3[0x3c];
        uVar38 = puVar3[0x3d];
        uVar54 = puVar3[0x3e];
        puVar3 = puVar3 + 0x40;
        uVar6 = uVar6 + 1;
        *puVar4 = uVar7;
        puVar4[1] = uVar23;
        puVar4[2] = uVar39;
        puVar4[3] = 0xff;
        puVar4[4] = uVar8;
        puVar4[5] = uVar24;
        puVar4[6] = uVar40;
        puVar4[7] = 0xff;
        puVar4[8] = uVar9;
        puVar4[9] = uVar25;
        puVar4[10] = uVar41;
        puVar4[0xb] = 0xff;
        puVar4[0xc] = uVar10;
        puVar4[0xd] = uVar26;
        puVar4[0xe] = uVar42;
        puVar4[0xf] = 0xff;
        puVar4[0x10] = uVar11;
        puVar4[0x11] = uVar27;
        puVar4[0x12] = uVar43;
        puVar4[0x13] = 0xff;
        puVar4[0x14] = uVar12;
        puVar4[0x15] = uVar28;
        puVar4[0x16] = uVar44;
        puVar4[0x17] = 0xff;
        puVar4[0x18] = uVar13;
        puVar4[0x19] = uVar29;
        puVar4[0x1a] = uVar45;
        puVar4[0x1b] = 0xff;
        puVar4[0x1c] = uVar14;
        puVar4[0x1d] = uVar30;
        puVar4[0x1e] = uVar46;
        puVar4[0x1f] = 0xff;
        puVar4[0x20] = uVar15;
        puVar4[0x21] = uVar31;
        puVar4[0x22] = uVar47;
        puVar4[0x23] = 0xff;
        puVar4[0x24] = uVar16;
        puVar4[0x25] = uVar32;
        puVar4[0x26] = uVar48;
        puVar4[0x27] = 0xff;
        puVar4[0x28] = uVar17;
        puVar4[0x29] = uVar33;
        puVar4[0x2a] = uVar49;
        puVar4[0x2b] = 0xff;
        puVar4[0x2c] = uVar18;
        puVar4[0x2d] = uVar34;
        puVar4[0x2e] = uVar50;
        puVar4[0x2f] = 0xff;
        puVar4[0x30] = uVar19;
        puVar4[0x31] = uVar35;
        puVar4[0x32] = uVar51;
        puVar4[0x33] = 0xff;
        puVar4[0x34] = uVar20;
        puVar4[0x35] = uVar36;
        puVar4[0x36] = uVar52;
        puVar4[0x37] = 0xff;
        puVar4[0x38] = uVar21;
        puVar4[0x39] = uVar37;
        puVar4[0x3a] = uVar53;
        puVar4[0x3b] = 0xff;
        puVar4[0x3c] = uVar22;
        puVar4[0x3d] = uVar38;
        puVar4[0x3e] = uVar54;
        puVar4[0x3f] = 0xff;
        puVar4 = puVar4 + 0x40;
      } while (uVar6 < uVar1);
      bVar2 = param_3 == uVar1 * 0x10;
      lVar5 = (ulong)(uVar1 * 0x10) * 4;
      param_3 = param_3 + uVar1 * -0x10;
      param_1 = param_1 + lVar5;
      param_2 = param_2 + lVar5;
      if (bVar2) {
        return;
      }
    }
    puVar4 = param_2 + 1;
    do {
      puVar3 = puVar4 + 4;
      uVar7 = *puVar4;
      uVar8 = puVar4[1];
      *param_1 = puVar4[-1];
      param_1[1] = uVar7;
      param_1[2] = uVar8;
      param_1[3] = 0xff;
      param_1 = param_1 + 4;
      puVar4 = puVar3;
    } while (puVar3 != param_2 + (ulong)(param_3 - 1) * 4 + 5);
  }
  return;
}

