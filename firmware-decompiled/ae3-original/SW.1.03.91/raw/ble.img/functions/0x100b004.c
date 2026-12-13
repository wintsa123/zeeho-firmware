// 功能：功能未能确认；函数体调用了 FUN_0100aa00、FUN_01019384。
// rea decompile_all
// name: FUN_0100b004
// address: 0x100b004
// body: available
// range: 0x100b004-0x100b0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100b004(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 uStack00000000;
  undefined4 local_20;
  undefined2 local_1c;
  
  if ((param_2 <= *DAT_0100b0d8) && (*DAT_0100b0dc != 0)) {
    FUN_0100aa00(&local_20);
    piVar4 = DAT_0100b0dc;
    iVar2 = FUN_01019384(*(undefined4 *)*DAT_0100b0dc,0x80,DAT_0100b0e4,local_20,local_1c,param_1,
                         param_3,*(undefined4 *)(param_2 * 4 + DAT_0100b0e0));
    iVar3 = FUN_01019708(*(int *)*piVar4 + iVar2,0x80 - iVar2,param_4,&param_5);
    iVar2 = iVar2 + iVar3;
    if (0x7f < iVar2) {
      FUN_010182d8(*(int *)*DAT_0100b0dc + 0x7d,DAT_0100b0f0,3);
      iVar2 = 0x7f;
    }
    piVar4 = DAT_0100b0dc;
    FUN_01008074(*(undefined4 *)*DAT_0100b0dc,iVar2);
    piVar5 = (int *)*piVar4;
    *piVar5 = iVar2 + *piVar5;
    piVar4 = (int *)*piVar4;
    if (*DAT_0100b0e8 - *piVar4 < 0x80) {
      piVar4[2] = *piVar4;
      *piVar4 = *DAT_0100b0ec + 0x10;
      iVar2 = *DAT_0100b0dc;
      if (*(uint *)(iVar2 + 8) <= *(uint *)(iVar2 + 4)) {
        *(int *)(iVar2 + 4) = *DAT_0100b0ec + 0x10;
      }
    }
    iVar2 = *DAT_0100b0dc;
    uVar1 = FUN_0100a984(*DAT_0100b0ec,0xe);
    *(undefined2 *)(iVar2 + 0xe) = uVar1;
  }
  return;
}

