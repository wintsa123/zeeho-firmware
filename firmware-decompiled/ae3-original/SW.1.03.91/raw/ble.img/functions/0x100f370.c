// 功能：功能未能确认；函数体调用了 FUN_0100adb0、FUN_0100adc4。
// rea decompile_all
// name: FUN_0100f370
// address: 0x100f370
// body: available
// range: 0x100f370-0x100f43b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0100f370(int *param_1,int param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort extraout_r1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(char *)((int)param_1 + 0x13) != '\0') {
    FUN_0100adb0();
  }
  uVar1 = *(ushort *)((int)param_1 + 0xf);
  if (*(char *)((int)param_1 + 0x13) != '\0') {
    FUN_0100adc4();
  }
  uVar2 = *(ushort *)((int)param_1 + 0x11);
  uVar5 = param_3;
  do {
    uVar4 = (uint)uVar2;
    uVar3 = 0;
    if (uVar5 == 0) {
LAB_0100f42c:
      return param_3 - uVar3 & 0xffff;
    }
    if (uVar4 <= uVar1) {
      uVar3 = uVar1 - uVar4 & 0xffff;
      if (uVar5 < uVar3) {
        uVar3 = uVar5;
      }
      FUN_010182d8(param_2,*param_1 + uVar4,uVar3);
      uVar3 = uVar5 - uVar3 & 0xffff;
      goto LAB_0100f42c;
    }
    uVar3 = *(ushort *)((int)param_1 + 0xd) - uVar4 & 0xffff;
    if (uVar5 < uVar3) {
      uVar3 = uVar5;
    }
    FUN_010182d8(param_2,*param_1 + uVar4,uVar3);
    uVar5 = uVar5 - uVar3 & 0xffff;
    param_2 = param_2 + uVar3;
    FUN_01004f24(uVar4 + uVar3,*(undefined2 *)((int)param_1 + 0xd));
    uVar2 = extraout_r1;
  } while( true );
}

