// 功能：功能未能确认；可见返回表达式 iVar3 != 0。
// rea decompile_all
// name: FUN_0100301c
// address: 0x100301c
// body: available
// range: 0x100301c-0x100315d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0100301c(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)((int)param_3 + *(int *)(param_1[2] + 0xc));
  if (*piVar4 != 0) {
    iVar3 = FUN_01002288(*(undefined4 *)(*param_3 + 0x24),*(undefined4 *)(*param_3 + 0x28),*piVar4);
    if (iVar3 < 0) {
      return false;
    }
    iVar3 = *(int *)(*param_3 + 0x1c) + iVar3 * 0x2c;
    uVar2 = FUN_010012a0(*(undefined1 *)(iVar3 + 9));
    cVar1 = *(char *)(iVar3 + 9);
    if (cVar1 == '\x0f') {
      if ((param_2[1] != 0) &&
         ((*(int *)(iVar3 + 0x18) == 0 || (param_2[1] != *(int *)(*(int *)(iVar3 + 0x18) + 4))))) {
        FUN_010001a4(param_4,param_2[1]);
      }
    }
    else if (cVar1 == '\x10') {
      if ((*param_2 != 0) && (*(int *)(iVar3 + 0x18) != *param_2)) {
        FUN_010042d0(*param_2,param_4);
      }
    }
    else if (((cVar1 == '\x0e') && (*param_2 != 0)) && (*(int *)(iVar3 + 0x18) != *param_2)) {
      FUN_010001a4(param_4,*param_2);
    }
    FUN_010182ea(param_2,0,uVar2);
  }
  iVar3 = FUN_01002cc6(param_1,param_2,param_4,1);
  if (iVar3 != 0) {
    *piVar4 = *param_1;
  }
  return iVar3 != 0;
}

