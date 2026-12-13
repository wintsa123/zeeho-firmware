// 功能：功能未能确认；函数体调用了 FUN_10068cb0、FUN_10067e14。
// rea decompile_all
// name: FUN_10068f5c
// address: 0x10068f5c
// body: available
// range: 0x10068f5c-0x100690a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10068f5c(undefined1 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined1 local_26;
  undefined1 local_25;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined1 local_1e;
  byte local_1c [8];
  
  iVar1 = FUN_10068cb0(param_1 + 0x23,param_1[0x22],param_1[0x21]);
  if (iVar1 == 0) {
    iVar4 = FUN_10067e14(local_1c);
    iVar1 = DAT_100690a4;
    if (iVar4 == 0) {
      *(undefined1 *)(*(int *)(DAT_100690a4 + 0x84) + (uint)local_1c[0] * 0x40 + 0x3c) = 0x11;
      *(undefined1 *)(*(int *)(iVar1 + 0x84) + (uint)local_1c[0] * 0x40 + 0x30) = *param_1;
      *(undefined2 *)(*(int *)(iVar1 + 0x84) + (uint)local_1c[0] * 0x40 + 0x28) =
           *(undefined2 *)(param_1 + 0x1e);
      iVar3 = (uint)local_1c[0] * 0x40 + 0x31;
      *(byte *)(*(int *)(iVar1 + 0x84) + iVar3) =
           *(byte *)(*(int *)(iVar1 + 0x84) + iVar3) & 0xfe | param_1[0x36] != '\0';
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x84) + (uint)local_1c[0] * 0x40 + 0x1c);
      *puVar2 = *(undefined4 *)(param_1 + 0x23);
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 0x27);
      *(undefined1 *)(*(int *)(iVar1 + 0x84) + (uint)local_1c[0] * 0x40 + 0x32) = param_1[0x22];
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x84) + (uint)local_1c[0] * 0x40 + 0x22);
      *puVar2 = *(undefined4 *)(param_1 + 0x29);
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 0x2d);
      *(undefined1 *)(*(int *)(iVar1 + 0x84) + (uint)local_1c[0] * 0x40 + 0x2a) = param_1[0x21];
      iVar3 = FUN_100381c6(param_1 + 0x29,DAT_100690a8,6);
      if (iVar3 != 0) {
        iVar3 = (uint)local_1c[0] * 0x40 + 0x32;
        *(byte *)(*(int *)(iVar1 + 0x84) + iVar3) = *(byte *)(*(int *)(iVar1 + 0x84) + iVar3) | 2;
      }
      local_30 = param_1 + 2;
      local_2c = *(undefined4 *)(param_1 + 0x18);
      local_28 = *(undefined2 *)(param_1 + 0x1c);
      local_26 = param_1[0x20];
      local_25 = param_1[0x21];
      local_24 = *(undefined2 *)(param_1 + 0x30);
      local_22 = *(undefined2 *)(param_1 + 0x32);
      local_20 = *(undefined2 *)(param_1 + 0x34);
      local_1e = param_1[0x37];
      FUN_100672c0(local_1c[0],&local_30);
    }
  }
  else {
    iVar4 = 0xb;
  }
  return iVar4;
}

