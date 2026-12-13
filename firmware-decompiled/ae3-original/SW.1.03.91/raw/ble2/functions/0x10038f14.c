// 功能：功能未能确认；函数体调用了 FUN_10039890、FUN_10039a60。
// rea decompile_all
// name: FUN_10038f14
// address: 0x10038f14
// body: available
// range: 0x10038f14-0x10038ff5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10038f14(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char local_38 [36];
  
  FUN_10039890(param_2,local_38);
  FUN_10039a60(param_1,local_38);
  iVar3 = DAT_10038ff8;
  uVar4 = 0;
  iVar6 = DAT_10038ff8 + 0x100;
  do {
    *(undefined1 *)(param_1 + uVar4) = *(undefined1 *)(iVar3 + (uint)*(byte *)(param_1 + uVar4));
    *(undefined1 *)(param_1 + uVar4 + 1) =
         *(undefined1 *)(iVar6 + (uint)*(byte *)(param_1 + uVar4 + 1));
    *(undefined1 *)(param_1 + uVar4 + 2) =
         *(undefined1 *)(iVar6 + (uint)*(byte *)(param_1 + uVar4 + 2));
    *(undefined1 *)(param_1 + uVar4 + 3) =
         *(undefined1 *)(iVar3 + (uint)*(byte *)(param_1 + uVar4 + 3));
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x10);
  FUN_10039890(param_2,local_38,param_3);
  uVar4 = 0;
  do {
    *(char *)(param_1 + uVar4) = *(char *)(param_1 + uVar4) + local_38[uVar4];
    *(byte *)(param_1 + uVar4 + 1) = *(byte *)(param_1 + uVar4 + 1) ^ local_38[uVar4 + 1];
    *(byte *)(param_1 + uVar4 + 2) = *(byte *)(param_1 + uVar4 + 2) ^ local_38[uVar4 + 2];
    *(char *)(param_1 + uVar4 + 3) = *(char *)(param_1 + uVar4 + 3) + local_38[uVar4 + 3];
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x10);
  uVar4 = 0;
  do {
    uVar5 = 0;
    do {
      cVar2 = *(char *)(param_1 + uVar5);
      cVar1 = *(char *)(param_1 + uVar5 + 1);
      *(char *)(param_1 + uVar5) = cVar1 + cVar2 * '\x02';
      *(char *)(param_1 + uVar5 + 1) = cVar2 + cVar1;
      iVar3 = DAT_10038ffc;
      uVar5 = uVar5 + 2;
    } while (uVar5 < 0x10);
    uVar5 = 0;
    do {
      local_38[uVar5 + 0x10] = *(char *)(param_1 + uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x10);
    uVar5 = 0;
    do {
      *(char *)(param_1 + uVar5) = local_38[*(byte *)(iVar3 + uVar5) + 0x10];
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x10);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 3);
  uVar4 = 0;
  do {
    cVar2 = *(char *)(param_1 + uVar4);
    cVar1 = *(char *)(param_1 + uVar4 + 1);
    *(char *)(param_1 + uVar4) = cVar1 + cVar2 * '\x02';
    *(char *)(param_1 + uVar4 + 1) = cVar2 + cVar1;
    uVar4 = uVar4 + 2;
  } while (uVar4 < 0x10);
  return;
}

