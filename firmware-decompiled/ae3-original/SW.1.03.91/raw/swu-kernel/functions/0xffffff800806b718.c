// 功能：功能未能确认；函数体调用了 FUN_ffffff800806f3b0、FUN_ffffff8008086b80。
// rea decompile_all
// name: FUN_ffffff800806b718
// address: 0xffffff800806b718
// body: available
// range: 0xffffff800806b718-0xffffff800806b8a3 inclusive
// range: 0xffffff800806b8a8-0xffffff800806b90b inclusive
// range: 0xffffff800806b910-0xffffff800806b93b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800806b718(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long *plVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_1 + 0x44);
  lVar4 = tpidr_el1;
  puVar1 = &DAT_ffffff800897cb80 + lVar4;
  uVar8 = *(uint *)(&DAT_ffffff8008978018 + lVar4);
  if (puVar1 == (undefined *)0x0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x2dc) == 1) {
    return 0xffffffff;
  }
  uVar5 = FUN_ffffff800806f3b0
                    (*(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[uVar3]) + 0x58,
                     param_1,puVar1);
  if (uVar5 == 0xffffffff) {
    return 0xffffffff;
  }
  uVar9 = uVar3 + 0x3f;
  if (-1 < (int)uVar3) {
    uVar9 = uVar3;
  }
  if ((*(ulong *)(puVar1 + (long)((int)uVar9 >> 6) * 8) >> ((ulong)uVar3 & 0x3f) & 1) != 0) {
    return (ulong)uVar3;
  }
  uVar9 = uVar8 + 0x3f;
  uVar2 = uVar9;
  if (-1 < (int)uVar8) {
    uVar2 = uVar8;
  }
  uVar10 = uVar8 & 0x3f;
  if ((*(ulong *)(puVar1 + (long)((int)uVar2 >> 6) * 8) >> uVar10 & 1) == 0) {
    FUN_ffffff8008086b80();
    plVar7 = *(long **)(&DAT_ffffff8008983fb8 + (&DAT_ffffff80089be8c8)[(int)uVar3]);
    if (plVar7 == (long *)0x0) {
      FUN_ffffff8008086d88();
      goto LAB_ffffff800806b8d0;
    }
    uVar8 = 0xffffffff;
    uVar9 = 0x3e;
    uVar10 = 0x3f;
LAB_ffffff800806b804:
    if (-1 < (int)uVar8) {
      uVar9 = uVar8;
    }
    uVar3 = uVar5 + 0x3f;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    do {
      if ((*(uint *)(plVar7 + 10) >> 5 & 1) != 0) {
        if ((uVar8 != 0xffffffff) &&
           ((*(ulong *)((long)plVar7 +
                       (-(ulong)((uint)((int)uVar9 >> 6) >> 0x1f) & 0xfffffff800000000 |
                       (ulong)(uint)((int)uVar9 >> 6) << 3) + 0xa0) & 1L << uVar10) != 0)) {
          FUN_ffffff8008086d88();
          return (ulong)uVar8;
        }
        if (((int)uVar5 < DAT_ffffff80089bda00) &&
           ((1L << ((ulong)uVar5 & 0x3f) &
            *(ulong *)((long)plVar7 +
                      (-(ulong)((uint)((int)uVar3 >> 6) >> 0x1f) & 0xfffffff800000000 |
                      (ulong)(uint)((int)uVar3 >> 6) << 3) + 0xa0)) != 0)) {
          FUN_ffffff8008086d88();
          return (ulong)uVar5;
        }
      }
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
  }
  else {
    FUN_ffffff8008086b80();
    plVar7 = *(long **)(&DAT_ffffff8008983fb8 + (&DAT_ffffff80089be8c8)[(int)uVar3]);
    if (plVar7 != (long *)0x0) goto LAB_ffffff800806b804;
  }
  FUN_ffffff8008086d88();
  if (uVar8 != 0xffffffff) {
    return (ulong)uVar8;
  }
LAB_ffffff800806b8d0:
  uVar6 = FUN_ffffff80082858d0(puVar1,4,0);
  if ((int)uVar6 < DAT_ffffff80089bda00) {
    return uVar6;
  }
  return 0xffffffff;
}

