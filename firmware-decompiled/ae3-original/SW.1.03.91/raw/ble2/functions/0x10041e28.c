// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_10041e28
// address: 0x10041e28
// body: available
// range: 0x10041e28-0x10041efd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10041e28(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  iVar2 = DAT_10041f00;
  uVar5 = 0;
  iVar6 = 0xc;
  if (*(char *)(DAT_10041f00 + 0x20c) != '\x01') {
    *(undefined1 *)(DAT_10041f00 + 0x20c) = 2;
    uVar5 = FUN_10067e70();
    if (uVar5 < *DAT_10041f04) {
      iVar6 = FUN_10064fbc(uVar5);
      if (iVar6 != 0) {
        iVar6 = FUN_100676b4(uVar5);
        if (iVar6 == 0) {
          return 0;
        }
        FUN_100489f0(param_1,3,param_2);
        return 1;
      }
      piVar1 = (int *)(iVar2 + 0x84);
      *(undefined1 *)(*piVar1 + uVar5 * 0x40 + 0x3c) = 0;
      thunk_FUN_10048764(*(int *)(*piVar1 + uVar5 * 0x40) + -0xc);
      *(undefined4 *)(*piVar1 + uVar5 * 0x40) = 0;
      iVar6 = 0;
    }
  }
  FUN_10068708(param_2,iVar6);
  if (iVar6 == 0) {
    puVar3 = (undefined1 *)FUN_100489c0(0x1104,0,0x3e,0x12);
    *puVar3 = 0xe;
    puVar3[1] = 0x44;
    *(short *)(puVar3 + 2) = (short)uVar5;
    piVar1 = (int *)(iVar2 + 0x84);
    puVar3[4] = *(undefined1 *)(*piVar1 + uVar5 * 0x40 + 0x2a);
    puVar3[5] = *(undefined1 *)(*piVar1 + uVar5 * 0x40 + 0x32);
    puVar4 = (undefined4 *)(*piVar1 + uVar5 * 0x40 + 0x1c);
    *(undefined4 *)(puVar3 + 6) = *puVar4;
    *(undefined2 *)(puVar3 + 10) = *(undefined2 *)(puVar4 + 1);
    puVar3[0xc] = 1;
    *(undefined2 *)(puVar3 + 0xe) = 0;
    puVar3[0x10] = 0;
    FUN_10046b9c();
  }
  return 0;
}

