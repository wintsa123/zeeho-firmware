// 功能：功能未能确认；可见将 1 写入 iVar3 偏移 0x181 处的操作。
// rea decompile_all
// name: FUN_1004c7d0
// address: 0x1004c7d0
// body: available
// range: 0x1004c7d0-0x1004c899 inclusive
// range: 0x1004caf4-0x1004cb45 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004c840 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004cb42 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c7d0(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(DAT_1004c89c + (param_1 >> 8) * 4);
  if ((*(char *)(iVar3 + 0x181) == '\0') &&
     (iVar1 = FUN_1006bc84(iVar3 + 0x72,iVar3 + 0x198), iVar1 != 0)) {
    *(undefined1 *)(iVar3 + 0x181) = 1;
  }
  else if (*(char *)(iVar3 + 0x181) != '\x01') {
    if (*(char *)(iVar3 + 0x181) == '\0') {
      *(undefined1 *)(iVar3 + 0x181) = 2;
      puVar2 = (undefined4 *)FUN_100489c0(0x1103,0,0x17,6);
      *puVar2 = *(undefined4 *)(iVar3 + 0x72);
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(iVar3 + 0x76);
      FUN_10046b9c();
      FUN_10048d14(0x623,param_1,30000);
      FUN_10048aac(param_1,0x21);
      return;
    }
    return;
  }
  if (*(char *)(iVar3 + 0x2ab) == '\0') {
    FUN_10038458(*(undefined4 *)(iVar3 + 0x198),*(undefined4 *)(iVar3 + 0x19c),
                 *(undefined4 *)(iVar3 + 0x1a0),*(undefined4 *)(iVar3 + 0x1a4),
                 *(undefined4 *)(iVar3 + 0x6c),*(undefined2 *)(iVar3 + 0x70),
                 *(undefined4 *)(iVar3 + 0x1c8),*(undefined4 *)(iVar3 + 0x1cc),
                 *(undefined4 *)(iVar3 + 0x1d0),*(undefined4 *)(iVar3 + 0x1d4),iVar3 + 0x1f8,
                 iVar3 + 0x200);
    FUN_1004ede4(param_1 >> 8,iVar3 + 0x1f8,*(undefined1 *)(iVar3 + 0x39));
    *(undefined1 *)(iVar3 + 700) = 0;
    return;
  }
  uVar4 = param_1 >> 8;
  iVar3 = *(int *)(DAT_1004cb48 + uVar4 * 4);
  FUN_10039314();
  FUN_1004e962(uVar4,iVar3 + 0x1d8,*(undefined1 *)(iVar3 + 0x39));
  FUN_1004e720(param_1);
  if (*(char *)(iVar3 + 0x36) == '\x01') {
    FUN_1004ede4(uVar4,iVar3 + 0x1f8,*(undefined1 *)(iVar3 + 0x39));
  }
  FUN_100501e0(param_1);
  FUN_10048aac(param_1,0x23);
  return;
}

