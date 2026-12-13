// 功能：功能未能确认；函数体调用了 FUN_00040f50、FUN_00030416。
// rea decompile_all
// name: FUN_000414c8
// address: 0x414c8
// body: available
// range: 0x414c8-0x41577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000414c8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_50 [68];
  
  iVar2 = FUN_00040f50(DAT_0004157c,DAT_00041578);
  iVar3 = FUN_00040f50(DAT_00041584,DAT_00041580);
  uVar1 = DAT_00041588;
  if (iVar2 == 0) {
    if (iVar3 == 0) {
      uVar5 = *(uint *)(DAT_00041578 + 8);
      uVar4 = *(uint *)(DAT_00041580 + 8);
      if (uVar5 < uVar4) {
        FUN_00030416(DAT_00041588,DAT_00041580,0x80);
        FUN_00040fc8(DAT_0004157c,uVar1);
      }
      else {
        FUN_00030416(DAT_00041588,DAT_00041578,0x80);
        if (uVar4 < uVar5) {
          FUN_00040fc8(DAT_00041584,DAT_00041588);
        }
      }
    }
    else {
      FUN_00030416(DAT_00041588,DAT_00041578,0x80);
      FUN_00040fc8(DAT_00041584,uVar1);
    }
  }
  else if (iVar3 == 0) {
    FUN_00030416(DAT_00041588,DAT_00041580,0x80);
    FUN_00040fc8(DAT_0004157c,uVar1);
  }
  else {
    iVar2 = FUN_00040f90(DAT_0004157c,auStack_50);
    if (iVar2 == 0) {
      FUN_000413dc(auStack_50);
    }
    else {
      iVar2 = FUN_00040f90(DAT_00041584,auStack_50);
      if (iVar2 == 0) {
        FUN_000413dc(auStack_50);
      }
      else {
        FUN_00041480();
      }
    }
  }
  return;
}

