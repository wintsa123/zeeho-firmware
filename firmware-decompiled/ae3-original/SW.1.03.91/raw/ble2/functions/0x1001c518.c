// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x6c 处的操作。
// rea decompile_all
// name: FUN_1001c518
// address: 0x1001c518
// body: available
// range: 0x1001c518-0x1001c5d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c518(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  undefined4 local_14;
  
  local_14 = param_2;
  uVar2 = FUN_1001d6ac(0,&local_14);
  iVar9 = 0x40;
  uVar8 = 0xffff;
  iVar4 = 0;
  iVar3 = 0x40;
  iVar5 = param_1;
  do {
    if (param_3 == -1) {
      if ((uint)*(ushort *)(iVar5 + 0x68) == uVar2 >> 0x10) {
        param_1 = param_1 + iVar4 * 8;
        *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
        *(undefined2 *)(param_1 + 0x6a) = 0;
        return;
      }
    }
    else {
      if ((uint)*(ushort *)(iVar5 + 0x68) == uVar2 >> 0x10) {
        *(int *)(param_1 + iVar4 * 8 + 0x6c) = param_3;
        return;
      }
      if (*(int *)(iVar5 + 0x6c) == -1) {
        if (iVar3 == 0x40) {
          iVar3 = iVar4;
        }
      }
      else {
        uVar7 = *(ushort *)(iVar5 + 0x6a);
        if (uVar7 != 0) {
          sVar6 = uVar7 - 1;
          uVar7 = uVar7 - 1;
          *(short *)(iVar5 + 0x6a) = sVar6;
        }
        if (uVar7 < uVar8) {
          iVar9 = iVar4;
          uVar8 = uVar7;
        }
      }
    }
    iVar5 = iVar5 + 8;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x40);
  uVar1 = (undefined2)(uVar2 >> 0x10);
  if (iVar3 != 0x40) {
    param_1 = param_1 + iVar3 * 8;
    *(int *)(param_1 + 0x6c) = param_3;
    *(undefined2 *)(param_1 + 0x68) = uVar1;
    *(undefined2 *)(param_1 + 0x6a) = 0;
    return;
  }
  if (iVar9 != 0x40) {
    param_1 = param_1 + iVar9 * 8;
    *(int *)(param_1 + 0x6c) = param_3;
    *(undefined2 *)(param_1 + 0x68) = uVar1;
    *(undefined2 *)(param_1 + 0x6a) = 0;
  }
  return;
}

