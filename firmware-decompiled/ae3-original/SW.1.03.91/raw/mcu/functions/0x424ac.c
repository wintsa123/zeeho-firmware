// 功能：功能未能确认；函数体调用了 FUN_00042000、FUN_00045da4。
// rea decompile_all
// name: FUN_000424ac
// address: 0x424ac
// body: available
// range: 0x424ac-0x425cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000424ac(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  ushort local_24;
  undefined2 local_22;
  
  iVar3 = DAT_000425d0;
  uVar4 = (uint)*(byte *)(param_2 + 4) << 0x10 | (uint)*(byte *)(param_2 + 5) << 0x18 |
          (uint)*(byte *)(param_2 + 2) | (uint)*(byte *)(param_2 + 3) << 8;
  if (uVar4 == DAT_000425cc) {
    FUN_00042000(DAT_000425d0,param_2 + 2,param_1);
  }
  else if (uVar4 == DAT_000425cc + 0x62df) {
    local_22 = 0x121;
    iVar3 = FUN_00045da4(DAT_000425d0,DAT_000425d4,0,&local_22);
    if (((iVar3 == 0) && (iVar3 = FUN_00045dee(DAT_000425d0,local_22,&local_24), iVar3 == 0)) &&
       (pcVar6 = *(code **)(DAT_000425d0 + (uint)local_24 * 0x14 + 0x10), pcVar6 != (code *)0x0)) {
      (*pcVar6)(0,param_1);
    }
  }
  else {
    local_22 = 0x121;
    if (9 < param_1) {
      uVar4 = 0;
      do {
        iVar5 = param_2 + uVar4;
        uVar1 = *(undefined1 *)(iVar5 + 1);
        uVar2 = *(undefined1 *)(param_2 + uVar4);
        iVar5 = FUN_00045da4(iVar3,(uint)*(byte *)(iVar5 + 4) << 0x10 |
                                   (uint)*(byte *)(iVar5 + 5) << 0x18 | (uint)*(byte *)(iVar5 + 2) |
                                   (uint)*(byte *)(iVar5 + 3) << 8,
                             (uint)*(byte *)(iVar5 + 8) << 0x10 | (uint)*(byte *)(iVar5 + 9) << 0x18
                             | (uint)*(byte *)(iVar5 + 6) | (uint)*(byte *)(iVar5 + 7) << 8,
                             &local_22);
        if (((iVar5 == 0) && (iVar5 = FUN_00045dee(iVar3,local_22,&local_24), iVar5 == 0)) &&
           (pcVar6 = *(code **)(iVar3 + (uint)local_24 * 0x14 + 0x10), pcVar6 != (code *)0x0)) {
          (*pcVar6)(uVar4 + 10 + param_2,param_1 - 10U & 0xffff);
        }
        uVar4 = uVar4 + CONCAT11(uVar1,uVar2) + 2 & 0xffff;
      } while (9 < (int)(param_1 - uVar4));
    }
  }
  return;
}

