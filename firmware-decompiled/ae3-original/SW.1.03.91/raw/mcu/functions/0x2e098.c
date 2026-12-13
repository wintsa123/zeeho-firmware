// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0002e098
// address: 0x2e098
// body: available
// range: 0x2e098-0x2e0a3 inclusive
// range: 0x2e0ac-0x2e127 inclusive
// range: 0x2e12c-0x2e193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002e098(uint param_1,byte *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_0002e19c;
  if (param_1 < 8) {
    switch(param_1) {
    case 0:
      *param_2 = *(byte *)(DAT_0002e194 + 1) & 3;
      break;
    case 1:
      *param_2 = *(byte *)(DAT_0002e194 + 1) >> 4;
      break;
    case 2:
      *param_2 = *(byte *)(DAT_0002e194 + 2);
      break;
    case 3:
      *param_2 = *(byte *)(DAT_0002e194 + 3) & 0xf;
      break;
    case 4:
      *param_2 = *(byte *)(DAT_0002e194 + 4);
      break;
    case 5:
      *param_2 = *(byte *)(DAT_0002e194 + 6) >> 1;
      break;
    case 6:
      *param_2 = *(byte *)(DAT_0002e194 + 7) & 1;
      break;
    case 7:
      *param_2 = (byte)((*(byte *)(DAT_0002e194 + 7) & 3) >> 1);
    }
    *param_3 = 1;
    return 0;
  }
  if (param_1 < 9) {
    *param_2 = *(byte *)(DAT_0002e198 + 5);
    *param_3 = 1;
    return 0;
  }
  if (0xc < param_1) {
    return 2;
  }
  switch(param_1) {
  case 9:
    *param_2 = *(byte *)(DAT_0002e19c + 2) & 0xf;
    *param_3 = 1;
    return 0;
  case 10:
    *param_2 = *(byte *)(DAT_0002e19c + 2) >> 4;
    *param_3 = 1;
    return 0;
  case 0xb:
    uVar2 = *(undefined4 *)(DAT_0002e19c + 7);
    *(undefined4 *)param_2 = *(undefined4 *)(DAT_0002e19c + 3);
    *(undefined4 *)(param_2 + 4) = uVar2;
    *(undefined2 *)(param_2 + 8) = *(undefined2 *)(iVar1 + 0xb);
    *param_3 = 10;
    return 0;
  case 0xc:
    uVar2 = *(undefined4 *)(DAT_0002e19c + 0x11);
    *(undefined4 *)param_2 = *(undefined4 *)(DAT_0002e19c + 0xd);
    *(undefined4 *)(param_2 + 4) = uVar2;
    *(undefined2 *)(param_2 + 8) = *(undefined2 *)(iVar1 + 0x15);
    *param_3 = 10;
    return 0;
  default:
    return 0;
  }
}

