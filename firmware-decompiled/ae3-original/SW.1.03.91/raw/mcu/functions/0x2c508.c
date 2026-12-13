// 功能：功能未能确认；可见将 param_3 写入 *DAT_0002c57c 的操作。
// rea decompile_all
// name: FUN_0002c508
// address: 0x2c508
// body: available
// range: 0x2c508-0x2c579 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0002c508(int param_1,int param_2,undefined4 param_3,uint param_4,short *param_5)

{
  short sVar1;
  undefined4 *puVar2;
  char cVar3;
  
  *param_5 = 0;
  puVar2 = DAT_0002c57c;
  if (*(char *)(param_2 + 0x10) == '\x03') {
    *(undefined2 *)(DAT_0002c57c + 1) = 0;
    *puVar2 = 0;
    cVar3 = FUN_000279a8(*(undefined2 *)(param_1 + 4),puVar2,param_2 + 0x18);
  }
  else {
    cVar3 = FUN_00027984(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_2 + 0x14),param_2 + 0x18
                        );
  }
  if (cVar3 == '\0') {
    *DAT_0002c57c = param_3;
    puVar2 = DAT_0002c57c;
    if (*(ushort *)(param_2 + 0x18) < param_4) {
      cVar3 = '\x02';
    }
    else {
      *(short *)(DAT_0002c57c + 1) = (short)param_4;
      cVar3 = FUN_000279a8(*(undefined2 *)(param_1 + 4),puVar2,param_2 + 0x18);
      if (cVar3 == '\0') {
        sVar1 = *(short *)(DAT_0002c57c + 1);
        *param_5 = sVar1;
        *(short *)(param_2 + 0x16) = sVar1 + *(short *)(param_2 + 0x16);
      }
    }
  }
  return cVar3;
}

