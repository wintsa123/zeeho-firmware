// 功能：功能未能确认；可见对 isCurrentModePrivileged、isIRQinterruptsEnabled 的调用。
// rea decompile_all
// name: FUN_01027b68
// address: 0x1027b68
// body: available
// range: 0x1027b68-0x1027bf1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01027b68(void)

{
  bool bVar1;
  uint uVar2;
  
  if (*DAT_01027bf4 != '\0') {
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = isIRQinterruptsEnabled();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts(1);
    }
    FUN_0102dc10();
    FUN_0102de30(_DAT_20000000 & 0xff);
    FUN_0102dc40(_DAT_20000000 & 0xff);
    FUN_0102ddd0(_DAT_20000000 & 0xff);
    FUN_0102dc00(_DAT_20000000 & 0xff);
    func_0x00027bec(_DAT_20000000 & 0xff);
    func_0x000284d8(_DAT_20000000 & 0xff);
    func_0x00027f6c(_DAT_20000000 & 0xff);
    FUN_0102dde0(_DAT_20000000 & 0xff);
    func_0x000287f0(_DAT_20000000 & 0xff);
    FUN_0102dcb0(_DAT_20000000 & 0xff);
    if (_DAT_20000000 == 2) {
      (*(code *)*DAT_01027bf8)();
    }
    _DAT_20000000 = 2;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((uVar2 & 1) == 1);
    }
  }
  return;
}

