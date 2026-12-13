// 功能：功能未能确认；可见将 1 写入 *DAT_0005c370 的操作。
// rea decompile_all
// name: FUN_0005c270
// address: 0x5c270
// body: available
// range: 0x5c270-0x5c369 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005c270(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_34;
  undefined2 local_30;
  undefined1 local_2e;
  undefined2 local_2c [2];
  undefined2 local_28;
  
  uVar3 = DAT_0005c374;
  puVar2 = DAT_0005c370;
  iVar1 = DAT_0005c36c;
  *DAT_0005c370 = 1;
  local_2c[0] = 0x201;
  local_28 = 6;
  FUN_0002620c(iVar1,0x11,local_2c);
  local_28 = 0x30;
  local_2c[0] = 0x201;
  FUN_0002620c(iVar1,0x49,local_2c);
  FUN_0001cd3e(iVar1 + 0x114,5);
  iVar5 = *(int *)(iVar1 + 0x114);
  *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) | 0x800;
  *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) | 0x40;
  FUN_0001cd3e(iVar1 + 0x114,0xe,4);
  FUN_0001cd3e(iVar1 + 0x114,0xf,4);
  FUN_0001cd3e(iVar1 + 0x114,0x10,4);
  FUN_00020c24(0x3b);
  *DAT_0005c378 = 0;
  *puVar2 = 2;
  FUN_0003042c(uVar3,0,0x1200);
  uVar4 = DAT_0005c380;
  local_34 = *DAT_0005c37c;
  local_30 = (undefined2)DAT_0005c37c[1];
  local_2e = (undefined1)((uint)DAT_0005c37c[1] >> 0x10);
  *DAT_0005c38c = 0x900;
  FUN_0005c6ac(0xc0,uVar4,uVar3,0);
  FUN_0005c774(0xc0,uVar3,*(int *)(iVar1 + 200) + 0x1c8,DAT_0005c384);
  *DAT_0005c388 = 0;
  FUN_0001d7d4(iVar1 + 200,&local_34);
  FUN_0001d87e(iVar1 + 200);
  *puVar2 = 3;
  return;
}

