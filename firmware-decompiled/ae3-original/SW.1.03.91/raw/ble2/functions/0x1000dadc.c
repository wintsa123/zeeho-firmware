// 功能：功能未能确认。
// rea decompile_all
// name: FUN_1000dadc
// address: 0x1000dadc
// body: available
// range: 0x1000dadc-0x1000db59 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000dadc(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined2 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar2 = DAT_1000db5c;
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  *DAT_1000db5c = *param_1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  puVar2[4] = *param_2;
  puVar2[5] = uVar3;
  puVar2[6] = uVar4;
  puVar2[7] = uVar5;
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  uVar3 = param_3[1];
  puVar2[8] = *param_3;
  puVar2[9] = uVar3;
  puVar2[10] = uVar4;
  puVar2[0xb] = uVar5;
  uVar1 = *(undefined1 *)(param_4 + 1);
  *(undefined2 *)(puVar2 + 0xc) = *param_4;
  *(undefined1 *)((int)puVar2 + 0x32) = uVar1;
  *(undefined4 *)((int)puVar2 + 0x33) = *param_5;
  uVar1 = *(undefined1 *)((int)param_5 + 6);
  *(undefined2 *)((int)puVar2 + 0x37) = *(undefined2 *)(param_5 + 1);
  *(undefined1 *)((int)puVar2 + 0x39) = uVar1;
  *(undefined4 *)((int)puVar2 + 0x3a) = *param_6;
  uVar1 = *(undefined1 *)((int)param_6 + 6);
  *(undefined2 *)((int)puVar2 + 0x3e) = *(undefined2 *)(param_6 + 1);
  *(undefined1 *)(puVar2 + 0x10) = uVar1;
  return;
}

