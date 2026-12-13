// 功能：功能未能确认；函数体调用了 FUN_ffffff80082f1d70、FUN_ffffff8008151e68。
// rea decompile_all
// name: FUN_ffffff80082f34c8
// address: 0xffffff80082f34c8
// body: available
// range: 0xffffff80082f34c8-0xffffff80082f35d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082f34c8(void)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff80082f1d70();
  if (iVar2 != 0) {
    iVar8 = 0;
    puVar7 = &DAT_ffffff8008ac60b8;
    do {
      if (*(long *)(puVar7 + 0x18) != 0) {
        FUN_ffffff8008151e68();
      }
      if (*(long *)(puVar7 + 0x10) != 0) {
        FUN_ffffff80082f6138
                  (*(long *)(puVar7 + 0x10),*(undefined8 *)(puVar7 + 8),*(int *)(puVar7 + 0x20) << 4
                  );
      }
      FUN_ffffff80082fcfe0(iVar8);
      FUN_ffffff80082fcb50(iVar8);
      FUN_ffffff80082f6898(iVar8);
      FUN_ffffff80082fb4e8(iVar8);
      FUN_ffffff80082f8b88(iVar8);
      FUN_ffffff80082f7ea8(iVar8);
      FUN_ffffff8008303d40(iVar8);
      FUN_ffffff80083040d0(iVar8);
      uVar5 = *(uint *)(puVar7 + 0x40);
      lVar4 = *(long *)(puVar7 + 0x38);
      if (uVar5 != 0) {
        uVar6 = 0;
        do {
          lVar3 = uVar6 * 0xe0;
          uVar1 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar1;
          lVar3 = *(long *)(lVar4 + lVar3 + 0xd0);
          if (lVar3 != 0) {
            FUN_ffffff80082fc1e0(lVar3);
            uVar5 = *(uint *)(puVar7 + 0x40);
            lVar4 = *(long *)(puVar7 + 0x38);
          }
        } while (uVar1 < uVar5);
      }
      if (lVar4 != 0) {
        FUN_ffffff8008151e68(lVar4);
      }
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 0x80;
    } while (iVar2 != iVar8);
  }
  FUN_ffffff80082f6028();
  return 0;
}

