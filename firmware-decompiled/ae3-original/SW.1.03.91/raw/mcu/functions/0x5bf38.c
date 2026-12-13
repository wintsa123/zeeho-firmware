// 功能：功能未能确认；可见将 3 写入 iVar4 偏移 0x2a 处的操作。
// rea decompile_all
// name: FUN_0005bf38
// address: 0x5bf38
// body: available
// range: 0x5bf38-0x5c22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005bf38(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 in_r3;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  bool bVar10;
  
  piVar2 = DAT_0005c244;
  uVar6 = 0;
  while ((uVar7 = uVar6 & 0xff, *(char *)(DAT_0005c23c + uVar7) != '\0' ||
         (*(char *)(uVar7 * 0x2c + DAT_0005c240 + 0x24) != '\x01'))) {
    uVar6 = uVar6 + 1;
    if (1 < (uVar6 & 0xff)) {
LAB_0005bf52:
      FUN_0001d88a(DAT_0005c244,0xfff,0);
      FUN_0001d8a6(piVar2,0xfff);
      return;
    }
  }
  if (1 < uVar7) goto LAB_0005bf52;
  iVar3 = FUN_0001d974(DAT_0005c244,0x40,1,uVar6,in_r3);
  piVar2 = DAT_0005c244;
  if (iVar3 == 0) {
    iVar4 = FUN_0001d974(DAT_0005c244,2);
    iVar3 = 0;
    if (iVar4 != 0) {
      iVar3 = FUN_0001d966(DAT_0005c244,2);
    }
joined_r0x0005c1b0:
    if (iVar3 != 0) goto LAB_0005c1b2;
  }
  else {
    iVar3 = FUN_0001d966(DAT_0005c244,0x40);
    iVar4 = FUN_0001d974(piVar2,2);
    if ((iVar4 == 0) || (iVar4 = FUN_0001d966(piVar2,2), bVar10 = iVar3 == 0, iVar3 = iVar4, bVar10)
       ) goto joined_r0x0005c1b0;
LAB_0005c1b2:
    FUN_0005b7f8(uVar7,2);
    piVar2 = DAT_0005c244;
    FUN_0001d8a6(DAT_0005c244,0xfff);
    FUN_0001d88a(piVar2,0xfff,0);
    FUN_0005b7e8(0);
  }
  iVar3 = FUN_0001d974(DAT_0005c244,0x10);
  if ((iVar3 != 0) && (iVar4 = FUN_0001d966(DAT_0005c244,0x10), iVar3 = DAT_0005c248, iVar4 != 0)) {
    cVar1 = *(char *)(uVar7 * 0x2c + DAT_0005c240 + 0x2a);
    if (cVar1 == '\x02') {
      iVar3 = uVar7 * 0x2c + DAT_0005c240;
      uVar6 = (uint)*(ushort *)(iVar3 + 0x12);
      uVar9 = (uint)*(ushort *)(iVar3 + 0x10);
      if (uVar6 < uVar9) {
        iVar4 = uVar7 * 0x2c + DAT_0005c240;
        iVar3 = FUN_0005b840(DAT_0005c244,uVar6 + *(int *)(iVar4 + 0xc),uVar9 - uVar6 & 0xffff);
        uVar6 = (uint)*(ushort *)(iVar4 + 0x12) + iVar3;
        *(short *)(iVar4 + 0x12) = (short)uVar6;
        if (uVar9 <= (uVar6 & 0xffff)) {
          *(undefined1 *)(iVar4 + 0x2a) = 3;
          piVar2 = DAT_0005c244;
          FUN_0001d99a(DAT_0005c244,0);
          FUN_0001d88a(piVar2,0x10,0);
          FUN_0001d8a6(piVar2,0x10);
        }
      }
    }
    else if ((cVar1 == '\x04') &&
            (uVar6 = (uint)*(ushort *)(uVar7 * 0x2c + DAT_0005c240 + 0x1c), uVar6 != 0)) {
      uVar9 = 0x10 - (*(uint *)(*(int *)(DAT_0005c248 + 0xdc) + 0x74) & 0x1f) & 0xffff;
      if (uVar6 <= uVar9) {
        uVar9 = uVar6;
      }
      if ((uVar9 & 0xff) != 0) {
        bVar5 = 0;
        do {
          *(undefined4 *)(*(int *)(iVar3 + 0xdc) + 0x10) = 0x100;
          bVar5 = bVar5 + 1;
        } while ((uint)bVar5 < (uVar9 & 0xff));
      }
      iVar3 = uVar7 * 0x2c + DAT_0005c240;
      uVar9 = *(ushort *)(iVar3 + 0x1c) - uVar9;
      *(short *)(iVar3 + 0x1c) = (short)uVar9;
      piVar2 = DAT_0005c244;
      if ((uVar9 & 0xffff) == 0) {
        FUN_0001d88a(DAT_0005c244,0x10,0);
        FUN_0001d8a6(piVar2,0x10);
      }
    }
  }
  iVar3 = FUN_0001d974(DAT_0005c244,4);
  if (((iVar3 != 0) && (iVar3 = FUN_0001d966(DAT_0005c244,4), piVar2 = DAT_0005c244, iVar3 != 0)) &&
     (*(char *)(uVar7 * 0x2c + DAT_0005c240 + 0x2a) == '\x04')) {
    iVar3 = uVar7 * 0x2c + DAT_0005c240;
    uVar6 = (uint)*(ushort *)(iVar3 + 0x1a);
    uVar9 = (uint)*(ushort *)(iVar3 + 0x18);
    puVar8 = (undefined1 *)(*(int *)(iVar3 + 0x14) + uVar6);
    while( true ) {
      iVar3 = FUN_0001d982(piVar2);
      if (iVar3 == 0) break;
      if (uVar9 <= uVar6) {
        *(short *)(uVar7 * 0x2c + DAT_0005c240 + 0x1a) = (short)uVar6;
        goto LAB_0005c172;
      }
      *puVar8 = (char)*(undefined4 *)(*piVar2 + 0x10);
      uVar6 = uVar6 + 1 & 0xffff;
      puVar8 = puVar8 + 1;
    }
    *(short *)(uVar7 * 0x2c + DAT_0005c240 + 0x1a) = (short)uVar6;
    if (uVar6 < uVar9) {
      uVar6 = uVar9 - uVar6 & 0xff;
      if (uVar6 < 0x11) {
        uVar6 = uVar6 - 1 & 0xff;
      }
      else {
        uVar6 = 7;
      }
      FUN_0001d98c(DAT_0005c244,uVar6);
      goto LAB_0005c1f4;
    }
LAB_0005c172:
    *(undefined1 *)(uVar7 * 0x2c + DAT_0005c240 + 0x2a) = 5;
    piVar2 = DAT_0005c244;
    FUN_0001d88a(DAT_0005c244,0x10,0);
    FUN_0001d88a(piVar2,4,0);
    FUN_0001d8a6(piVar2,4);
    FUN_0001d8a6(piVar2,0x10);
  }
LAB_0005c1f4:
  iVar3 = FUN_0001d974(DAT_0005c244,0x200);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = FUN_0001d966(DAT_0005c244,0x200);
  if (iVar3 == 0) {
    return;
  }
  switch(*(undefined1 *)(uVar7 * 0x2c + DAT_0005c240 + 0x2a)) {
  case 2:
  case 4:
    FUN_0005b7f8(uVar7,2);
    break;
  case 3:
  case 5:
    FUN_0005b7f8(uVar7,0);
    break;
  default:
    FUN_0005b7f8(uVar7,2);
  }
  FUN_0005b7e8(0);
  piVar2 = DAT_0005c244;
  FUN_0001d8a6(DAT_0005c244,0xfff);
  FUN_0001d88a(piVar2,0xfff,0);
  return;
}

