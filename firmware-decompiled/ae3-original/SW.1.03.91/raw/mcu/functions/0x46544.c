// 功能：功能未能确认；可见将 1 写入 *DAT_000465c8 的操作。
// rea decompile_all
// name: FUN_00046544
// address: 0x46544
// body: available
// range: 0x46544-0x465c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00046544(undefined4 param_1,byte param_2,uint param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  
  puVar2 = DAT_000465c4;
  *(undefined4 *)(DAT_000465c4 + 4) = 0;
  *(undefined4 *)(puVar2 + 8) = 0;
  *(undefined4 *)(puVar2 + 0xc) = 0;
  *puVar2 = 0xfe;
  puVar2[1] = 0x5a;
  puVar2[2] = 0xaa;
  puVar2[3] = 0xa5;
  puVar2[4] = param_2 & 0x70 | 0x80;
  puVar3 = DAT_000465c4;
  bVar1 = (byte)((uint)param_1 >> 0x18);
  if ((param_3 & 3) == 1) {
    puVar2[5] = 4;
    puVar2[6] = bVar1 & 0xdf;
  }
  else {
    if ((param_3 & 3) != 2) {
      return;
    }
    DAT_000465c4[5] = 8;
    puVar3[6] = bVar1 & 0xdf;
  }
  puVar2 = DAT_000465c4;
  DAT_000465c4[7] = (char)((uint)param_1 >> 0x10);
  puVar2[8] = (char)((uint)param_1 >> 8);
  puVar2[9] = (char)param_1;
  uVar4 = FUN_0004649c(puVar2 + 4,8);
  puVar2[0xc] = uVar4;
  puVar2[0xd] = 0xa5;
  puVar2[0xe] = 0x55;
  puVar2[0xf] = 0x5a;
  *DAT_000465c8 = 1;
  FUN_00046518(2);
  return;
}

