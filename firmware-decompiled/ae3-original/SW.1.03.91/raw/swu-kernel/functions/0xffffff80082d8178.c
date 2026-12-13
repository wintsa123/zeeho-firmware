// 功能：功能未能确认；检查条件 param_1[3] == 0。
// rea decompile_all
// name: FUN_ffffff80082d8178
// address: 0xffffff80082d8178
// body: available
// range: 0xffffff80082d8178-0xffffff80082d8343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082d8178(uint *param_1,char param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  
  FUN_ffffff8008014090();
  uVar4 = *param_1;
  uVar13 = param_1[1];
  uVar6 = param_1[3];
  if (param_1[3] == 0) {
    uVar6 = uVar13;
  }
  uVar3 = param_1[4];
  if (param_1[4] == 0) {
    uVar3 = param_1[2];
  }
  if (uVar4 < 0x61) {
    uVar7 = 0;
    uVar12 = 0;
    puVar11 = &DAT_ffffff80086cca40;
    while (uVar4 != uVar12) {
      uVar12 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar12;
      if (uVar12 == 0x39) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_set_fb_info_ffffff80086cd300,0x191);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ae0b8,s_disp_set_fb_info_ffffff80086cd300,*param_1);
        return 0xffffffff;
      }
      uVar12 = *puVar11;
      puVar11 = puVar11 + 10;
    }
    if ((&DAT_ffffff80086cca1c)[uVar7 * 10] == 8) {
      iVar9 = 1;
    }
    else {
      uVar13 = uVar13 << 1;
      iVar9 = 2;
    }
    uVar12 = param_1[7];
    uVar6 = (uVar6 + (&DAT_ffffff80086cca30)[uVar7 * 10] * uVar6) * iVar9;
    if (uVar12 != 0) {
      uVar13 = -uVar12 & (uVar12 - 1) + uVar13;
    }
    uVar12 = param_1[8];
    if (uVar12 != 0) {
      uVar6 = -uVar12 & (uVar12 - 1) + uVar6;
    }
    lVar10 = *(long *)(param_1 + 0xc);
    lVar1 = (ulong)(uVar13 * param_1[2]) + lVar10;
    lVar2 = (ulong)(uVar3 * uVar6) + lVar1;
    lVar5 = lVar1;
    if (uVar4 == 0x48 || uVar4 == 0x59) {
      lVar5 = lVar2;
      lVar2 = lVar1;
    }
    if (param_2 != '\0') {
      *(long *)(param_1 + 0xe) = lVar10;
      *(long *)(param_1 + 0x10) = lVar5;
      *(long *)(param_1 + 0x16) = lVar5;
      *(long *)(param_1 + 0x18) = lVar2;
      *(long *)(param_1 + 0x12) = lVar2;
      *(long *)(param_1 + 0x14) = lVar10;
      return 0;
    }
    *(long *)(param_1 + 0x14) = lVar10;
    *(long *)(param_1 + 0x16) = lVar5;
    uVar8 = 0;
    *(long *)(param_1 + 0x18) = lVar2;
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_set_fb_info_ffffff80086cd300,0x16f);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ae090,s_disp_set_fb_info_ffffff80086cd300,*param_1);
    uVar8 = 0xffffffff;
  }
  return uVar8;
}

