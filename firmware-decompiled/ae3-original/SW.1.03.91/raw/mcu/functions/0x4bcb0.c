// 功能：功能未能确认；检查条件 param_1 < 2。
// rea decompile_all
// name: FUN_0004bcb0
// address: 0x4bcb0
// body: available
// range: 0x4bcb0-0x4bd95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0004bcb0(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_1c [2];
  undefined2 local_1a;
  int local_18;
  undefined1 local_14;
  
  if (param_1 < 2) {
    FUN_00040c88(3,DAT_0004bdb0,DAT_0004bdac,0x7b5,DAT_0004bda8,0x7b5);
    if (*DAT_0004bd98 == '\0') {
      return 1;
    }
  }
  else {
    if (*DAT_0004bd98 == '\0') {
      return 1;
    }
    if (0x41 < param_1) {
      return 1;
    }
  }
  iVar3 = *(int *)(DAT_0004bd9c + 8) + param_1 * 0x28;
  uVar2 = 1;
  if (*(char *)(DAT_0004bda0 + param_1 * 0x18 + 3) != '\x01') {
    if (*(byte *)(DAT_0004bda0 + param_1 * 0x18 + 2) < *(byte *)(iVar3 + 0x15)) {
      if ((param_2 == 0) && (*(int *)(iVar3 + 0x10) == 0)) {
        uVar2 = 1;
      }
      else if (*(char *)(DAT_0004bda0 + param_1 * 0x18 + 4) == '\x02') {
        uVar2 = 1;
      }
      else {
        local_1a = (undefined2)param_1;
        local_1c[0] = 5;
        local_14 = 7;
        local_18 = param_2;
        iVar1 = FUN_0002fe88(DAT_0004bda4,local_1c);
        if (iVar1 == 0) {
          *(undefined1 *)(DAT_0004bda0 + param_1 * 0x18 + 4) = 2;
          if (*(char *)(iVar3 + 0xe) == '\x01') {
            *(undefined1 *)(DAT_0004bda0 + param_1 * 0x18) = 3;
            uVar2 = 0;
          }
          else {
            uVar2 = 0;
            *(undefined1 *)(DAT_0004bda0 + param_1 * 0x18) = 0;
          }
        }
        else {
          uVar2 = 1;
        }
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

