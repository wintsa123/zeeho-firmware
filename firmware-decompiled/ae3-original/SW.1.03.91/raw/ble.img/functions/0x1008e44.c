// 功能：功能未能确认；函数体调用了 FUN_01008358、FUN_0100846c。
// rea decompile_all
// name: FUN_01008e44
// address: 0x1008e44
// body: available
// range: 0x1008e44-0x1008ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01008e44(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = DAT_01008ebc;
  FUN_01008358(DAT_01008ebc);
  uVar2 = DAT_01008ec0;
  FUN_0100846c(2,DAT_01008ec0,uVar1,1);
  FUN_01008440(uVar1,2,1);
  uVar1 = DAT_01008ec4;
  FUN_01008358(DAT_01008ec4);
  FUN_0100846c(3,uVar2,uVar1,1);
  FUN_01008440(uVar1,6,1);
  local_3c = DAT_01008ec8;
  local_38 = DAT_01008ecc;
  local_34 = 0;
  local_30 = 0x200;
  local_1c = 0x20;
  local_2c = 0;
  local_28 = 0x80;
  local_24 = 0;
  local_20 = 0;
  local_18 = 0x3000;
  local_14 = 0;
  FUN_010083e8(uVar1,&local_3c);
  return;
}

