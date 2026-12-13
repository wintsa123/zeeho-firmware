// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80085e4cb8
// address: 0xffffff80085e4cb8
// body: available
// range: 0xffffff80085e4cb8-0xffffff80085e4e6b inclusive
// range: 0xffffff80085e4e70-0xffffff80085e4efb inclusive
// range: 0xffffff80085e4f00-0xffffff80085e504b inclusive
// range: 0xffffff80085e5050-0xffffff80085e505b inclusive
// range: 0xffffff80085e5060-0xffffff80085e506b inclusive
// range: 0xffffff80085e5070-0xffffff80085e507b inclusive
// range: 0xffffff80085e5080-0xffffff80085e5193 inclusive
// range: 0xffffff80085e5198-0xffffff80085e51e3 inclusive
// range: 0xffffff80085e51e8-0xffffff80085e52bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085e4cb8(long param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  undefined2 uVar9;
  uint uVar10;
  long *plVar11;
  undefined8 uVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  uint local_54;
  undefined1 auStack_48 [4];
  uint local_44;
  
  FUN_ffffff8008014090();
  if (param_3 == 0 && param_4 != 0) {
    if (1 < *(uint *)(param_1 + 0x4ac)) {
      iVar4 = FUN_ffffff80084f9280();
      if (iVar4 == 0) {
        return 0xffffffea;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087ec120);
      return 0xffffffea;
    }
LAB_ffffff80085e4ef0:
    plVar11 = (long *)(param_1 + 0x388);
    lVar15 = param_1 + 0x130;
  }
  else {
    if (param_4 != 0) goto LAB_ffffff80085e4ef0;
    plVar11 = (long *)(param_1 + 0x2c0);
    lVar15 = param_1 + 0xa8;
  }
  if ((param_3 == 0) &&
     ((*(int *)(param_1 + 0x4a8) != 0 || (iVar4 = FUN_ffffff80085e30e0(plVar11 + 5), iVar4 != 0))))
  {
    return 0xfffffff0;
  }
  if (param_2[1] == 0) {
    if (param_2[3] != 0) {
      return 0xffffffea;
    }
    plVar6 = (long *)0x0;
    local_54 = 0;
    goto LAB_ffffff80085e4f10;
  }
  if (*plVar11 != 0) {
    return 0xfffffff0;
  }
  uVar10 = *(uint *)(param_1 + 0x4ac);
  if ((uVar10 == 1) || (uVar10 == 0)) {
    *(undefined4 *)(param_1 + 0x4b0) = 0x34;
  }
  else if (uVar10 == 2) {
    *(undefined4 *)(param_1 + 0x4b0) = 0x44;
  }
  uVar16 = *param_2;
  if (((((int)uVar16 < 1) || ((uVar16 & 0xfff) != 0)) ||
      ((uVar1 = *(int *)(param_1 + 0x4b0) + *(int *)(param_1 + 0x4b4), 1 < uVar10 &&
       ((ulong)uVar16 < ((ulong)param_2[5] + 7 & 0xfffffffffffffff8) + (ulong)uVar1 + 0x30)))) ||
     ((uVar10 = param_2[2], uVar10 < uVar1 || ((uVar10 & 0xf) != 0)))) {
    return 0xffffffea;
  }
  uVar1 = 0;
  if (uVar10 != 0) {
    uVar1 = uVar16 / uVar10;
  }
  *(uint *)((long)plVar11 + 0xc) = uVar1;
  if (uVar1 == 0) {
    return 0xffffffea;
  }
  uVar10 = param_2[1];
  uVar16 = 0;
  if (uVar10 != 0) {
    uVar16 = 0xffffffff / uVar10;
  }
  if (uVar16 < uVar1) {
    return 0xffffffea;
  }
  if (uVar1 * uVar10 != param_2[3]) {
    return 0xffffffea;
  }
  uVar5 = (ulong)*param_2 - 1 >> 0xc;
  if (uVar5 == 0) {
    local_54 = 0;
  }
  else {
    local_54 = 0x40 - (int)LZCOUNT(uVar5);
  }
  plVar6 = (long *)FUN_ffffff8008150d68((ulong)uVar10 << 3,0x24082c0);
  if (plVar6 == (long *)0x0) {
    return 0xfffffff4;
  }
  if (uVar10 != 0) {
    uVar16 = 0;
    uVar1 = 1 << (ulong)(local_54 & 0x1f);
    do {
      lVar14 = (long)(int)uVar16;
      uVar16 = uVar16 + 1;
      lVar7 = FUN_ffffff8008109950(0x240d2c0,local_54);
      if (((lVar7 == 0) &&
          (lVar7 = FUN_ffffff8008141840
                             (-(ulong)(uVar1 >> 0x1f) & 0xfffff00000000000 | (ulong)uVar1 << 0xc),
          lVar7 == 0)) && (lVar7 = FUN_ffffff8008109950(0x240c2c0,local_54), lVar7 == 0)) {
        plVar6[lVar14] = 0;
        FUN_ffffff80085e2810(plVar6,local_54,uVar10);
        return 0xfffffff4;
      }
      plVar6[lVar14] = lVar7;
    } while (uVar16 != uVar10);
  }
  if ((*(int *)(param_1 + 0x4ac) != 2) || (param_4 != 0)) goto LAB_ffffff80085e4f10;
  plVar11[6] = 0;
  plVar11[7] = 0;
  plVar11[0xc] = 0;
  plVar11[0xd] = 0;
  plVar11[8] = 0;
  plVar11[9] = 0;
  plVar11[10] = 0;
  plVar11[0xb] = 0;
  plVar11[0x10] = 0;
  plVar11[0x11] = 0;
  plVar11[0xe] = 0;
  plVar11[0xf] = 0;
  plVar11[0x12] = 0;
  plVar11[0x13] = 0;
  plVar11[0x14] = 0;
  plVar11[0x15] = 0;
  plVar11[0x16] = 0;
  plVar11[0x17] = 0;
  plVar11[0xd] = 1;
  plVar11[0x18] = 0;
  plVar11[6] = (long)plVar6;
  lVar14 = *plVar6;
  plVar11[9] = lVar14;
  *(uint *)(plVar11 + 0xb) = *param_2;
  *(uint *)(plVar11 + 0xc) = param_2[1];
  *(undefined4 *)((long)plVar11 + 0x3c) = *(undefined4 *)(param_1 + 0x4b0);
  uVar2 = *(undefined4 *)(param_1 + 0x4ac);
  *(undefined2 *)((long)plVar11 + 0x46) = 0;
  *(short *)((long)plVar11 + 0x8e) = (short)uVar2;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  uVar10 = param_2[4];
  if (uVar10 == 0) {
    uVar16 = *param_2;
    FUN_ffffff80084f33e8();
    lVar7 = FUN_ffffff80084d8d08(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x48c));
    if (lVar7 == 0) {
      FUN_ffffff80084f3410();
      uVar10 = 8;
      *(undefined2 *)((long)plVar11 + 0x8c) = 8;
    }
    else {
      iVar4 = FUN_ffffff80084e8458(lVar7,auStack_48);
      FUN_ffffff80084f3410();
      uVar9 = 0;
      uVar10 = 0;
      if (iVar4 == 0) {
        if (local_44 - 1000 < 0xfffffc17) {
          iVar3 = uVar16 * 8;
          iVar4 = iVar3 + 0xfffff;
          if (-1 < iVar3) {
            iVar4 = iVar3;
          }
          uVar16 = 0;
          if (local_44 / 1000 != 0) {
            uVar16 = (uint)(iVar4 >> 0x14) / (local_44 / 1000);
          }
          uVar10 = uVar16 + 1 & 0xffff;
          *(short *)((long)plVar11 + 0x8c) = (short)(uVar16 + 1);
          goto LAB_ffffff80085e5108;
        }
        uVar10 = 8;
        uVar9 = 8;
      }
      *(undefined2 *)((long)plVar11 + 0x8c) = uVar9;
    }
  }
  else {
    *(short *)((long)plVar11 + 0x8c) = (short)uVar10;
    uVar10 = uVar10 & 0xffff;
  }
LAB_ffffff80085e5108:
  lVar7 = FUN_ffffff800808f218(uVar10);
  plVar11[0x12] = lVar7;
  uVar10 = param_2[5];
  *(short *)((long)plVar11 + 0x44) = (short)uVar10;
  *(uint *)((long)plVar11 + 0x5c) =
       ((int)plVar11[0xb] + -0x30) - ((uVar10 & 0xffff) + 7 & 0xfffffff8);
  *(uint *)(plVar11 + 7) = param_2[6];
  FUN_ffffff80080921b8(param_1 + 0x358,0,0,0);
  *(long *)(param_1 + 0x378) = param_1;
  *(code **)(param_1 + 0x370) = FUN_ffffff80085e4940;
  *(undefined8 *)(param_1 + 0x368) = DAT_ffffff80089b6a80;
  FUN_ffffff80085e1e48(plVar11 + 6,lVar14);
LAB_ffffff80085e4f10:
  lVar14 = param_1 + 0x454;
  FUN_ffffff8008683b40(lVar14);
  uVar9 = *(undefined2 *)(param_1 + 0x490);
  iVar4 = *(int *)(param_1 + 0x480);
  if (iVar4 != 0) {
    *(undefined2 *)(param_1 + 0x490) = 0;
    FUN_ffffff80085e33e0(param_1,0);
  }
  FUN_ffffff8008683fb8(lVar14);
  FUN_ffffff80084de1f0();
  FUN_ffffff8008681820(param_1 + 0x458);
  if ((param_3 == 0) && (*(int *)(param_1 + 0x4a8) != 0)) {
    uVar12 = 0xfffffff0;
  }
  else {
    FUN_ffffff8008683ea0(lVar15 + 0x14);
    plVar13 = (long *)*plVar11;
    *plVar11 = (long)plVar6;
    uVar10 = param_2[3];
    *(undefined4 *)(plVar11 + 1) = 0;
    *(uint *)((long)plVar11 + 0x14) = uVar10 - 1;
    *(uint *)(plVar11 + 2) = param_2[2];
    FUN_ffffff80086842b0(lVar15 + 0x14);
    uVar10 = *(uint *)(plVar11 + 3);
    *(uint *)(plVar11 + 3) = local_54;
    uVar16 = *(uint *)(plVar11 + 4);
    *(uint *)(plVar11 + 4) = param_2[1];
    param_2[1] = uVar16;
    *(uint *)((long)plVar11 + 0x1c) = *param_2 >> 0xc;
    if (*(long *)(param_1 + 0x2c0) == 0) {
      pcVar8 = FUN_ffffff80085e1978;
    }
    else {
      pcVar8 = FUN_ffffff80085e6398;
    }
    *(code **)(param_1 + 0x510) = pcVar8;
    uVar12 = 0;
    FUN_ffffff80084c9e50(lVar15);
    plVar6 = plVar13;
    local_54 = uVar10;
    if (*(int *)(param_1 + 0x4a8) != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087ec140,*(undefined4 *)(param_1 + 0x4a8));
    }
  }
  FUN_ffffff8008681908(param_1 + 0x458);
  FUN_ffffff8008683b40(lVar14);
  if ((iVar4 != 0) && (*(undefined2 *)(param_1 + 0x490) = uVar9, *(int *)(param_1 + 0x480) == 0)) {
    FUN_ffffff80085e34e0(param_1);
  }
  FUN_ffffff8008683fb8(lVar14);
  if (plVar6 == (long *)0x0) {
    return uVar12;
  }
  if (1 < *(uint *)(param_1 + 0x4ac) && param_4 == 0) {
    FUN_ffffff8008683ea0(lVar15 + 0x14);
    *(undefined1 *)(param_1 + 0x301) = 1;
    FUN_ffffff80086842b0(lVar15 + 0x14);
    FUN_ffffff8008091a90(param_1 + 0x358);
  }
  FUN_ffffff80085e2810(plVar6,local_54,param_2[1]);
  return uVar12;
}

