// 功能：功能未能确认；可见将 0 写入 iVar10 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_10057e64
// address: 0x10057e64
// body: available
// range: 0x10057e64-0x1005826d inclusive
// range: 0x10058294-0x100583c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10057e64(int param_1,uint param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  short sVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  char local_60 [4];
  uint local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40;
  uint local_3c;
  undefined1 local_38 [4];
  int local_34;
  uint uStack_30;
  byte *pbStack_2c;
  int local_28;
  
  iVar12 = 0xc;
  iVar10 = 0;
  local_34 = param_1;
  uStack_30 = param_2;
  pbStack_2c = param_3;
  local_28 = param_4;
  if (((code *)*DAT_10058270 != (code *)0x0) &&
     (iVar12 = (*(code *)*DAT_10058270)(param_1,param_2,param_3,param_4), iVar12 != 0xfe)) {
    return iVar12;
  }
  uVar7 = thunk_EXT_FUN_1fffe168();
  if (((*(int *)(DAT_10058274 + local_34 * 4) != 0) && (DAT_10058270[param_2 + 2] == 0)) &&
     (iVar10 = FUN_10048888(100,0), iVar10 != 0)) {
    iVar12 = 0;
  }
  thunk_EXT_FUN_1fffe176(uVar7);
  if (iVar12 != 0) {
    return iVar12;
  }
  iVar14 = 0;
  uVar11 = 2;
  iVar15 = *(int *)(DAT_10058274 + local_34 * 4);
  local_60[0] = '\0';
  local_38[0] = 1;
  local_70 = 0;
  local_68 = 0;
  local_6c = 0;
  local_64 = 0;
  uVar16 = 2;
  iVar12 = (*(code *)*DAT_10058278)(0x35,local_38,local_60);
  if (iVar12 != 0) {
    local_60[0] = param_3[1] == 3;
  }
  if ((local_60[0] == '\0') && ((param_3[2] == 1 || (8 < param_3[4])))) {
    iVar12 = 1;
  }
  else {
    iVar12 = 0;
  }
  local_58 = FUN_10057284();
  uVar8 = local_58 + *(int *)(iVar15 + 0x6c);
  local_5c = uVar8 & 0xfffffff;
  if (*(int *)(iVar15 + 0x58) == -1) {
    if (((int)(uVar8 * 0x10) < 0) || (param_3[0x11] == 0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined2 *)(iVar15 + 0x74) = uVar5;
    *(uint *)(iVar15 + 0x58) = local_5c;
  }
  FUN_1003818a(iVar10,100);
  uVar8 = 0;
  if (param_3[0xb] == 0) {
    do {
      if (*(byte *)(DAT_1005827c + -0x44 + uVar8 * 2) == param_3[0xc]) {
        uVar11 = (uint)*(byte *)(DAT_1005827c + -0x44 + uVar8 * 2 + 1);
        uVar16 = uVar11;
        break;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 2);
  }
  else {
    do {
      if (*(byte *)(DAT_1005827c + uVar8 * 2) == param_3[0xc]) {
        uVar11 = (uint)*(byte *)(DAT_1005827c + uVar8 * 2 + 1);
        break;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 8);
    uVar8 = 0;
    do {
      if (*(byte *)(DAT_1005827c + uVar8 * 2) == param_3[0xd]) {
        uVar16 = (uint)*(byte *)(DAT_1005827c + uVar8 * 2 + 1);
        break;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 8);
  }
  local_4c = uVar11 * 3;
  local_40 = local_4c + DAT_1005827c + 0x10;
  local_50 = uVar16 * 3;
  local_44 = local_50 + DAT_1005827c + 0x10;
  bVar1 = param_3[0x10];
  bVar3 = *(char *)(local_44 + 2) + *(char *)(local_40 + 2);
  *(undefined4 *)(iVar10 + 0x24) = DAT_10058280;
  iVar15 = DAT_10058288;
  *(undefined4 *)(iVar10 + 0x1c) = DAT_10058284;
  *(undefined1 *)(iVar10 + 0x1a) = *(undefined1 *)(iVar15 + 10);
  *(undefined2 *)(iVar10 + 0x18) = 0;
  *(char *)(iVar10 + 0x52) = (char)local_34;
  *(char *)(iVar10 + 0x53) = (char)param_2;
  *(undefined2 *)(iVar10 + 0x3c) = *(undefined2 *)(param_3 + 6);
  *(undefined2 *)(iVar10 + 0x3e) = *(undefined2 *)(param_3 + 8);
  *(byte *)(iVar10 + 0x49) = param_3[10];
  *(byte *)(iVar10 + 0x4a) = param_3[0xb];
  *(byte *)(iVar10 + 0x4b) = param_3[0xc];
  *(byte *)(iVar10 + 0x4c) = param_3[0xd];
  *(byte *)(iVar10 + 0x4d) = param_3[0xe];
  *(byte *)(iVar10 + 0x4e) = param_3[0xf];
  *(byte *)(iVar10 + 0x4f) = param_3[0x11];
  *(byte *)(iVar10 + 0x50) = bVar1 / bVar3;
  *(undefined4 *)(iVar10 + 0x34) = DAT_1005828c;
  *(byte *)(iVar10 + 0x57) = param_3[2];
  *(bool *)(iVar10 + 0x55) = (ushort)param_3[0xf] == (ushort)((ushort)param_3[0x10] + (ushort)bVar3)
  ;
  *(byte *)(iVar10 + 0x51) = bVar3;
  *(char *)(iVar10 + 0x60) = (char)iVar12;
  FUN_10054278(1,local_34,param_2);
  local_54 = param_2 * 0x11;
  iVar15 = param_2 * 0x20;
  if (local_28 == 0) {
    local_48 = (iVar12 + 1) * (uint)*(ushort *)(param_3 + 8) & 0xffff;
    uVar7 = 0;
    local_3c = (iVar12 + 1) * (uint)*(ushort *)(param_3 + 6) & 0xffff;
    bVar1 = param_3[4];
    if ((bVar1 != 0) && (param_3[3] == 4)) {
      if (bVar1 == 1) {
        uVar7 = 0xfff;
      }
      else if (bVar1 == 2) {
        uVar7 = 0x1fff;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    if ((param_3[1] < 4) && (*param_3 < 5)) {
      uVar16 = (uint)*(byte *)((uint)param_3[1] + DAT_1005827c + 0x2e + (uint)*param_3 * 4);
      local_68 = uVar16 & 0xf;
      local_6c = (uVar16 & 0x3f) >> 5;
      local_64 = (uVar16 & 0x1f) >> 4;
    }
    if (bVar1 != 8) {
      if (bVar1 == 0xd) {
        iVar14 = 1;
      }
      else if (bVar1 == 0xe) {
        iVar14 = 2;
      }
      else if (bVar1 == 0x10) {
        iVar14 = 3;
      }
    }
    bVar1 = param_3[3];
    if ((((bVar1 == 1) || (bVar1 == 2)) || (bVar1 == 3)) || (bVar1 == 4)) {
      local_70 = (uint)(byte)(bVar1 - 1);
    }
    FUN_1003abf4(1);
    FUN_1003abe0(1);
    FUN_1003ab9a(param_2,1,0,1,1,uVar7);
    iVar12 = DAT_1005827c + 0x10;
    FUN_1003ab60(param_2,1,*(undefined1 *)(local_40 + 1),*(undefined1 *)(local_44 + 1),
                 param_3[0xb] == 2,param_3[10]);
    FUN_1003abbc(param_2,0,*(undefined2 *)(param_3 + 8),*(undefined1 *)(iVar12 + local_50),
                 *(undefined2 *)(param_3 + 6),*(undefined1 *)(iVar12 + local_4c));
    *(uint *)(param_2 * 4 + 0x40000670) =
         iVar14 << 0x14 | local_70 << 0x10 | local_6c << 0xf | local_68 << 8 | local_64 << 7;
    if (*(char *)(iVar10 + 0x57) != '\0') {
      uVar16 = (uint)*DAT_100583c8 + local_54 * 0x40;
      uVar11 = (uVar16 & 0x3ffff) >> 2;
      *(short *)(iVar10 + 0x42) = (short)uVar11;
      uVar9 = local_48 + 3 & 0xfffffffc;
      uVar8 = uVar16 + uVar9 >> 2;
      uVar16 = uVar16 + uVar9 * 2;
      *(short *)(iVar10 + 0x40) = (short)uVar8;
      *(short *)(iVar10 + 0x46) = (short)(uVar16 >> 2);
      *(short *)(iVar10 + 0x44) = (short)(uVar16 + (local_3c + 3 & 0xfffffffc) >> 2);
      *(uint *)(iVar15 + 0x40000618) = uVar11 | uVar8 << 0x10;
      *(uint *)(iVar15 + 0x4000061c) =
           CONCAT22(*(undefined2 *)(iVar10 + 0x44),*(undefined2 *)(iVar10 + 0x46));
      FUN_1003aad8(param_2,local_60[0],1,0,0,param_3[0xf]);
      sVar6 = *(short *)(param_3 + 8);
      if (sVar6 == 0) {
        sVar6 = *(short *)(param_3 + 6);
        sVar13 = 1;
        if (sVar6 != 0) goto LAB_10058394;
      }
      else {
LAB_10058394:
        sVar13 = sVar6;
      }
      if (param_2 == 0) {
        FUN_10057c0c(0,sVar13,param_3[0xf]);
      }
      goto LAB_100580f2;
    }
    bVar2 = *(byte *)(iVar10 + 0x4e);
    bVar1 = *DAT_100583cc;
    FUN_1003b254(iVar10 + 0x58);
    FUN_1003ae38(param_2,*(char *)(iVar10 + 0x55) + '\x04',local_48 & 0xff,
                 *(char *)(iVar10 + 0x55) + '\x03',local_3c & 0xff);
    *(undefined4 *)(iVar15 + 0x40000618) = 0;
    *(undefined4 *)(iVar15 + 0x4000061c) = 0;
    *DAT_100583d0 = *DAT_100583d0 | ((int)DAT_100583d0 >> 0x11) << (param_2 & 0xff);
    uVar4 = FUN_1003b382((((uint)bVar2 * 2 - (uint)bVar1) + 1 & 0x1ff) >> 1,0x1f);
    bVar1 = param_3[0xf];
  }
  else {
    iVar12 = DAT_1005827c + 0x10;
    FUN_1003ab60(param_2,1,*(undefined1 *)(local_40 + 1),*(undefined1 *)(local_44 + 1),
                 param_3[0xb] == 2,param_3[10]);
    FUN_1003abbc(param_2,0,*(undefined2 *)(param_3 + 8),*(undefined1 *)(iVar12 + local_50),
                 *(undefined2 *)(param_3 + 6),*(undefined1 *)(iVar12 + local_4c));
    uVar16 = ((uint)*DAT_10058290 + local_54 * 0x40 & 0x3ffff) >> 2;
    uVar16 = uVar16 | uVar16 << 0x10;
    *(uint *)(iVar15 + 0x40000618) = uVar16;
    *(uint *)(iVar15 + 0x4000061c) = uVar16;
    bVar1 = param_3[0xf];
    uVar4 = 0;
  }
  FUN_1003aad8(param_2,local_60[0],1,0,uVar4,bVar1);
LAB_100580f2:
  uVar7 = thunk_EXT_FUN_1fffe168();
  DAT_10058270[param_2 + 2] = iVar10;
  FUN_100746bc(0xb,param_2,(uint)*(byte *)(iVar10 + 0x4e) << 1,(ushort)bVar3 * 0x4e2,
               *(char *)(iVar10 + 0x50) != '\0');
  uVar16 = local_5c ^ (uint)*(byte *)(iVar10 + 0x4f) << 0x1b;
  uVar11 = (uint)*(byte *)(iVar10 + 0x4e) * 2;
  *(uint *)(iVar10 + 0x38) =
       ((uint)*(byte *)(iVar10 + 0x4d) * 2 - (uVar16 - uVar11 * (uVar16 / uVar11))) + local_58 &
       0xfffffff;
  if (*(byte *)(iVar10 + 0x4e) < 3) {
    *(char *)(*(int *)(DAT_100583d4 + local_34 * 4) + 0xa9) = (char)param_2 + '\x01';
  }
  else {
    FUN_10057d78(param_2);
  }
  thunk_EXT_FUN_1fffe176(uVar7);
  return 0;
}

