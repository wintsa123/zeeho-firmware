// 功能：功能未能确认；函数体调用了 FUN_ffffff8008115250、FUN_ffffff8008114468。
// rea decompile_all
// name: FUN_ffffff8008117968
// address: 0xffffff8008117968
// body: available
// range: 0xffffff8008117968-0xffffff8008117be7 inclusive
// range: 0xffffff8008117fd8-0xffffff8008118017 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008117968(long param_1,ulong *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  byte bVar8;
  long *plVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong auStack_80 [5];
  ulong auStack_58 [4];
  undefined8 uStack_38;
  ulong local_30 [6];
  
  lVar1 = param_1 + 0x1488;
  FUN_ffffff8008014090();
  iVar18 = DAT_ffffff80089dd6c0;
  bVar8 = 0;
  lVar16 = sp_el0;
  uVar11 = *param_2;
  if ((*(uint *)(lVar16 + 0x2c) >> 0x12 & 1) != 0) {
    bVar8 = FUN_ffffff8008115250(param_1);
    bVar8 = bVar8 ^ 1;
  }
  if ((((byte)param_2[5] >> 2 & 1) == 0) || (_DAT_ffffff8008ab2d88 < 1)) {
LAB_ffffff8008117b48:
    iVar18 = 3;
    uVar22 = 0;
  }
  else {
    if ((int)param_2[4] == 0 && iVar18 != 0) {
      iVar18 = 0;
      uVar22 = 0;
      goto LAB_ffffff8008117b54;
    }
    plVar9 = (long *)(param_1 + 0x10);
    uVar22 = DAT_ffffff80089b8490;
    if ((long)DAT_ffffff80089b8490 < 0) {
      uVar22 = 0;
    }
    lVar16 = DAT_ffffff80089b8400;
    if (DAT_ffffff80089b8400 < 0) {
      lVar16 = 0;
    }
    lVar21 = DAT_ffffff80089b8498;
    if (DAT_ffffff80089b8498 < 0) {
      lVar21 = 0;
    }
    uVar15 = 0;
    do {
      if (plVar9[8] != 0) {
        uVar15 = uVar15 + *plVar9;
      }
      plVar9 = plVar9 + 0xd0;
    } while ((long *)(param_1 + 0x1390) != plVar9);
    if (uVar22 + lVar16 + lVar21 <= uVar15) {
      iVar18 = 2;
      uVar22 = 0;
      goto LAB_ffffff8008117b54;
    }
    cVar7 = FUN_ffffff8008114468(lVar1,1,(long)param_2 + 0x24);
    if (cVar7 == '\0') {
      iVar19 = *(int *)((long)param_2 + 0x24) + 1;
      uVar22 = DAT_ffffff80089b8490;
      if ((long)DAT_ffffff80089b8490 < 0) {
        uVar22 = 0;
      }
      if (iVar19 < 3) {
        do {
          lVar16 = (long)iVar19;
          iVar19 = iVar19 + 1;
          if (*(long *)(param_1 + lVar16 * 0x680 + 0x50) != 0) {
            uVar15 = *(ulong *)(param_1 + lVar16 * 0x680 + 0x618);
            if ((long)uVar15 < 0) {
              uVar15 = 0;
            }
            if (uVar22 < uVar15) {
              uVar15 = uVar22;
            }
            uVar22 = uVar22 - uVar15;
          }
        } while (iVar19 != 3);
      }
      if (uVar22 >> ((ulong)(uint)param_2[4] & 0x3f) != 0) goto LAB_ffffff8008117b48;
    }
    lVar21 = (long)iVar18;
    lVar16 = DAT_ffffff80089b8488;
    if (DAT_ffffff80089b8488 < 0) {
      lVar16 = 0;
    }
    lVar2 = DAT_ffffff80089b8480;
    if (DAT_ffffff80089b8480 < 0) {
      lVar2 = 0;
    }
    lVar3 = DAT_ffffff80089b8498;
    if (DAT_ffffff80089b8498 < 0) {
      lVar3 = 0;
    }
    uVar22 = DAT_ffffff80089b8490;
    if ((long)DAT_ffffff80089b8490 < 0) {
      uVar22 = 0;
    }
    FUN_ffffff8008683ba8(param_1 + 0x1480);
    uVar15 = *(ulong *)(param_1 + 0x14e8);
    if ((ulong)(lVar16 + lVar2) >> 2 < uVar15) {
      uVar15 = uVar15 >> 1;
      *(ulong *)(param_1 + 0x14e8) = uVar15;
      uVar12 = *(ulong *)(param_1 + 0x14d8) >> 1;
      *(ulong *)(param_1 + 0x14d8) = uVar12;
    }
    else {
      uVar12 = *(ulong *)(param_1 + 0x14d8);
    }
    uVar13 = *(ulong *)(param_1 + 0x14f0);
    if (lVar3 + uVar22 >> 2 < uVar13) {
      uVar13 = uVar13 >> 1;
      *(ulong *)(param_1 + 0x14f0) = uVar13;
      uVar20 = *(ulong *)(param_1 + 0x14e0) >> 1;
      *(ulong *)(param_1 + 0x14e0) = uVar20;
    }
    else {
      uVar20 = *(ulong *)(param_1 + 0x14e0);
    }
    uVar4 = 0;
    if (uVar12 + 1 != 0) {
      uVar4 = (lVar21 + uVar15 * lVar21) / (uVar12 + 1);
    }
    uVar22 = 0;
    if (uVar20 + 1 != 0) {
      uVar22 = ((200 - lVar21) + uVar13 * (200 - lVar21)) / (uVar20 + 1);
    }
    FUN_ffffff8008684060(param_1 + 0x1480);
    iVar18 = 1;
    local_30[0] = uVar4;
    local_30[1] = uVar22;
    uVar22 = uVar4 + 1 + uVar22;
  }
LAB_ffffff8008117b54:
  iVar19 = 0;
  do {
    lVar16 = 0;
    bVar6 = false;
    *param_3 = 0;
    uVar14 = 1;
    do {
      uVar15 = (&DAT_ffffff80089b8480)[uVar14 - 1];
      iVar10 = *(int *)((long)param_2 + 0x24) + 1;
      if ((long)uVar15 < 0) {
        uVar15 = 0;
      }
      if (iVar10 < 3) {
        do {
          lVar21 = (long)iVar10;
          iVar10 = iVar10 + 1;
          if (*(long *)(param_1 + lVar21 * 0x680 + 0x50) != 0) {
            uVar12 = *(ulong *)(param_1 + ((ulong)uVar14 + lVar21 * 0xd0 + 0xc0) * 8);
            if ((long)uVar12 < 0) {
              uVar12 = 0;
            }
            if (uVar15 < uVar12) {
              uVar12 = uVar15;
            }
            uVar15 = uVar15 - uVar12;
          }
        } while (iVar10 != 3);
      }
      uVar12 = uVar15 >> ((ulong)(uint)param_2[4] & 0x3f);
      if (((iVar19 != 0 && uVar12 == 0) && (uVar12 = 0, bVar8 != 0)) &&
         (uVar12 = uVar15, 0x20 < uVar15)) {
        uVar12 = 0x20;
      }
      uVar17 = (uint)(uVar14 - 3 < 2);
      if (iVar18 == 1) {
        uVar13 = uVar12 * local_30[(int)uVar17];
        uVar12 = 0;
        if (uVar22 != 0) {
          uVar12 = uVar13 / uVar22;
        }
LAB_ffffff8008117e48:
        bVar5 = uVar12 != 0;
      }
      else {
        if ((iVar18 == 0) || (uVar17 == (iVar18 == 3))) goto LAB_ffffff8008117e48;
        bVar5 = false;
        uVar12 = 0;
        uVar15 = 0;
      }
      lVar16 = lVar16 + uVar15;
      *param_3 = lVar16;
      bVar6 = (bool)(bVar6 | bVar5);
      auStack_80[uVar14 - 1] = uVar12;
      bVar5 = uVar14 < 4;
      uVar14 = uVar14 + 1;
    } while (bVar5);
    iVar19 = iVar19 + 1;
  } while (bVar6 < (iVar19 < 2));
  bVar6 = false;
  uStack_38 = auStack_80[4];
  lVar16 = sp_el0;
  auStack_58[0] = auStack_80[0];
  auStack_58[1] = auStack_80[1];
  auStack_58[2] = auStack_80[2];
  auStack_58[3] = auStack_80[3];
  if ((*(uint *)(lVar16 + 0x2c) >> 0x12 & 1) == 0) {
    bVar6 = (int)param_2[4] == 0xc;
  }
  uVar22 = 0;
  FUN_ffffff8008246f80(local_30);
  while( true ) {
    do {
      if (((auStack_80[0] == 0) && (auStack_80[3] == 0)) && (auStack_80[2] == 0))
      goto LAB_ffffff8008117f00;
      uVar15 = 0;
      uVar12 = auStack_80[0];
      while( true ) {
        uVar13 = auStack_80[0];
        if (uVar12 != 0) {
          uVar20 = uVar12;
          if (0x20 < uVar12) {
            uVar20 = 0x20;
          }
          auStack_80[uVar15] = uVar12 - uVar20;
          if (((uint)uVar15 & 0xfffffffd) == 1) {
            cVar7 = FUN_ffffff8008114468(lVar1,(uint)uVar15 - 2 < 2,(long)param_2 + 0x24);
            uVar13 = auStack_80[0];
            if (cVar7 != '\0') {
              FUN_ffffff8008117648(uVar20,lVar1,param_2,uVar15 & 0xffffffff);
              uVar13 = auStack_80[0];
            }
          }
          else {
            lVar16 = FUN_ffffff8008117140(uVar20,lVar1,param_2,uVar15 & 0xffffffff);
            uVar22 = uVar22 + lVar16;
            uVar13 = auStack_80[0];
          }
        }
        auStack_80[0] = uVar13;
        if (uVar15 == 3) break;
        uVar15 = uVar15 + 1;
        uVar12 = auStack_80[uVar15];
      }
    } while ((bool)(bVar6 | uVar22 < uVar11));
    uVar15 = auStack_80[2] + auStack_80[3];
    uVar12 = uVar13 + auStack_80[1];
    if (uVar15 == 0 || uVar12 == 0) break;
    if (uVar12 < uVar15) {
      lVar16 = 3;
      lVar21 = 2;
      auStack_80[0] = 0;
      auStack_80[1] = 0;
      uVar15 = auStack_58[0] + auStack_58[1] + 1;
      uVar20 = 0;
      if (uVar15 != 0) {
        uVar20 = (uVar12 * 100) / uVar15;
      }
      uVar13 = auStack_80[2];
    }
    else {
      lVar21 = 0;
      lVar16 = 1;
      auStack_80[2] = 0;
      auStack_80[3] = 0;
      uVar12 = auStack_58[2] + auStack_58[3] + 1;
      uVar20 = 0;
      if (uVar12 != 0) {
        uVar20 = (uVar15 * 100) / uVar12;
      }
    }
    bVar6 = true;
    uVar13 = auStack_58[lVar21] - uVar13;
    uVar15 = (auStack_58[lVar21] * (100 - uVar20)) / 100;
    if (uVar15 < uVar13) {
      uVar13 = uVar15;
    }
    uVar12 = auStack_58[lVar16];
    auStack_80[lVar21] = uVar15 - uVar13;
    uVar15 = uVar12 - auStack_80[lVar16];
    uVar12 = ((100 - uVar20) * uVar12) / 100;
    if (uVar12 < uVar15) {
      uVar15 = uVar12;
    }
    auStack_80[lVar16] = uVar12 - uVar15;
  }
LAB_ffffff8008117f00:
  FUN_ffffff800824e8b8(local_30);
  param_2[7] = param_2[7] + uVar22;
  cVar7 = FUN_ffffff8008114468(lVar1,0,(long)param_2 + 0x24);
  if (cVar7 != '\0') {
    FUN_ffffff8008117648(0x20,lVar1,param_2,1);
  }
  return;
}

