// 功能：功能未能确认；函数体调用了 FUN_00049480、FUN_0001a898。
// rea decompile_all
// name: FUN_00048c80
// address: 0x48c80
// body: available
// range: 0x48c80-0x48cf5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00048c80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  
  iVar4 = *(int *)(DAT_00048cf8 + 4) + param_1 * 0x18;
  cVar1 = *(char *)(iVar4 + 0x13);
  cVar5 = cVar1;
  if (cVar1 == '\0') {
    iVar3 = FUN_00049480(iVar4,param_1,0,param_1 * 3,param_4);
    if (iVar3 == 3) {
      cVar5 = '\x01';
      goto LAB_00048cea;
    }
LAB_00048cb8:
    iVar6 = iVar3;
    if (iVar3 == 1) {
      cVar1 = '\0';
      goto LAB_00048cc0;
    }
  }
  else {
    if (cVar1 == '\x01') {
      iVar3 = FUN_00049480(iVar4,param_1,1,param_1 * 3,param_4);
      if (iVar3 != 3) goto LAB_00048cb8;
      cVar5 = '\x02';
LAB_00048cea:
      uVar2 = FUN_0001a898();
      *(undefined4 *)(iVar4 + 8) = uVar2;
      goto LAB_00048cc0;
    }
    iVar3 = param_1;
    iVar6 = 3;
  }
  uVar2 = FUN_0001a898(iVar3);
  *(undefined4 *)(iVar4 + 8) = uVar2;
  if (iVar6 == 4) {
    FUN_00048ba0(param_1);
    cVar1 = '\x02';
  }
  else {
    cVar1 = '\0';
  }
LAB_00048cc0:
  if (*(char *)(iVar4 + 0x13) != cVar5) {
    *(char *)(iVar4 + 0x13) = cVar5;
  }
  return cVar1;
}

