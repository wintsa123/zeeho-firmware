// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_000525d8
// address: 0x525d8
// body: available
// range: 0x525d8-0x52647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000525d8(int param_1,uint param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  
  iVar1 = DAT_00052648;
  *(undefined1 *)(DAT_00052648 + 0x3c2) = *(undefined1 *)(param_1 + 1);
  *(undefined1 *)(iVar1 + 0x3c3) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)(iVar1 + 0x3c4) = *(undefined1 *)(param_1 + 3);
  *(char *)(iVar1 + 0x3c5) =
       (char)((longlong)DAT_0005264c * (longlong)(int)((uint)*(byte *)(param_1 + 4) * 0xff) >> 0x25)
  ;
  *(undefined1 *)(iVar1 + 0x3c6) = *(undefined1 *)(param_1 + 5);
  FUN_00046a30(0xf1);
  puVar4 = PTR_s_NO_TAG_00052658;
  puVar3 = PTR_s____Application_src_ate_vigo_ate__00052654;
  puVar2 = PTR_s__ATECurMsg___i____d__0x_x_00052650;
  if (param_2 != 0) {
    uVar5 = 0;
    do {
      FUN_00040c88(3,puVar4,puVar3,0x6e,puVar2,uVar5,*(undefined1 *)(param_1 + uVar5));
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < param_2);
  }
  return;
}

