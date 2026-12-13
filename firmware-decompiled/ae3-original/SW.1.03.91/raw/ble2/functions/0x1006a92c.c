// 功能：功能未能确认；函数体调用了 FUN_10050da0、FUN_10057284。
// rea decompile_all
// name: FUN_1006a92c
// address: 0x1006a92c
// body: available
// range: 0x1006a92c-0x1006aa07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1006a92c(int param_1,int param_2,byte *param_3,int param_4,short param_5,uint param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short local_58;
  short local_56;
  ushort local_54;
  undefined2 local_52;
  short local_50;
  ushort local_4e;
  short local_4c;
  short local_4a;
  short local_48;
  ushort local_46;
  undefined1 local_44;
  int local_40 [3];
  int iStack_34;
  int iStack_30;
  byte *local_2c;
  int iStack_28;
  
  iVar3 = DAT_1006aa08;
  bVar1 = *(byte *)(*(int *)(DAT_1006aa08 + param_1 * 4) + 1);
  uVar4 = 0;
  iStack_34 = param_1;
  iStack_30 = param_2;
  local_2c = param_3;
  iStack_28 = param_4;
  FUN_10050da0(local_40,bVar1);
  uVar2 = FUN_10057284();
  local_52 = (undefined2)(param_4 << 1);
  local_50 = ((short)param_4 + param_5) * 2;
  uVar5 = param_2 * 2;
  local_58 = (short)uVar5;
  local_4c = local_58 + -1;
  local_4a = (ushort)bVar1 + (short)(param_1 << 8) + 0x180;
  local_48 = bVar1 + 0x80;
  local_4e = 0;
  local_44 = 0;
  bVar1 = *(byte *)(*(int *)(iVar3 + param_1 * 4) + 8);
  local_46 = (ushort)bVar1;
  if (bVar1 != 1) {
    local_46 = 0;
  }
  local_56 = local_58;
  iVar3 = FUN_10074208(&local_58);
  if (iVar3 == 0) {
    uVar4 = (uint)local_4e;
  }
  if (1 < *(byte *)(DAT_1006aa08 + -0xc)) {
    uVar4 = (uVar4 + 6) - uVar5 * ((uVar4 + 6) / uVar5) & 0xffff;
  }
  uVar5 = (uint)local_54;
  uVar2 = uVar4 + uVar5 * (uVar2 / uVar5) + local_40[0] & 0xfffffff ^ ((param_6 & 3) >> 1) << 0x1b;
  *local_2c = (byte)(uVar2 - uVar5 * (uVar2 / uVar5) >> 1) & 0xfe;
  return;
}

