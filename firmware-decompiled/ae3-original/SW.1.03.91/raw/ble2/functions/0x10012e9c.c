// 功能：功能未能确认；函数体调用了 FUN_100168a4、FUN_100168b0。
// rea decompile_all
// name: FUN_10012e9c
// address: 0x10012e9c
// body: available
// range: 0x10012e9c-0x10012f85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 FUN_10012e9c(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_r3;
  int iVar5;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined3 uStack_1c;
  
  if (in_r3 == 0) {
    return 0;
  }
  iVar5 = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  FUN_100168a4(auStack_40,*DAT_10012f88,DAT_10012f8c);
  while (iVar2 = FUN_100168b0(auStack_40), iVar2 != 0) {
    iVar2 = FUN_100168ec(auStack_40);
    iVar3 = FUN_100168e0(auStack_40);
    uVar4 = FUN_100168f8(auStack_40);
    if (iVar2 == 9) {
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          FUN_10028468(&local_38,uVar4,iVar3);
        } while (iVar5 != iVar3);
      }
    }
    FUN_100168d0(auStack_40);
  }
  if (iVar5 == 0) {
    FUN_100168a4(auStack_40,*DAT_10012f90,DAT_10012f94);
    while (iVar5 = FUN_100168b0(auStack_40), iVar5 != 0) {
      iVar5 = FUN_100168ec(auStack_40);
      iVar2 = FUN_100168e0(auStack_40);
      uVar4 = FUN_100168f8(auStack_40);
      if ((iVar5 == 9) && (iVar2 != 0)) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          FUN_10028468(&local_38,uVar4,iVar2);
        } while (iVar5 != iVar2);
      }
      FUN_100168d0(auStack_40);
    }
  }
  uVar1 = FUN_1002921c(&local_38);
  FUN_10028468(in_r3,&local_38);
  return uVar1;
}

