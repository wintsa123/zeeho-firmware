// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_01017e4c
// address: 0x1017e4c
// body: available
// range: 0x1017e4c-0x1017f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01017e4c(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar3 = FUN_0100f0c0();
  if (iVar3 == 0) {
    uVar6 = DAT_01017f88;
  }
  else {
    uVar6 = DAT_01017fa0;
  }
  if (param_2 == 0) {
    uVar5 = DAT_01017f8c;
  }
  else {
    uVar5 = DAT_01017fa4;
  }
  uVar7 = param_1;
  FUN_0100b004(DAT_01017f94,3,0x1c1,DAT_01017f90,param_1,uVar6,uVar5);
  pcVar4 = (char *)FUN_010170b4(param_1);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
    FUN_0100b004(DAT_01017f94,2,0x1c4,DAT_01017fa8,uVar7,uVar6,uVar5);
  }
  else if (param_2 == 0) {
    uVar2 = *(undefined2 *)(pcVar4 + 0xd);
    cVar1 = pcVar4[0xc];
    FUN_01007cf8(*(undefined4 *)(pcVar4 + 8));
    FUN_0100b004(DAT_01017f94,3,0x1cb,DAT_01017fac,param_1,uVar2,(int)cVar1);
    FUN_0100da5c();
    FUN_01017554(param_1,pcVar4);
    FUN_010177d8(pcVar4);
    FUN_01017960(pcVar4);
    FUN_01017a7c(pcVar4);
  }
  else {
    FUN_01017cd8(param_1,pcVar4);
    FUN_01017bd8(param_1,pcVar4);
    iVar3 = FUN_01017e04();
    if (iVar3 == 0) {
      FUN_0100b004(DAT_01017f94,3,0x1d7,DAT_01017fb0,param_1);
    }
    else {
      FUN_0100da5c();
      if (*DAT_01017f98 != '\0') {
        FUN_0100b004(DAT_01017f94,3,0x1de,DAT_01017fb4);
        FUN_0100acc2(*DAT_01017fb8);
        *DAT_01017f98 = '\0';
      }
      if (*DAT_01017f9c != '\0') {
        FUN_01017554(param_1,pcVar4);
      }
      FUN_010177d8(pcVar4);
      FUN_01017960(pcVar4);
      FUN_01017a7c(pcVar4);
    }
  }
  return;
}

