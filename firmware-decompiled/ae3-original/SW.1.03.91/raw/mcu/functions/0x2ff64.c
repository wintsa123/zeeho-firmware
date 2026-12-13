// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0002ff64
// address: 0x2ff64
// body: available
// range: 0x2ff64-0x30013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0002ff64(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_4 == 1) {
    param_3 = 0xffffffff;
  }
  else {
    param_3 = ~param_3;
  }
  uVar3 = 0;
  uVar5 = 0;
  do {
    if ((param_3 & 1) != 0) {
      uVar5 = uVar5 | 0x80000000U >> (uVar3 & 0xff);
    }
    param_3 = param_3 >> 1;
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x20);
  if (param_2 != 0) {
    pbVar6 = (byte *)(param_1 + -1);
    do {
      pbVar6 = pbVar6 + 1;
      uVar1 = (uint)*pbVar6;
      uVar4 = 7;
      uVar3 = 0;
      do {
        if ((uVar1 & 1) != 0) {
          uVar3 = uVar3 | 1 << (uVar4 & 0xff) & 0xffU;
        }
        uVar1 = uVar1 >> 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0xffffffff);
      uVar5 = uVar5 ^ uVar3 << 0x18;
      cVar2 = '\b';
      do {
        if ((int)uVar5 < 0) {
          uVar5 = DAT_00030014 ^ uVar5 << 1;
        }
        else {
          uVar5 = uVar5 << 1;
        }
        cVar2 = cVar2 + -1;
      } while (cVar2 != '\0');
    } while ((byte *)(param_1 + param_2 + -1) != pbVar6);
  }
  uVar1 = 0;
  uVar3 = 0;
  do {
    if ((uVar5 & 1) != 0) {
      uVar3 = uVar3 | 0x80000000U >> (uVar1 & 0xff);
    }
    uVar5 = uVar5 >> 1;
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x20);
  return ~uVar3;
}

