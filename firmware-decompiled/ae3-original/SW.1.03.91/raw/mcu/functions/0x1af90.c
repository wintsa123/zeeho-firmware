// 功能：功能未能确认；检查条件 param_2[1] != 0。
// rea decompile_all
// name: FUN_0001af90
// address: 0x1af90
// body: available
// range: 0x1af90-0x1b0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001af90(int *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint *puVar10;
  
  puVar10 = (uint *)*param_1;
  if ((((*puVar10 & 0x80) == 0) && ((*puVar10 & 0x20) != 0)) && ((*puVar10 & 0x200) != 0)) {
    bVar1 = *param_2;
    bVar2 = param_2[1];
    bVar3 = param_2[3];
    bVar4 = param_2[5];
    bVar5 = param_2[6];
    bVar6 = param_2[7];
    bVar7 = param_2[8];
    bVar8 = param_2[2];
    bVar9 = param_2[4];
    puVar10[1] = DAT_0001b0e0;
    *(uint *)*param_1 =
         (uint)(byte)(bVar9 << 7) |
         (bVar8 & 1) << 0xe |
         bVar7 & 1 |
         (bVar6 & 1) << 1 |
         (bVar5 & 1) << 5 |
         (bVar4 & 1) << 6 |
         (bVar3 & 1) << 0xc | (uint)(ushort)((ushort)bVar2 << 0xf) | (bVar1 & 7) << 0x10;
    *(undefined4 *)(*param_1 + 8) = *(undefined4 *)(param_2 + 0x10);
    puVar10 = (uint *)*param_1;
    do {
    } while ((*puVar10 & 0x400) == 0);
    do {
    } while ((*puVar10 & 0x200) == 0);
    if (param_2[1] != 0) {
      puVar10[1] = DAT_0001b0e4;
      *(uint *)(*param_1 + 4) = DAT_0001b0e0;
      *(undefined4 *)(*param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      do {
      } while ((*(uint *)*param_1 & 0x200) == 0);
    }
  }
  return;
}

