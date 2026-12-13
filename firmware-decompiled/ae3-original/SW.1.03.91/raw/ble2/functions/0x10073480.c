// 功能：功能未能确认；可见将 0xffffffff 写入 *DAT_100735f4 的操作。
// rea decompile_all
// name: FUN_10073480
// address: 0x10073480
// body: available
// range: 0x10073480-0x100735ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x100734d2) */
/* WARNING: Removing unreachable block (ram,0x10073514) */
/* WARNING: Removing unreachable block (ram,0x100734f6) */
/* WARNING: Removing unreachable block (ram,0x100734fa) */
/* WARNING: Removing unreachable block (ram,0x10073546) */
/* WARNING: Removing unreachable block (ram,0x100735ae) */
/* WARNING: Removing unreachable block (ram,0x1007354c) */
/* WARNING: Removing unreachable block (ram,0x10073562) */
/* WARNING: Removing unreachable block (ram,0x10073564) */
/* WARNING: Removing unreachable block (ram,0x10073574) */
/* WARNING: Removing unreachable block (ram,0x1007357c) */
/* WARNING: Removing unreachable block (ram,0x1007350e) */
/* WARNING: Removing unreachable block (ram,0x100735b0) */
/* WARNING: Removing unreachable block (ram,0x100735b6) */
/* WARNING: Removing unreachable block (ram,0x100735d2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10073480(int param_1)

{
  if (param_1 == 0) {
    FUN_10048600(4,DAT_100735f0);
    FUN_100737b4(0x100);
  }
  else if ((param_1 == 1) || (param_1 == 2)) {
    DAT_100735f4[2] = 0xffffffff;
    DAT_100735f4[1] = 0xffffffff;
    *DAT_100735f4 = 0xffffffff;
    do {
    } while( true );
  }
  if (*(code **)(DAT_1007360c + 8) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x100735e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_1007360c + 8))(param_1);
  return;
}

