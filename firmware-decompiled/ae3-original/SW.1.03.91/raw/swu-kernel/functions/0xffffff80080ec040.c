// 功能：功能未能确认；通过 lVar7 + 0xa0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80080ec040
// address: 0xffffff80080ec040
// body: available
// range: 0xffffff80080ec040-0xffffff80080ec093 inclusive
// range: 0xffffff80080ec098-0xffffff80080ec0e3 inclusive
// range: 0xffffff80080ec0e8-0xffffff80080ec103 inclusive
// range: 0xffffff80080ec108-0xffffff80080ec143 inclusive
// range: 0xffffff80080ec148-0xffffff80080ec193 inclusive
// range: 0xffffff80080ec198-0xffffff80080ec1ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080ec040(long *param_1)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = tpidr_el1;
  lVar6 = *param_1;
  plVar4 = *(long **)(lVar6 + 0x208);
  if ((plVar4[0x13] != 0) && (plVar4 != *(long **)(*(long *)(*plVar4 + 0x40) + lVar7 + 0xe8))) {
    return;
  }
  lVar7 = *(long *)(lVar6 + 0x78);
  FUN_ffffff8008683b40(plVar4 + 1);
  if ((int)plVar4[0x10] != 0) {
    lVar3 = FUN_ffffff80080a3b20();
    lVar1 = plVar4[0x15];
    plVar4[0x15] = lVar3;
    plVar4[0x14] = (plVar4[0x14] - lVar1) + lVar3;
  }
  FUN_ffffff80080ebbe0(lVar6);
  if (*(int *)(lVar6 + 0x88) == 1) {
    if ((char)param_1[1] == '\0') {
      (**(code **)(lVar7 + 0xa0))(lVar6);
      *(undefined4 *)((long)param_1 + 0xc) = 0;
    }
    else {
      (**(code **)(lVar7 + 0xa8))(lVar7,2);
      (**(code **)(lVar7 + 0xa0))(lVar6);
      for (plVar5 = *(long **)(lVar6 + 0x20); (long *)(lVar6 + 0x20) != plVar5;
          plVar5 = (long *)*plVar5) {
        FUN_ffffff80080ebbe0(plVar5 + -2);
        if (*(int *)(plVar5 + 0xf) == 1) {
          (**(code **)(plVar5[0xd] + 0xa0))(plVar5 + -2);
        }
      }
      uVar2 = (**(code **)(lVar7 + 0xb0))(lVar7);
      *(undefined4 *)((long)param_1 + 0xc) = uVar2;
    }
  }
  FUN_ffffff8008683fb8(plVar4 + 1);
  return;
}

