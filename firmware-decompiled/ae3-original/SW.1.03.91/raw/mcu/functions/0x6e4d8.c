// 功能：功能未能确认；可见将 0 写入 *DAT_0006e668 的操作。
// rea decompile_all
// name: FUN_0006e4d8
// address: 0x6e4d8
// body: available
// range: 0x6e4d8-0x6e661 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006e4d8(void)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  byte local_e;
  byte local_d;
  byte local_c;
  byte local_b;
  byte local_a;
  byte local_9 [5];
  
  local_9[0] = 0;
  local_a = 0;
  local_b = 0;
  local_c = 0;
  local_d = 0;
  local_e = 0;
  FUN_000581a0(0xae,local_9);
  FUN_000581a0(0xaf,&local_a);
  FUN_000581a0(0xac,&local_b);
  FUN_000581a0(0xb0,&local_c);
  FUN_000581a0(0xad,&local_d);
  FUN_000581a0(0xa8,&local_e);
  iVar2 = FUN_0007c0dc();
  if ((iVar2 != 2) || (bVar3 = *DAT_0006e664 & 4, (*DAT_0006e664 & 4) != 0)) {
    iVar2 = FUN_0007c0dc();
    pbVar1 = DAT_0006e668;
    if (iVar2 != 2) {
      return;
    }
    if ((*DAT_0006e664 & 4) == 0) {
      return;
    }
    if ((((*DAT_0006e668 & 3) == 0) || (*DAT_0006e66c == '\0')) &&
       ((*DAT_0006e668 & 0xfc) == 0 && (DAT_0006e668[1] & 0xf) == 0)) {
      return;
    }
    *DAT_0006e668 = 0;
    pbVar1[1] = pbVar1[1] & 0xf0;
    FUN_00046c78(1);
    return;
  }
  if (((*DAT_0006e668 & 3) != local_9[0]) && (bVar3 = 0, *DAT_0006e66c != '\0')) {
    *DAT_0006e668 = *DAT_0006e668 & 0xfc | local_9[0] & 3;
    bVar3 = 1;
  }
  if ((*DAT_0006e668 & 0xf) >> 2 != (uint)local_a) {
    *DAT_0006e668 = *DAT_0006e668 & 0xf3 | (byte)((local_a & 3) << 2);
    bVar3 = bVar3 | 2;
  }
  if ((*DAT_0006e668 & 0x3f) >> 4 != (uint)local_b) {
    *DAT_0006e668 = *DAT_0006e668 & 0xcf | (byte)((local_b & 3) << 4);
    bVar3 = bVar3 | 4;
  }
  if (local_c != *DAT_0006e668 >> 6) {
    *DAT_0006e668 = *DAT_0006e668 & 0x3f | local_c << 6;
    bVar3 = bVar3 | 8;
  }
  if ((DAT_0006e668[1] & 3) == local_d) {
    if ((DAT_0006e668[1] & 0xf) >> 2 == (uint)local_e) {
      if (bVar3 == 0) {
        return;
      }
      goto LAB_0006e5ec;
    }
  }
  else {
    bVar3 = DAT_0006e668[1];
    DAT_0006e668[1] = bVar3 & 0xfc | local_d & 3;
    if ((bVar3 & 0xc) >> 2 == (uint)local_e) goto LAB_0006e5ec;
  }
  DAT_0006e668[1] = DAT_0006e668[1] & 0xf3 | (local_e & 3) << 2;
LAB_0006e5ec:
  FUN_00046c78(1);
  return;
}

