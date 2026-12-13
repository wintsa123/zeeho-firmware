// 功能：功能未能确认；可见将 1 写入 *DAT_000290fc 的操作。
// rea decompile_all
// name: FUN_0002907c
// address: 0x2907c
// body: available
// range: 0x2907c-0x290e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002907c(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar2 = DAT_000290ec;
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  *DAT_000290ec = *param_1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  uVar1 = *(undefined1 *)((int)param_1 + 0xe);
  *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(param_1 + 3);
  *(undefined1 *)((int)puVar2 + 0xe) = uVar1;
  FUN_00040c88(3,DAT_000290f8,DAT_000290f4,0x4ad,DAT_000290f0,*(undefined1 *)param_1,
               *(undefined1 *)((int)param_1 + 1),*(undefined1 *)((int)param_1 + 2),
               *(undefined1 *)((int)param_1 + 3),*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 5),*(undefined1 *)((int)param_1 + 6),
               *(undefined1 *)((int)param_1 + 7),*(undefined1 *)(param_1 + 2),
               *(undefined1 *)((int)param_1 + 9),*(undefined1 *)((int)param_1 + 10),
               *(undefined1 *)((int)param_1 + 0xb),*(undefined1 *)(param_1 + 3),
               *(undefined1 *)((int)param_1 + 0xd),uVar1);
  *DAT_000290fc = 1;
  return;
}

