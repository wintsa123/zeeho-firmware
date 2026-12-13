// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_100089d8
// address: 0x100089d8
// body: available
// range: 0x100089d8-0x10008b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100089d8(int param_1,int *param_2,undefined1 *param_3,int param_4,ushort param_5,
                 int param_6,undefined1 *param_7)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  uVar6 = (uint)param_5;
  if (param_1 == 0) {
    return 0;
  }
  if (param_7 == (undefined1 *)0x0) {
LAB_10008aea:
    FUN_10001790(DAT_10008b14,1,0x6e,DAT_10008b1c,param_7,uVar6,param_6);
    return 0;
  }
  if (uVar6 == 0) {
    iVar7 = *param_2;
  }
  else {
    if (param_6 == 0) goto LAB_10008aea;
    iVar7 = *param_2;
    if (0x118 < uVar6) {
      FUN_10001790(DAT_10008b14,1,0x73,DAT_10008b18,uVar6,iVar7);
      return 0;
    }
  }
  if (iVar7 == 0) {
    FUN_10001790(DAT_10008b14,1,0x78,DAT_10008b10,0,*param_3,uVar6);
    return 0;
  }
  *param_7 = 0x43;
  param_7[1] = 0x46;
  param_7[2] = 0x44;
  param_7[3] = 0x4c;
  param_7[4] = 1;
  if (param_4 == 1) {
    param_7[5] = 0x10;
    param_7[6] = 0;
  }
  else {
    param_7[6] = 1;
    param_7[5] = 0x10;
  }
  param_7[7] = *(undefined1 *)(param_1 + 0x84);
  param_7[8] = *param_3;
  param_7[9] = (char)*param_2;
  param_7[10] = (char)((uint)*param_2 >> 8);
  param_7[0xb] = (char)*(undefined2 *)((int)param_2 + 2);
  uVar1 = *(undefined1 *)((int)param_2 + 3);
  param_7[0xd] = (char)param_5;
  param_7[0xc] = uVar1;
  param_7[0xe] = (char)(param_5 >> 8);
  if (uVar6 == 0) {
    uVar5 = 0x11;
    iVar7 = 0x10;
    iVar8 = 0xf;
  }
  else {
    puVar4 = (undefined1 *)(param_6 + -1);
    puVar3 = param_7 + 0xe;
    do {
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar4;
    } while ((undefined1 *)((uVar6 - 1 & 0xffff) + param_6) != puVar4);
    uVar5 = uVar6 + 0x11 & 0xffff;
    iVar8 = uVar6 + 0xf;
    iVar7 = uVar6 + 0x10;
  }
  uVar2 = thunk_FUN_100012b8(param_7 + 4,uVar6 + 0xb & 0xffff);
  param_7[iVar8] = (char)uVar2;
  param_7[iVar7] = (char)((ushort)uVar2 >> 8);
  return uVar5;
}

