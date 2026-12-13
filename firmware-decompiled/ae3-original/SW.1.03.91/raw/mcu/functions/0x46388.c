// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_00046388
// address: 0x46388
// body: available
// range: 0x46388-0x463bd inclusive
// range: 0x463c2-0x4640f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00046388(uint param_1,byte *param_2,uint param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint local_14;
  
  local_14 = param_1;
  iVar2 = FUN_00046846();
  puVar1 = DAT_00046418;
  if (iVar2 == 1) {
    if (param_2[1] == 1) {
      local_14 = local_14 | 0x10000000;
    }
    else {
      local_14 = local_14 & 0xefffffff;
    }
    uVar3 = (uint)*param_2;
    switch(uVar3) {
    case 0:
    case 3:
      iVar2 = FUN_000468e6(DAT_00046410,&local_14);
      if (iVar2 == 0) {
        uVar3 = FUN_0004684a(DAT_00046410,&local_14);
      }
      else {
        uVar3 = 2;
      }
      break;
    case 1:
      uVar3 = FUN_0004684a(DAT_00046414,&local_14);
      break;
    case 2:
      *DAT_00046418 = local_14;
      if (7 < param_3) {
        param_3 = 8;
      }
      puVar1[1] = param_3;
      if (param_4 != 0) {
        FUN_00030416(puVar1 + 2,param_4);
        uVar3 = FUN_0004684a(DAT_0004641c,puVar1);
      }
      break;
    default:
      uVar3 = 2;
    }
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}

