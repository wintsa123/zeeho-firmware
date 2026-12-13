// 功能：功能未能确认；可见将 0 写入 *DAT_0005b9dc 的操作。
// rea decompile_all
// name: FUN_0005b88c
// address: 0x5b88c
// body: available
// range: 0x5b88c-0x5b9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005b88c(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_74;
  int *local_70;
  undefined4 local_6c;
  undefined1 local_68;
  undefined1 local_67;
  int *local_64;
  undefined4 local_60;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  undefined1 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined1 local_49;
  undefined1 local_48;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined1 local_39;
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  
  iVar1 = DAT_0005b9d0;
  local_70 = (int *)CONCAT22(local_70._2_2_,1);
  local_74 = CONCAT22(local_74._2_2_,0xb01);
  FUN_0002620c(DAT_0005b9d0,0x40,&local_74);
  piVar2 = DAT_0005b9e8;
  iVar3 = *DAT_0005b9e8;
  *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xfffffffb;
  *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xfffff8ff | 0x300;
  *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0x80;
  *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0xfffffffb;
  *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0xfffff8ff | 0x300;
  *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 0x80;
  FUN_0003042c(&local_74,0,0x4c);
  FUN_0003042c(&local_74,0,0x4c);
  local_70 = piVar2;
  local_6c = 3;
  local_68 = 3;
  local_67 = 0x20;
  local_64 = piVar2;
  local_60 = 2;
  local_5c = 3;
  local_5b = 0x20;
  local_54 = DAT_0005b9d4;
  local_50 = 1;
  local_4e = 0x75;
  local_4c = 0x50;
  local_49 = 1;
  local_48 = 2;
  local_44 = 0x32;
  local_42 = 2;
  local_40 = 100;
  local_3e = 100;
  local_39 = 1;
  local_30 = 0x19;
  local_2e = 0x40;
  local_2d = 0xb;
  local_2c = 0x21;
  local_74 = iVar1 + 0xc4;
  do {
    iVar3 = FUN_000261e8(iVar1,0x40,auStack_58);
  } while (iVar3 == 0);
  FUN_0001d9a8(DAT_0005b9d8,auStack_58);
  FUN_00020c04(0x19);
  *DAT_0005b9dc = 0;
  iVar1 = DAT_0005b9e0;
  FUN_0003042c(DAT_0005b9e0,0,0x2c);
  *(undefined1 *)(iVar1 + 0x2a) = 0;
  *(undefined2 *)(iVar1 + 0x28) = 0;
  FUN_0003042c(iVar1 + 0x2c,0,0x2c);
  *(undefined1 *)(iVar1 + 0x56) = 0;
  *(undefined2 *)(iVar1 + 0x54) = 0;
  *DAT_0005b9e4 = 1;
  return;
}

