// 功能：功能未能确认；可见将 1 写入 *DAT_0006d784 的操作。
// rea decompile_all
// name: FUN_0006d578
// address: 0x6d578
// body: available
// range: 0x6d578-0x6d777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0006d578(uint param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  
  uVar4 = DAT_0006d7a8;
  uVar3 = DAT_0006d7a0;
  uVar2 = DAT_0006d77c;
  if (param_1 == 1) {
    if (*(int *)(DAT_0006d79c + 0xf4) == -1) {
      FUN_0003042c(DAT_0006d7a0,0,0x20);
      FUN_0004bcb0(7,uVar3);
      FUN_00040c88(3,DAT_0006d790,DAT_0006d78c,0x2d91,DAT_0006d7a4);
    }
    else {
      param_1 = 0;
    }
    iVar5 = DAT_0006d79c;
    FUN_0004accc(1,*(undefined4 *)(DAT_0006d79c + 0xec));
    FUN_0004ad34(1,*(undefined4 *)(iVar5 + 0xf8));
    FUN_0004ad00(1,*(undefined4 *)(iVar5 + 0x100));
    FUN_00058f14(1,(uint)*(ushort *)(iVar5 + 0x108) * 0xe10 + (uint)*(byte *)(iVar5 + 0x10a) * 0x3c
                   + (uint)*(byte *)(iVar5 + 0x10b));
  }
  else if (param_1 == 2) {
    bVar6 = *(int *)(DAT_0006d79c + 0x114) == -1;
    if (bVar6) {
      FUN_0003042c(DAT_0006d7a8,0,0x20);
      FUN_0004bcb0(8,uVar4);
      FUN_00040c88(3,DAT_0006d790,DAT_0006d78c,0x2da0,DAT_0006d7ac);
    }
    iVar5 = DAT_0006d79c;
    param_1 = (uint)bVar6;
    FUN_0004accc(2,*(undefined4 *)(DAT_0006d79c + 0x10c));
    FUN_0004ad34(2,*(undefined4 *)(iVar5 + 0x118));
    FUN_0004ad00(2,*(undefined4 *)(iVar5 + 0x120));
    FUN_00058f14(2,(uint)*(ushort *)(iVar5 + 0x128) * 0xe10 + (uint)*(byte *)(iVar5 + 0x12a) * 0x3c
                   + (uint)*(byte *)(iVar5 + 299));
  }
  else if (param_1 == 0) {
    if (*(int *)(DAT_0006d778 + 0x4c) == -1) {
      FUN_0003042c(DAT_0006d77c,0,0x30);
      iVar5 = DAT_0006d780;
      FUN_0003042c(DAT_0006d780,0,0x30);
      FUN_0003042c(iVar5 + 0x30,0,0x30);
      FUN_0003042c(iVar5 + 0x60,0,0x30);
      FUN_0003042c(iVar5 + 0x90,0,0x30);
      FUN_0006d3d8(uVar2);
      param_1 = 1;
      *DAT_0006d784 = 1;
      FUN_00040c88(3,DAT_0006d790,DAT_0006d78c,0x2d63,DAT_0006d788);
    }
    iVar5 = DAT_0006d778;
    FUN_0004ad34(0,*(undefined4 *)(DAT_0006d778 + 0x50));
    FUN_0004accc(0,*(undefined4 *)(iVar5 + 0x40));
    if ((*(uint *)(iVar5 + 0x54) < 0x3e9) || (*(uint *)(iVar5 + 0x40) < 10)) {
      FUN_0004ad00(0,*(undefined4 *)(DAT_0006d778 + 0x60));
    }
    else {
      lVar1 = (ulonglong)DAT_0006d798 * (ulonglong)((uint)*DAT_0006d794 * *(uint *)(iVar5 + 0x40));
      FUN_0004ad00(0,(uint)((ulonglong)lVar1 >> 0x23),DAT_0006d794,(int)lVar1);
    }
    iVar5 = DAT_0006d778;
    FUN_00058f14(0,(uint)*(ushort *)(DAT_0006d778 + 0x6c) * 0xe10 +
                   (uint)*(byte *)(DAT_0006d778 + 0x6e) * 0x3c +
                   (uint)*(byte *)(DAT_0006d778 + 0x6f));
    iVar5 = *(int *)(iVar5 + 0x58);
    if (iVar5 < 100) {
      iVar5 = iVar5 * 10;
    }
    FUN_0004b040(iVar5);
    iVar5 = *(int *)(DAT_0006d778 + 0x5c);
    if (iVar5 < 100) {
      iVar5 = iVar5 * 10;
    }
    FUN_0004b060(iVar5);
  }
  else {
    param_1 = 0;
  }
  return param_1;
}

