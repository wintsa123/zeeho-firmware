// 功能：功能未能确认；可见将 0 写入 *DAT_00067aa0 的操作。
// rea decompile_all
// name: FUN_000679a0
// address: 0x679a0
// body: available
// range: 0x679a0-0x67a91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000679a0(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  
  iVar2 = FUN_0001a898();
  if (*DAT_00067a94 == '\0') {
    if (*DAT_00067aa8 != '\0') {
      *DAT_00067aa0 = 0;
      *DAT_00067aa4 = 0;
      *DAT_00067aa8 = '\0';
      *DAT_00067aac = 0;
      *DAT_00067ab0 = 0;
      *DAT_00067ab4 = 0;
      *DAT_00067a9c = 0;
    }
  }
  else {
    cVar1 = *DAT_00067a98;
    if (cVar1 == -1) {
      bVar3 = 3;
    }
    else if (cVar1 == '\x04') {
      bVar3 = 1;
    }
    else if (cVar1 == '\x05') {
      bVar3 = 2;
    }
    else {
      bVar3 = 0;
    }
    if (*DAT_00067a9c != bVar3) {
      *DAT_00067a9c = bVar3;
      *DAT_00067aa0 = 0;
      *DAT_00067aa4 = 0;
      if (*DAT_00067aa8 == '\0') {
        *DAT_00067aa8 = '\x01';
      }
      if ((bVar3 & 1) == 0) {
        if (bVar3 == 0) {
          *DAT_00067aa8 = '\0';
          return;
        }
      }
      else {
        FUN_00064028();
      }
    }
    if (*DAT_00067aa8 != '\0') {
      bVar3 = *DAT_00067a9c;
      if (bVar3 == 2) {
        if (199 < (uint)(iVar2 - *DAT_00067aac)) {
          *DAT_00067aac = iVar2;
          FUN_000642b8();
        }
      }
      else if (bVar3 == 3) {
        if (199 < (uint)(iVar2 - *DAT_00067aac)) {
          *DAT_00067aac = iVar2;
          FUN_000642b8();
        }
        if (1999 < (uint)(iVar2 - *DAT_00067ab0)) {
          *DAT_00067ab0 = iVar2;
          FUN_00064464();
        }
      }
      else if ((bVar3 == 1) && (1999 < (uint)(iVar2 - *DAT_00067ab0))) {
        *DAT_00067ab0 = iVar2;
        FUN_00064464();
      }
    }
  }
  return;
}

