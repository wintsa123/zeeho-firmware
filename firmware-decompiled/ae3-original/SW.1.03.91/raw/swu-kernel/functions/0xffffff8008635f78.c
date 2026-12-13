// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008635f78
// address: 0xffffff8008635f78
// body: available
// range: 0xffffff8008635f78-0xffffff8008635fb3 inclusive
// range: 0xffffff8008635fb8-0xffffff80086360db inclusive
// range: 0xffffff80086360e0-0xffffff80086360f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008635f78(long param_1,uint *param_2)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_1 + 0x10);
  if (uVar3 != 0) {
    if (param_2 == (uint *)(param_1 + 0x1c)) {
LAB_ffffff80086360e8:
      uVar7 = 0;
      uVar4 = *param_2;
      goto LAB_ffffff8008636098;
    }
    uVar8 = 0;
    while( true ) {
      uVar4 = (int)uVar8 + 1;
      uVar7 = (ulong)uVar4;
      if (uVar4 == uVar3) break;
      if (param_2 == (uint *)(param_1 + uVar7 * 0x1c + 0x1c)) {
        if (uVar4 == 0) goto LAB_ffffff80086360e8;
        uVar4 = *param_2;
        lVar2 = param_1 + uVar8 * 0x1c;
        if (*(uint *)(lVar2 + 0x20) < uVar4) goto LAB_ffffff8008636098;
        goto LAB_ffffff8008636064;
      }
      uVar8 = uVar7;
    }
  }
  uVar4 = 0;
  goto LAB_ffffff8008635fe8;
  while( true ) {
    uVar8 = (ulong)((int)uVar8 - 1);
    uVar4 = *(uint *)(lVar2 + 0x1c);
    lVar2 = param_1 + uVar8 * 0x1c;
    if (*(uint *)(lVar2 + 0x20) < uVar4) break;
LAB_ffffff8008636064:
    if ((int)uVar8 == 0) {
      uVar4 = *(uint *)(lVar2 + 0x1c);
      break;
    }
  }
LAB_ffffff8008636098:
  puVar5 = param_2;
  do {
    uVar6 = (uint)uVar7;
    uVar7 = (ulong)(uVar6 + 1);
    puVar1 = puVar5 + 1;
    if (uVar3 - 1 <= uVar6) break;
    lVar2 = param_1 + uVar7 * 0x1c;
    puVar5 = (uint *)(lVar2 + 0x1c);
  } while (*(uint *)(lVar2 + 0x1c) <= *puVar1);
  uVar4 = *puVar1 - uVar4;
LAB_ffffff8008635fe8:
  if ((param_2[5] >> 0x10 & 1) != 0) {
    if (80000 < uVar4) {
      uVar4 = 80000;
    }
  }
  if (((param_2[5] >> 0xf & 1) != 0) && (40000 < uVar4)) {
    uVar4 = 40000;
  }
  if (((param_2[5] & 0x6000) == 0x6000) && (20000 < uVar4)) {
    uVar4 = 20000;
  }
  return uVar4;
}

