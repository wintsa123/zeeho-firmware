// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 0x31 处的操作。
// rea decompile_all
// name: FUN_00029ed4
// address: 0x29ed4
// body: available
// range: 0x29ed4-0x29fb5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00029ed4(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined2 *local_3c;
  undefined4 local_38;
  int local_34 [10];
  
  local_34[8] = 0;
  local_34[7] = 0;
  local_34[6] = 0;
  local_34[5] = 0;
  local_34[4] = 0;
  iVar2 = FUN_00029cac(param_1,local_34 + 8,local_34 + 7,local_34 + 6,local_34 + 5,local_34 + 4);
  if (iVar2 != 0) {
    if (param_2 == 0) {
      if (*(char *)(local_34[4] + 0x62) != '\0') {
        local_34[4] = *(int *)(**(int **)(local_34[7] + 4) + 0x1c);
      }
      *(undefined1 *)(local_34[4] + 0x1c) = 3;
    }
    else if (param_2 == 1) {
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = (undefined2 *)0x0;
      iVar2 = FUN_00029cac(param_1,&local_4c,&local_48,&local_44,&local_40,&local_3c);
      puVar1 = local_3c;
      if (iVar2 != 0) {
        **(undefined1 **)(*(int *)(local_40 + 0xc) + 0xc) = 0;
        if (*(int *)(local_40 + 8) != 0) {
          **(undefined1 **)(*(int *)(local_40 + 8) + 0xc) = 0;
        }
        *(undefined1 *)(local_3c + 0xe) = 0;
        *(undefined1 *)(local_3c + 4) = 0;
        *(undefined2 *)(*(int *)(*(int *)(local_40 + 0xc) + 0xc) + 4) = 0xffff;
        if (*(char *)(local_3c + 0x31) != '\0') {
          local_38 = 0;
          local_34[0] = 0;
          local_34[1] = 0;
          local_34[2] = 0;
          local_34[3] = 0;
          iVar2 = FUN_00029cac(*local_3c,&local_38,local_34,local_34 + 1,local_34 + 2,local_34 + 3);
          if (iVar2 != 0) {
            **(undefined1 **)(*(int *)(**(int **)(local_34[0] + 4) + 0xc) + 0xc) = 0;
            *(undefined1 *)(*(int *)(**(int **)(local_34[0] + 4) + 0x1c) + 0x1c) = 0;
          }
        }
        *(undefined1 *)(puVar1 + 0x31) = 0;
      }
    }
  }
  return;
}

