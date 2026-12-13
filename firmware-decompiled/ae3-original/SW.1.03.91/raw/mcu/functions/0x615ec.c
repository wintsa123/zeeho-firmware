// 功能：功能未能确认；函数体调用了 FUN_00040c88、FUN_000611b8。
// rea decompile_all
// name: FUN_000615ec
// address: 0x615ec
// body: available
// range: 0x615ec-0x617a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000615ec(void)

{
  if ((*(ushort *)(DAT_000617a4 + 0x3ca) & 0x1ff) == 0) {
    return;
  }
  FUN_00040c88(3,DAT_000617b0,DAT_000617ac,0x13f,DAT_000617a8);
  if ((*(byte *)(DAT_000617a4 + 0x3ca) & 1) != 0) {
    FUN_000611b8(1,DAT_000617bc,DAT_000617b8,DAT_000617b4);
    FUN_00040c88(3,DAT_000617b0,DAT_000617ac,0x146,DAT_000617c0);
  }
  if ((*(byte *)(DAT_000617a4 + 0x3ca) & 2) != 0) {
    FUN_000611b8(1,DAT_000617bc,DAT_000617c4,DAT_000617b4);
    FUN_00040c88(3,DAT_000617b0,DAT_000617ac,0x14e,DAT_000617c8);
  }
  if ((*(byte *)(DAT_000617a4 + 0x3ca) & 4) != 0) {
    FUN_000611b8(1,DAT_000617bc,DAT_000617cc,DAT_000617b4);
    FUN_00040c88(3,DAT_000617b0,DAT_000617ac,0x156,DAT_000617d0);
  }
  if ((*(byte *)(DAT_000617a4 + 0x3ca) & 8) != 0) {
    FUN_000611b8(1,DAT_000617bc,DAT_000617d4,DAT_000617b4);
    FUN_00040c88(3,DAT_000617b0,DAT_000617ac,0x15e,DAT_000617d8);
  }
  if ((*(byte *)(DAT_000617a4 + 0x3ca) & 0x10) != 0) {
    FUN_000611b8(1,DAT_000617e0,DAT_000617dc,DAT_000617b4);
    FUN_00040c88(3,DAT_000617b0,DAT_000617ac,0x166,DAT_000617e4);
  }
  if ((*(byte *)(DAT_000617a4 + 0x3ca) & 0x20) != 0) {
    FUN_000611b8(1,DAT_000617ec,DAT_000617e8,DAT_000617b4);
    FUN_00040c88(3,DAT_000617b0,DAT_000617ac,0x16e,DAT_000617f0);
  }
  if ((*(byte *)(DAT_000617a4 + 0x3ca) & 0x40) != 0) {
    FUN_000611b8(1,DAT_000617ec,DAT_000617f4,DAT_000617b4);
    FUN_00040c88(3,DAT_000617b0,DAT_000617ac,0x176,DAT_000617f8);
  }
  if (*(char *)(DAT_000617a4 + 0x3ca) < '\0') {
    FUN_000611b8(1,DAT_00061800,DAT_000617fc,DAT_000617b4);
    FUN_00040c88(3,DAT_000617b0,DAT_000617ac,0x17e,DAT_00061804);
  }
  if ((*(byte *)(DAT_000617a4 + 0x3cb) & 1) != 0) {
    FUN_000611b8(1,DAT_0006180c,DAT_00061808,DAT_000617b4);
    FUN_00040c88(3,DAT_000617b0,DAT_000617ac,0x186,DAT_00061810);
  }
  return;
}

