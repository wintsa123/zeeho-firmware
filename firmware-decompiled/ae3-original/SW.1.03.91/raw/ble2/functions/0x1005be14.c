// 功能：功能未能确认；可见将 1 写入 param_3 偏移 0x27 处的操作。
// rea decompile_all
// name: FUN_1005be14
// address: 0x1005be14
// body: available
// range: 0x1005be14-0x1005bf73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005be14(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_40;
  short local_3c;
  short local_3a;
  ushort local_38;
  undefined2 local_36;
  undefined2 local_34;
  ushort local_32;
  short local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  short local_2a;
  char local_28;
  ushort local_24;
  undefined2 local_22;
  short local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  short local_1a;
  
  iVar6 = *(int *)(DAT_1005bf74 + param_1 * 4);
  iVar3 = FUN_100690ac(param_1);
  if (param_2 != 0) {
    *(undefined1 *)(param_3 + 0x27) = 1;
  }
  uVar1 = (undefined2)param_1;
  if ((((*(char *)(param_3 + 0x2d) == '\0') && (*(char *)(param_3 + 0x2e) == '\0')) &&
      (*(short *)(param_3 + 0x16) != -1)) && (*(short *)(param_3 + 0x16) != 0)) {
    local_24 = *(short *)(param_3 + 8) << 2;
    local_22 = FUN_1003b33a((uint)*(ushort *)(param_3 + 0x10) << 1,4);
    uVar4 = (uint)*(ushort *)(iVar3 + 10) + (uint)*(ushort *)(param_3 + 0x16) * 4;
    uVar5 = (uint)*(ushort *)(param_3 + 8) * 4;
    local_20 = (short)uVar4 - (short)uVar5 * (short)(uVar4 / uVar5);
    local_1a = (short)((int)((uint)*(byte *)(iVar6 + 0x7c) << 0x1f) >> 0x1f) + 1;
    local_1e = uVar1;
    local_1c = uVar1;
    iVar3 = FUN_10073ef8(&local_24);
    if (iVar3 != 0) goto LAB_1005bea0;
    *(undefined2 *)(param_3 + 0x2a) = *(undefined2 *)(param_3 + 0x16);
    local_38 = local_24;
  }
  else {
LAB_1005bea0:
    local_3c = *(short *)(param_3 + 8) << 2;
    local_3a = *(short *)(param_3 + 10) << 2;
    local_36 = FUN_1003b33a((uint)*(ushort *)(param_3 + 0x10) << 1,4);
    local_34 = FUN_1003b33a((uint)*(ushort *)(param_3 + 0x12) << 1);
    local_30 = local_3a + -1;
    local_32 = 0;
    local_28 = *(char *)(param_3 + 0x27) << 2;
    local_2a = (short)((int)((uint)*(byte *)(iVar6 + 0x7c) << 0x1f) >> 0x1f) + 1;
    local_2e = uVar1;
    local_2c = uVar1;
    iVar3 = FUN_10074208(&local_3c);
    if (iVar3 != 0) {
      *(undefined2 *)(param_3 + 0x2a) = 0;
      local_38 = *(ushort *)(param_3 + 10);
      goto LAB_1005bf0c;
    }
    uVar4 = (uint)local_32;
    FUN_10060fe0(param_1,&local_24,&local_40,0);
    iVar3 = (uint)local_24 - (uint)*(ushort *)(param_3 + 0x14);
    if (iVar3 < 0x8001) {
      sVar2 = *(ushort *)(param_3 + 0x14) - local_24;
    }
    else {
      sVar2 = (short)iVar3;
    }
    uVar5 = (uint)local_38;
    uVar4 = ((int)sVar2 * uVar5 + local_40 & 0xfffffff) - uVar4 & 0xfffffff;
    iVar3 = uVar4 - uVar5 * (uVar4 / uVar5);
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = uVar5 - iVar3;
    }
    *(short *)(param_3 + 0x2a) = (short)(uVar4 >> 2);
  }
  local_38 = local_38 >> 2;
LAB_1005bf0c:
  *(ushort *)(param_3 + 0x28) = local_38;
  return;
}

