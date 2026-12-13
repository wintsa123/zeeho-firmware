// 功能：功能未能确认；函数体调用了 FUN_01017ccc、FUN_01005f6c。
// rea decompile_all
// name: FUN_01017cd8
// address: 0x1017cd8
// body: available
// range: 0x1017cd8-0x1017de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01017cd8(int param_1,int param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  FUN_01017ccc(0);
  uVar3 = FUN_01005f6c(*(undefined2 *)(param_2 + 0xd));
  uVar3 = FUN_0100598c(uVar3,DAT_01017de4);
  iVar6 = DAT_01017de8;
  uVar4 = FUN_01005f6c(*(undefined2 *)(DAT_01017de8 + param_1 * 0x10 + 0xe));
  uVar4 = FUN_0100598c(uVar4,DAT_01017de4);
  if (*(char *)(param_1 * 0x10 + iVar6) == '\0') {
    FUN_01017ccc(1);
  }
  else {
    uVar5 = FUN_01005bb8(uVar3,uVar4);
    iVar6 = FUN_0100500c(uVar5 & 0x7fffffff,DAT_01017dec);
    if (iVar6 == 0) {
      uVar7 = FUN_01007cf8(*(undefined4 *)(param_2 + 8));
      iVar6 = FUN_01004f5c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),DAT_01017df0,DAT_01017df4);
      if (iVar6 == 0) goto LAB_01017d58;
    }
    FUN_01017ccc(1);
  }
LAB_01017d58:
  uVar3 = DAT_01017df8;
  iVar6 = DAT_01017de8 + param_1 * 0x10;
  uVar1 = *(undefined2 *)(iVar6 + 0xe);
  cVar2 = *(char *)(iVar6 + 0xd);
  uVar7 = FUN_01007cf8((uint)*(byte *)(iVar6 + 0xc) << 0x18 | *(uint *)(iVar6 + 8) >> 8);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  FUN_0100b004(uVar3,3,0x199,DAT_01017dfc,uVar1,(int)cVar2,uVar7);
  uVar1 = *(undefined2 *)(param_2 + 0xd);
  cVar2 = *(char *)(param_2 + 0xc);
  uVar7 = FUN_01007cf8(*(undefined4 *)(param_2 + 8));
  FUN_0100b004(uVar3,3,0x19c,DAT_01017e00,param_1,uVar1,(int)cVar2,uVar4,uVar7);
  return;
}

