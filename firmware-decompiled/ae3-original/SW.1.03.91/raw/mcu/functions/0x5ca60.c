// 功能：功能未能确认；函数体调用了 FUN_0002008c、FUN_00020310。
// rea decompile_all
// name: FUN_0005ca60
// address: 0x5ca60
// body: available
// range: 0x5ca60-0x5cb3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005ca60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_70;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined4 local_68;
  undefined1 local_64;
  undefined1 local_62;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  uint local_44;
  undefined1 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 *local_34;
  byte local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined4 local_2c;
  int local_28;
  
  FUN_0002008c(&local_30);
  iVar3 = DAT_0005cb48;
  iVar1 = DAT_0005cb3c;
  if ((param_1 == 0) || (param_1 == 1)) {
    iVar4 = DAT_0005cb48 + param_1 * 0x1c;
    local_30 = *(byte *)(DAT_0005cb48 + param_1 * 0x1c);
    local_2e = *(undefined1 *)(iVar4 + 4);
    local_2f = *(undefined1 *)(iVar4 + 5);
    local_28 = iVar4 + 6;
    *(uint *)(DAT_0005cb3c + (uint)local_30 * 4) = DAT_0005cb40 + (uint)local_30 * 0x10;
    uVar2 = DAT_0005cb44;
    local_2c = param_4;
    FUN_00020310(DAT_0005cb44,iVar1,&local_30);
    local_44 = *(uint *)(iVar4 + 0x18);
    local_70 = (undefined4)(0x400 / (ulonglong)local_44);
    local_6c = 0;
    local_6b = 0;
    local_68 = 0;
    local_64 = 0;
    local_62 = 0;
    local_58 = *(undefined1 *)(iVar4 + 7);
    local_54 = *(undefined2 *)(iVar4 + 8);
    local_56 = *(undefined2 *)(iVar4 + 10);
    local_50 = *(undefined4 *)(iVar4 + 0x10);
    local_4c = *(undefined4 *)(iVar4 + 0x14);
    local_48 = 0;
    local_47 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_37 = 1;
    local_60 = param_2;
    local_5c = param_3;
    local_34 = (undefined1 *)&local_70;
    FUN_000207f0(uVar2,*(undefined1 *)(iVar3 + param_1 * 0x1c),&local_60);
  }
  return;
}

