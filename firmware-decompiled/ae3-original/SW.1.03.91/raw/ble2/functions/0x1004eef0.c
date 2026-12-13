// 功能：功能未能确认；可见将 1 写入 iVar4 偏移 0x47 处的操作。
// rea decompile_all
// name: FUN_1004eef0
// address: 0x1004eef0
// body: available
// range: 0x10049fb0-0x1004a049 inclusive
// range: 0x1004e98c-0x1004e9a1 inclusive
// range: 0x1004eef0-0x1004ef35 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004eef0(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 unaff_r4;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 auStackY_98 [128];
  
  iVar4 = *(int *)(DAT_1004ef38 + param_1 * 4);
  if ((*(char *)(iVar4 + 0x44) != '\0') && (*(char *)(iVar4 + 0x45) == '\0')) {
    if (*(char *)(iVar4 + 0x47) == '\0') {
      FUN_1004ece4(param_1,*(undefined1 *)(iVar4 + 0x36));
      *(undefined1 *)(iVar4 + 0x47) = 1;
    }
    if (*(char *)(iVar4 + 0x46) != '\0') {
      uVar3 = param_1 * 0x100 + 1;
      uVar5 = uVar3 >> 8;
      iVar4 = *(int *)(DAT_1004a04c + uVar5 * 4);
      if (*(char *)(iVar4 + 0x48) == '\0') {
        FUN_1004a050(uVar3,0);
        *(undefined1 *)(iVar4 + 0x48) = 1;
      }
      *(undefined1 *)(iVar4 + 0x45) = 1;
      uVar1 = FUN_10039a14(*(undefined2 *)(iVar4 + 0x1e),*(undefined1 *)(iVar4 + 0x54));
      uVar2 = FUN_100399b6(*(undefined2 *)(iVar4 + 0x1e),*(undefined1 *)(iVar4 + 0x57),
                           *(undefined1 *)(iVar4 + 0x58),*(undefined1 *)(iVar4 + 0x59),unaff_r4,
                           unaff_r5,unaff_r6);
      *(ushort *)(iVar4 + 0x1e) = uVar1 | uVar2;
      FUN_10051484(uVar5);
      FUN_10048a28(0x602,uVar3);
      FUN_10048aac(uVar3,1);
      FUN_10048a28(0x617,uVar3);
      FUN_10048a28(0x616,uVar3);
      iVar4 = thunk_FUN_10039142(iVar4 + 0x54,10);
      if (iVar4 == 0) {
        return;
      }
      FUN_1004e8e8(uVar5,auStackY_98 + 0x90);
      return;
    }
  }
  return;
}

