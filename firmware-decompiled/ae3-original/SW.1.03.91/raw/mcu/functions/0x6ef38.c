// 功能：功能未能确认；根据 *(undefined1 *)puVar1 分派处理分支。
// rea decompile_all
// name: FUN_0006ef38
// address: 0x6ef38
// body: available
// range: 0x6ef38-0x6ef5f inclusive
// range: 0x6ef6c-0x6f0b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006ef38(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined4 in_r3;
  undefined4 uVar7;
  uint uVar8;
  
  puVar2 = DAT_0006f0bc;
  puVar1 = DAT_0006f0b8;
  uVar4 = DAT_0006f0bc[1];
  uVar5 = DAT_0006f0bc[2];
  uVar7 = DAT_0006f0bc[3];
  *DAT_0006f0b8 = *DAT_0006f0bc;
  puVar1[1] = uVar4;
  puVar1[2] = uVar5;
  puVar1[3] = uVar7;
  iVar3 = FUN_0003043c(DAT_0006f0c0,puVar2,0x10,uVar7,in_r3);
  if (iVar3 == 0) {
    FUN_000570e4(5,0);
    FUN_000570e4(6,0);
    FUN_000570e4(7,0);
    FUN_000570e4(0xd,0);
    FUN_000570e4(9,0);
    FUN_000570e4(10,0);
  }
  else {
    switch(*(undefined1 *)puVar1) {
    case 0:
      FUN_000570e4(5,1);
      break;
    case 1:
      FUN_000570e4(5,2);
      break;
    default:
      FUN_000570e4(5,0);
      break;
    case 5:
      FUN_000570e4(5,4);
      break;
    case 6:
      FUN_000570e4(5);
      break;
    case 7:
      FUN_000570e4(5,3);
      break;
    case 0xb:
      FUN_000570e4(5,8);
    }
    uVar8 = (*(byte *)((int)DAT_0006f0b8 + 1) & 0x3f) >> 2;
    if (uVar8 == 5) {
      FUN_000570e4(6,1);
    }
    else if (uVar8 == 6) {
      FUN_000570e4(6,2);
    }
    else if (uVar8 == 4) {
      FUN_000570e4(6,3);
    }
    else {
      FUN_000570e4(6,0);
    }
    bVar6 = *(byte *)((int)DAT_0006f0b8 + 1) & 3;
    if (bVar6 == 1) {
      FUN_000570e4(7,2);
    }
    else if (bVar6 == 2) {
      FUN_000570e4(7,3);
    }
    else if ((*(byte *)((int)DAT_0006f0b8 + 1) & 3) == 0) {
      FUN_000570e4(7,1);
    }
    else {
      FUN_000570e4(7,0);
    }
    uVar8 = (*(byte *)(DAT_0006f0b8 + 1) & 0x1f) >> 2;
    if (uVar8 == 2) {
      FUN_000570e4(0xd,2);
    }
    else if (uVar8 == 3) {
      FUN_000570e4(0xd,3);
    }
    else if (uVar8 == 1) {
      FUN_000570e4(0xd,1);
    }
    else {
      FUN_000570e4(0xd,0);
    }
    if ((*(byte *)((int)DAT_0006f0b8 + 2) & 0x20) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    FUN_000570e4(9,uVar4);
    if ((*(byte *)((int)DAT_0006f0b8 + 2) & 0x10) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    FUN_000570e4(10,uVar4);
  }
  return;
}

