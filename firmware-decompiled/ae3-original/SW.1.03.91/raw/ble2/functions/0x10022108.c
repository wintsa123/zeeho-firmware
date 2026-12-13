// 功能：功能未能确认；根据 uVar10 分派处理分支。
// rea decompile_all
// name: FUN_10022108
// address: 0x10022108
// body: available
// range: 0x10022108-0x10022133 inclusive
// range: 0x1006790c-0x10067aab inclusive
// range: 0x10067aae-0x10067af9 inclusive
// range: 0x10067b02-0x10067b23 inclusive
// range: 0x10067b2c-0x10067bb7 inclusive
// range: 0x10067bba-0x10067cd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10022108(char *param_1)

{
  int *piVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint *puVar4;
  ushort *puVar5;
  byte bVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  char cVar14;
  short sVar15;
  ushort uVar16;
  int iVar17;
  undefined1 auStack_130 [256];
  undefined4 local_30;
  char *local_2c;
  undefined4 local_28;
  
  if (*param_1 == '\x01') {
    if ((param_1[3] == '\a') || (param_1[3] == '\x02')) {
      uVar8 = 1;
    }
    else {
      uVar8 = 2;
    }
  }
  else {
    uVar8 = 0;
  }
  FUN_100223d4(uVar8);
  piVar1 = DAT_10067cd8;
  if (*DAT_10067cd8 != 0) {
    return 0xc;
  }
  iVar9 = FUN_10048888(0x34,0);
  *piVar1 = iVar9;
  if (iVar9 == 0) {
    return 0xc;
  }
  local_28 = FUN_10064860();
  local_30 = 0;
  FUN_1003818a(iVar9,0x34);
  *(undefined4 *)(iVar9 + 0x24) = DAT_10067cdc;
  iVar17 = DAT_10067ce4;
  *(undefined4 *)(iVar9 + 0x1c) = DAT_10067ce0;
  *(undefined4 *)(iVar9 + 0x20) = 0;
  *(undefined1 *)(iVar9 + 0x1a) = *(undefined1 *)(iVar17 + 0x32);
  *(undefined4 *)(iVar9 + 0x14) = 0x9c4;
  *(undefined2 *)(iVar9 + 8) = 0;
  uVar10 = FUN_1003b3f8();
  puVar2 = DAT_10067ce8;
  *(ushort *)(iVar9 + 0x18) =
       (short)uVar10 + (short)(uVar10 / 4) * -4 + (ushort)*(byte *)(iVar17 + 0x33) & 0x3f | 0x6000;
  *(char *)(iVar9 + 0x2a) = *param_1;
  *(char *)(iVar9 + 0x2b) = param_1[1];
  *(char *)(iVar9 + 0x2f) = param_1[5];
  *(char *)(iVar9 + 0x30) = param_1[6];
  *(char *)(iVar9 + 0x31) = param_1[7];
  *(char *)(iVar9 + 0x32) = param_1[8];
  iVar17 = DAT_10067cec;
  iVar11 = (uint)*puVar2 + DAT_10067cec;
  *(undefined2 *)(iVar11 + 0x14) = 0;
  *(undefined2 *)(iVar11 + 0x26) = 0;
  iVar11 = DAT_10067cf8;
  puVar4 = DAT_10067cf4;
  puVar3 = DAT_10067cf0;
  local_2c = param_1 + 9;
  if (*param_1 == '\0') {
    FUN_1003a664(1);
    *puVar4 = *puVar4 | 0x8000000;
    FUN_1003c918(local_30,0);
    FUN_1003c93c(local_30,0);
    FUN_1003c960(local_30,0);
    FUN_1003c3e4(local_30,0x1d);
    iVar12 = (uint)*puVar2 + iVar17;
    *(undefined2 *)(iVar12 + 0x1e) = 0x8026;
    *(undefined2 *)(iVar12 + 0x38) = 0xff;
    *(undefined2 *)(iVar12 + 0x3a) = 0;
    if (param_1[5] == '\0') {
      FUN_1003ca54(local_30,0);
      *(undefined2 *)((uint)*puVar2 + iVar17 + 0x1c) = 0;
    }
    else {
      if (param_1[6] == '\0') {
        uVar10 = *puVar3 + 3;
        *(short *)(iVar12 + 0x28) = (short)(uVar10 >> 2);
        FUN_1003e068(local_2c,uVar10 & 0xfffc,param_1[8]);
        cVar14 = param_1[8];
        uVar8 = 0;
      }
      else {
        cVar14 = '\0';
        uVar8 = local_30;
      }
      FUN_1003ca54(uVar8,cVar14);
      iVar12 = (uint)*puVar2 + iVar17;
      *(ushort *)(iVar12 + 0x14) = *(ushort *)(iVar12 + 0x14) & 0xff | 0x5200;
      *(ushort *)(iVar12 + 0x26) = *(ushort *)(iVar12 + 0x26) | 0x1f00;
      uVar10 = (uint)(byte)param_1[6];
      if (uVar10 == 0) {
        uVar10 = (uint)(byte)param_1[7];
        sVar15 = 1;
      }
      else {
        sVar15 = 2;
      }
      *(ushort *)(iVar12 + 0x1c) = (ushort)(uVar10 << 6) | (ushort)(uVar10 << 4) | sVar15 << 2 | 1;
    }
    FUN_1003d020(local_30,0);
    (**(code **)(iVar11 + 4))(0);
    goto LAB_10067c1e;
  }
  if (*param_1 != '\x01') goto LAB_10067c1e;
  *(char *)(iVar9 + 0x2c) = param_1[2];
  *(char *)(iVar9 + 0x2d) = param_1[3];
  iVar12 = FUN_1003a774();
  puVar5 = DAT_10067cfc;
  if (iVar12 == 0) {
    FUN_10067728();
    return 7;
  }
  *(short *)(iVar9 + 0x28) = (short)iVar12;
  *(short *)((uint)*puVar5 + iVar17 + 4) = (short)iVar12;
  FUN_1003a664(1);
  *puVar4 = *puVar4 | 0x800;
  iVar12 = (uint)*puVar2 + iVar17;
  *(undefined2 *)(iVar12 + 0x54) = 0;
  *(undefined2 *)(iVar12 + 0x56) = 0;
  *(undefined2 *)(iVar12 + 0x58) = 0;
  uVar10 = (uint)(byte)param_1[3];
  switch(uVar10) {
  case 0:
  case 3:
    *puVar4 = *puVar4 & 0xffffdfff | (uVar10 & 1) << 0xd;
    uVar8 = 1;
    break;
  case 1:
  case 2:
  case 4:
  case 5:
  case 6:
  case 7:
    uVar8 = 0;
    switch(uVar10) {
    case 1:
      uVar8 = 0xf0;
      break;
    case 2:
      uVar8 = 0xaa;
      break;
    case 4:
      uVar8 = 0xff;
      break;
    case 6:
      uVar8 = 0xf;
      break;
    case 7:
      uVar8 = 0x55;
    }
    FUN_1003817c(auStack_130,param_1[2],uVar8);
    FUN_1003e068(auStack_130,*(undefined2 *)(iVar9 + 0x28),param_1[2]);
    uVar8 = 0;
    break;
  default:
    goto switchD_10067af6_default;
  }
  FUN_1003a628(uVar8);
switchD_10067af6_default:
  puVar5 = DAT_10067cfc;
  puVar13 = (ushort *)((uint)*DAT_10067cfc + iVar17);
  puVar13[1] = (ushort)(byte)param_1[2] << 8 | (ushort)(param_1[5] != '\0') << 5 |
               (ushort)(byte)param_1[3];
  if (param_1[5] == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = (ushort)(byte)param_1[6];
  }
  puVar13[7] = (ushort)(byte)param_1[5] | uVar16 << 6;
  *puVar13 = *puVar13 & 0x7fff;
  if ((param_1[5] == '\0') || (param_1[6] == '\0')) {
    cVar14 = '\0';
    uVar8 = local_30;
  }
  else {
    uVar10 = *puVar3 + 3;
    *(short *)((uint)*puVar2 + iVar17 + 0x2c) = (short)(uVar10 >> 2);
    FUN_1003e068(local_2c,uVar10 & 0xfffc,param_1[8]);
    cVar14 = param_1[8];
    uVar8 = 0;
  }
  FUN_1003cecc(uVar8,cVar14);
  iVar12 = (int)param_1[0x15];
  if (iVar12 == 0x7e) {
    uVar10 = (uint)*(byte *)(iVar11 + 0x2c);
  }
  else if (iVar12 == 0x7f) {
    uVar10 = (uint)*(byte *)(iVar11 + 0x2d);
  }
  else {
    uVar10 = (**(code **)(iVar11 + 0x18))(iVar12,2);
  }
  FUN_1003d020(local_30,uVar10);
  *(ushort *)((uint)*puVar2 + iVar17 + 0x24) = *puVar5 >> 2;
  FUN_1003c3e4(0,0x1c);
  *(ushort *)((uint)*puVar2 + iVar17 + 0x1a) =
       *(ushort *)((uint)*puVar2 + iVar17 + 0x1a) & 0xff00 | (ushort)*(byte *)(iVar11 + 0x2d);
LAB_10067c1e:
  iVar17 = (uint)*puVar2 + iVar17;
  *(undefined2 *)(iVar17 + 0xe) = 0x4129;
  *(undefined2 *)(iVar17 + 0x10) = 0x7176;
  *(undefined2 *)(iVar17 + 0x12) = 0x5555;
  *(ushort *)(iVar17 + 0x14) = *(ushort *)(iVar17 + 0x14) & 0xff00 | 0x55;
  bVar6 = param_1[1];
  uVar16 = (ushort)bVar6;
  if (bVar6 == 0) {
    uVar16 = 0x25;
  }
  else if (bVar6 == 0xc) {
    uVar16 = 0x26;
  }
  else if (bVar6 != 0x27) {
    if (bVar6 < 0xc) {
      bVar6 = bVar6 - 1;
    }
    else {
      bVar6 = bVar6 - 2;
    }
    uVar16 = (ushort)bVar6;
  }
  *(ushort *)(iVar17 + 0x18) = uVar16;
  *(undefined2 *)(iVar17 + 2) = 0;
  *(undefined2 *)(iVar17 + 0x32) = 0;
  *(undefined2 *)(iVar17 + 0x34) = 0;
  *(undefined2 *)(iVar17 + 0x36) = 0;
  *(undefined2 *)(iVar17 + 0x2e) = 0;
  *(undefined2 *)(iVar17 + 0x30) = 0;
  *(undefined2 *)(iVar17 + 0x60) = 0;
  if (*param_1 == '\x01') {
    bVar6 = param_1[4] - 1;
  }
  else {
    bVar6 = 0;
  }
  if (*param_1 == '\0') {
    bVar7 = param_1[4] - 1;
  }
  else {
    bVar7 = 0;
  }
  *(ushort *)(iVar17 + 6) = (ushort)bVar7 << 2 | 0x1000 | (ushort)bVar6;
  FUN_1003c918(0,0);
  FUN_1003c93c(0,0);
  FUN_1003c960(0,0);
  *(undefined4 *)(iVar9 + 4) = local_28;
  uVar8 = thunk_EXT_FUN_1fffe168();
  iVar17 = thunk_EXT_FUN_1fffef9e(iVar9);
  if (iVar17 == 0) {
    *(undefined1 *)(iVar9 + 0x2e) = 0;
  }
  thunk_EXT_FUN_1fffe176(uVar8);
  return 0;
}

