// 功能：功能未能确认；可见将 1 写入 *DAT_0007c308 的操作。
// rea decompile_all
// name: FUN_0007c214
// address: 0x7c214
// body: available
// range: 0x7c214-0x7c2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007c214(uint param_1)

{
  int iVar1;
  char local_e;
  undefined1 local_d;
  ushort local_c;
  undefined2 local_a;
  
  local_a = 0;
  local_c = 0;
  local_d = 0;
  local_e = '\0';
  FUN_000581a0(0xa3,&local_a);
  FUN_000581a0(0xa1,&local_e);
  if (local_e == '\x01') {
    FUN_000581a0(0xa2,&local_c);
  }
  FUN_000581a0(0x9e,&local_d);
  if ((param_1 < 0x12) &&
     ((iVar1 = FUN_0005ed60(), iVar1 != 1 || (iVar1 = FUN_0005eda4(), iVar1 != 0)))) {
    if (((*DAT_0007c300 & 4) == 0) && ((1 < local_c && (*DAT_0007c304 == '\x02')))) {
      *DAT_0007c308 = 1;
      FUN_0007c1e4(param_1);
      FUN_00040c88(3,DAT_0007c31c,DAT_0007c318,0x424,DAT_0007c320,local_c,local_a,local_d,
                   (*DAT_0007c300 & 7) >> 2);
    }
    else {
      *DAT_0007c308 = 0;
      *DAT_0007c30c = 1 << (param_1 & 0xff) | *DAT_0007c30c;
      if (*DAT_0007c310 != param_1) {
        *DAT_0007c310 = (byte)param_1;
        FUN_00040c88(3,DAT_0007c31c,DAT_0007c318,0x42f,DAT_0007c314,param_1);
      }
    }
  }
  return;
}

