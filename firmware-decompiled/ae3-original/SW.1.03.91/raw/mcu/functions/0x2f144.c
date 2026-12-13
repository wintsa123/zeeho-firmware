// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0002f144
// address: 0x2f144
// body: available
// range: 0x2f144-0x2f1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0002f144(int param_1,char param_2,undefined1 *param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14;
  char cStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  
  local_14 = 0;
  local_18[0] = 0;
  if (param_1 == 0) {
    local_14 = 0x60;
  }
  else if (param_1 == 1) {
    local_14 = 0x61;
  }
  _local_14 = CONCAT13(param_3[1],CONCAT12(*param_3,CONCAT11(param_2 << 2,local_14)));
  local_10 = param_3[2];
  local_f = param_3[3];
  local_e = param_3[4];
  local_d = param_3[5];
  local_c = *param_4;
  local_b = param_4[1];
  local_a = param_4[2];
  local_9 = param_4[3];
  FUN_0002e912(5);
  iVar1 = FUN_0002eabe(0xe,&local_14,0xc,local_18,auStack_1c);
  if (iVar1 == 1) {
    uVar2 = FUN_0002e808(8);
    uVar2 = (uVar2 & 0xf) >> 3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

