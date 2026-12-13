// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff800835f2c0
// address: 0xffffff800835f2c0
// body: available
// range: 0xffffff800835f2c0-0xffffff800835f3ab inclusive
// range: 0xffffff800835f3b0-0xffffff800835f3d3 inclusive
// range: 0xffffff800835f3d8-0xffffff800835f41b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800835f2c0(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_1 + 8);
  iVar10 = (int)*(undefined8 *)(param_2 + 0x30);
  *(int *)(param_1 + 0xc) = iVar10;
  if (uVar2 < 0x3a) {
    uVar6 = 0;
    uVar9 = 0;
    puVar8 = &DAT_ffffff80086ea688;
    while (uVar2 != uVar9) {
      uVar9 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar9;
      if (uVar9 == 0x2a) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087b6508,s_g2d_set_info_ffffff80086eacf0);
        return 0xffffffff;
      }
      uVar9 = *puVar8;
      puVar8 = puVar8 + 10;
    }
    iVar3 = *(int *)(param_1 + 0x2c);
    uVar9 = *(uint *)(param_1 + 0x24);
    uVar1 = *(uint *)(param_1 + 0x28);
    uVar4 = 0;
    if ((&DAT_ffffff80086ea668)[uVar6 * 10] != 0) {
      uVar4 = uVar9 / (uint)(&DAT_ffffff80086ea668)[uVar6 * 10];
    }
    uVar5 = 0;
    if ((&DAT_ffffff80086ea670)[uVar6 * 10] != 0) {
      uVar5 = uVar1 / (uint)(&DAT_ffffff80086ea670)[uVar6 * 10];
    }
    if (iVar3 != 0) {
      uVar9 = -iVar3 & (uVar9 + iVar3) - 1;
    }
    iVar3 = *(int *)(param_1 + 0x30);
    if (iVar3 == 0) {
      iVar10 = iVar10 + uVar9 * uVar1;
      iVar3 = iVar10 + (uVar4 + (&DAT_ffffff80086ea678)[uVar6 * 10] * uVar4) * uVar5;
      *(int *)(param_1 + 0x10) = iVar10;
      *(int *)(param_1 + 0x14) = iVar3;
    }
    else {
      iVar10 = iVar10 + uVar9 * uVar1;
      iVar3 = iVar10 + (uVar4 + (&DAT_ffffff80086ea678)[uVar6 * 10] * uVar4 + iVar3 + -1 & -iVar3) *
                       uVar5;
      *(int *)(param_1 + 0x10) = iVar10;
      *(int *)(param_1 + 0x14) = iVar3;
    }
    if (uVar2 == 0x2a) {
      *(int *)(param_1 + 0x10) = iVar3;
      *(int *)(param_1 + 0x14) = iVar10;
    }
    uVar7 = 0;
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b64e0,s_g2d_set_info_ffffff80086eacf0);
    uVar7 = 0xffffffff;
  }
  return uVar7;
}

