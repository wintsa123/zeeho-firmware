// 功能：功能未能确认；可见将 1 写入 iVar2 偏移 0x2a7 处的操作。
// rea decompile_all
// name: FUN_1004763c
// address: 0x1004763c
// body: available
// range: 0x1004763c-0x100476d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1004763c(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_100476d4 + (param_2 >> 8) * 4);
  iVar1 = FUN_10048a88(param_2);
  if (iVar1 == 0x42) {
    FUN_10049dac(0x42d,0,param_1);
    FUN_10048c8c(0x605,param_2);
    FUN_1004ebd2(param_2 >> 8,*(undefined1 *)(iVar2 + 0x2a9));
    FUN_1004fdd8(param_2);
  }
  else if (iVar1 == 0x43) {
    FUN_10049dac(0x42d,0,param_1);
    *(undefined1 *)(iVar2 + 0x2a7) = 1;
    *(undefined4 *)(iVar2 + 0x280) = 0;
    *(undefined4 *)(iVar2 + 0x284) = 0;
    *(undefined4 *)(iVar2 + 0x288) = 0;
    *(undefined4 *)(iVar2 + 0x28c) = 0;
    *(undefined4 *)(iVar2 + 0x270) = 0;
    *(undefined4 *)(iVar2 + 0x274) = 0;
    *(undefined4 *)(iVar2 + 0x278) = 0;
    *(undefined4 *)(iVar2 + 0x27c) = 0;
    FUN_100501e0(param_2);
    FUN_10048aac(param_2,0x5d);
  }
  else {
    FUN_10049dac(0x42d,0xc,param_1);
  }
  return 0;
}

