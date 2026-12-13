// 功能：功能未能确认；可见对 *DAT_0007d510 执行掩码为 0xf0 的按位与操作。
// rea decompile_all
// name: FUN_0007d444
// address: 0x7d444
// body: available
// range: 0x7d444-0x7d4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007d444(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  
  if (param_2 == 4) {
    cVar3 = '\x01';
  }
  else {
    if (param_2 != 0) {
      return;
    }
    cVar3 = '\x02';
  }
  if (*DAT_0007d4fc == '\x02') {
    FUN_0007567c(param_1,cVar3 != '\x01');
  }
  else {
    if (*DAT_0007d4fc == '\x01') {
      if (cVar3 == '\x02') {
        FUN_0007567c(param_1,0);
        return;
      }
    }
    else if ((DAT_0007d4fc[1] == '\x01') && (cVar3 == '\x02')) {
      FUN_00040c88(3,DAT_0007d508,DAT_0007d504,0x33c,DAT_0007d50c);
      FUN_0007567c(param_1,1);
      return;
    }
    iVar2 = FUN_00042730();
    if (iVar2 == 1) {
      *DAT_0007d510 = *DAT_0007d510 & 0xf0;
      FUN_00046a30(0x88);
      FUN_00040c88(3,DAT_0007d508,DAT_0007d504,0x34f,DAT_0007d514);
    }
    pcVar1 = DAT_0007d4fc;
    DAT_0007d4fc[1] = cVar3;
    pcVar1[2] = (char)param_1;
    pcVar1[0x10] = '\x01';
    FUN_0006e3f8(0);
    FUN_00040c88(3,DAT_0007d508,DAT_0007d504,0x357,DAT_0007d500,cVar3);
  }
  return;
}

