// 功能：功能未能确认；函数体调用了 FUN_0102315c、FUN_010287d4。
// rea decompile_all
// name: FUN_01023294
// address: 0x1023294
// body: available
// range: 0x1023294-0x1023373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01023294(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  
  iVar3 = param_3 + 8 + (uint)*(ushort *)(param_3 + 6);
  uVar4 = (uint)*(ushort *)(param_3 + 4) - (uint)*(ushort *)(param_3 + 6);
  if (*(char *)(param_2 + 6) == -0x3e) {
    if ((int)((uint)*(ushort *)(param_1 + 0x2e) << 0x13) < 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
    }
  }
  else {
    iVar5 = 0;
  }
  iVar1 = FUN_0102315c(param_1,*(char *)(param_2 + 6),*(undefined1 *)(param_3 + 0xc));
  sVar7 = *(short *)((iVar5 + 0x14) * 2 + param_1);
  uVar6 = (uint)*(ushort *)((iVar5 + 0x10) * 2 + param_1 + 2);
  uVar2 = 0;
  for (; (uVar4 = uVar4 & 0xffff, sVar7 != 0 && (uVar4 != 0)); uVar4 = uVar4 - uVar6) {
    if (uVar4 < uVar6) {
      uVar6 = uVar4;
    }
    sVar7 = sVar7 + -1;
    *(undefined1 *)(iVar3 + -5) = 2;
    *(byte *)(iVar3 + -3) =
         (byte)((ushort)*(undefined2 *)(param_2 + 4) >> 8) | (byte)((uint)(iVar1 << 0xc) >> 8);
    *(undefined1 *)(iVar3 + -4) = *(undefined1 *)(param_2 + 4);
    *(char *)(iVar3 + -1) = (char)(uVar6 >> 8);
    *(char *)(iVar3 + -2) = (char)uVar6;
    FUN_010287d4(param_1,(undefined1 *)(iVar3 + -5),uVar6 + 5);
    iVar3 = iVar3 + uVar6;
    *(short *)(param_2 + 8) = *(short *)(param_2 + 8) + 1;
    uVar2 = 1;
    iVar1 = 1;
  }
  *(short *)(param_3 + 6) = (short)iVar3 - (short)(param_3 + 8);
  *(short *)((iVar5 + 0x14) * 2 + param_1) = sVar7;
  return uVar2;
}

