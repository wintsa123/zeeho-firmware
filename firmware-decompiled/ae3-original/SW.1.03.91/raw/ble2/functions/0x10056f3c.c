// 功能：功能未能确认；函数体调用了 FUN_1003d44c、FUN_1003df7c。
// rea decompile_all
// name: FUN_10056f3c
// address: 0x10056f3c
// body: available
// range: 0x10056f3c-0x10056fd5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056f3c(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined2 local_30;
  undefined4 local_28;
  uint local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  byte local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  
  iVar3 = *DAT_10056fd8;
  bVar1 = *(byte *)(iVar3 + 0x3d);
  uVar4 = (uint)bVar1;
  if (*(char *)(iVar3 + 0x3f) == '\0') {
    uVar2 = *(int *)(iVar3 + 0x28) << 1;
    if (0x1ffe < uVar2) {
      uVar2 = 0x1fff;
    }
    FUN_1003d44c(uVar4,5);
    FUN_1003df7c(uVar4,1,(uVar2 + 1 & 0x1ffff) >> 1);
    uVar2 = 4;
  }
  else {
    if (*(char *)(iVar3 + 0x3f) != '\x01') goto LAB_10056f90;
    uVar2 = ((uint)*(ushort *)(iVar3 + 0x30) - (uint)*(ushort *)(iVar3 + 4) & 0x1ff) >> 2;
  }
  FUN_1003d6cc(uVar4,uVar2);
LAB_10056f90:
  local_38 = DAT_10056fdc;
  local_30 = *(undefined2 *)(iVar3 + 8);
  local_28 = *(undefined4 *)(iVar3 + 0x14);
  local_20 = *(undefined1 *)(iVar3 + 0x1a);
  local_1f = 0;
  local_1e = *(undefined1 *)(DAT_10056fe0 + 0x20);
  local_1a = 0;
  local_1b = 1;
  local_1d = 0xb;
  uStack_34 = param_1;
  local_24 = uVar4;
  local_1c = bVar1;
  thunk_EXT_FUN_1ffff3d6(&local_38);
  return;
}

