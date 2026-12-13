// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_10004584
// address: 0x10004584
// body: available
// range: 0x10004584-0x1000464b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10004584(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint extraout_r3;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(char *)((int)param_1 + 0x13) == '\0') {
    uVar4 = (uint)*(ushort *)((int)param_1 + 0xf);
    uVar1 = 0;
  }
  else {
    FUN_100016d0();
    uVar4 = (uint)*(ushort *)((int)param_1 + 0xf);
    uVar1 = 0;
    if (*(char *)((int)param_1 + 0x13) != '\0') {
      FUN_100016d4();
      uVar1 = extraout_r3;
    }
  }
  uVar2 = (uint)*(ushort *)((int)param_1 + 0x11);
  if (param_3 == 0) {
LAB_100045ec:
    *(short *)((int)param_1 + 0x11) = (short)uVar2;
    return param_3;
  }
  uVar3 = param_3;
  if (uVar4 < uVar2) {
    uVar1 = (uint)*(ushort *)((int)param_1 + 0xd);
    do {
      uVar1 = uVar1 - uVar2 & 0xffff;
      if (uVar3 <= uVar1) {
        uVar1 = uVar3;
      }
      uVar5 = uVar1 & 0xffff;
      FUN_10028468(param_2,*param_1 + uVar2,uVar5,uVar1,param_4);
      uVar1 = (uint)*(ushort *)((int)param_1 + 0xd);
      uVar6 = (uVar2 + uVar5) - uVar1 * ((uVar2 + uVar5) / uVar1);
      uVar3 = uVar3 - uVar5 & 0xffff;
      param_2 = param_2 + uVar5;
      uVar2 = uVar6 & 0xffff;
      if (uVar3 == 0) goto LAB_100045ec;
    } while (uVar4 < uVar2);
  }
  else {
    uVar6 = uVar2;
  }
  uVar4 = uVar4 - uVar2 & 0xffff;
  if (uVar3 <= uVar4) {
    uVar4 = uVar3;
  }
  uVar4 = uVar4 & 0xffff;
  FUN_10028468(param_2,*param_1 + uVar2,uVar4,uVar1,param_4);
  *(ushort *)((int)param_1 + 0x11) =
       (short)(uVar6 + uVar4) -
       *(ushort *)((int)param_1 + 0xd) *
       (short)((uVar6 + uVar4) / (uint)*(ushort *)((int)param_1 + 0xd));
  return param_3 + (uVar4 - uVar3) & 0xffff;
}

