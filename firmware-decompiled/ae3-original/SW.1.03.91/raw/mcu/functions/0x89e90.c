// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00089e90
// address: 0x89e90
// body: available
// range: 0x89e90-0x89f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00089e90(uint *param_1,uint param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    do {
      puVar2 = param_1;
      if (((uint)puVar2 & 3) == 0) {
        uVar3 = *puVar2 + 0xfefefeff & ~*puVar2;
        while ((uVar3 & 0x80808080) == 0) {
          puVar2 = puVar2 + 1;
          uVar3 = *puVar2 + 0xfefefeff & ~*puVar2;
        }
        if ((byte)*puVar2 == 0) {
          return puVar2;
        }
        do {
          puVar2 = (uint *)((int)puVar2 + 1);
        } while (*(byte *)puVar2 != 0);
        return puVar2;
      }
      param_1 = (uint *)((int)puVar2 + 1);
    } while ((byte)*puVar2 != 0);
  }
  else {
    do {
      puVar2 = param_1;
      if (((uint)puVar2 & 3) == 0) {
        uVar4 = *puVar2;
        uVar5 = param_2 | param_2 << 8;
        uVar5 = uVar5 | uVar5 << 0x10;
        uVar3 = uVar5 ^ uVar4;
        for (uVar3 = uVar3 + 0xfefefeff & ~uVar3 | uVar4 + 0xfefefeff & ~uVar4;
            (uVar3 & 0x80808080) == 0;
            uVar3 = uVar3 + 0xfefefeff & ~uVar3 | uVar4 + 0xfefefeff & ~uVar4) {
          puVar2 = puVar2 + 1;
          uVar3 = *puVar2;
          uVar4 = uVar3 ^ uVar5;
        }
        bVar1 = (byte)*puVar2;
        while( true ) {
          if (bVar1 == 0) {
            return (uint *)0x0;
          }
          if (param_2 == bVar1) break;
          puVar2 = (uint *)((int)puVar2 + 1);
          bVar1 = *(byte *)puVar2;
        }
        return puVar2;
      }
      if ((byte)*puVar2 == 0) {
        return (uint *)0x0;
      }
      param_1 = (uint *)((int)puVar2 + 1);
    } while ((byte)*puVar2 != param_2);
  }
  return puVar2;
}

