// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083fe498
// address: 0xffffff80083fe498
// body: available
// range: 0xffffff80083fe498-0xffffff80083fe60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083fe498(long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined **ppuVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  iVar3 = *(int *)(param_1 + 0x8b8);
  uVar6 = *(uint *)(param_1 + 0x8bc);
  if (uVar6 <= iVar3 + 1U) goto LAB_ffffff80083fe544;
  do {
    if (uVar6 - iVar3 == 1) {
      return;
    }
    while( true ) {
      lVar8 = (long)iVar3;
      lVar1 = *(long *)(param_1 + 0x8a8) + lVar8 * 0x10;
      if (*(long *)(*(long *)(param_1 + 0x8b0) + lVar8 * 8) == 0) {
        lVar4 = FUN_ffffff80084d1228(param_1,(int)*(undefined8 *)(param_1 + 0x8a0) + 2,0x2080020);
        if (lVar4 == 0) {
          return;
        }
        *(int *)(lVar4 + 0xb8) = *(int *)(lVar4 + 0xb8) + 2;
        *(long *)(lVar4 + 200) = *(long *)(lVar4 + 200) + 2;
        *(long *)(*(long *)(param_1 + 0x8b0) + lVar8 * 8) = lVar4;
        lVar8 = *(long *)(param_1 + 0x8d0);
        if (lVar8 == 0) {
          ppuVar7 = &PTR_FUN_ffffff80089c80f8;
        }
        else {
          ppuVar7 = *(undefined ***)(lVar8 + 0x218);
          if (ppuVar7 == (undefined **)0x0) {
            ppuVar7 = &PTR_FUN_ffffff80089c80f8;
          }
        }
        uVar5 = (*(code *)ppuVar7[4])
                          (lVar8,(*(ulong *)(lVar4 + 200) >> 0xc & 0x3ffffff) << 6 |
                                 0xffffffbf00000000,*(ulong *)(lVar4 + 200) & 0xfff,
                           *(undefined8 *)(param_1 + 0x8a0),2,0);
        FUN_ffffff80084015a8(lVar1,uVar5,*(undefined4 *)(param_1 + 0x8a0));
      }
      DataSynchronizationBarrier(3,2,0);
      FUN_ffffff80084015f0(lVar1);
      uVar6 = *(int *)(param_1 + 0x8b8) + 1;
      uVar2 = 0;
      if (DAT_ffffff8008a5b6bc != 0) {
        uVar2 = uVar6 / DAT_ffffff8008a5b6bc;
      }
      iVar3 = uVar6 - uVar2 * DAT_ffffff8008a5b6bc;
      uVar6 = *(uint *)(param_1 + 0x8bc);
      *(int *)(param_1 + 0x8b8) = iVar3;
      if (iVar3 + 1U < uVar6) break;
LAB_ffffff80083fe544:
      if (((uVar6 - 1) - iVar3 & DAT_ffffff8008a5b6bc - 1) == 0) {
        return;
      }
    }
  } while( true );
}

