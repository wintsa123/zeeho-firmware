// 功能：功能未能确认；检查 uVar1 与掩码 0xc0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00045f10
// address: 0x45f10
// body: available
// range: 0x45f10-0x45fc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00045f10(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint *puVar6;
  
  if ((int)param_1 < 0) {
    return;
  }
  uVar1 = param_1 >> 0x18;
  if (((param_1 >> 0x18 & 0x20) != 0) && ((uVar1 & 0xf) < 6)) {
    puVar6 = *(uint **)(DAT_00045fcc + ((uVar1 & 0xf) - 1) * 4);
    uVar3 = *puVar6;
    if (uVar3 != 0xff) {
      uVar5 = 0;
      puVar2 = puVar6;
      do {
        if (((uVar3 ^ param_1) & 0xfffffff) == 0) {
          if (((uVar1 & 0xd0) == 0) && (pcVar4 = (code *)puVar2[3], pcVar4 != (code *)0x0)) {
            (*pcVar4)(param_3,param_2,puVar2,pcVar4,param_4);
          }
          else if ((uVar1 & 0xc0) == 0) {
            if (((uVar1 & 0x10) != 0) && ((code *)puVar2[4] != (code *)0x0)) {
              (*(code *)puVar2[4])(param_3,param_2);
            }
          }
          else if ((uVar1 & 0xc0) == 0x40) {
            if ((uVar1 & 0x10) == 0) {
              if ((code *)puVar2[7] != (code *)0x0) {
                (*(code *)puVar2[7])(param_3,param_2);
              }
            }
            else if ((code *)puVar2[8] != (code *)0x0) {
              (*(code *)puVar2[8])(param_3,param_2);
            }
          }
        }
        uVar5 = uVar5 + 1 & 0xff;
        puVar2 = puVar6 + uVar5 * 9;
        uVar3 = puVar6[uVar5 * 9];
      } while (uVar3 != 0xff);
    }
  }
  return;
}

