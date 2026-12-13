// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_10033cd8
// address: 0x10033cd8
// body: available
// range: 0x10033cd8-0x10033dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10033cd8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  piVar5 = DAT_10033dc4;
  if (param_2 == 1) {
    bVar9 = SBORROW4(param_3,0x80);
    iVar1 = param_3 + -0x80;
    bVar8 = param_3 == 0x80;
  }
  else {
    bVar9 = SBORROW4(param_3,8);
    iVar1 = param_3 + -8;
    bVar8 = param_3 == 8;
  }
  if (bVar8 || iVar1 < 0 != bVar9) {
    do {
    } while (-1 < *DAT_10033dc4);
    if (param_2 == 3) {
      DAT_10033dc4[0x24] = param_1;
      piVar5[0x24] = piVar5[0x24] | 1;
      do {
      } while (piVar5[0x24] << 0x1e < 0);
    }
    else {
      uVar7 = param_3 - 1U & 7;
      if (param_2 == 2) {
        puVar6 = (undefined1 *)(param_4 + -1);
        piVar4 = &local_18;
        while ((int)(puVar6 + (1 - param_4)) < param_3) {
          puVar6 = puVar6 + 1;
          *(undefined1 *)piVar4 = *puVar6;
          piVar4 = (int *)((int)piVar4 + 1);
        }
        DAT_10033dc4[0x2a] = local_18;
        piVar5[0x2b] = local_14;
        local_1c._1_1_ = (byte)((uint)param_1 >> 8);
        local_1c._2_2_ = (undefined2)((uint)param_1 >> 0x10);
        local_1c._0_2_ = CONCAT11(local_1c._1_1_ & 0x8f | (byte)(uVar7 << 4),(char)param_1);
        piVar5[0x24] = local_1c;
        piVar5[0x24] = piVar5[0x24] | 1;
        do {
        } while (piVar5[0x24] << 0x1e < 0);
      }
      else {
        local_1c._2_1_ = (byte)((uint)param_1 >> 0x10);
        bVar2 = local_1c._2_1_ & 0x8f;
        local_1c._3_1_ = (undefined1)((uint)param_1 >> 0x18);
        local_1c._0_2_ = (undefined2)param_1;
        local_1c._0_3_ = CONCAT12(bVar2 | (byte)(uVar7 << 4),(undefined2)local_1c);
        DAT_10033dc4[0x24] = local_1c;
        piVar5[0x24] = piVar5[0x24] | 1;
        do {
        } while (DAT_10033dc4[0x24] << 0x1e < 0);
        if (param_2 == 0) {
          local_18 = DAT_10033dc4[0x28];
          local_14 = DAT_10033dc4[0x29];
          puVar6 = (undefined1 *)(param_4 + -1);
          piVar5 = &local_18;
          while ((int)(puVar6 + (1 - param_4)) < param_3) {
            puVar6 = puVar6 + 1;
            *puVar6 = (char)*piVar5;
            piVar5 = (int *)((int)piVar5 + 1);
          }
        }
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

