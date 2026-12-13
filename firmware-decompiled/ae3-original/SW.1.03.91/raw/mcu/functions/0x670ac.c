// 功能：功能未能确认；可见将 param_1 写入 *DAT_00067150 的操作。
// rea decompile_all
// name: FUN_000670ac
// address: 0x670ac
// body: available
// range: 0x670ac-0x67143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000670ac(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  byte local_19;
  
  local_19 = 0;
  iVar2 = FUN_00057120(param_2 & 0xffff,param_3,&local_19);
  uVar5 = (uint)local_19;
  iVar6 = iVar2;
  FUN_00040c88(3,DAT_0006714c,DAT_00067148,0x377c,DAT_00067144,param_2,iVar2,uVar5);
  if (iVar2 == 0) {
    uVar3 = FUN_000640ce(param_3,local_19);
    puVar1 = DAT_00067150;
    puVar4 = DAT_00067150 + 1;
    *DAT_00067150 = param_1;
    FUN_00030416(puVar4,param_4,param_5);
    *(char *)(puVar1 + 1) = (char)uVar3 + '\x03';
    FUN_00030416(puVar1 + 2,param_3,uVar3);
    FUN_00040c88(3,DAT_0006714c,DAT_00067148,0x378a,DAT_00067154,param_3,iVar6,uVar5);
    FUN_00046a30(0x104);
  }
  else {
    FUN_000644ac(param_1);
  }
  return;
}

