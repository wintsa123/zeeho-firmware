// 功能：功能未能确认；可见将 0 写入 *DAT_0006f444 的操作。
// rea decompile_all
// name: FUN_0006f338
// address: 0x6f338
// body: available
// range: 0x6f338-0x6f443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0006f338(void)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  
  pbVar2 = DAT_0006f444;
  FUN_0003042c(DAT_0006f444,0,0x51);
  iVar5 = FUN_0004bc28(0x18,pbVar2);
  if (iVar5 == 0) {
    FUN_0004c2b8(6,0x18);
    iVar5 = FUN_0001a898();
    while (iVar6 = FUN_0001a898(), (uint)(iVar6 - iVar5) < 500) {
      iVar6 = FUN_0004c3a8(6,0x18);
      if (iVar6 == 0) {
        if (10 < *DAT_0006f444 + 1) {
          *DAT_0006f444 = 0;
          FUN_00040c88(3,DAT_0006f450,DAT_0006f44c,0x3af9,DAT_0006f454);
        }
        iVar5 = FUN_0001a898();
        pcVar3 = DAT_0006f464;
        goto LAB_0006f42a;
      }
      FUN_0005a1bc(1);
    }
    FUN_00040c88(1,DAT_0006f450,DAT_0006f44c,0x3af3,DAT_0006f460);
  }
  else {
    FUN_00040c88(1,DAT_0006f450,DAT_0006f44c,0x3ae2,DAT_0006f448,iVar5);
  }
  return 2;
LAB_0006f42a:
  iVar6 = FUN_0001a898();
  if (499 < (uint)(iVar6 - iVar5)) {
LAB_0006f3ce:
    pbVar2 = DAT_0006f444;
    *(short *)(DAT_0006f444 + (uint)*DAT_0006f444 * 8 + 5) = (short)*DAT_0006f45c;
    uVar4 = FUN_00082d08();
    bVar1 = *pbVar2;
    *(undefined2 *)(pbVar2 + (uint)bVar1 * 8 + 7) = uVar4;
    *pbVar2 = bVar1 + 1;
    FUN_0004bcb0(0x18,pbVar2);
    return 0;
  }
  if (*pcVar3 == '\x01') {
    *(undefined4 *)(DAT_0006f444 + (uint)*DAT_0006f444 * 8 + 1) = *DAT_0006f458;
    goto LAB_0006f3ce;
  }
  FUN_0005a1bc(1);
  goto LAB_0006f42a;
}

