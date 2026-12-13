// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800814a398
// address: 0xffffff800814a398
// body: available
// range: 0xffffff800814a398-0xffffff800814a433 inclusive
// range: 0xffffff800814a438-0xffffff800814a753 inclusive
// range: 0xffffff800814a758-0xffffff800814a8eb inclusive
// range: 0xffffff800814a8f0-0xffffff800814a96b inclusive
// range: 0xffffff800814a970-0xffffff800814a9cb inclusive
// range: 0xffffff800814a9d0-0xffffff800814ab3b inclusive
// range: 0xffffff800814ab40-0xffffff800814ab93 inclusive
// range: 0xffffff800814ab98-0xffffff800814accb inclusive
// range: 0xffffff800814acd0-0xffffff800814b0a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * FUN_ffffff800814a398(undefined8 param_1,uint param_2)

{
  int *piVar1;
  ushort *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined1 uVar17;
  ulong *puVar18;
  long lVar19;
  code *pcVar20;
  uint uVar21;
  uint uVar22;
  undefined1 *puVar23;
  char *pcVar24;
  char *pcVar25;
  char *pcVar26;
  uint uVar27;
  ushort *puVar28;
  undefined8 *puVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  ulong *puVar33;
  ulong local_30;
  undefined1 *local_18;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if ((param_2 & 0xfff80000) != 0) {
    return (ulong *)0xffffffffffffffea;
  }
  cVar4 = FUN_ffffff800802b418(0x15);
  if (cVar4 == '\0') {
    return (ulong *)0xffffffffffffffff;
  }
  puVar9 = (ulong *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x110);
  if (puVar9 == (ulong *)0x0) {
    return (ulong *)&DAT_fffffffffffffff4;
  }
  FUN_ffffff8008683b40(&DAT_ffffff8008ab2d98);
  uVar22 = _DAT_ffffff8008ab2c8c;
  if (_DAT_ffffff8008ab2c8c == 0) {
    uVar17 = 0;
LAB_ffffff800814a45c:
    *(undefined1 *)(puVar9 + 0xc) = uVar17;
    *(ulong **)(&DAT_ffffff8008ab2c90 + (ulong)uVar22 * 8) = puVar9;
    DataMemoryBarrier(2,2);
    _DAT_ffffff8008ab2c8c = _DAT_ffffff8008ab2c8c + 1;
  }
  else {
    uVar27 = 0;
    puVar10 = (undefined8 *)&DAT_ffffff8008ab2c98;
    if ((*_DAT_ffffff8008ab2c90 & 1) == 0) {
      uVar27 = 0;
    }
    else {
      do {
        uVar27 = uVar27 + 1;
        if (uVar27 == _DAT_ffffff8008ab2c8c) {
          if (0x1d < _DAT_ffffff8008ab2c8c) goto LAB_ffffff800814a738;
          uVar17 = (undefined1)_DAT_ffffff8008ab2c8c;
          goto LAB_ffffff800814a45c;
        }
        puVar18 = (ulong *)*puVar10;
        puVar10 = puVar10 + 1;
      } while ((*puVar18 & 1) != 0);
      if (0x1d < uVar27) {
LAB_ffffff800814a738:
        FUN_ffffff8008683fb8(&DAT_ffffff8008ab2d98);
        FUN_ffffff8008151e68(puVar9);
        return (ulong *)0xffffffffffffffff;
      }
    }
    FUN_ffffff8008151e68(puVar9);
    puVar9 = *(ulong **)(&DAT_ffffff8008ab2c90 + (ulong)uVar27 * 8);
  }
  puVar18 = puVar9 + 0x15;
  puVar9[0x15] = (ulong)puVar18;
  puVar9[0x16] = (ulong)puVar18;
  puVar9[3] = (ulong)(puVar9 + 3);
  *(undefined4 *)(puVar9 + 2) = 0;
  puVar9[4] = (ulong)(puVar9 + 3);
  puVar9[5] = (ulong)(puVar9 + 5);
  puVar9[6] = (ulong)(puVar9 + 5);
  puVar9[8] = (ulong)(puVar9 + 8);
  *puVar9 = 1;
  *(undefined4 *)(puVar9 + 7) = 0;
  puVar9[9] = (ulong)(puVar9 + 8);
  puVar9[10] = (ulong)(puVar9 + 10);
  puVar9[0xb] = (ulong)(puVar9 + 10);
  FUN_ffffff8008683fb8(&DAT_ffffff8008ab2d98);
  *(undefined2 *)((long)puVar9 + 0xe4) = 0;
  *(undefined2 *)((long)puVar9 + 0xe6) = 0;
  if ((ulong *)0xfffffffffffff000 < puVar9) {
    return puVar9;
  }
  puVar9[0x1d] = 0xfffffffe0;
  puVar9[0x1e] = (ulong)(puVar9 + 0x1e);
  puVar9[0x1f] = (ulong)(puVar9 + 0x1e);
  puVar9[0x20] = (ulong)FUN_ffffff8008148188;
  puVar10 = (undefined8 *)FUN_ffffff800816c4d0(param_1);
  if (puVar10 < (undefined8 *)0xfffffffffffff001) {
    uVar11 = FUN_ffffff8008159380(puVar10,0x20002,0);
    if (0xfffffffffffff000 < uVar11) goto LAB_ffffff800814a978;
    puVar9[0x1b] = uVar11;
    puVar29 = *(undefined8 **)(uVar11 + 0xf0);
    puVar28 = (ushort *)*puVar29;
    if ((*puVar28 & 0xf000) == 0x6000) {
      FUN_ffffff800819a730(puVar28);
      uVar12 = FUN_ffffff800819b500();
      puVar9[0x1a] = uVar12;
      iVar5 = FUN_ffffff800819ca48(uVar12,0x83,puVar9);
      if (iVar5 < 0) {
        puVar33 = (ulong *)(long)iVar5;
        puVar9[0x1a] = 0;
      }
      else {
        *(undefined4 *)(puVar9 + 0x1c) = *(undefined4 *)(puVar9[0x1a] + 0x70);
        iVar5 = FUN_ffffff800819ac70(puVar9[0x1a],0x1000);
        if (-1 < iVar5) {
          *puVar9 = *puVar9 | 0x40;
          goto LAB_ffffff800814a574;
        }
        puVar33 = (ulong *)(long)iVar5;
      }
LAB_ffffff800814a9f4:
      uVar12 = 0;
      lVar31 = 0;
      uVar32 = puVar9[0x13];
      local_18 = (undefined1 *)0x0;
LAB_ffffff800814a61c:
      FUN_ffffff8008125298(uVar32);
      puVar9[0x13] = 0;
      if (puVar28 == (ushort *)0x0) {
        FUN_ffffff80081475e8(puVar9);
        FUN_ffffff8008683b40(&DAT_ffffff8008ab2d98);
        *puVar9 = 0;
        puVar9[0x1b] = 0;
        FUN_ffffff8008683fb8(&DAT_ffffff8008ab2d98);
        FUN_ffffff8008140e08(local_18);
        FUN_ffffff8008140e08(lVar31);
        if (uVar11 != 0) goto LAB_ffffff800814a684;
      }
      else {
        if (((*puVar28 & 0xf000) == 0x6000) && (puVar9[0x1a] != 0)) {
          FUN_ffffff800819ac70(puVar9[0x1a],(int)puVar9[0x1c]);
          FUN_ffffff800819be20(puVar9[0x1a],0x83);
        }
        FUN_ffffff80081475e8(puVar9);
        FUN_ffffff8008683b40(&DAT_ffffff8008ab2d98);
        *puVar9 = 0;
        puVar9[0x1b] = 0;
        FUN_ffffff8008683fb8(&DAT_ffffff8008ab2d98);
        FUN_ffffff8008140e08(local_18);
        FUN_ffffff8008140e08(lVar31);
        if (uVar11 != 0) {
          if ((*puVar28 & 0xf000) == 0x8000) {
            puVar2 = puVar28 + 0x50;
            puVar28 = (ushort *)0x0;
            FUN_ffffff8008071a58(puVar2);
          }
LAB_ffffff800814a684:
          FUN_ffffff8008157cd8(uVar11,0);
        }
      }
      if ((uVar12 != 0) && (uVar12 < 0xfffffffffffff001)) {
LAB_ffffff800814a69c:
        if ((*(ulong *)(uVar12 + 0x20) & 1) != 0) {
          uVar12 = *(ulong *)(uVar12 + 0x20) - 1;
        }
        piVar1 = (int *)(uVar12 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar5 = *piVar1;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar5 + -1 == 0) {
          FUN_ffffff8008110880();
        }
      }
    }
    else {
      if ((*puVar28 & 0xf000) != 0x8000) {
        puVar33 = (ulong *)0xffffffffffffffea;
        goto LAB_ffffff800814a9f4;
      }
      puVar9[0x1a] = *(ulong *)(*(long *)(puVar28 + 0x14) + 200);
      FUN_ffffff8008681dc8(puVar28 + 0x50);
      if ((*(uint *)(puVar28 + 6) >> 8 & 1) != 0) {
        puVar33 = (ulong *)0xfffffffffffffff0;
        goto LAB_ffffff800814a9f4;
      }
LAB_ffffff800814a574:
      if (*(long *)(puVar29[0xd] + 8) == 0) {
        puVar33 = (ulong *)0xffffffffffffffea;
        uVar12 = 0;
        lVar31 = 0;
        uVar32 = puVar9[0x13];
        local_18 = (undefined1 *)0x0;
        goto LAB_ffffff800814a61c;
      }
      uVar12 = FUN_ffffff80081002c8(puVar29,0,*(long *)(puVar29[0xd] + 8),uVar11);
      if (0xfffffffffffff000 < uVar12) {
        puVar33 = (ulong *)(long)(int)uVar12;
        lVar31 = 0;
        uVar32 = puVar9[0x13];
        local_18 = (undefined1 *)0x0;
        goto LAB_ffffff800814a61c;
      }
      uVar32 = (uVar12 & 0xffffffff) << 6 | 0xffffffc000000000;
      iVar5 = FUN_ffffff8008270110(s_SWAPSPACE2_ffffff80087966c8,uVar32 + 0xff6,10);
      if (iVar5 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087966d8);
LAB_ffffff800814a60c:
        uVar32 = puVar9[0x13];
        puVar33 = (ulong *)0xffffffffffffffea;
        lVar31 = 0;
        local_18 = (undefined1 *)0x0;
        goto LAB_ffffff800814a61c;
      }
      uVar22 = *(uint *)(uVar32 + 0x400);
      uVar27 = (uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8;
      if ((uVar27 >> 0x10 | uVar27 << 0x10) == 1) {
        *(undefined4 *)(uVar32 + 0x400) = 1;
        uVar22 = (*(uint *)(uVar32 + 0x404) & 0xff00ff00) >> 8 |
                 (*(uint *)(uVar32 + 0x404) & 0xff00ff) << 8;
        *(uint *)(uVar32 + 0x404) = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar22 = (*(uint *)(uVar32 + 0x408) & 0xff00ff00) >> 8 |
                 (*(uint *)(uVar32 + 0x408) & 0xff00ff) << 8;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        *(uint *)(uVar32 + 0x408) = uVar22;
        if (uVar22 < 0x27e) {
          if (uVar22 != 0) {
            puVar15 = (uint *)(uVar32 + 0x600);
            do {
              uVar27 = (*puVar15 & 0xff00ff00) >> 8 | (*puVar15 & 0xff00ff) << 8;
              puVar16 = puVar15 + 1;
              *puVar15 = uVar27 >> 0x10 | uVar27 << 0x10;
              puVar15 = puVar16;
            } while (puVar16 != (uint *)(uVar32 + 0x604 + (ulong)(uVar22 - 1) * 4));
          }
          goto LAB_ffffff800814a5d4;
        }
        goto LAB_ffffff800814a60c;
      }
      if (uVar22 != 1) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008796700);
        goto LAB_ffffff800814a60c;
      }
LAB_ffffff800814a5d4:
      *(undefined4 *)(puVar9 + 0x10) = 1;
      *(undefined4 *)(puVar9 + 0x12) = 1;
      *(undefined4 *)((long)puVar9 + 0x94) = 0;
      uVar13 = FUN_ffffff800814a378();
      uVar30 = (ulong)*(uint *)(uVar32 + 0x404);
      if (uVar30 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008796730);
        goto LAB_ffffff800814a60c;
      }
      if (uVar13 < uVar30) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008796748,uVar13 << 2,uVar30 << 2);
      }
      if (uVar30 < uVar13) {
        uVar13 = uVar30 + 1;
        if ((int)uVar13 == 0) {
          iVar5 = -2;
          uVar13 = 0xffffffff;
        }
        else {
          iVar5 = (int)uVar13 + -1;
        }
        *(int *)((long)puVar9 + 0x84) = iVar5;
      }
      else {
        *(int *)((long)puVar9 + 0x84) = (int)uVar13 + -1;
        if (uVar13 == 0) goto LAB_ffffff800814a60c;
      }
      if (*(long *)(puVar28 + 0x24) >> 0xc != 0 &&
          (ulong)(*(long *)(puVar28 + 0x24) >> 0xc) < uVar13) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008796788);
        goto LAB_ffffff800814a60c;
      }
      if ((*(uint *)(uVar32 + 0x408) != 0) &&
         ((*puVar28 & 0xf000) == 0x8000 || 0x27d < *(uint *)(uVar32 + 0x408)))
      goto LAB_ffffff800814a60c;
      local_18 = (undefined1 *)FUN_ffffff8008141840(uVar13);
      if (local_18 == (undefined1 *)0x0) {
        puVar33 = (ulong *)&DAT_fffffffffffffff4;
        lVar31 = 0;
        uVar32 = puVar9[0x13];
        goto LAB_ffffff800814a61c;
      }
      if (puVar28 == (ushort *)0x0) {
        puVar14 = &DAT_ffffff80089e01f0;
      }
      else if (*(long *)(puVar28 + 0x14) == DAT_ffffff80089be9e8) {
        FUN_ffffff800819a730(puVar28);
        puVar14 = (undefined *)FUN_ffffff8008246d58();
      }
      else {
        puVar14 = *(undefined **)(*(long *)(puVar28 + 0x14) + 0xd0);
      }
      if ((*(uint *)(puVar14 + 0x20) >> 3 & 1) != 0) {
        *puVar9 = *puVar9 | 0x400;
      }
      if ((puVar9[0x1a] != 0) &&
         (((uint)*(undefined8 *)(*(long *)(*(long *)(puVar9[0x1a] + 0x88) + 0x3a0) + 0x440) >> 0xc &
          1) != 0)) {
        *puVar9 = *puVar9 | 0x10;
        uVar7 = FUN_ffffff800827e210();
        uVar22 = *(uint *)((long)puVar9 + 0x84);
        local_30 = uVar13 + 0xff >> 8;
        uVar27 = 0;
        if (uVar22 != 0) {
          uVar27 = uVar7 / uVar22;
        }
        *(uint *)(puVar9 + 0x12) = (uVar7 - uVar27 * uVar22) + 1;
        lVar31 = FUN_ffffff8008141840(local_30 << 2);
        if (lVar31 == 0) {
          puVar33 = (ulong *)&DAT_fffffffffffffff4;
          uVar32 = puVar9[0x13];
        }
        else {
          uVar30 = FUN_ffffff8008125258(8,4);
          puVar9[0x13] = uVar30;
          if (uVar30 != 0) {
            iVar5 = -1;
            while (iVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar5 + 1)),
                  iVar5 < DAT_ffffff80089bda00) {
              lVar19 = (&DAT_ffffff80089be8c8)[iVar5];
              uVar30 = puVar9[0x13];
              *(undefined1 *)(uVar30 + lVar19 + 3) = 2;
              *(uint *)(uVar30 + lVar19) = *(uint *)(uVar30 + lVar19) & 0xff000000;
            }
            goto LAB_ffffff800814a80c;
          }
          puVar33 = (ulong *)&DAT_fffffffffffffff4;
          uVar32 = 0;
        }
        goto LAB_ffffff800814a61c;
      }
      lVar31 = 0;
      local_30 = uVar13 + 0xff >> 8;
LAB_ffffff800814a80c:
      *(undefined1 *)((long)puVar9 + 0x7b) = 2;
      *(undefined1 *)((long)puVar9 + 0x7f) = 2;
      *(undefined1 *)((long)puVar9 + 0x10b) = 2;
      *(undefined1 *)((long)puVar9 + 0x10f) = 2;
      *(uint *)(puVar9 + 0xf) = (uint)puVar9[0xf] & 0xff000000;
      *(uint *)((long)puVar9 + 0x7c) = *(uint *)((long)puVar9 + 0x7c) & 0xff000000;
      *(uint *)(puVar9 + 0x21) = (uint)puVar9[0x21] & 0xff000000;
      *(uint *)((long)puVar9 + 0x10c) = *(uint *)((long)puVar9 + 0x10c) & 0xff000000;
      uVar30 = puVar9[0x12];
      uVar22 = *(uint *)(uVar32 + 0x408);
      uVar7 = (uint)uVar13;
      uVar27 = uVar7 - 1;
      if (uVar22 != 0) {
        uVar6 = *(uint *)(uVar32 + 0x600);
        if ((uVar6 != 0) && (uVar6 <= *(uint *)(uVar32 + 0x404))) {
          uVar21 = 0;
          do {
            uVar21 = uVar21 + 1;
            if (uVar6 < uVar13) {
              local_18[uVar6] = 0x3f;
              uVar27 = uVar27 - 1;
              FUN_ffffff8008147df8(puVar9,lVar31);
              uVar22 = *(uint *)(uVar32 + 0x408);
            }
            if (uVar22 <= uVar21) goto LAB_ffffff800814aa60;
            uVar6 = *(uint *)(uVar32 + (long)(int)uVar21 * 4 + 0x600);
          } while ((uVar6 != 0) && (uVar6 <= *(uint *)(uVar32 + 0x404)));
        }
        puVar33 = (ulong *)0xffffffffffffffea;
LAB_ffffff800814a964:
        uVar32 = puVar9[0x13];
        goto LAB_ffffff800814a61c;
      }
LAB_ffffff800814aa60:
      uVar32 = uVar13 & 0xffffffff;
      uVar22 = uVar7;
      while ((ulong)(long)(int)uVar22 < (uVar13 - 1 | 0xff) + 1) {
        uVar22 = (int)uVar32 + 1;
        uVar32 = (ulong)uVar22;
        FUN_ffffff8008147df8(puVar9,lVar31);
      }
      if (uVar27 == 0) {
LAB_ffffff800814aaa8:
        puVar33 = (ulong *)0xffffffffffffffea;
        FUN_ffffff80080fcfec(&DAT_ffffff8008796730);
        uVar32 = puVar9[0x13];
        goto LAB_ffffff800814a61c;
      }
      *local_18 = 0x3f;
      FUN_ffffff8008147df8(puVar9,lVar31,0);
      *(uint *)((long)puVar9 + 100) = uVar7;
      *(uint *)(puVar9 + 0x11) = uVar27;
      puVar29 = *(undefined8 **)(puVar9[0x1b] + 0xf0);
      if ((*(ushort *)*puVar29 & 0xf000) == 0x6000) {
        local_8 = (ulong)uVar27;
        puVar9[0x14] = (ulong)puVar18;
        puVar9[0x18] = uVar13 & 0xffffffff;
        puVar9[0x17] = 0;
        puVar9[0x19] = 0;
        iVar5 = 1;
      }
      else {
        pcVar20 = *(code **)(puVar29[0xd] + 0x98);
        if (pcVar20 == (code *)0x0) {
          iVar5 = FUN_ffffff8008145e78(puVar9,puVar9[0x1b],&local_8);
LAB_ffffff800814afb8:
          puVar33 = (ulong *)(long)iVar5;
          if (iVar5 < 0) goto LAB_ffffff800814a964;
          uVar22 = (uint)puVar9[0x11];
        }
        else {
          iVar5 = (*pcVar20)();
          if (iVar5 != 0) goto LAB_ffffff800814afb8;
          *puVar9 = *puVar9 | 0x80;
          puVar9[0x14] = (ulong)puVar18;
          puVar9[0x18] = (ulong)*(uint *)((long)puVar9 + 100);
          puVar9[0x17] = 0;
          puVar9[0x19] = 0;
          iVar5 = 1;
          uVar22 = (uint)puVar9[0x11];
          local_8 = (ulong)uVar22;
        }
        if (uVar22 == 0) goto LAB_ffffff800814aaa8;
      }
      if (lVar31 != 0) {
        iVar8 = 0;
        uVar11 = (ulong)((uint)uVar30 >> 8);
        do {
          if ((*(uint *)(lVar31 + uVar11 * 4) & 0xffffff) == 0) {
            *(undefined1 *)(lVar31 + uVar11 * 4 + 3) = 1;
            uVar22 = (uint)uVar11 & 0xffffff;
            if ((*(byte *)((long)puVar9 + 0x7b) >> 1 & 1) == 0) {
              uVar22 = (uint)uVar11 & 0xffffff;
              uVar32 = (ulong)*(uint *)((long)puVar9 + 0x7c) & 0xffffff;
              *(uint *)(lVar31 + uVar32 * 4) = *(uint *)(lVar31 + uVar32 * 4) & 0xff000000 | uVar22;
              *(undefined1 *)((long)puVar9 + 0x7f) = 0;
              *(uint *)((long)puVar9 + 0x7c) = *(uint *)((long)puVar9 + 0x7c) & 0xff000000 | uVar22;
            }
            else {
              *(undefined1 *)((long)puVar9 + 0x7b) = 0;
              *(undefined1 *)((long)puVar9 + 0x7f) = 0;
              *(uint *)(puVar9 + 0xf) = (uint)puVar9[0xf] & 0xff000000 | uVar22;
              *(uint *)((long)puVar9 + 0x7c) = *(uint *)((long)puVar9 + 0x7c) & 0xff000000 | uVar22;
            }
          }
          uVar11 = uVar11 + 1;
          iVar8 = iVar8 + 1;
          if (uVar11 == local_30) {
            uVar11 = 0;
          }
        } while ((ulong)(long)iVar8 < local_30);
      }
      uVar11 = puVar9[0x1a];
      if ((((uVar11 != 0) && ((param_2 >> 0x10 & 1) != 0)) &&
          (lVar19 = *(long *)(*(long *)(uVar11 + 0x88) + 0x3a0), lVar19 != 0)) &&
         (((uint)*(undefined8 *)(lVar19 + 0x440) >> 0xe & 1) != 0)) {
        uVar32 = *puVar9;
        if ((param_2 >> 0x11 & 1) == 0) {
          if ((param_2 >> 0x12 & 1) == 0) {
            uVar32 = uVar32 | 0x304;
            *puVar9 = uVar32;
          }
          else {
            uVar32 = uVar32 & 0xfffffffffffffeff | 0x204;
            *puVar9 = uVar32;
          }
        }
        else {
          uVar32 = uVar32 & 0xfffffffffffffdff | 0x104;
          *puVar9 = uVar32;
        }
        if (((uint)uVar32 >> 8 & 1) != 0) {
          lVar19 = (puVar9[0x18] - 1) * 8;
          if ((lVar19 == 0) ||
             (iVar8 = FUN_ffffff8008255c78(uVar11,(puVar9[0x19] + 1) * 8,lVar19,0x24000c0,0),
             iVar8 == 0)) {
            for (puVar33 = (ulong *)puVar9[0x15]; puVar18 != puVar33; puVar33 = (ulong *)*puVar33) {
              iVar8 = FUN_ffffff8008255c78(puVar9[0x1a],puVar33[4] << 3,puVar33[3] << 3,0x24000c0,0)
              ;
              if (iVar8 != 0) goto LAB_ffffff800814af88;
            }
          }
          else {
LAB_ffffff800814af88:
            FUN_ffffff80080fcfec(&DAT_ffffff8008796808,puVar9,iVar8);
          }
        }
      }
      FUN_ffffff8008681820(&DAT_ffffff80089e63d0);
      uVar22 = param_2 & 0x7fff;
      if ((param_2 & 0x8000) == 0) {
        uVar22 = 0xffffffff;
      }
      FUN_ffffff8008683b40(&DAT_ffffff8008ab2d98);
      FUN_ffffff8008683b40((long)puVar9 + 0xe4);
      FUN_ffffff8008147428(puVar9,uVar22,local_18,lVar31);
      FUN_ffffff8008683fb8((long)puVar9 + 0xe4);
      FUN_ffffff8008683fb8(&DAT_ffffff8008ab2d98);
      uVar22 = (uint)*puVar9;
      if ((uVar22 >> 4 & 1) == 0) {
        puVar23 = &DAT_ffffff800879ae00;
      }
      else {
        puVar23 = (undefined1 *)0xffffff80087966c0;
      }
      pcVar24 = &DAT_ffffff800879ae00;
      if ((uVar22 >> 2 & 1) != 0) {
        pcVar24 = s_MR_NUMA_MISPLACED_ffffff8008797660 + 0x10;
      }
      pcVar25 = &DAT_ffffff800879ae00;
      if ((uVar22 >> 8 & 1) != 0) {
        pcVar25 = s_State___s_ffffff800879ace0 + 8;
      }
      pcVar26 = &DAT_ffffff800879ae00;
      if ((uVar22 >> 9 & 1) != 0) {
        pcVar26 = s__10s__10s__16s__c_ffffff80087c0368 + 0x10;
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087967b8,(int)puVar9[0x11] << 2,*puVar10,(long)(short)puVar9[1],iVar5,
                 local_8 << 2,puVar23,pcVar24,pcVar25,pcVar26,&DAT_ffffff800879ae00);
      FUN_ffffff8008681908(&DAT_ffffff80089e63d0);
      Hint_Prefetch(0xffffff8008ab2c88,2,0,1);
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008ab2c88,0x10);
        if (bVar3) {
          cVar4 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008ab2c88 = _DAT_ffffff8008ab2c88 + 1;
        }
      } while (cVar4 != '\0');
      FUN_ffffff800806db08(&DAT_ffffff80089e6398,1,1,0);
      if ((*puVar28 & 0xf000) == 0x8000) {
        *(uint *)(puVar28 + 6) = *(uint *)(puVar28 + 6) | 0x100;
      }
      puVar33 = (ulong *)0x0;
      if (uVar12 != 0) goto LAB_ffffff800814a69c;
    }
    if (puVar10 == (undefined8 *)0x0) goto LAB_ffffff800814a6d8;
  }
  else {
    uVar11 = (ulong)puVar10 & 0xffffffff;
    puVar10 = (undefined8 *)0x0;
LAB_ffffff800814a978:
    puVar33 = (ulong *)(long)(int)uVar11;
    puVar28 = (ushort *)0x0;
    FUN_ffffff8008125298(puVar9[0x13]);
    puVar9[0x13] = 0;
    FUN_ffffff80081475e8(puVar9);
    FUN_ffffff8008683b40(&DAT_ffffff8008ab2d98);
    *puVar9 = 0;
    puVar9[0x1b] = 0;
    FUN_ffffff8008683fb8(&DAT_ffffff8008ab2d98);
    FUN_ffffff8008140e08(0);
    FUN_ffffff8008140e08(0);
    if (puVar10 == (undefined8 *)0x0) {
      return puVar33;
    }
  }
  FUN_ffffff800816c2b8(puVar10);
LAB_ffffff800814a6d8:
  if ((puVar28 != (ushort *)0x0) && ((*puVar28 & 0xf000) == 0x8000)) {
    FUN_ffffff8008071a58(puVar28 + 0x50);
  }
  return puVar33;
}

