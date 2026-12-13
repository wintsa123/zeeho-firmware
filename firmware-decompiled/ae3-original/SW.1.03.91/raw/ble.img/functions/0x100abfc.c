// 功能：功能未能确认；函数体调用了 FUN_0100a93a、FUN_0100a948。
// rea decompile_all
// name: FUN_0100abfc
// address: 0x100abfc
// body: available
// range: 0x100abfc-0x100aca9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0100abfc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r4;
  
  iVar2 = FUN_0100a93a(DAT_0100acac);
  if (iVar2 == 0) {
    for (puVar4 = (undefined4 *)*DAT_0100acac; bVar1 = false, puVar4 != DAT_0100acac;
        puVar4 = (undefined4 *)*puVar4) {
      unaff_r4 = puVar4;
      if (*(char *)((int)puVar4 + 9) != '\0') {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) goto LAB_0100ac3a;
  }
  else {
    bVar1 = false;
  }
  unaff_r4 = (undefined4 *)FUN_0100a948(0x1a);
  if (unaff_r4 == (undefined4 *)0x0) {
    FUN_0100b004(DAT_0100acb4,1,0x86,DAT_0100acb0);
    return (undefined4 *)0x0;
  }
LAB_0100ac3a:
  *(undefined1 *)(unaff_r4 + 2) = 0;
  *(undefined1 *)((int)unaff_r4 + 9) = 0;
  *(char *)((int)unaff_r4 + 0xe) = (char)param_1;
  *(char *)((int)unaff_r4 + 0xf) = (char)((uint)param_1 >> 8);
  *(char *)(unaff_r4 + 4) = (char)((uint)param_1 >> 0x10);
  *(char *)((int)unaff_r4 + 0x11) = (char)((uint)param_1 >> 0x18);
  *(char *)((int)unaff_r4 + 0x12) = (char)param_2;
  *(char *)((int)unaff_r4 + 0x13) = (char)((uint)param_2 >> 8);
  *(char *)(unaff_r4 + 5) = (char)((uint)param_2 >> 0x10);
  *(char *)((int)unaff_r4 + 0x15) = (char)((uint)param_2 >> 0x18);
  *(char *)((int)unaff_r4 + 0x16) = (char)param_3;
  *(char *)((int)unaff_r4 + 0x17) = (char)((uint)param_3 >> 8);
  *(char *)(unaff_r4 + 6) = (char)((uint)param_3 >> 0x10);
  *(char *)((int)unaff_r4 + 0x19) = (char)((uint)param_3 >> 0x18);
  uVar3 = FUN_0100aab8();
  *(char *)((int)unaff_r4 + 10) = (char)uVar3;
  *(char *)((int)unaff_r4 + 0xb) = (char)((uint)uVar3 >> 8);
  *(char *)(unaff_r4 + 3) = (char)((uint)uVar3 >> 0x10);
  *(char *)((int)unaff_r4 + 0xd) = (char)((uint)uVar3 >> 0x18);
  if (!bVar1) {
    FUN_0100a922(unaff_r4,DAT_0100acac);
  }
  return unaff_r4;
}

