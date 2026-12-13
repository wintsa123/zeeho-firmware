// 功能：功能未能确认；函数体调用了 FUN_0001e626、FUN_0001e608。
// rea decompile_all
// name: FUN_00060160
// address: 0x60160
// body: available
// range: 0x60160-0x601d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00060160(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_68 [4];
  undefined4 local_64;
  undefined1 auStack_60 [64];
  undefined1 local_20;
  
  iVar2 = DAT_000601dc;
  iVar1 = DAT_000601d8;
  uVar4 = 6;
  while ((iVar5 = uVar4 - 6, *(char *)(iVar1 + iVar5) != '\0' &&
         (iVar3 = FUN_0001e626(*(undefined4 *)(iVar2 + 0xc),uVar4), iVar3 != 1))) {
    uVar4 = uVar4 + 1 & 0xff;
    if (9 < uVar4) {
      return 0;
    }
  }
  iVar1 = DAT_000601dc;
  FUN_0001e608(*(undefined4 *)(DAT_000601dc + 0xc),uVar4);
  local_68[0] = (undefined1)uVar4;
  local_20 = *param_1;
  local_64 = *(undefined4 *)(param_1 + 4);
  FUN_00030416(auStack_60,*(undefined4 *)(param_1 + 8));
  FUN_0001e140(*(undefined4 *)(iVar1 + 0xc),local_68);
  FUN_0001dec4(*(undefined4 *)(iVar1 + 0xc),local_68);
  if (*(char *)(DAT_000601d8 + iVar5) == '\0') {
    *(undefined1 *)(DAT_000601d8 + iVar5) = 1;
    return 1;
  }
  return 1;
}

