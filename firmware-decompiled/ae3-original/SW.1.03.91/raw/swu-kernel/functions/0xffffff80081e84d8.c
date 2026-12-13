// 功能：功能未能确认；检查 bVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081e84d8
// address: 0xffffff80081e84d8
// body: available
// range: 0xffffff80081e84d8-0xffffff80081e881b inclusive
// range: 0xffffff80081e8820-0xffffff80081e884b inclusive
// range: 0xffffff80081e8850-0xffffff80081e8993 inclusive
// range: 0xffffff80081e8998-0xffffff80081e8adb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081e84d8(long param_1,undefined8 *param_2,undefined1 *param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lVar18;
  undefined1 *puVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  long lVar23;
  int local_a4;
  byte local_33;
  undefined2 local_32;
  byte local_30;
  undefined6 uStack_2f;
  undefined4 uStack_29;
  undefined2 auStack_20 [16];
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_1 + 0x458);
  uVar3 = *(ushort *)(lVar12 + 0xf0);
  bVar4 = *(byte *)(lVar12 + 0xf8) >> 4;
  bVar5 = *(byte *)(lVar12 + 0xf9) >> 1;
  lVar18 = *(long *)(lVar12 + 0x100);
  if (((bVar4 & 1) < (param_4 != 0)) && ((*(byte *)((long)param_2 + 0xb) >> 1 & 1) != 0)) {
    puVar19 = param_3 + 1;
    *param_3 = 0x2e;
    local_a4 = 1;
    uVar16 = *param_2;
    uStack_29 = *(undefined4 *)((long)param_2 + 7);
    local_30 = (byte)uVar16;
    uStack_2f = (undefined6)((ulong)uVar16 >> 8);
    uVar21 = (uint)uVar16 & 0xff;
    if (uVar21 != 5) goto LAB_ffffff80081e8584;
  }
  else {
    local_a4 = 0;
    uStack_29 = *(undefined4 *)((long)param_2 + 7);
    local_30 = (byte)*param_2;
    uStack_2f = (undefined6)((ulong)*param_2 >> 8);
    uVar21 = (uint)local_30;
    puVar19 = param_3;
    if (local_30 != 5) goto LAB_ffffff80081e8584;
  }
  uVar21 = 0xe5;
  local_30 = 0xe5;
LAB_ffffff80081e8584:
  uVar17 = 0;
  iVar22 = 0;
  uVar14 = 0;
  iVar10 = 0;
  while (cVar7 = (char)uVar21, uVar21 != 0) {
    uVar15 = -(uVar14 >> 0x1f) & 0xfffffffe00000000 | uVar14 << 1;
    lVar23 = (long)iVar10;
    iVar20 = 8 - iVar10;
    lVar13 = (long)auStack_20 + lVar23 + -0x10;
    uVar1 = (int)uVar14 + 1;
    if (((uVar3 & 1) == 0) &&
       ((((uVar3 & 2) != 0 || ((uVar3 >> 2 & 1) == 0)) ||
        ((*(byte *)((long)param_2 + 0xc) >> 3 & 1) == 0)))) {
      iVar9 = (**(code **)(lVar18 + 0x18))(lVar13,iVar20,(long)auStack_20 + uVar15);
      if (-1 < iVar9) goto LAB_ffffff80081e8624;
LAB_ffffff80081e87cc:
      *(undefined2 *)((long)auStack_20 + uVar15) = 0x3f;
LAB_ffffff80081e87dc:
      if ((bVar4 & 1) == 0) {
        if (((bVar5 & 1) == 0) && ((uVar21 - 0x41 & 0xff) < 0x1a)) {
          cVar7 = cVar7 + ' ';
        }
        puVar19[lVar23] = cVar7;
      }
      iVar20 = iVar10 + 1;
      uVar6 = (uint)uVar17;
      if (uVar21 != 0x20) {
        iVar22 = iVar20;
        uVar6 = uVar1;
      }
    }
    else {
      iVar9 = (**(code **)(lVar18 + 0x18))(lVar13,iVar20,&local_32);
      if (iVar9 < 0) goto LAB_ffffff80081e87cc;
      if (iVar9 < 2) {
        local_33 = *(byte *)((long)auStack_20 + lVar23 + -0x10);
        bVar2 = *(byte *)(*(long *)(lVar18 + 0x20) + (ulong)local_33);
        if (bVar2 != 0) {
          local_33 = bVar2;
        }
        iVar9 = (**(code **)(lVar18 + 0x18))(&local_33,1,(long)auStack_20 + uVar15);
        if (-1 < iVar9) goto LAB_ffffff80081e8624;
        *(undefined2 *)((long)auStack_20 + uVar15) = 0x3f;
        goto LAB_ffffff80081e87dc;
      }
      *(undefined2 *)((long)auStack_20 + uVar15) = local_32;
LAB_ffffff80081e8624:
      if (iVar9 < 2) goto LAB_ffffff80081e87dc;
      if ((bVar4 & 1) == 0) {
        iVar20 = iVar10;
        do {
          puVar19[iVar20] = *(undefined1 *)((long)auStack_20 + (long)iVar20 + -0x10);
          iVar20 = iVar20 + 1;
        } while (iVar20 - iVar10 < iVar9 && iVar20 < 8);
      }
      else {
        if (iVar9 < iVar20) {
          iVar20 = iVar9;
        }
        iVar20 = iVar20 + iVar10;
      }
      iVar22 = iVar20;
      uVar6 = uVar1;
    }
    uVar17 = (ulong)uVar6;
    if (7 < iVar20) break;
    uVar14 = (ulong)uVar1;
    iVar10 = iVar20;
    uVar21 = (uint)*(byte *)((long)auStack_20 + (long)iVar20 + -0x10);
  }
  uVar15 = -(uVar17 >> 0x1f) & 0xfffffffe00000000 | uVar17 << 1;
  iVar10 = (**(code **)(lVar18 + 0x18))
                     (s_Enter_____ffffff80087b58b0 + 8,1,(long)auStack_20 + uVar15);
  uVar14 = (ulong)((int)uVar17 + 1);
  if (iVar10 < 0) {
    *(undefined2 *)((long)auStack_20 + uVar15) = 0x3f;
  }
  if ((bVar4 & 1) == 0) {
    puVar19[iVar22] = 0x2e;
  }
  iVar10 = iVar22 + 1;
  iVar20 = 8;
  do {
    uVar21 = (uint)uVar17;
    lVar13 = (long)iVar20;
    cVar7 = *(char *)((long)auStack_20 + lVar13 + -0x10);
    if (cVar7 == '\0') break;
    uVar17 = -(uVar14 >> 0x1f) & 0xfffffffe00000000 | uVar14 << 1;
    lVar23 = (long)auStack_20 + lVar13 + -0x10;
    uVar1 = (int)uVar14 + 1;
    uVar14 = (ulong)uVar1;
    iVar9 = 0xb - iVar20;
    if ((uVar3 & 1) == 0) {
      if ((((uVar3 & 2) == 0) && ((uVar3 >> 2 & 1) != 0)) &&
         ((*(byte *)((long)param_2 + 0xc) >> 4 & 1) != 0)) {
        iVar11 = (**(code **)(lVar18 + 0x18))(lVar23,iVar9,&local_32);
        if (-1 < iVar11) {
          if (1 < iVar11) goto LAB_ffffff80081e8760;
          goto LAB_ffffff80081e8954;
        }
      }
      else {
        iVar11 = (**(code **)(lVar18 + 0x18))(lVar23,iVar9,(long)auStack_20 + uVar17);
        if (-1 < iVar11) goto LAB_ffffff80081e8770;
      }
LAB_ffffff80081e886c:
      *(undefined2 *)((long)auStack_20 + uVar17) = 0x3f;
LAB_ffffff80081e887c:
      if ((bVar4 & 1) == 0) {
        cVar8 = cVar7;
        if (((bVar5 & 1) == 0) && ((byte)(cVar7 + 0xbfU) < 0x1a)) {
          cVar8 = cVar7 + ' ';
        }
        puVar19[iVar10] = cVar8;
      }
      iVar10 = iVar10 + 1;
      if (cVar7 != ' ') {
        uVar21 = uVar1;
      }
      iVar9 = iVar20 + 1;
      uVar17 = (ulong)uVar21;
      if (cVar7 != ' ') {
        iVar22 = iVar10;
      }
    }
    else {
      iVar11 = (**(code **)(lVar18 + 0x18))(lVar23,iVar9,&local_32);
      if (iVar11 < 0) goto LAB_ffffff80081e886c;
      if (iVar11 < 2) {
LAB_ffffff80081e8954:
        local_33 = *(byte *)((long)auStack_20 + lVar13 + -0x10);
        bVar2 = *(byte *)(*(long *)(lVar18 + 0x20) + (ulong)local_33);
        if (bVar2 != 0) {
          local_33 = bVar2;
        }
        iVar11 = (**(code **)(lVar18 + 0x18))(&local_33,1,(long)auStack_20 + uVar17);
        if (iVar11 < 0) goto LAB_ffffff80081e886c;
      }
      else {
LAB_ffffff80081e8760:
        *(undefined2 *)((long)auStack_20 + uVar17) = local_32;
      }
LAB_ffffff80081e8770:
      if (iVar11 < 2) goto LAB_ffffff80081e887c;
      uVar17 = uVar14;
      if ((bVar4 & 1) == 0) {
        iVar9 = iVar20;
        do {
          lVar13 = (long)iVar9;
          iVar9 = iVar9 + 1;
          puVar19[iVar10] = *(undefined1 *)((long)auStack_20 + lVar13 + -0x10);
          iVar10 = iVar10 + 1;
          iVar22 = iVar10;
          uVar21 = uVar1;
        } while (iVar9 - iVar20 < iVar11 && iVar9 < 0xb);
      }
      else {
        if (iVar11 < iVar9) {
          iVar9 = iVar11;
        }
        iVar10 = iVar10 + iVar9;
        iVar9 = iVar20 + iVar9;
        iVar22 = iVar10;
        uVar21 = uVar1;
      }
    }
    iVar20 = iVar9;
  } while (iVar20 < 0xb);
  if (iVar22 < 1) {
    return 0;
  }
  if ((*(byte *)(lVar12 + 0xf8) >> 4 & 1) == 0) {
    return (ulong)(uint)(local_a4 + iVar22);
  }
  lVar12 = *(long *)(param_1 + 0x458);
  auStack_20[(int)uVar21] = 0;
  if ((*(byte *)(lVar12 + 0xf8) >> 5 & 1) == 0) {
    uVar17 = FUN_ffffff80081e8378(param_1,param_3,auStack_20,0x49,*(long *)(lVar12 + 0x108) + 0x10);
    return uVar17;
  }
  uVar17 = FUN_ffffff80081f3538(auStack_20,0x105,0,param_3,0x49);
  return uVar17;
}

