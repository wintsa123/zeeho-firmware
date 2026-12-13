// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x12 处的操作。
// rea decompile_all
// name: FUN_10048f2c
// address: 0x10048f2c
// body: available
// range: 0x10048f2c-0x10048feb inclusive
// range: 0x10049080-0x100490ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10048fd2 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100490a8 to 0x10046b9c FUN_10046b9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048f2c(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar2 = DAT_10048fec;
  if (*(char *)(DAT_10048fec + 0x35) != '\0') {
    local_20 = 0;
    local_1c = 0;
    FUN_10039314(&local_40);
    FUN_10039314(&local_30);
    FUN_100384a4(local_40,uStack_3c,uStack_38,uStack_34,0,(undefined2)local_1c,local_30,uStack_2c,
                 uStack_28,uStack_24,0x10,iVar2 + 0x38);
    FUN_10039314(iVar2 + 0x48);
  }
  *(undefined2 *)(iVar2 + 0x12) = 0;
  uVar5 = 0;
  do {
    iVar6 = iVar2 + uVar5 * 6;
    *(undefined1 *)(iVar6 + 0x1a) = 0;
    iVar3 = FUN_1006bc68(uVar5);
    if (iVar3 != 0) {
      puVar4 = (undefined1 *)FUN_100489c0(0x612,uVar5 * 0x100 + 1,2,1);
      *puVar4 = *(undefined1 *)(iVar2 + 0x35);
      FUN_10048a00();
      *(undefined1 *)(iVar6 + 0x1a) = 1;
      *(short *)(iVar2 + 0x12) = *(short *)(iVar2 + 0x12) + 1;
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 5);
  if (*(short *)(iVar2 + 0x12) == 0) {
    *(undefined2 *)(iVar2 + 0xc) = 0;
    uVar1 = *(undefined1 *)(iVar2 + 0x35);
    *(undefined1 *)(DAT_100490ac + 0x36) = 0;
    puVar4 = (undefined1 *)FUN_100489c0(0x1103,0,10,6);
    *puVar4 = 0xc;
    *(undefined2 *)(puVar4 + 2) = 0;
    puVar4[4] = uVar1;
    FUN_10046b9c();
    return;
  }
  FUN_10048aac(2,1);
  return;
}

