// 功能：功能未能确认；函数体调用了 FUN_0003043c、FUN_00075afc。
// rea decompile_all
// name: FUN_0003467a
// address: 0x3467a
// body: available
// range: 0x3467a-0x34721 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0003467a(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 local_1c;
  
  if ((param_3 == 0x11) && (param_2 != (undefined4 *)0x0)) {
    local_2c = *DAT_00034724;
    uStack_28 = DAT_00034724[1];
    uStack_24 = DAT_00034724[2];
    uStack_20 = DAT_00034724[3];
    local_1c = (undefined1)DAT_00034724[4];
    iVar2 = FUN_0003043c(&local_2c,param_2,0x11);
    puVar1 = DAT_00034728;
    if (iVar2 == 0) {
      FUN_00075afc(param_1,0x79);
    }
    else {
      uVar3 = param_2[1];
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      *DAT_00034728 = *param_2;
      puVar1[1] = uVar3;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_2 + 4);
      iVar2 = FUN_0004bcb0(10,(int)puVar1 + -0xf);
      FUN_00041edc(puVar1,0x11);
      FUN_00040c88(4,DAT_00034734,DAT_00034730,0x3c6,DAT_0003472c,*(undefined1 *)param_2,
                   *(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 2),
                   *(undefined1 *)((int)param_2 + 3),iVar2);
      FUN_00075afc(param_1,iVar2 != 0);
      FUN_00046a30(0xae);
    }
  }
  else {
    FUN_00075afc(param_1,0x78);
  }
  return;
}

