// 功能：功能未能确认；可见对 *DAT_100619fc 执行掩码为 0x1000000 的按位或操作。
// rea decompile_all
// name: FUN_10061954
// address: 0x10061954
// body: available
// range: 0x10061954-0x100619f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10061954(void)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  piVar2 = DAT_100619f8;
  uVar5 = 0;
  do {
    iVar3 = *(int *)(*piVar2 + uVar5 * 4);
    if (iVar3 != 0) {
      if (*(char *)(iVar3 + 0x35) == '\0') {
        thunk_EXT_FUN_1ffff1e8(iVar3,0);
        FUN_100745fc(1);
        FUN_10048764(*(undefined4 *)(*piVar2 + uVar5 * 4));
        iVar3 = *piVar2;
        *(undefined4 *)(iVar3 + uVar5 * 4) = 0;
        pbVar1 = (byte *)(iVar3 + 0x2b);
        *pbVar1 = *pbVar1 & ~(byte)(1 << uVar5);
      }
      else if (*(char *)(iVar3 + 0x35) == '\x01') {
        FUN_1003c788(*(undefined1 *)(iVar3 + 0x5a),1);
        *DAT_100619fc = *DAT_100619fc | 0x1000000;
        *(undefined1 *)(iVar3 + 0x35) = 2;
      }
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 2);
  if (*(char *)(*piVar2 + 0x2b) == '\0') {
    if (*(int *)(*piVar2 + 8) == 0) {
      puVar4 = (undefined1 *)FUN_100489c0(0x209,3,0xff,0x38);
      *puVar4 = *(undefined1 *)(*piVar2 + 0x2c);
      puVar4[1] = 0;
    }
    FUN_10048a00();
    FUN_10048764(*piVar2);
    *piVar2 = 0;
  }
  return;
}

