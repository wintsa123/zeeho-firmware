// 功能：功能未能确认；函数体调用了 FUN_10048764、FUN_1005a684。
// rea decompile_all
// name: FUN_100596e4
// address: 0x100596e4
// body: available
// range: 0x100596e4-0x1005975b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100596e4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = DAT_1005975c;
  iVar6 = *(int *)(DAT_1005975c + param_1 * 4);
  iVar7 = param_1 * 0x100 + 4;
  puVar4 = *(undefined4 **)(iVar6 + 0x20);
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    FUN_10048764(puVar4);
    puVar4 = puVar3;
  }
  iVar5 = 1;
  do {
    iVar2 = *(int *)(iVar6 + iVar5 * 4);
    if (iVar2 != 0) {
      FUN_10048764(iVar2 + -0xc);
    }
    iVar5 = (int)(char)((char)iVar5 + -1);
  } while (-1 < iVar5);
  FUN_1005a684(param_1,0);
  FUN_1005a684(param_1,1,0);
  FUN_10048c8c(0x103,iVar7);
  FUN_10048c8c(0x102,iVar7);
  FUN_10048aac(iVar7,0xff);
  FUN_10048764(iVar6);
  *(undefined4 *)(iVar1 + param_1 * 4) = 0;
  return;
}

