// 功能：功能未能确认；可见对 *DAT_00053c38 执行掩码为 0xfe 的按位与操作。
// rea decompile_all
// name: FUN_00053b9c
// address: 0x53b9c
// body: available
// range: 0x53b9c-0x53c35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00053b9c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte local_11 [5];
  
  FUN_00026ff8(5,local_11);
  if (param_3 == 0) {
    *DAT_00053c38 = *DAT_00053c38 & 0xfe;
    puVar1 = DAT_00053c40;
    if ((*(byte *)(DAT_00053c3c + 0xdd) & 3) == 0) {
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      uVar4 = param_1[3];
      *DAT_00053c40 = *param_1;
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      uVar2 = param_1[5];
      uVar3 = param_1[6];
      puVar1[4] = param_1[4];
      puVar1[5] = uVar2;
      puVar1[6] = uVar3;
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_1 + 7);
    }
    if ((local_11[0] & 1) != 0) {
      FUN_00026fd8(5,0);
    }
  }
  else {
    *DAT_00053c38 = *DAT_00053c38 | 1;
    if ((*(byte *)(DAT_00053c3c + 0xdd) & 3) == 0) {
      FUN_0003042c(DAT_00053c40,0,0x1d);
    }
    if ((local_11[0] & 1) == 0) {
      FUN_00026fd8(5,1);
    }
  }
  return;
}

