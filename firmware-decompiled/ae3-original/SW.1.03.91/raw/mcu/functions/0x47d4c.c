// 功能：功能未能确认；函数体调用了 FUN_0003080e。
// rea decompile_all
// name: FUN_00047d4c
// address: 0x47d4c
// body: available
// range: 0x47d4c-0x47dcd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00047d4c(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 extraout_r2;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  if (param_1 != (undefined4 *)0x0) {
    local_20 = *param_1;
    uStack_1c = param_1[1];
  }
  puVar6 = (undefined1 *)(DAT_00047dd0 + -1);
  puVar5 = (undefined1 *)(DAT_00047dd0 + 0x1e);
  do {
    puVar6 = puVar6 + 1;
    *puVar6 = 0;
    pcVar2 = DAT_00047dd4;
    iVar1 = DAT_00047dd0;
  } while (puVar5 != puVar6);
  cVar3 = *DAT_00047dd4;
  if (cVar3 != -1) {
    uVar8 = 0;
    do {
      cVar3 = FUN_0003080e(pcVar2[uVar8 * 3 + 1] + cVar3 * '\b',&local_20);
      if (cVar3 == '\0') {
        uVar7 = (uint)(byte)pcVar2[uVar8 * 3 + 2];
        uVar4 = extraout_r2;
        if (uVar7 < 0x1f) {
          uVar4 = 0;
        }
        if (uVar7 < 0x1f) {
          *(undefined1 *)(iVar1 + uVar7) = uVar4;
        }
      }
      else if ((byte)pcVar2[uVar8 * 3 + 2] < 0x1f) {
        *(undefined1 *)(iVar1 + (uint)(byte)pcVar2[uVar8 * 3 + 2]) = 1;
      }
      uVar8 = uVar8 + 1 & 0xff;
      cVar3 = pcVar2[uVar8 * 3];
    } while (cVar3 != -1);
  }
  return;
}

