// 功能：功能未能确认；函数体调用了 FUN_1004fbfc、FUN_100489c0。
// rea decompile_all
// name: FUN_1004f97c
// address: 0x1004f97c
// body: available
// range: 0x1004f97c-0x1004f9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004f9e0 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004f97c(uint param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  
  iVar3 = DAT_1004f9e4;
  uVar8 = param_1 >> 8;
  iVar7 = DAT_1004f9e4 + uVar8 * 0x34;
  sVar4 = FUN_1004fbfc(*(undefined1 *)(iVar7 + 0x1b),*(undefined1 *)(iVar7 + 0x1a));
  sVar1 = *(short *)(iVar3 + uVar8 * 0x34);
  sVar5 = FUN_1004fbfc(*(undefined1 *)(iVar7 + 0x1a),*(undefined1 *)(iVar7 + 0x1b));
  sVar2 = *(short *)(iVar3 + uVar8 * 0x34);
  puVar6 = (undefined1 *)FUN_100489c0(0x1103,0,0x2e,0xc);
  *puVar6 = 0;
  *(short *)(puVar6 + 2) = (short)(param_1 >> 8) + 0x80;
  *(short *)(puVar6 + 6) = sVar5 * sVar2;
  *(short *)(puVar6 + 4) = sVar1 * sVar4;
  *(undefined2 *)(puVar6 + 8) = *(undefined2 *)(iVar7 + 0x12);
  *(undefined2 *)(puVar6 + 10) = *(undefined2 *)(iVar7 + 0x18);
  FUN_10046b9c();
  FUN_10048aac(param_1,1);
  return;
}

