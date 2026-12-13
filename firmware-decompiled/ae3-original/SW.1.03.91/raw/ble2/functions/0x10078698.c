// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x91 处的操作。
// rea decompile_all
// name: FUN_10078698
// address: 0x10078698
// body: available
// range: 0x10078698-0x100787d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10078698(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint local_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  byte local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_20;
  
  if (param_1 != 0) {
    uVar7 = 0;
    bVar1 = *(byte *)(param_1 + 0x8f);
    uVar6 = (uint)bVar1;
    if (((((*(byte *)(param_1 + 0x7c) & 0x13) == 0) && (*(int *)(param_1 + 0x70) != 0)) &&
        (*(char *)(param_1 + 0x9c) == '\0')) && (*(char *)(param_1 + 0x9d) == '\0')) {
      FUN_1007829a(uVar6);
    }
    if (*(int *)(param_1 + 0x60) != -1) {
      FUN_100782a4(uVar6,(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 4) & 0x1ffffU) >> 1);
    }
    if (*(char *)(param_1 + 0x9d) != '\0') {
      uVar5 = 0;
      bVar8 = false;
      cVar2 = *(char *)(param_1 + 0x8f) * (*(char *)(DAT_100787dc + 2) + '\x02');
      uVar3 = ((*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 4) & 0xfffffffU) * 0x271 >> 1) +
              (uint)*(ushort *)(param_1 + 0x82) * 0x1e;
      if (uVar3 <= DAT_100787e0) {
        uVar7 = 300;
        bVar8 = DAT_100787e4 <= uVar3;
        if (bVar8) {
          uVar4 = (ushort)(uVar3 / 300);
        }
        else {
          uVar4 = (ushort)(uVar3 / 0x1e);
        }
        uVar5 = (uint)uVar4;
        if (!bVar8) {
          uVar7 = 0x1e;
        }
        uVar7 = uVar3 - uVar7 * (uVar3 / uVar7) & 0xffff;
      }
      local_40 = (uint)*(byte *)(param_1 + 0x99);
      thunk_FUN_1003ed30(cVar2,uVar5 & 0xff,bVar8,*(ushort *)(DAT_100787e8 + 0xdc) < 0x33);
      FUN_100782b8(cVar2,*(undefined1 *)(param_1 + 0x98),uVar5 >> 8);
    }
    local_40 = DAT_100787ec;
    local_3c = *(undefined4 *)(param_1 + 4);
    local_38 = (undefined2)((uVar7 & 0x7fff) << 1);
    local_30 = *(undefined4 *)(param_1 + 0x14);
    local_28 = *(undefined1 *)(param_1 + 0x1a);
    local_27 = 0;
    local_26 = *(undefined1 *)(DAT_100787f0 + 0x36);
    local_22 = 0;
    local_20 = 0;
    local_23 = 0;
    local_25 = 0xf;
    local_2c = uVar6;
    local_24 = bVar1;
    FUN_10079666(&local_40);
    *(undefined1 *)(param_1 + 0x91) = 1;
  }
  return;
}

