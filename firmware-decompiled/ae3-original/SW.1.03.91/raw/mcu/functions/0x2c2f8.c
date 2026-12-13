// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_0002c2f8
// address: 0x2c2f8
// body: available
// range: 0x2c2f8-0x2c399 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002c2f8(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  cVar3 = '2';
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  do {
    iVar2 = FUN_0004c2a8();
    if (iVar2 == 1) {
      FUN_0005a1bc(10);
      break;
    }
    FUN_0005a1bc(0x32);
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  FUN_0002d6b8(0x16,&local_20,0x10,500);
  iVar2 = DAT_0002c39c;
  bVar1 = (byte)local_20 < 4;
  if (!bVar1) {
    local_20 = local_20 & 0xffff0000;
    local_1c = 0;
  }
  *(byte *)(DAT_0002c39c + 4) = (byte)local_20;
  *(undefined1 *)(iVar2 + 0xc) = local_20._1_1_;
  *(undefined4 *)(iVar2 + 8) = local_1c;
  iVar2 = DAT_0002c39c;
  if ((byte)local_18 < 4) {
    *(byte *)(DAT_0002c39c + 0x10) = (byte)local_18;
    *(undefined1 *)(iVar2 + 0x18) = local_18._1_1_;
    *(undefined4 *)(iVar2 + 0x14) = local_14;
    if (bVar1) {
      return;
    }
  }
  else {
    local_18 = local_18 & 0xffff0000;
    local_14 = 0;
    *(undefined1 *)(DAT_0002c39c + 0x10) = 0;
    *(undefined1 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
  }
  FUN_0002bf34();
  return;
}

