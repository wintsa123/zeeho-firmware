// 功能：功能未能确认；函数体调用了 FUN_010182ea、FUN_0100011c。
// rea decompile_all
// name: FUN_01008130
// address: 0x1008130
// body: available
// range: 0x1008130-0x100822b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01008130(ushort param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  char acStack_78 [96];
  
  if ((*DAT_0100822c & param_1) != 0) {
    iVar7 = 0;
    while (param_2 < param_3) {
      FUN_010182ea(acStack_78,0,0x60);
      iVar4 = FUN_0100011c(acStack_78);
      FUN_010193e8(acStack_78 + iVar4,DAT_01008244,iVar7);
      iVar7 = iVar7 + 0x10;
      for (uVar6 = 0; (uVar6 < 0x10 && (param_2 + uVar6 < param_3)); uVar6 = uVar6 + 1 & 0xff) {
        iVar4 = FUN_0100011c(acStack_78);
        FUN_010193e8(acStack_78 + iVar4,DAT_01008230,param_2[uVar6]);
      }
      iVar4 = FUN_0100011c(acStack_78);
      for (pcVar2 = acStack_78 + iVar4; acStack_78 < pcVar2; pcVar2 = pcVar2 + -1) {
        if (*pcVar2 == '\n') {
          pcVar2 = pcVar2 + 1;
          goto LAB_01008186;
        }
      }
      pcVar2 = acStack_78;
LAB_01008186:
      for (uVar6 = FUN_0100011c(pcVar2); uVar6 < 0x40; uVar6 = uVar6 + 1) {
        iVar4 = FUN_0100011c(pcVar2);
        FUN_010182d8(pcVar2 + iVar4,DAT_01008234,2);
      }
      bVar5 = 0;
      for (; (bVar5 < 0x10 && (param_2 < param_3)); param_2 = param_2 + 1) {
        cVar1 = *param_2;
        if ((byte)(cVar1 - 0x20U) < 0x5f) {
          iVar4 = FUN_0100011c(acStack_78);
          FUN_010193e8(acStack_78 + iVar4,DAT_0100823c,cVar1);
        }
        else {
          iVar4 = FUN_0100011c(acStack_78);
          FUN_010182d8(acStack_78 + iVar4,DAT_01008238,2);
        }
        bVar5 = bVar5 + 1;
      }
      uVar3 = FUN_0100011c(acStack_78);
      FUN_01008074(acStack_78,uVar3);
      FUN_01008074(DAT_01008240,2);
    }
  }
  return;
}

