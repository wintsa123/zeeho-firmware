// 功能：功能未能确认；可见将 0 写入 iVar5 偏移 0x2b3 处的操作。
// rea decompile_all
// name: FUN_10049c84
// address: 0x10049c84
// body: available
// range: 0x10049c3c-0x10049c7f inclusive
// range: 0x10049c84-0x10049cd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10049c7c to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049c84(uint param_1,undefined1 param_2)

{
  short sVar1;
  undefined1 *puVar2;
  uint uVar3;
  short *psVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  
  iVar5 = *(int *)(DAT_10049cd8 + (param_1 >> 8) * 4);
  sVar1 = (short)(param_1 >> 8);
  if (*(short *)(iVar5 + 0x20) != 0) {
    uVar3 = FUN_1003932a();
    if (*(byte *)(iVar5 + 0x33) != uVar3) {
      psVar4 = (short *)FUN_100489c0(0x1103,0,0x1b,4);
      *psVar4 = sVar1 + 0x80;
      *(char *)(psVar4 + 1) = (char)uVar3;
      FUN_10046b9c();
    }
    *(char *)(iVar5 + 0x33) = (char)uVar3;
    FUN_10050a2c(param_1 >> 8,*(undefined2 *)(iVar5 + 0x20));
  }
  iVar5 = *(int *)(DAT_10049c80 + (param_1 >> 8) * 4);
  if (*(char *)(iVar5 + 0x2b3) != '\0') {
    puVar2 = (undefined1 *)
             FUN_100489c0(0x1103,0,0x1d,6,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_lr);
    *puVar2 = param_2;
    *(short *)(puVar2 + 2) = sVar1 + 0x80;
    *(undefined2 *)(puVar2 + 4) = *(undefined2 *)(iVar5 + 0x1e);
    FUN_10046b9c();
    *(undefined1 *)(iVar5 + 0x2b3) = 0;
  }
  FUN_10048aac(param_1,1);
  return;
}

