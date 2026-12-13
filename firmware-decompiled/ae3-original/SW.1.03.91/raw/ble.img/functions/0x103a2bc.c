// 功能：功能未能确认；函数体调用了 FUN_01039fac、FUN_0103a4f4。
// rea decompile_all
// name: FUN_0103a2bc
// address: 0x103a2bc
// body: available
// range: 0x103a2bc-0x103a32d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0103a2bc(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  
  pcVar4 = *(code **)(DAT_0103a330 + param_1 * 0x10 + 4);
  if ((pcVar4 != (code *)0x0) &&
     (iVar6 = DAT_0103a330 + param_1 * 0x10,
     (*pcVar4)(*(undefined4 *)(param_1 * 0x10 + DAT_0103a330),*(undefined4 *)(iVar6 + 8),2),
     *(int *)(iVar6 + 4) == *DAT_0103a334)) {
    uVar5 = *(uint *)(DAT_0103a330 + param_1 * 0x10 + 8);
    if (*(int *)(uVar5 * 4 + DAT_0103a338) != 0) {
      iVar6 = FUN_01039fac(uVar5 & 0xffff);
      if ((*DAT_0103a33c != 0) && (iVar6 != 0)) {
        cVar1 = FUN_0103a4f4(uVar5);
        uVar3 = FUN_0103a4b4();
        cVar2 = FUN_0103a4c4(uVar3,10);
        (*(code *)*DAT_0103a33c)(iVar6,(int)(char)(cVar1 + cVar2));
      }
    }
  }
  return;
}

