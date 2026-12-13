// 功能：功能未能确认；函数体调用了 FUN_0005a008、FUN_0002620c。
// rea decompile_all
// name: FUN_0005a03c
// address: 0x5a03c
// body: available
// range: 0x5a03c-0x5a0b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005a03c(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [2];
  undefined2 local_26;
  undefined4 local_1c;
  undefined2 local_18 [2];
  undefined1 auStack_14 [4];
  
  FUN_0005a008();
  iVar1 = DAT_0005a0bc;
  local_3c[0] = 1;
  FUN_0002620c(DAT_0005a0bc,0x2e,local_3c);
  FUN_0001d3a4(auStack_14);
  FUN_0001d3b4(iVar1 + 0xe8,auStack_14);
  iVar2 = DAT_0005a0c0;
  FUN_0001d204(DAT_0005a0c0,iVar1 + 0xe8);
  FUN_0001d222(local_18);
  local_18[0] = 0x8fc;
  FUN_0001d22a(iVar2,local_18);
  FUN_0001d120(local_28);
  local_28[0] = 7;
  local_26 = 500;
  local_1c = 0;
  FUN_0001d130(iVar2 + 0x90,local_28);
  FUN_00020c04(0x4c);
  FUN_0005a01c(7,1);
  return;
}

