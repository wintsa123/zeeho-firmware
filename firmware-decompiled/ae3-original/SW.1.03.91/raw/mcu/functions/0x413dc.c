// 功能：功能未能确认；函数体调用了 FUN_00030416、FUN_0004136c。
// rea decompile_all
// name: FUN_000413dc
// address: 0x413dc
// body: available
// range: 0x413dc-0x41477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000413dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = DAT_00041478;
  FUN_00030416(DAT_00041478,DAT_0004147c,0x80,param_4,param_4);
  uVar2 = *(undefined4 *)(param_1 + 9);
  uVar3 = *(undefined4 *)(param_1 + 0xd);
  uVar4 = *(undefined4 *)(param_1 + 0x11);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 5);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  *(undefined4 *)(iVar1 + 0x14) = uVar3;
  *(undefined4 *)(iVar1 + 0x18) = uVar4;
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x15);
  *(undefined1 *)(iVar1 + 0x20) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)(iVar1 + 0x21) = *(undefined1 *)(param_1 + 0x19);
  *(undefined4 *)(iVar1 + 0x22) = *(undefined4 *)(param_1 + 0x1a);
  *(undefined1 *)(iVar1 + 0x26) = *(undefined1 *)(param_1 + 0x1e);
  uVar2 = *(undefined4 *)(param_1 + 0x23);
  uVar3 = *(undefined4 *)(param_1 + 0x27);
  uVar4 = *(undefined4 *)(param_1 + 0x2b);
  *(undefined4 *)(iVar1 + 0x27) = *(undefined4 *)(param_1 + 0x1f);
  *(undefined4 *)(iVar1 + 0x2b) = uVar2;
  *(undefined4 *)(iVar1 + 0x2f) = uVar3;
  *(undefined4 *)(iVar1 + 0x33) = uVar4;
  *(undefined1 *)(iVar1 + 0x37) = *(undefined1 *)(param_1 + 0x2f);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x30);
  *(undefined1 *)(iVar1 + 0x3c) = *(undefined1 *)(param_1 + 0x34);
  *(undefined4 *)(iVar1 + 0x3d) = *(undefined4 *)(param_1 + 0x35);
  *(undefined2 *)(iVar1 + 0x41) = *(undefined2 *)(param_1 + 0x39);
  *(undefined1 *)(iVar1 + 0x43) = *(undefined1 *)(param_1 + 0x3b);
  FUN_0004136c();
  return;
}

