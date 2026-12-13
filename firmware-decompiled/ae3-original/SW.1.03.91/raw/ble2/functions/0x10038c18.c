// 功能：功能未能确认；函数体调用了 FUN_10038d0c。
// rea decompile_all
// name: FUN_10038c18
// address: 0x10038c18
// body: available
// range: 0x10038c18-0x10038c95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10038c18(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined4 local_3a;
  undefined2 local_36;
  undefined1 local_34 [16];
  undefined4 local_24;
  undefined2 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  
  uVar2 = 0;
  do {
    local_34[uVar2] = *(undefined1 *)(param_1 + (0xf - uVar2));
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x10);
  uVar2 = 0;
  do {
    *(undefined1 *)((int)&local_1c + uVar2) = *(undefined1 *)(param_2 + (5 - uVar2));
    local_34[uVar2 + 0x10] = *(undefined1 *)(param_3 + (5 - uVar2));
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 6);
  local_44 = DAT_10038c98;
  local_40 = local_1c;
  local_3c = local_18;
  local_3a = local_24;
  local_36 = local_20;
  iVar1 = FUN_10038d0c(local_34,0x80,&local_44);
  uVar2 = 0;
  do {
    *(undefined1 *)(param_4 + uVar2) = *(undefined1 *)(iVar1 + (0xf - uVar2));
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x10);
  return param_4;
}

