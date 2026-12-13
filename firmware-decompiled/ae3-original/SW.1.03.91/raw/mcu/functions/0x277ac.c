// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_000277ac
// address: 0x277ac
// body: available
// range: 0x277ac-0x277bd inclusive
// range: 0x277c2-0x27889 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000277ac(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = *(char **)(*(int *)(*(int *)(*param_2 + 4) + 0x10) + 4);
  switch(param_1) {
  case 0:
    *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(pcVar4 + 0xc);
    break;
  case 1:
    *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(pcVar4 + 10);
    break;
  case 2:
    if (*(short *)(pcVar4 + 0xc) < *(short *)((int)param_2 + 0xe)) {
      if (pcVar4[1] == '\x01') {
        if (*(short *)(pcVar4 + 6) < *(short *)((int)param_2 + 0xe)) {
          *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 6);
        }
      }
      iVar1 = (int)*(short *)((int)param_2 + 0xe) - (uint)*(ushort *)(pcVar4 + 4);
      if (*(short *)(pcVar4 + 0xc) < iVar1) {
        *(short *)((int)param_2 + 0xe) = (short)iVar1;
      }
      else {
        *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 0xc);
      }
    }
    break;
  case 3:
    iVar3 = (int)*(short *)((int)param_2 + 0xe);
    iVar1 = (int)*(short *)(pcVar4 + 10);
    if (iVar1 <= iVar3) goto LAB_00027850;
    if (*pcVar4 == '\x01') {
      if (iVar3 < *(short *)(pcVar4 + 8)) {
        *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 8);
      }
    }
    iVar1 = (int)*(short *)((int)param_2 + 0xe) + (uint)*(ushort *)(pcVar4 + 2);
    if (iVar1 < *(short *)(pcVar4 + 10)) {
      *(short *)((int)param_2 + 0xe) = (short)iVar1;
    }
    else {
      *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 10);
    }
  }
  iVar3 = (int)*(short *)((int)param_2 + 0xe);
  iVar1 = (int)*(short *)(pcVar4 + 10);
LAB_00027850:
  iVar1 = iVar1 - *(short *)(pcVar4 + 0xc);
  cVar2 = (char)(((iVar3 - *(short *)(pcVar4 + 0xc)) * 0xff + iVar1 * -0x80) / iVar1);
  *(char *)(param_2 + 2) = cVar2;
  if (cVar2 < *(char *)((int)param_2 + 9)) {
    cVar2 = *(char *)((int)param_2 + 9);
  }
  *(char *)((int)param_2 + 9) = cVar2;
  return;
}

