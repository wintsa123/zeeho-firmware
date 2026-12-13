// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0100f51e
// address: 0x100f51e
// body: available
// range: 0x100f51e-0x100f60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0100f51e(int *param_1,int param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  ushort extraout_r1;
  ushort extraout_r1_00;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(ushort *)((int)param_1 + 0xf);
  uVar2 = (uint)*(ushort *)((int)param_1 + 0x11);
  do {
    uVar5 = (uint)uVar1;
    uVar3 = 0;
    if (param_3 == 0) {
LAB_0100f5d2:
      *(char *)((int)param_1 + 0xf) = (char)uVar5;
      *(char *)(param_1 + 4) = (char)(uVar5 >> 8);
      if (uVar5 < uVar2) {
        uVar5 = -uVar5;
      }
      else {
        uVar5 = *(ushort *)((int)param_1 + 0xd) - uVar5 & 0xffff;
      }
      FUN_01010c40((char)param_1[3],(uVar5 + uVar2 & 0xffff) - 1 & 0xffff);
      return uVar3;
    }
    if (uVar5 < uVar2) {
      uVar4 = (uVar2 - uVar5 & 0xffff) - 1 & 0xffff;
      if (param_3 < uVar4) {
        uVar4 = param_3;
      }
      FUN_010182d8(*param_1 + uVar5,param_2,uVar4);
      uVar3 = param_3 - uVar4 & 0xffff;
      FUN_01004f24(uVar5 + uVar4,*(undefined2 *)((int)param_1 + 0xd));
      uVar5 = (uint)extraout_r1_00;
      goto LAB_0100f5d2;
    }
    uVar3 = *(ushort *)((int)param_1 + 0xd) - uVar5 & 0xffff;
    if (param_3 < uVar3) {
      uVar3 = param_3;
    }
    FUN_010182d8(*param_1 + uVar5,param_2,uVar3);
    param_3 = param_3 - uVar3 & 0xffff;
    param_2 = param_2 + uVar3;
    FUN_01004f24(uVar5 + uVar3,*(undefined2 *)((int)param_1 + 0xd));
    uVar1 = extraout_r1;
  } while( true );
}

