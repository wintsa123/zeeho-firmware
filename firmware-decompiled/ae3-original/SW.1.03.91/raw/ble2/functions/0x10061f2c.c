// 功能：功能未能确认；可见将 0 写入 iVar7 偏移 0x35 处的操作。
// rea decompile_all
// name: FUN_10061f2c
// address: 0x10061f2c
// body: available
// range: 0x10061f2c-0x10061fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10061f78 to 0x10061954 FUN_10061954 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10061f2c(int param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  ushort *puVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  
  piVar2 = DAT_10061fd8;
  if ((*DAT_10061fd8 == 0) || (iVar7 = *(int *)(*DAT_10061fd8 + param_1 * 4), iVar7 == 0)) {
    return;
  }
  cVar1 = *(char *)(iVar7 + 0x35);
  bVar6 = *(byte *)(iVar7 + 0x5a);
  *(undefined1 *)(iVar7 + 0x35) = 0;
  if (cVar1 == '\x02') {
    while (iVar7 = FUN_10064b8c((uint)bVar6), iVar7 != 0) {
      FUN_10064bc8();
    }
    FUN_10061954();
    return;
  }
  thunk_EXT_FUN_1ffff1e8(iVar7,1);
  iVar8 = DAT_10061fe0 + (uint)*DAT_10061fdc + (uint)bVar6 * 0x94;
  if ((int)((uint)*(ushort *)(iVar8 + 0x1a) << 0x15) < 0) {
    *(ushort *)(iVar8 + 0x1a) = *(ushort *)(iVar8 + 0x1a) & 0xfbff;
    *(undefined1 *)(iVar7 + 0x41) = 0;
  }
  FUN_100620c8(param_1);
  FUN_10062384(param_1);
  if (*piVar2 == 0) {
    return;
  }
  if (*(int *)(*piVar2 + param_1 * 4) == 0) {
    return;
  }
  iVar13 = *(int *)(*DAT_10062780 + param_1 * 4);
  iVar8 = FUN_10064860();
  iVar7 = DAT_10062784;
  uVar14 = (iVar8 - param_2 & 0xfffffffU) + 1 >> 1;
  uVar15 = (uint)*(byte *)(iVar13 + 0x5a);
  if (*(char *)(iVar13 + 0x41) == '\x01') {
    FUN_100745fc();
    *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(iVar13 + 0x44);
    *(undefined2 *)(iVar13 + 8) = *(undefined2 *)(iVar13 + 0x48);
    iVar3 = DAT_10062788;
    *(uint *)(iVar13 + 0x14) =
         (*(int *)(iVar13 + 0x50) +
         (uint)*(ushort *)(DAT_10062788 + (uint)*(byte *)(iVar13 + 0x55) * 2)) * 2 + 0x140;
    bVar6 = *(byte *)(iVar13 + 0x1a);
    if (*(byte *)(iVar13 + 0x1a) < *(byte *)(iVar7 + 0x28)) {
      bVar6 = *(byte *)(iVar7 + 0x28);
    }
    *(byte *)(iVar13 + 0x1a) = bVar6;
    uVar9 = FUN_1003b3da();
    *(ushort *)(iVar13 + 0x18) =
         (short)(uVar9 % 4) + (ushort)*(byte *)(iVar7 + 0x29) & 0x3f | 0x2000;
    iVar10 = thunk_EXT_FUN_1fffef9e(iVar13);
    puVar5 = DAT_10062790;
    if (iVar10 == 0) {
      bVar6 = *(byte *)(iVar13 + 0x55);
      uVar14 = *(uint *)(iVar13 + 0x50);
      if (bVar6 < 2) {
        uVar11 = 2;
      }
      else {
        uVar11 = 3;
      }
      *(undefined1 *)(iVar13 + 0x42) = uVar11;
      iVar7 = DAT_10062794;
      iVar8 = (uint)*puVar5 + uVar15 * 0x94 + DAT_10062794;
      *(ushort *)(iVar8 + 6) = *(ushort *)(iVar8 + 6) & 0xffcf | (ushort)bVar6 << 4;
      FUN_1003c788(uVar15,((uint)*(ushort *)(iVar3 + (uint)bVar6 * 2) + uVar14 + 0x270) / 0x271 &
                          0xff);
      if (uVar14 < 0x4000) {
        uVar9 = (uVar14 + 1 & 0x1ffff) >> 1;
      }
      else {
        uVar9 = (uVar14 + 0x270) / 0x271 & 0xff;
      }
      FUN_1003cc5c(uVar15,uVar14 >= 0x4000,uVar9);
      iVar7 = (uint)*DAT_10062790 + uVar15 * 0x94 + iVar7;
      *(ushort *)(iVar7 + 0x36) =
           *(ushort *)(iVar7 + 0x36) & 0x3ff | (ushort)*(byte *)(iVar13 + 0x54) << 10;
      *(undefined1 *)(iVar13 + 0x58) = 0;
      return;
    }
    *(undefined1 *)(iVar13 + 0x41) = 0;
  }
  puVar4 = DAT_1006278c;
  if (uVar14 < *(uint *)(iVar13 + 0x28)) {
    uVar14 = *(uint *)(iVar13 + 0x28) - uVar14;
  }
  else {
    FUN_100745fc(1);
    uVar14 = *puVar4;
    if (uVar14 == 0xffffffff) {
      uVar14 = iVar8 + ((uint)*(ushort *)(iVar13 + 0x30) - (uint)*(ushort *)(iVar13 + 0x32)) * 2 &
               DAT_10062798;
    }
    *(uint *)(iVar13 + 4) = uVar14;
    *(undefined2 *)(iVar13 + 8) = 0;
    uVar14 = (uint)*(ushort *)(iVar13 + 0x32);
  }
  *(uint *)(iVar13 + 0x28) = uVar14;
  uVar12 = (uint)(ushort)puVar4[1];
  uVar9 = uVar14 * 0x4e2;
  if (uVar12 <= uVar14 * 0x4e2) {
    uVar9 = uVar12;
  }
  *(uint *)(iVar13 + 0x14) = uVar9;
  if (param_3 == 0) {
    *(undefined1 *)(iVar13 + 0x1a) = *(undefined1 *)(iVar7 + 0x2c);
    *(undefined4 *)(iVar13 + 0x2c) = *(undefined4 *)(iVar13 + 4);
  }
  uVar14 = FUN_1003b3da();
  *(ushort *)(iVar13 + 0x18) =
       (short)uVar14 + (short)(uVar14 / 4) * -4 + (ushort)*(byte *)(iVar7 + 0x2d) & 0x3f | 0x6000;
  *(undefined1 *)(iVar13 + 0x42) = 1;
  FUN_1003c788(uVar15,*(undefined2 *)(iVar13 + 0x28));
  FUN_1003cc5c(uVar15,1,*(undefined2 *)(iVar13 + 0x28));
  FUN_1003c404(uVar15,0,0,0,0,0);
  iVar7 = thunk_EXT_FUN_1fffef9e(iVar13);
  if (iVar7 == 0) {
    *(undefined1 *)(iVar13 + 0x58) = 0;
  }
  return;
}

