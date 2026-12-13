// 功能：功能未能确认；函数体调用了 FUN_ffffff80082d8390。
// rea decompile_all
// name: FUN_ffffff8008307c90
// address: 0xffffff8008307c90
// body: available
// range: 0xffffff8008307c90-0xffffff8008307e4b inclusive
// range: 0xffffff8008307e50-0xffffff8008307e8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008307c90(ulong param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  
  param_1 = param_1 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_1 * 8 + -0x7ff7533410);
  *(uint *)(lVar3 + 0x84) = *(uint *)(lVar3 + 0x84) | 0x80000000;
  if (*(int *)(param_2 + 0x14) == 1) {
    *(uint *)(lVar3 + 0x220) =
         *(uint *)(lVar3 + 0x220) & 0xfff80000 | *(uint *)(lVar3 + 0x220) & 0x1ffff | 0x40000;
    *(uint *)(lVar3 + 0x220) = *(uint *)(lVar3 + 0x220) | 0x300;
    *(uint *)(lVar3 + 0x220) =
         *(uint *)(lVar3 + 0x220) & 0xffffffc0 | *(uint *)(lVar3 + 0x220) & 0xf | 0x20;
    *(uint *)(lVar3 + 0x224) =
         *(uint *)(lVar3 + 0x224) & 0xfff80000 | *(uint *)(lVar3 + 0x224) & 0x1ffff | 0x40000;
    *(uint *)(lVar3 + 0x224) = *(uint *)(lVar3 + 0x224) | 0x300;
    *(uint *)(lVar3 + 0x224) =
         *(uint *)(lVar3 + 0x224) & 0xffffffc0 | *(uint *)(lVar3 + 0x224) & 0xf | 0x20;
    *(uint *)(lVar3 + 0x220) = *(uint *)(lVar3 + 0x220) | 0x40000000;
    *(uint *)(lVar3 + 0x224) = *(uint *)(lVar3 + 0x224) | 0x40000000;
    FUN_ffffff80082d8390(5);
    lVar3 = *(long *)(param_1 * 8 + -0x7ff7533410);
    *(uint *)(lVar3 + 0x220) = *(uint *)(lVar3 + 0x220) | 0x80000000;
    *(uint *)(lVar3 + 0x224) = *(uint *)(lVar3 + 0x224) | 0x80000000;
    FUN_ffffff80082d8390(5);
    lVar3 = *(long *)(param_1 * 8 + -0x7ff7533410);
    *(uint *)(lVar3 + 0x220) = *(uint *)(lVar3 + 0x220) | 0x1000000;
    *(uint *)(lVar3 + 0x224) = *(uint *)(lVar3 + 0x224) | 0x1000000;
    uVar2 = *(uint *)(lVar3 + 0x220);
    if (*(int *)(param_2 + 0x18) != 1) {
      *(uint *)(lVar3 + 0x220) = uVar2 | 0xf00000;
      *(uint *)(lVar3 + 0x224) = *(uint *)(lVar3 + 0x224) | 0xf00000;
      return 0;
    }
    *(uint *)(lVar3 + 0x220) = uVar2 & 0xff000000 | uVar2 & 0xfffff | 0x700000;
    *(uint *)(lVar3 + 0x224) =
         *(uint *)(lVar3 + 0x224) & 0xff000000 | *(uint *)(lVar3 + 0x224) & 0xfffff | 0x700000;
  }
  else {
    lVar1 = param_1 + 0x88;
    uVar2 = *(uint *)(lVar3 + lVar1 * 4);
    *(uint *)(lVar3 + lVar1 * 4) = uVar2 & 0xfff80000 | uVar2 & 0x1ffff | 0x40000;
    *(uint *)(lVar3 + lVar1 * 4) = *(uint *)(lVar3 + lVar1 * 4) | 0x300;
    uVar2 = *(uint *)(lVar3 + lVar1 * 4);
    *(uint *)(lVar3 + lVar1 * 4) = uVar2 & 0xffffffc0 | uVar2 & 0xf | 0x20;
    *(uint *)(lVar3 + lVar1 * 4) = *(uint *)(lVar3 + lVar1 * 4) | 0x40000000;
    FUN_ffffff80082d8390(5);
    lVar3 = *(long *)(param_1 * 8 + -0x7ff7533410);
    *(uint *)(lVar3 + lVar1 * 4) = *(uint *)(lVar3 + lVar1 * 4) | 0x80000000;
    FUN_ffffff80082d8390(5);
    lVar3 = *(long *)(param_1 * 8 + -0x7ff7533410);
    *(uint *)(lVar3 + lVar1 * 4) = *(uint *)(lVar3 + lVar1 * 4) | 0x1000000;
    uVar2 = *(uint *)(lVar3 + lVar1 * 4);
    if (*(int *)(param_2 + 0x18) == 1) {
      *(uint *)(lVar3 + lVar1 * 4) = uVar2 & 0xff000000 | uVar2 & 0xfffff | 0x700000;
      return 0;
    }
    *(uint *)(lVar3 + lVar1 * 4) = uVar2 | 0xf00000;
  }
  return 0;
}

