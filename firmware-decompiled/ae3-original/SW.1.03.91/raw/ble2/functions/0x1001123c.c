// 功能：功能未能确认；可见将 0x31 写入 iVar2 偏移 0x295 处的操作。
// rea decompile_all
// name: FUN_1001123c
// address: 0x1001123c
// body: available
// range: 0x1001123c-0x100112c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001127a to 0x10015048 FUN_10015048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001123c(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  
  iVar2 = FUN_1000a318();
  iVar1 = DAT_100112c8;
  if (iVar2 != 0) {
    cVar3 = *(char *)(iVar2 + 0x295);
    *(undefined1 *)(DAT_100112c8 + 0x10) = 2;
    if (cVar3 == '\x04') {
      if (*(char *)(iVar1 + 0x28) != '\0') {
        *(undefined1 *)(iVar2 + 0x295) = 0x31;
        if (*DAT_100112cc == '\0') {
          return;
        }
        goto LAB_10011264;
      }
      FUN_10017390(DAT_100112d8,iVar1 + 0x47,0x10,DAT_100112d4,*(undefined2 *)(iVar2 + 0x280));
      cVar3 = *(char *)(iVar2 + 0x295);
    }
    if (cVar3 == 'I') {
      if ((int)((uint)*(byte *)(iVar1 + 0xa5) << 0x1e) < 0) {
        uVar4 = 0x3f;
      }
      else {
        uVar4 = 0x3e;
      }
      *(undefined1 *)(iVar2 + 0x295) = uVar4;
      cVar3 = *DAT_100112cc;
    }
    else {
      cVar3 = *DAT_100112cc;
    }
    if (cVar3 != '\0') {
LAB_10011264:
      FUN_1001508c(DAT_100112d0);
      FUN_10015014(DAT_100112d0,0);
      FUN_10015048(DAT_100112d0);
      return;
    }
  }
  return;
}

