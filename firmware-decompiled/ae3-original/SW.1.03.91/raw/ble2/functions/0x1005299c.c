// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xe4 处的操作。
// rea decompile_all
// name: FUN_1005299c
// address: 0x1005299c
// body: available
// range: 0x1005299c-0x10052a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005299c(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(param_2 + 0xe4);
  if (iVar4 != 0) {
    uVar2 = *(int *)(param_2 + 0x68) + param_3 & 0xfffffff;
    if (*(char *)(iVar4 + 0x4e) != '\0') {
      uVar5 = *(int *)(iVar4 + 8) * 2 - uVar2 & 0xfffffff;
      if (0x8000000 < uVar5) {
        uVar5 = -(uVar2 + *(int *)(iVar4 + 8) * -2 & 0xfffffff);
      }
      if ((int)uVar5 < 1) {
        cVar1 = *(char *)(iVar4 + 0x4d);
        *(char *)(iVar4 + 0x4c) = cVar1;
        if (cVar1 != '\0') {
          uVar3 = *DAT_10052a58 + (ushort)*(byte *)(param_2 + 0x92) * 0x40;
          **(undefined4 **)(param_2 + 0xe4) = (*(undefined4 **)(param_2 + 0xe4))[1];
          FUN_1003e088(*(int *)(param_2 + 0xe4) + 0xc,uVar3,
                       *(byte *)(*(int *)(param_2 + 0xe4) + 0x4c) + 3 >> 2);
          *(ushort *)((uint)*DAT_10052a5c + param_1 * 0x60 + DAT_10052a60 + 0x2a) = uVar3 >> 2;
        }
        FUN_1003d4dc(param_1,cVar1 != '\0');
        *(undefined1 *)(*(int *)(param_2 + 0xe4) + 0x4e) = 0;
      }
    }
    if ((*(char *)(*(int *)(param_2 + 0xe4) + 0x4c) == '\0') &&
       (*(char *)(*(int *)(param_2 + 0xe4) + 0x4e) == '\0')) {
      FUN_10048764();
      *(undefined4 *)(param_2 + 0xe4) = 0;
    }
  }
  return;
}

