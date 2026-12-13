// 功能：功能未能确认；可见将 0 写入 *DAT_0007cb10 的操作。
// rea decompile_all
// name: FUN_0007ca5c
// address: 0x7ca5c
// body: available
// range: 0x7ca5c-0x7cb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007ca5c(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_0007cb0c + 0x3bc);
  if (param_2 < iVar3) {
    *DAT_0007cb10 = 0;
  }
  else {
    uVar2 = *DAT_0007cb10;
    *DAT_0007cb10 = uVar2 + 1;
    if (99 < uVar2) {
      *DAT_0007cb14 = '\x02';
      *DAT_0007cb10 = 100;
    }
  }
  if (param_1 < iVar3) {
    uVar2 = *DAT_0007cb18;
    *DAT_0007cb18 = uVar2 + 1;
    if (uVar2 < 300) goto LAB_0007cacc;
    *DAT_0007cb14 = '\x01';
    *DAT_0007cb18 = 300;
    if (*DAT_0007cb1c == '\x01') {
      return;
    }
    *DAT_0007cb1c = '\x01';
  }
  else {
    *DAT_0007cb18 = 0;
LAB_0007cacc:
    cVar1 = *DAT_0007cb14;
    if (*DAT_0007cb1c == cVar1) {
      return;
    }
    *DAT_0007cb1c = cVar1;
    if (cVar1 != '\x01') {
      if (cVar1 == '\x02') {
        FUN_0004718c(8,2);
      }
      goto LAB_0007cae4;
    }
  }
  FUN_0004718c(8,1);
LAB_0007cae4:
  FUN_00040c88(3,DAT_0007cb28,DAT_0007cb24,0x455,DAT_0007cb20,*DAT_0007cb14);
  return;
}

