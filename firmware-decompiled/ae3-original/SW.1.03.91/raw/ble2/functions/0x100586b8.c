// 功能：功能未能确认；可见对 SUB41 的调用。
// rea decompile_all
// name: FUN_100586b8
// address: 0x100586b8
// body: available
// range: 0x100586b8-0x100587cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100586b8(int param_1,int param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar10 = 0;
  local_18 = param_3;
  local_14 = param_4;
  do {
    *(undefined1 *)((int)&local_18 + uVar10) = *(undefined1 *)(param_1 + uVar10);
    param_3[uVar10] = 0;
    uVar10 = uVar10 + 1 & 0xff;
  } while (uVar10 < 8);
  bVar9 = 0;
  do {
    uVar8 = local_14;
    pbVar7 = local_18;
    bVar1 = param_3[3];
    *param_3 = *param_3 << 1 | param_3[1] >> 7;
    param_3[1] = param_3[1] << 1 | param_3[2] >> 7;
    param_3[2] = param_3[2] << 1 | bVar1 >> 7;
    param_3[3] = bVar1 << 1 | param_3[4] >> 7;
    param_3[4] = param_3[4] << 1 | param_3[5] >> 7;
    param_3[5] = param_3[5] << 1 | param_3[6] >> 7;
    param_3[6] = param_3[6] << 1 | param_3[7] >> 7;
    param_3[7] = param_3[7] << 1 | (byte)local_18 >> 7;
    bVar3 = (byte)local_18 << 1;
    bVar2 = local_18._1_1_ >> 7;
    bVar5 = local_18._1_1_ << 1;
    bVar4 = local_18._2_1_ >> 7;
    bVar6 = local_18._2_1_ << 1;
    local_18._3_1_ = SUB41(pbVar7,3);
    local_18 = (byte *)CONCAT13(local_18._3_1_ << 1 | (byte)local_14 >> 7,
                                CONCAT12(bVar6 | local_18._3_1_ >> 7,
                                         CONCAT11(bVar5 | bVar4,bVar3 | bVar2)));
    bVar3 = (byte)local_14 << 1;
    bVar2 = local_14._1_1_ >> 7;
    bVar5 = local_14._1_1_ << 1;
    bVar4 = local_14._2_1_ >> 7;
    bVar6 = local_14._2_1_ << 1;
    local_14._3_1_ = SUB41(uVar8,3);
    local_14 = CONCAT13(local_14._3_1_ << 1,
                        CONCAT12(bVar6 | local_14._3_1_ >> 7,CONCAT11(bVar5 | bVar4,bVar3 | bVar2)))
    ;
    if ((bVar1 & 2) != 0) {
      uVar10 = 0;
      do {
        param_3[uVar10] = param_3[uVar10] ^ *(byte *)(param_2 + uVar10);
        uVar10 = uVar10 + 1 & 0xff;
      } while (uVar10 < 8);
    }
    bVar9 = bVar9 + 1;
  } while (bVar9 < 0x40);
  return;
}

