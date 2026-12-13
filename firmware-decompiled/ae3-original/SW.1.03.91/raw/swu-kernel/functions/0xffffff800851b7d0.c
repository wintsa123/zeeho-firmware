// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800851b7d0
// address: 0xffffff800851b7d0
// body: available
// range: 0xffffff800851b7d0-0xffffff800851b90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff800851b7d0(long param_1,long *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 0x80);
  uVar5 = FUN_ffffff8008099c60(0);
  *(undefined8 *)(lVar11 + 0x18) = uVar5;
  FUN_ffffff8008086b80();
  uVar2 = DAT_ffffff80089c0be4;
  while ((DAT_ffffff80089c0be0 & 1) != 0) {
    Yield();
  }
  DataMemoryBarrier(2,1);
  DataMemoryBarrier(2,1);
  *(undefined8 *)(lVar11 + 8) = DAT_ffffff80089c0bc0;
  *(undefined4 *)(lVar11 + 0x10) = uVar2;
  lVar10 = *(long *)(param_1 + 0x80);
  lVar11 = *param_2;
  *(undefined4 *)(lVar10 + 0x14) = 0;
  if (*(int *)(lVar10 + 0x10) != 0) {
    puVar8 = *(ulong **)(lVar10 + 8);
    iVar4 = 1;
    puVar7 = (ulong *)*puVar8;
    while (((ulong)puVar7 & 1) != 0) {
      puVar8 = puVar8 + 1;
      bVar3 = iVar4 == *(int *)(lVar10 + 0x10);
      *(int *)(lVar10 + 0x14) = iVar4;
      iVar4 = iVar4 + 1;
      if (bVar3) {
        return (ulong *)0x0;
      }
      puVar7 = (ulong *)*puVar8;
    }
    if (puVar7 != (ulong *)0x0) {
      while( true ) {
        if (lVar11 == 0) {
          return puVar7;
        }
        puVar7 = (ulong *)*puVar7;
        lVar10 = *(long *)(param_1 + 0x80);
        if (((ulong)puVar7 & 1) != 0) {
          uVar6 = (ulong)*(uint *)(lVar10 + 0x14);
          uVar9 = uVar6;
          do {
            if (uVar9 == (ulong)puVar7 >> 1) {
              uVar1 = (int)uVar6 + 1;
              uVar6 = (ulong)uVar1;
              *(uint *)(lVar10 + 0x14) = uVar1;
              uVar9 = uVar6;
              if (*(uint *)(lVar10 + 0x10) <= uVar1) {
                return (ulong *)0x0;
              }
            }
            puVar7 = *(ulong **)(*(long *)(lVar10 + 8) + uVar9 * 8);
          } while (((ulong)puVar7 & 1) != 0);
        }
        if (puVar7 == (ulong *)0x0) break;
        lVar11 = lVar11 + -1;
      }
    }
  }
  return (ulong *)0x0;
}

