// 功能：功能未能确认；检查 *puVar3 与掩码 0x100000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0001de04
// address: 0x1de04
// body: available
// range: 0x1de04-0x1debd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001de04(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  
  puVar3 = (uint *)*param_1;
  if ((*puVar3 & 0x100000) != 0) {
    *puVar3 = *puVar3 & 0x7fffffff;
    uVar2 = DAT_0001dec0;
    uVar4 = *(uint *)*param_1;
    while ((uVar4 & 0x100000) != 0) {
      *(undefined4 *)(param_1[1] + 0x40) = uVar2;
      cVar1 = *(char *)(param_1 + 4);
      if (cVar1 == '\0') {
        *(uint *)(param_1[1] + 0x10) = *(uint *)(param_1[1] + 0x10) | 0x200;
        iVar5 = param_1[1];
        if ((*(uint *)(iVar5 + 0x10) & 0x200) == 0) {
          *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) | 0x200;
        }
      }
      else if (cVar1 == '\x01') {
        *(uint *)(param_1[1] + 0x10) = *(uint *)(param_1[1] + 0x10) | 0x400;
      }
      else if (cVar1 == '\x02') {
        *(uint *)(param_1[1] + 0x10) = *(uint *)(param_1[1] + 0x10) | 0x800;
      }
      else if (cVar1 == '\x03') {
        *(uint *)(param_1[1] + 0x10) = *(uint *)(param_1[1] + 0x10) | 0x1000;
      }
      uVar4 = *(uint *)*param_1;
    }
  }
  *(uint *)*param_1 = *(uint *)*param_1 | 0x2000000;
  puVar3 = (uint *)*param_1;
  do {
  } while ((*puVar3 & 0x2000000) != 0);
  *puVar3 = *puVar3 | 0x40000000;
  *(uint *)*param_1 = *(uint *)*param_1 | 0x10000000;
  do {
    do {
    } while ((*(uint *)*param_1 & 0x1000000) == 0);
  } while ((*(uint *)*param_1 & 0x8000000) == 0);
  return;
}

