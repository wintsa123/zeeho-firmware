// 功能：功能未能确认；函数体调用了 FUN_00040c88、FUN_0004accc。
// rea decompile_all
// name: FUN_00028cf0
// address: 0x28cf0
// body: available
// range: 0x28cf0-0x28d8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00028cf0(byte *param_1,undefined4 param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = DAT_00028d94;
  if (((*(byte *)(DAT_00028d90 + 0x1c6) & 3) == 1) || (0x31 < *(uint *)(DAT_00028d94 + 0x40))) {
    FUN_00040c88(3,PTR_s_NO_TAG_00028da0,PTR_s____Application_src_uds_Dcm_Dcm_C_00028d9c,0x334,
                 PTR_s_DidF201faild_WriteFlag__d_Mileag_00028d98,*(byte *)(DAT_00028d90 + 0x1c6) & 3
                 ,*(undefined4 *)(DAT_00028d94 + 0x40));
    *param_3 = 0x22;
    uVar4 = 1;
  }
  else {
    piVar1 = (int *)(DAT_00028d94 + 0x40);
    *piVar1 = (uint)param_1[1] * 0x100 + (uint)*param_1 * 0x10000 + (uint)param_1[2];
    FUN_0004accc(0);
    FUN_0006d3d8(piVar1);
    iVar2 = DAT_00028d90;
    *(byte *)(DAT_00028d90 + 0x1c6) = *(byte *)(DAT_00028d90 + 0x1c6) & 0xfc | 1;
    FUN_0004bcb0(0xd,iVar2 + 0x1c4);
    *DAT_00028da4 = *(undefined4 *)(iVar3 + 0x40);
    FUN_00046a30(0x5e);
    uVar4 = 0;
  }
  return uVar4;
}

