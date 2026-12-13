// 功能：功能未能确认；检查 param_2 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00059006
// address: 0x59006
// body: available
// range: 0x59006-0x59093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00059006(char *param_1,uint param_2)

{
  int *piVar1;
  ushort uVar2;
  char *pcVar3;
  uint uVar4;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_1 == (char *)0x0) {
    return 0;
  }
  pcVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
LAB_0005906c:
    uVar4 = (param_2 & 0x3ffff) >> 2;
    if (3 < param_2) {
      piVar1 = (int *)(param_1 + -4);
      uVar2 = 0;
      do {
        piVar1 = piVar1 + 1;
        if (*piVar1 != 0) {
          return 1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar4);
    }
  }
  else {
    do {
      param_1 = pcVar3 + 1;
      if (*pcVar3 != '\0') {
        return 1;
      }
      param_2 = param_2 - 1 & 0xffff;
      if (((uint)param_1 & 3) == 0) goto LAB_0005906c;
      pcVar3 = param_1;
    } while (param_2 != 0);
    uVar4 = 0;
  }
  if ((param_2 & 3) != 0) {
    pcVar3 = param_1 + uVar4 * 4 + -1;
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != '\0') {
        return 1;
      }
    } while (pcVar3 != param_1 + uVar4 * 4 + ((param_2 & 3) - 1 & 0xffff));
  }
  return 0;
}

