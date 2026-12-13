// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80082602f0
// address: 0xffffff80082602f0
// body: available
// range: 0xffffff80082602f0-0xffffff800826064b inclusive
// range: 0xffffff8008260650-0xffffff8008260683 inclusive
// range: 0xffffff8008260688-0xffffff80082606a3 inclusive
// range: 0xffffff80082606a8-0xffffff80082606d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082602f0(long param_1,undefined8 param_2,int *param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (*param_3 != 0x53) {
    return 0xffffffea;
  }
  if ((uint)(*(int *)(param_1 + 0x5d0) * 0x200) < (uint)param_3[3]) {
    return 0xfffffffb;
  }
  if (param_3[3] == 0) {
LAB_ffffff8008260380:
    uVar13 = 0;
  }
  else {
    iVar6 = param_3[1];
    if (iVar6 < -4) {
      return 0xffffffea;
    }
    if (iVar6 < -2) goto LAB_ffffff8008260380;
    uVar13 = 1;
    if (iVar6 != -2) {
      return 0xffffffea;
    }
  }
  uVar1 = param_3[0xb];
  uVar8 = FUN_ffffff800824b7d0(param_1,uVar13,0x24000c0);
  if (0xfffffffffffff000 < uVar8) {
    return uVar8 & 0xffffffff;
  }
  FUN_ffffff80082494d0();
  bVar2 = *(byte *)(param_3 + 2);
  if (bVar2 < 0x11) {
    lVar9 = *(long *)(uVar8 + 0x100);
  }
  else {
    lVar9 = FUN_ffffff8008150d68(bVar2,0x24080c0);
    *(long *)(uVar8 + 0x100) = lVar9;
    if (lVar9 == 0) {
      uVar10 = 0xfffffff4;
      goto LAB_ffffff8008260574;
    }
    bVar2 = *(byte *)(param_3 + 2);
  }
  uVar15 = (ulong)bVar2;
  uVar14 = *(ulong *)(param_3 + 6);
  lVar4 = sp_el0;
  bVar5 = CARRY8(uVar14,uVar15);
  uVar10 = uVar14 + uVar15;
  uVar11 = 0;
  if (!bVar5 || uVar10 == 0) {
    uVar11 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    uVar10 = 0xffffffffffffffff;
  }
  uVar12 = uVar15;
  if (!CARRY8(uVar10,~uVar11) && !CARRY8(uVar10 + ~uVar11,(ulong)bVar5) || uVar10 == uVar11 + !bVar5
     ) {
    uVar12 = FUN_ffffff800826f680(lVar9,uVar14,uVar15);
  }
  if (uVar12 == 0) {
    iVar6 = FUN_ffffff800825fe10(*(undefined8 *)(uVar8 + 0x100),param_4 & 2);
    if (iVar6 == 0) {
      *(ushort *)(uVar8 + 0x108) = (ushort)*(byte *)(param_3 + 2);
      uVar7 = FUN_ffffff800808f218(param_3[10]);
      *(uint *)(uVar8 + 0x138) = uVar7;
      if (uVar7 == 0) {
        uVar7 = *(uint *)(param_1 + 0x618);
        if (uVar7 != 0) {
          *(uint *)(uVar8 + 0x138) = uVar7;
          goto LAB_ffffff800826059c;
        }
        *(undefined4 *)(uVar8 + 0x138) = 15000;
LAB_ffffff8008260448:
        sVar3 = *(short *)((long)param_3 + 10);
        if (sVar3 == 0) goto LAB_ffffff8008260450;
LAB_ffffff80082605b4:
        local_68 = 0;
        uVar11 = FUN_ffffff8008284d20
                           ((uint)((ulong)*(undefined8 *)(uVar8 + 0x48) >> 0x3d) != 0,
                            *(undefined8 *)(param_3 + 4),sVar3,0,&local_68,&local_60);
        uVar10 = uVar11 & 0xffffffff;
        if ((int)uVar11 < 0) goto LAB_ffffff8008260560;
        if ((uint)param_3[3] < local_50) {
          local_50 = (ulong)(uint)param_3[3];
        }
        iVar6 = FUN_ffffff80082529b0(param_1,uVar8,0,&local_60,0x24000c0);
        FUN_ffffff8008151e68(local_68);
joined_r0xffffff8008260620:
        uVar10 = (ulong)iVar6;
        if (uVar10 != 0) goto LAB_ffffff8008260560;
      }
      else {
LAB_ffffff800826059c:
        if (0x6d5 < uVar7) goto LAB_ffffff8008260448;
        *(undefined4 *)(uVar8 + 0x138) = 0x6d6;
        sVar3 = *(short *)((long)param_3 + 10);
        if (sVar3 != 0) goto LAB_ffffff80082605b4;
LAB_ffffff8008260450:
        if (param_3[3] != 0) {
          iVar6 = FUN_ffffff8008252be8
                            (param_1,uVar8,0,*(undefined8 *)(param_3 + 4),param_3[3],0x24000c0);
          goto joined_r0xffffff8008260620;
        }
      }
      uVar13 = *(undefined8 *)(uVar8 + 0x68);
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      *(undefined8 **)(uVar8 + 0x118) = &local_60;
      *(undefined4 *)(uVar8 + 0x110) = 0;
      *(undefined4 *)(uVar8 + 0x13c) = 0;
      lVar9 = DAT_ffffff80089b6a80;
      FUN_ffffff8008252ef0(param_1,param_2,uVar8,uVar1 >> 5 & 1);
      iVar6 = FUN_ffffff800808f070(DAT_ffffff80089b6a80 - lVar9);
      param_3[0x13] = iVar6;
      *(char *)(param_3 + 0x10) = (char)*(undefined4 *)(uVar8 + 0xec);
      *(byte *)((long)param_3 + 0x41) = (byte)(*(uint *)(uVar8 + 0xec) >> 1) & 0x7f;
      *(char *)((long)param_3 + 0x42) = (char)((uint)*(undefined4 *)(uVar8 + 0xec) >> 8);
      *(ushort *)(param_3 + 0x11) = (ushort)*(byte *)(uVar8 + 0xee);
      bVar2 = *(byte *)(uVar8 + 0xef);
      param_3[0x14] = 0;
      *(ushort *)((long)param_3 + 0x46) = (ushort)bVar2;
      if ((*(ulong *)(param_3 + 0x10) & 0xffffffff0000ff00) != 0) {
        param_3[0x14] = 1;
      }
      iVar6 = *(int *)(uVar8 + 0x114);
      *(undefined1 *)((long)param_3 + 0x43) = 0;
      param_3[0x12] = iVar6;
      uVar1 = *(uint *)(uVar8 + 0x110);
      if ((uVar1 != 0) && (uVar10 = *(ulong *)(param_3 + 8), uVar10 != 0)) {
        lVar9 = sp_el0;
        uVar7 = (uint)*(byte *)((long)param_3 + 9);
        if (uVar1 < *(byte *)((long)param_3 + 9)) {
          uVar7 = uVar1;
        }
        uVar15 = (ulong)uVar7;
        bVar5 = CARRY8(uVar10,uVar15);
        uVar11 = uVar10 + uVar15;
        uVar14 = 0;
        if (!bVar5 || uVar11 == 0) {
          uVar14 = *(ulong *)(lVar9 + 8);
        }
        if (bVar5) {
          uVar11 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar11,~uVar14) && !CARRY8(uVar11 + ~uVar14,(ulong)bVar5) ||
            uVar11 == uVar14 + !bVar5) {
          uVar15 = FUN_ffffff800826fd00(uVar10,*(undefined8 *)(uVar8 + 0x118));
        }
        if (uVar15 != 0) {
          uVar10 = 0xfffffff2;
          FUN_ffffff80082528a0(uVar13);
          goto LAB_ffffff8008260560;
        }
        *(char *)((long)param_3 + 0x43) = (char)uVar7;
      }
      uVar10 = FUN_ffffff80082528a0(uVar13);
      uVar10 = uVar10 & 0xffffffff;
    }
    else {
      uVar10 = 0xffffffff;
    }
  }
  else {
    uVar10 = 0xfffffff2;
    FUN_ffffff8008270600(lVar9 + (uVar15 - uVar12),0,uVar12);
  }
LAB_ffffff8008260560:
  if (*(long *)(uVar8 + 0x100) != uVar8 + 0xf0) {
    FUN_ffffff8008151e68();
  }
LAB_ffffff8008260574:
  FUN_ffffff800824ba00(uVar8);
  return uVar10 & 0xffffffff;
}

