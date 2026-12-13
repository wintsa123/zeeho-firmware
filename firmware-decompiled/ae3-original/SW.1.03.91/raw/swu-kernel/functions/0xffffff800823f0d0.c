// 功能：功能未能确认；检查条件 param_3 == 0x18。
// rea decompile_all
// name: FUN_ffffff800823f0d0
// address: 0xffffff800823f0d0
// body: available
// range: 0xffffff800823f0d0-0xffffff800823f3e3 inclusive
// range: 0xffffff800823f3e8-0xffffff800823f49b inclusive
// range: 0xffffff800823f4a0-0xffffff800823f53f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800823f0d0(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  
  FUN_ffffff8008014090();
  uVar1 = param_3 + 0x18;
  if ((param_3 & 0xfffffff7) != 0x10 && param_3 != 0x20) {
    return 0xffffffea;
  }
  param_1[0x78] = param_3;
  uVar9 = *param_2;
  *param_1 = uVar9;
  param_1[(ulong)uVar1 + 0x3c] = uVar9;
  uVar7 = param_2[1];
  param_1[1] = uVar7;
  param_1[(ulong)(param_3 + 0x19) + 0x3c] = uVar7;
  uVar7 = param_2[2];
  param_1[2] = uVar7;
  param_1[(ulong)(param_3 + 0x1a) + 0x3c] = uVar7;
  uVar7 = param_2[3];
  param_1[3] = uVar7;
  param_1[(ulong)(param_3 + 0x1b) + 0x3c] = uVar7;
  if (param_3 == 0x18) {
    param_1[4] = param_2[4];
    uVar7 = param_2[5];
    uVar8 = 1;
    param_1[5] = uVar7;
    puVar10 = param_1 + 1;
    puVar6 = &DAT_ffffff80086bdc7c;
    while( true ) {
      uVar7 = *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar7 >> 0x10) & 0xff) + 0x100) * 4) ^
              *(uint *)(&DAT_ffffff80089b8800 + ((ulong)(uVar7 >> 0x18) + 0x200) * 4) ^
              *(uint *)(&DAT_ffffff80089b8800 + (ulong)(byte)(uVar7 >> 8) * 4) ^
              *(uint *)(&DAT_ffffff80089b8800 + ((ulong)(uVar7 & 0xff) + 0x300) * 4) ^ uVar8 ^ uVar9
      ;
      uVar9 = uVar7 ^ *puVar10;
      uVar8 = uVar9 ^ puVar10[1];
      puVar10[5] = uVar7;
      puVar10[6] = uVar9;
      uVar9 = uVar8 ^ puVar10[2];
      uVar2 = uVar9 ^ puVar10[3];
      puVar10[7] = uVar8;
      uVar7 = uVar2 ^ puVar10[4];
      puVar10[8] = uVar9;
      puVar10[9] = uVar2;
      puVar10[10] = uVar7;
      if (puVar10 + 6 == param_1 + 0x31) break;
      uVar8 = *puVar6;
      uVar9 = puVar10[5];
      puVar10 = puVar10 + 6;
      puVar6 = puVar6 + 1;
    }
  }
  else if (param_3 == 0x20) {
    puVar10 = (uint *)0xffffff80086bdc78;
    param_1[4] = param_2[4];
    uVar8 = 1;
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    uVar7 = param_2[7];
    param_1[7] = uVar7;
    puVar6 = param_1 + 1;
    while( true ) {
      puVar10 = puVar10 + 1;
      uVar7 = *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar7 >> 0x10) & 0xff) + 0x100) * 4) ^
              *(uint *)(&DAT_ffffff80089b8800 + ((ulong)(uVar7 >> 0x18) + 0x200) * 4) ^
              *(uint *)(&DAT_ffffff80089b8800 + (ulong)(byte)(uVar7 >> 8) * 4) ^
              *(uint *)(&DAT_ffffff80089b8800 + ((ulong)(uVar7 & 0xff) + 0x300) * 4) ^ uVar8 ^ uVar9
      ;
      uVar9 = uVar7 ^ *puVar6;
      puVar6[7] = uVar7;
      puVar6[8] = uVar9;
      uVar9 = uVar9 ^ puVar6[1];
      uVar7 = uVar9 ^ puVar6[2];
      puVar6[9] = uVar9;
      puVar6[10] = uVar7;
      uVar7 = *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar7 >> 8) & 0xff) + 0x100) * 4) ^
              *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar7 >> 0x10) & 0xff) + 0x200) * 4) ^
              *(uint *)(&DAT_ffffff80089b8800 + (ulong)(byte)uVar7 * 4) ^
              *(uint *)(&DAT_ffffff80089b8800 + ((ulong)(uVar7 >> 0x18) + 0x300) * 4) ^ puVar6[3];
      uVar9 = uVar7 ^ puVar6[4];
      puVar6[0xb] = uVar7;
      puVar6[0xc] = uVar9;
      uVar9 = uVar9 ^ puVar6[5];
      uVar7 = uVar9 ^ puVar6[6];
      puVar6[0xd] = uVar9;
      puVar6[0xe] = uVar7;
      if (param_1 + 0x31 == puVar6 + 8) break;
      uVar9 = puVar6[7];
      uVar8 = *puVar10;
      puVar6 = puVar6 + 8;
    }
    uVar7 = *(uint *)(&DAT_ffffff80089b8800 + (ulong)(byte)(uVar7 >> 8) * 4) ^
            *(uint *)(&DAT_ffffff80089b8800 + ((ulong)(uVar7 & 0xff) + 0x300) * 4) ^
            param_1[0x30] ^ 0x40 ^
            *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar7 >> 0x10) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_ffffff80089b8800 + ((ulong)(uVar7 >> 0x18) + 0x200) * 4);
    uVar9 = uVar7 ^ param_1[0x31];
    uVar8 = uVar9 ^ param_1[0x32];
    param_1[0x38] = uVar7;
    param_1[0x39] = uVar9;
    param_1[0x3a] = uVar8;
    param_1[0x3b] = param_1[0x33] ^ uVar8;
  }
  else if (param_3 == 0x10) {
    puVar10 = (uint *)0xffffff80086bdc78;
    uVar8 = 1;
    puVar6 = param_1 + 1;
    while( true ) {
      puVar10 = puVar10 + 1;
      uVar7 = *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar7 >> 0x10) & 0xff) + 0x100) * 4) ^
              *(uint *)(&DAT_ffffff80089b8800 + ((ulong)(uVar7 >> 0x18) + 0x200) * 4) ^
              *(uint *)(&DAT_ffffff80089b8800 + (ulong)(byte)(uVar7 >> 8) * 4) ^
              *(uint *)(&DAT_ffffff80089b8800 + ((ulong)(uVar7 & 0xff) + 0x300) * 4) ^ uVar8 ^ uVar9
      ;
      uVar9 = uVar7 ^ *puVar6;
      uVar8 = uVar9 ^ puVar6[1];
      puVar6[3] = uVar7;
      puVar6[4] = uVar9;
      uVar7 = uVar8 ^ puVar6[2];
      puVar6[5] = uVar8;
      puVar6[6] = uVar7;
      if (param_1 + 0x29 == puVar6 + 4) break;
      uVar9 = puVar6[3];
      uVar8 = *puVar10;
      puVar6 = puVar6 + 4;
    }
  }
  uVar7 = 4;
  param_1[0x3c] = param_1[uVar1];
  param_1[0x3d] = param_1[param_3 + 0x19];
  param_1[0x3e] = param_1[param_3 + 0x1a];
  param_1[0x3f] = param_1[param_3 + 0x1b];
  puVar10 = param_1 + 4;
  if (4 < uVar1) {
    do {
      uVar5 = *puVar10;
      uVar9 = uVar7 & 3;
      uVar8 = uVar7 & 0xfffffffc;
      uVar7 = uVar7 + 1;
      uVar2 = ((uVar5 & 0x80808080) >> 7) * 0x1b ^ (uVar5 & 0x7f7f7f7f) << 1;
      uVar3 = ((uVar2 & 0x80808080) >> 7) * 0x1b ^ (uVar2 & 0x7f7f7f7f) << 1;
      uVar4 = ((uVar3 & 0x80808080) >> 7) * 0x1b ^ (uVar3 & 0x7f7f7f7f) << 1;
      uVar5 = uVar5 ^ uVar4;
      param_1[(ulong)((uVar9 + uVar1) - uVar8) + 0x3c] =
           ((uVar2 ^ uVar5) >> 8 | (uVar2 ^ uVar5) << 0x18) ^
           ((uVar3 ^ uVar5) >> 0x10 | (uVar3 ^ uVar5) << 0x10) ^
           uVar4 ^ (uVar5 >> 0x18 | uVar5 << 8) ^ uVar2 ^ uVar3;
      puVar10 = puVar10 + 1;
    } while (uVar1 != uVar7);
  }
  return 0;
}

