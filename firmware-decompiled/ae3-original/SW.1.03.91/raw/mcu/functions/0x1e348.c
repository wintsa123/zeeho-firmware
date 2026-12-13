// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_0001e348
// address: 0x1e348
// body: available
// range: 0x1e348-0x1e363 inclusive
// range: 0x1e368-0x1e3e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0001e348(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = param_2 & 0xffff;
  iVar4 = *param_1 + 0x80;
  uVar1 = (*(uint *)(*param_1 + 0xc00) & 0x3ffff) >> 0x10;
  switch(uVar1) {
  case 0:
    iVar2 = 4;
    break;
  case 1:
    iVar2 = 6;
LAB_0001e390:
    iVar3 = (int)((ulonglong)DAT_0001e3e8 * (ulonglong)uVar5 >> 0x20);
    iVar4 = iVar4 + (param_2 * iVar2 + ((iVar3 + (uVar5 - iVar3 >> 1) & 0xfffff) >> 4) * 2) * 4;
    goto LAB_0001e388;
  case 2:
    iVar2 = 10;
LAB_0001e3b2:
    iVar4 = iVar4 + (param_2 * iVar2 +
                    ((uint)((ulonglong)DAT_0001e3ec * (ulonglong)uVar5 >> 0x20) & 0xf8)) * 4;
    goto LAB_0001e388;
  case 3:
    iVar2 = 0x12;
LAB_0001e3c8:
    iVar3 = (int)((ulonglong)DAT_0001e3f0 * (ulonglong)uVar5 >> 0x20);
    iVar4 = iVar4 + (param_2 * iVar2 + ((iVar3 + (uVar5 - iVar3 >> 1) & 0x3ffff) >> 2) * 2) * 4;
    goto LAB_0001e388;
  default:
    iVar2 = 0;
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          iVar2 = 0;
          goto LAB_0001e3c8;
        }
        iVar2 = 0;
        goto LAB_0001e3b2;
      }
      iVar2 = 0;
      goto LAB_0001e390;
    }
  }
  iVar4 = iVar4 + param_2 * iVar2 * 4;
LAB_0001e388:
  return iVar4 + 8;
}

