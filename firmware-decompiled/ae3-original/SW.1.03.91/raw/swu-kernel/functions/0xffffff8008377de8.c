// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff8008377de8
// address: 0xffffff8008377de8
// body: available
// range: 0xffffff8008377de8-0xffffff8008377e3b inclusive
// range: 0xffffff8008377e40-0xffffff8008377ea3 inclusive
// range: 0xffffff8008377ea8-0xffffff8008377ee3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008377de8(long param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  if ((*(long *)(param_1 + 0x240) == 0) ||
     (uVar6 = FUN_ffffff8008471e10(*(long *)(param_1 + 0x240),param_2),
     (int)uVar6 < 1 && (int)uVar6 != -0x205)) {
    uVar3 = *(uint *)(param_1 + 0x2c0);
    if (uVar3 != 0) {
      uVar6 = 0;
      do {
        while( true ) {
          uVar4 = uVar6 << 6;
          uVar5 = uVar6 >> 0x1f;
          uVar1 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar1;
          puVar2 = (uint *)(*(long *)(param_1 + 0x2c8) + (-uVar5 & 0xffffffc000000000 | uVar4));
          if ((*(ulong *)(puVar2 + 6) & 0x1f00) != 0x400) break;
          if (param_2 == 0) {
            if (puVar2 == (uint *)0x0) goto LAB_ffffff8008377e78;
            if ((*(ulong *)(puVar2 + 6) & 0xff) == 0) {
              uVar3 = *puVar2;
            }
            else {
              lVar7 = FUN_ffffff8008080388(*puVar2);
              if (lVar7 == 0) goto LAB_ffffff8008377e78;
              uVar8 = *(undefined8 *)(puVar2 + 6);
              **(uint **)(lVar7 + 0x10) = **(uint **)(lVar7 + 0x10) & 0xfffffff0;
              **(uint **)(lVar7 + 0x10) = **(uint **)(lVar7 + 0x10) | (uint)uVar8 & 0xf;
              uVar3 = *puVar2;
            }
            return (ulong)uVar3;
          }
          param_2 = param_2 + -1;
          if (uVar1 == uVar3) goto LAB_ffffff8008377e78;
        }
      } while (uVar1 != uVar3);
    }
LAB_ffffff8008377e78:
    uVar6 = 0xfffffffa;
  }
  return uVar6;
}

