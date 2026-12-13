// 功能：功能未能确认；检查 param_1 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0003035c
// address: 0x3035c
// body: available
// range: 0x3035c-0x30409 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0003035c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  
  iVar1 = FUN_0007c0dc();
  FUN_00046e6c(iVar1 == 2);
  if (((param_1 & 0xffff0000) == 0) || ((param_1 & 0xffff) == 0)) {
LAB_000303d0:
    FUN_00046eb0(0);
    uVar2 = 0;
  }
  else {
    bVar4 = (param_1 & 0x10) != 0 || (param_1 & 0x401) != 0;
    if ((param_1 & 4) != 0) {
      bVar4 = bVar4 | 0x20;
    }
    if ((param_1 & 0x80) != 0) {
      bVar4 = bVar4 | 8;
    }
    if ((param_1 & 0x100) != 0) {
      bVar4 = bVar4 | 0x10;
    }
    if ((param_1 & 0x2000) != 0) {
      bVar4 = bVar4 | 4;
    }
    if ((param_1 & 8) != 0) {
      bVar4 = bVar4 | 2;
    }
    if ((param_1 & 0x4000) == 0) {
LAB_000303c8:
      if ((param_1 & 0x8000) != 0) {
        return 1;
      }
      if (bVar4 == 0) goto LAB_000303d0;
    }
    else {
      uVar3 = FUN_0004533c();
      if ((uVar3 & 1) != 0) {
        bVar4 = bVar4 | 0x40;
      }
      if ((uVar3 & 2) == 0) goto LAB_000303c8;
      if ((param_1 & 0x8000) != 0) {
        return 1;
      }
      bVar4 = bVar4 | 0x80;
    }
    FUN_00046eb0(bVar4);
    uVar2 = 1;
  }
  return uVar2;
}

