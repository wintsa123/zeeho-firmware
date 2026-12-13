// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_1001c018
// address: 0x1001c018
// body: available
// range: 0x1001c018-0x1001c137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c018(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  if ((*(int *)(iVar2 + 0x30) << 0x1b < 0) && (*(int *)(iVar2 + 0x34) << 0x1b < 0)) {
    do {
      if (-1 < *(int *)(iVar2 + 0x70) << 0x1e) goto LAB_1001c02a;
      iVar1 = param_1[6];
      if ((uint)param_1[5] <= (uint)param_1[6]) {
        param_1[6] = iVar1 + 1;
        *(uint *)(iVar2 + 0x10) = *(byte *)(param_1[7] + iVar1) | 0x200;
        *(undefined1 *)(param_1 + 8) = 0;
        *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xffffffef;
        goto LAB_1001c02a;
      }
      param_1[6] = iVar1 + 1;
      *(uint *)(iVar2 + 0x10) = (uint)*(byte *)(param_1[7] + iVar1);
    } while (-1 < *(int *)(iVar2 + 0x34) << 0x19);
    *(uint *)(iVar2 + 0x6c) = *(uint *)(iVar2 + 0x6c) & 0xfffffffe;
    *(undefined1 *)(param_1 + 8) = 0;
    *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xffffffef;
  }
LAB_1001c02a:
  if ((*(int *)(iVar2 + 0x30) << 0x1d < 0) && (*(int *)(iVar2 + 0x34) << 0x1d < 0)) {
    while (*(int *)(iVar2 + 0x70) << 0x1c < 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x10);
      iVar2 = param_1[10];
      param_1[10] = iVar2 + 1;
      *(char *)(param_1[0xb] + iVar2) = (char)uVar3;
      iVar2 = *param_1;
      if ((uint)param_1[9] <= (uint)param_1[10]) {
        *(undefined1 *)(param_1 + 0xc) = 0;
        *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xfffffffb;
        *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xffffffbf;
      }
    }
    iVar1 = *(int *)(iVar2 + 0x70);
    while( true ) {
      if ((-1 < iVar1 << 0x1e) || ((char)param_1[8] == '\0')) goto LAB_1001c086;
      if (param_1[9] - 1U <= (uint)param_1[6]) break;
      *(undefined4 *)(iVar2 + 0x10) = 0x100;
      param_1[6] = param_1[6] + 1;
      iVar1 = *(int *)(iVar2 + 0x70);
    }
    *(undefined4 *)(iVar2 + 0x10) = 0x300;
    *(undefined1 *)(param_1 + 8) = 0;
  }
LAB_1001c086:
  if ((*(int *)(iVar2 + 0x30) << 0x19 < 0) && (*(int *)(iVar2 + 0x34) << 0x19 < 0)) {
    *(undefined1 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
    *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xfffffffb;
    *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xffffffbf;
  }
  return;
}

