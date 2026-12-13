// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_100284dc
// address: 0x100284dc
// body: available
// range: 0x100284dc-0x1002856d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028506 to 0x1001b044 FUN_1001b044 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100284dc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *extraout_r1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_2 == 0) {
    return;
  }
  piVar6 = (int *)(param_2 + -4);
  if (*(int *)(param_2 + -4) < 0) {
    piVar6 = (int *)((int)piVar6 + *(int *)(param_2 + -4));
  }
  FUN_1001b024();
  piVar1 = DAT_10028570;
  piVar5 = (int *)*DAT_10028570;
  if (piVar5 == (int *)0x0) {
    piVar6[1] = 0;
    *piVar1 = (int)piVar6;
    piVar2 = extraout_r1;
    piVar3 = piVar1;
  }
  else if (piVar6 < piVar5) {
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)((int)piVar6 + (int)piVar2);
    if (piVar5 == piVar3) {
      iVar4 = *piVar5;
      piVar5 = (int *)piVar5[1];
      piVar3 = (int *)(iVar4 + (int)piVar2);
      *piVar6 = (int)piVar3;
    }
    piVar6[1] = (int)piVar5;
    *piVar1 = (int)piVar6;
  }
  else {
    while ((piVar3 = (int *)piVar5[1], piVar3 != (int *)0x0 && (piVar3 <= piVar6))) {
      piVar5 = piVar3;
    }
    piVar2 = (int *)*piVar5;
    if ((int *)((int)piVar5 + (int)piVar2) == piVar6) {
      piVar2 = (int *)((int)piVar2 + *piVar6);
      *piVar5 = (int)piVar2;
      if (piVar3 == (int *)((int)piVar5 + (int)piVar2)) {
        iVar4 = *piVar3;
        piVar3 = (int *)piVar3[1];
        piVar2 = (int *)((int)piVar2 + iVar4);
        *piVar5 = (int)piVar2;
        piVar5[1] = (int)piVar3;
      }
    }
    else if (piVar6 < (int *)((int)piVar5 + (int)piVar2)) {
      *param_1 = 0xc;
    }
    else {
      piVar2 = (int *)((int)piVar6 + *piVar6);
      if (piVar3 == piVar2) {
        iVar4 = *piVar3;
        piVar3 = (int *)piVar3[1];
        piVar2 = (int *)(iVar4 + *piVar6);
        *piVar6 = (int)piVar2;
      }
      piVar6[1] = (int)piVar3;
      piVar5[1] = (int)piVar6;
    }
  }
  FUN_1001b044(param_1,piVar2,piVar3,param_4);
  return;
}

