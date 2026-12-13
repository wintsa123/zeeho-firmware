// 功能：功能未能确认；可见对 isCurrentModePrivileged、enableFIQinterrupts 的调用。
// rea decompile_all
// name: FUN_00082d40
// address: 0x82d40
// body: available
// range: 0x82d40-0x82eed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00082d40(void)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined1 uVar6;
  uint uVar7;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableFIQinterrupts(0);
  }
  FUN_0005cc30();
  FUN_000414c8();
  uVar7 = FUN_00082d08();
  *DAT_00082ef0 = uVar7;
  if ((uVar7 & 2) == 0) {
    FUN_0005a2c8(3);
    *DAT_00082f00 = 1;
  }
  FUN_00082d1c(*DAT_00082ef0);
  cVar5 = FUN_0005a298();
  *DAT_00082ef4 = cVar5;
  cVar5 = *(char *)(DAT_00082ef8 + 0xb);
  if (cVar5 == '\0') {
    uVar6 = FUN_00041e60();
    iVar2 = DAT_00082ef8;
    *(undefined1 *)(DAT_00082ef8 + 0xb) = uVar6;
    uVar6 = FUN_00041ed0();
    *(undefined1 *)(iVar2 + 0xc) = uVar6;
    cVar5 = *(char *)(iVar2 + 0xb);
    if (cVar5 != '\0') goto LAB_00082d74;
  }
  else {
LAB_00082d74:
    iVar2 = DAT_00082ef8;
    *(undefined2 *)(DAT_00082ef8 + 8) = 0;
    FUN_0005ed6c(*(undefined1 *)(iVar2 + 0xc));
    FUN_00041e6c(0);
    *DAT_00082efc = cVar5;
    puVar3 = DAT_00082f04;
    if (cVar5 == -0x56) {
      *(byte *)DAT_00082f04 = (byte)*DAT_00082f04 | 1;
      *(byte *)((int)puVar3 + 1) = *(byte *)((int)puVar3 + 1) & 0xf7;
      FUN_0005f200(0);
      FUN_0005ed98(0);
      FUN_0005b304(0x26,1);
      FUN_0007c11c();
      FUN_0007be98(0);
      FUN_0007be80(7);
      FUN_0007c07c();
    }
    else if (cVar5 == 'U') {
      *(byte *)DAT_00082f04 = (byte)*DAT_00082f04 & 0xfe;
      *(byte *)((int)puVar3 + 1) = *(byte *)((int)puVar3 + 1) | 8;
      FUN_0004532c();
      FUN_0005b304(0x26,1);
      FUN_0007be98(0xe);
      FUN_0007be80(7);
      FUN_0007c07c();
      FUN_000725ac(1);
      FUN_0005ed98(1);
    }
    FUN_0004273c(1);
    *DAT_00082ef4 = '\x03';
    iVar2 = DAT_00082ef8;
    *(undefined1 *)(DAT_00082ef8 + 0xb) = 0;
    FUN_00041dfc(0);
    *(undefined1 *)(iVar2 + 0xc) = 0;
  }
  if (*(char *)(DAT_00082ef8 + 0xd) == -0x5b) {
    FUN_0005acb8(1);
    FUN_0005ad48(1);
    *(byte *)DAT_00082f04 = (byte)*DAT_00082f04 | 1;
    *DAT_00082ef4 = '\x03';
    FUN_0005f200(0);
  }
  else {
    FUN_0005acb8(0);
  }
  if ((*DAT_00082f04 & 0xe3f) == 0) {
    FUN_0005ac6c();
    if (*(char *)(DAT_00082ef8 + 0x3ac) == '\x01') {
      *DAT_00082ef4 = '\x02';
      goto LAB_00082ed4;
    }
    *DAT_00082ef4 = '\x03';
  }
  else if (*DAT_00082ef4 == '\x02') {
LAB_00082ed4:
    puVar4 = DAT_00082f08;
    *DAT_00082f08 = 0;
    *(undefined1 *)puVar4 = 0x3f;
    *(undefined1 *)((int)puVar4 + 1) = 6;
    FUN_0005af1c();
    FUN_0005a34c(*puVar4);
    return;
  }
  FUN_00058738();
  FUN_0005ad74();
  FUN_0005c64c();
  FUN_000589f8();
  FUN_0005d640();
  FUN_0005c270();
  FUN_0005cef8();
  FUN_00061180();
  FUN_000615ec();
  FUN_0005a4f0();
  return;
}

