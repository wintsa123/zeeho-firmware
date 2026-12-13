// 功能：功能未能确认；可见将 0 写入 iVar5 偏移 0x57 处的操作。
// rea decompile_all
// name: FUN_100639b8
// address: 0x100639b8
// body: available
// range: 0x100639b8-0x10063a25 inclusive
// range: 0x100642f0-0x10064363 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100639b8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  
  iVar5 = *(int *)(DAT_10063a28 + param_1 * 4);
  if (iVar5 == 0) {
    return;
  }
  thunk_EXT_FUN_1ffff1e8(iVar5,1);
  if (*(char *)(iVar5 + 0x57) == '\x02') {
    puVar3 = (undefined1 *)FUN_100489c0(0x208,3,0xff,2);
    *puVar3 = *(undefined1 *)(iVar5 + 0x56);
    puVar3[1] = 0;
    FUN_10048a00();
    iVar5 = DAT_10063340;
    if (*(int *)(DAT_10063340 + param_1 * 4) != 0) {
      FUN_10048764();
      *(undefined4 *)(iVar5 + param_1 * 4) = 0;
    }
    return;
  }
  uVar2 = FUN_1003b3e4();
  *(char *)(iVar5 + 0x1a) =
       (char)uVar2 + (char)(uVar2 / 4) * -4 +
       *(char *)(iVar5 + 0x1a) + *(char *)(DAT_10063a2c + 0x39);
  iVar1 = DAT_10064368;
  iVar5 = *(int *)(DAT_10064364 + (uint)*(byte *)(iVar5 + 0x56) * 4);
  bVar6 = 0;
  *(uint *)(iVar5 + 4) = *(int *)(iVar5 + 4) + *(int *)(iVar5 + 0x44) & 0xfffffff;
  *(short *)(iVar5 + 0x50) = *(short *)(iVar5 + 0x50) + 1;
  do {
    iVar4 = thunk_EXT_FUN_1fffef9e(iVar5);
    if (iVar4 == 0) {
      *(undefined1 *)(iVar5 + 0x57) = 0;
      return;
    }
    uVar2 = FUN_1003b3e4();
    *(char *)(iVar5 + 0x1a) =
         (char)uVar2 + (char)(uVar2 / 4) * -4 + *(char *)(iVar5 + 0x1a) + *(char *)(iVar1 + 0x39);
    *(uint *)(iVar5 + 4) = *(int *)(iVar5 + 0x44) + *(int *)(iVar5 + 4) & 0xfffffff;
    bVar6 = bVar6 + 1;
    *(short *)(iVar5 + 0x50) = *(short *)(iVar5 + 0x50) + 1;
  } while (bVar6 < 0xf);
  return;
}

