// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150d68。
// rea decompile_all
// name: FUN_ffffff8008398884
// address: 0xffffff8008398884
// body: available
// range: 0xffffff8008398884-0xffffff8008398887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008398884(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (((param_1 == 0) || ((int)*(uint *)(param_1 + 0x1d8) < 0)) || (*(uint *)(param_1 + 0x158) == 0)
     ) {
    uVar5 = 0xffffffea;
  }
  else {
    lVar4 = FUN_ffffff8008150d68
                      ((ulong)((*(uint *)(param_1 + 0x158) >>
                               (ulong)(*(uint *)(param_1 + 0x1d8) & 0x1f)) + 1) << 2,0x24080c0);
    *(long *)(param_1 + 0x210) = lVar4;
    if (lVar4 == 0) {
      uVar5 = 0xfffffff4;
    }
    else {
      uVar2 = *(uint *)(param_1 + 500);
      if (uVar2 != 0) {
        uVar3 = *(uint *)(param_1 + 0x1d8);
        uVar6 = 0;
        lVar8 = *(long *)(param_1 + 0x200);
        do {
          uVar7 = -(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
          uVar1 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar1;
          *(undefined4 *)(lVar4 + (ulong)(*(uint *)(lVar8 + uVar7) >> (ulong)(uVar3 & 0x1f)) * 4) =
               *(undefined4 *)(lVar8 + uVar7 + 4);
        } while (uVar1 != uVar2);
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}

