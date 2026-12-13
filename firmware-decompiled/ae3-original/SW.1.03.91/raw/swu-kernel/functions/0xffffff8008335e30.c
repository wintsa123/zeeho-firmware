// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008335e30
// address: 0xffffff8008335e30
// body: available
// range: 0xffffff8008335e30-0xffffff8008335feb inclusive
// range: 0xffffff8008335ff0-0xffffff8008336013 inclusive
// range: 0xffffff8008336018-0xffffff800833603b inclusive
// range: 0xffffff8008336040-0xffffff800833605b inclusive
// range: 0xffffff8008336060-0xffffff80083365cb inclusive
// range: 0xffffff80083365d0-0xffffff800833668b inclusive
// range: 0xffffff8008336690-0xffffff800833692b inclusive
// range: 0xffffff8008336930-0xffffff80083369ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008335e30(long param_1,char param_2)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  if ((*(uint *)(param_1 + 0x130) >> 10 & 1) != 0) {
    if (*(char *)(param_1 + 0x149) == param_2) {
      FUN_ffffff8008331ab8(param_1);
      FUN_ffffff80083352c8(param_1);
      return 0;
    }
    if (*(char *)(param_1 + 0x14a) == param_2) {
      FUN_ffffff80083319e0(param_1);
      return 0;
    }
  }
  if ((*(uint *)(param_1 + 0x13c) & 1) != 0) {
    if (*(char *)(param_1 + 0x141) == param_2) {
      FUN_ffffff8008335da0(param_1,2,param_2);
      return 0;
    }
    if (*(char *)(param_1 + 0x142) == param_2) {
      FUN_ffffff8008335da0(param_1,3,param_2);
      return 0;
    }
    if (*(char *)(param_1 + 0x14b) == param_2) {
      FUN_ffffff8008335da0(param_1,0x14,param_2);
      return 0;
    }
  }
  puVar9 = *(ulong **)(param_1 + 0x280);
  if (((*(byte *)(param_1 + 500) & 3) == 1) && ((*(uint *)(param_1 + 0x130) & 0xc00) == 0xc00)) {
    FUN_ffffff8008331ab8(param_1);
    FUN_ffffff80083352c8(param_1);
  }
  if (param_2 == '\r') {
    if ((*(uint *)(param_1 + 0x130) >> 7 & 1) != 0) {
      return 0;
    }
    if ((*(uint *)(param_1 + 0x130) & 0x100) != 0) {
      param_2 = '\n';
    }
    bVar7 = *(byte *)((long)puVar9 + 0x5d);
  }
  else if (param_2 == '\n') {
    if ((*(uint *)(param_1 + 0x130) & 0x40) != 0) {
      param_2 = '\r';
    }
    bVar7 = *(byte *)((long)puVar9 + 0x5d);
  }
  else {
    bVar7 = *(byte *)((long)puVar9 + 0x5d);
  }
  if ((bVar7 >> 4 & 1) == 0) {
LAB_ffffff8008335f3c:
    uVar2 = *(uint *)(param_1 + 0x13c);
LAB_ffffff8008335f40:
    if ((uVar2 >> 3 & 1) != 0) {
      if ((bVar7 >> 1 & 1) != 0) {
        *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 0x2f;
        DataMemoryBarrier(2,2);
        *(byte *)((long)puVar9 + 0x5d) = *(byte *)((long)puVar9 + 0x5d) & 0xfd;
        puVar9[3] = puVar9[3] + 1;
      }
      if (param_2 == '\n') {
        *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 10;
        DataMemoryBarrier(2,2);
        puVar9[3] = puVar9[3] + 1;
      }
      else {
        if (puVar9[2] == *puVar9) {
          *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 0xff;
          DataMemoryBarrier(2,2);
          uVar3 = puVar9[3];
          puVar9[3] = uVar3 + 1;
          *(undefined1 *)((long)puVar9 + (uVar3 + 1 & 0x1fff) + 0x2460) = 0x81;
          DataMemoryBarrier(2,2);
          puVar9[3] = puVar9[3] + 1;
        }
        FUN_ffffff8008334da0
                  (param_2,*(undefined4 *)(param_1 + 0x13c),*(undefined8 *)(param_1 + 0x280));
      }
      FUN_ffffff8008335b10(param_1);
    }
    if ((param_2 == -1) && ((*(uint *)(param_1 + 0x130) >> 3 & 1) != 0)) {
      uVar3 = *puVar9 + 1;
      *(undefined1 *)((long)puVar9 + (*puVar9 & 0x1fff) + 0x5e) = 0xff;
    }
    else {
      uVar3 = *puVar9;
    }
    *(char *)((long)puVar9 + (uVar3 & 0x1fff) + 0x5e) = param_2;
    *puVar9 = uVar3 + 1;
    return 0;
  }
  if (*(char *)(param_1 + 0x143) == param_2) {
    puVar9 = *(ulong **)(param_1 + 0x280);
    iVar11 = 0;
    uVar4 = *puVar9;
    uVar3 = puVar9[2];
    if (uVar4 == uVar3) goto LAB_ffffff80083361d8;
  }
  else {
    if (*(char *)(param_1 + 0x144) != param_2) {
      if (*(char *)(param_1 + 0x14f) == param_2) {
        if ((*(uint *)(param_1 + 0x13c) >> 0xf & 1) != 0) {
          puVar9 = *(ulong **)(param_1 + 0x280);
          uVar3 = puVar9[2];
          if (*puVar9 == uVar3) goto LAB_ffffff80083361d8;
          goto LAB_ffffff80083360a0;
        }
      }
      else if ((*(char *)(param_1 + 0x150) == param_2) &&
              ((*(uint *)(param_1 + 0x13c) >> 0xf & 1) != 0)) {
        *(byte *)((long)puVar9 + 0x5d) = bVar7 | 1;
        uVar2 = *(uint *)(param_1 + 0x13c);
        if ((uVar2 >> 3 & 1) != 0) {
          if ((bVar7 >> 1 & 1) != 0) {
            *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 0x2f;
            DataMemoryBarrier(2,2);
            *(byte *)((long)puVar9 + 0x5d) = *(byte *)((long)puVar9 + 0x5d) & 0xfd;
            puVar9[3] = puVar9[3] + 1;
            uVar2 = *(uint *)(param_1 + 0x13c);
          }
          if ((uVar2 >> 9 & 1) != 0) {
            *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 0x5e;
            DataMemoryBarrier(2,2);
            uVar3 = puVar9[3];
            puVar9[3] = uVar3 + 1;
            *(undefined1 *)((long)puVar9 + (uVar3 + 1 & 0x1fff) + 0x2460) = 8;
            DataMemoryBarrier(2,2);
            puVar9[3] = puVar9[3] + 1;
            FUN_ffffff8008335b10(param_1);
            return 1;
          }
        }
        return 1;
      }
      if ((*(char *)(param_1 + 0x14d) == param_2) &&
         (((*(uint *)(param_1 + 0x13c) ^ 0xffffffff) & 0x8008) == 0)) {
        uVar3 = puVar9[2];
        if ((bVar7 >> 1 & 1) != 0) {
          *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 0x2f;
          DataMemoryBarrier(2,2);
          *(byte *)((long)puVar9 + 0x5d) = *(byte *)((long)puVar9 + 0x5d) & 0xfd;
          puVar9[3] = puVar9[3] + 1;
        }
        FUN_ffffff8008334da0
                  (param_2,*(undefined4 *)(param_1 + 0x13c),*(undefined8 *)(param_1 + 0x280));
        *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 10;
        DataMemoryBarrier(2,2);
        puVar9[3] = puVar9[3] + 1;
        uVar4 = uVar3 ^ *puVar9;
        while ((uVar4 & 0x1fff) != 0) {
          uVar4 = uVar3 & 0x1fff;
          uVar3 = uVar3 + 1;
          FUN_ffffff8008334da0
                    (*(undefined1 *)((long)puVar9 + uVar4 + 0x5e),*(undefined4 *)(param_1 + 0x13c),
                     *(undefined8 *)(param_1 + 0x280));
          uVar4 = uVar3 ^ *puVar9;
        }
        goto LAB_ffffff80083361d8;
      }
      if (param_2 == '\n') {
        if ((*(uint *)(param_1 + 0x13c) & 0x48) != 0) {
          *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 10;
          DataMemoryBarrier(2,2);
          puVar9[3] = puVar9[3] + 1;
          FUN_ffffff8008335b10(param_1);
        }
      }
      else {
        if (*(char *)(param_1 + 0x145) == param_2) {
          param_2 = '\0';
          uVar3 = *puVar9;
          goto LAB_ffffff8008336420;
        }
        if (*(char *)(param_1 + 0x14c) == param_2) {
          uVar2 = *(uint *)(param_1 + 0x13c);
        }
        else {
          if (*(char *)(param_1 + 0x151) != param_2) goto LAB_ffffff8008335f3c;
          uVar2 = *(uint *)(param_1 + 0x13c);
          if ((uVar2 >> 0xf & 1) == 0) goto LAB_ffffff8008335f40;
        }
        if ((uVar2 >> 3 & 1) != 0) {
          if (puVar9[2] == *puVar9) {
            *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 0xff;
            DataMemoryBarrier(2,2);
            uVar3 = puVar9[3];
            puVar9[3] = uVar3 + 1;
            *(undefined1 *)((long)puVar9 + (uVar3 + 1 & 0x1fff) + 0x2460) = 0x81;
            DataMemoryBarrier(2,2);
            puVar9[3] = puVar9[3] + 1;
            uVar2 = *(uint *)(param_1 + 0x13c);
          }
          FUN_ffffff8008334da0(param_2,uVar2,*(undefined8 *)(param_1 + 0x280));
          FUN_ffffff8008335b10(param_1);
        }
        if ((param_2 == -1) && ((*(uint *)(param_1 + 0x130) >> 3 & 1) != 0)) {
          uVar3 = *puVar9 + 1;
          *(undefined1 *)((long)puVar9 + (*puVar9 & 0x1fff) + 0x5e) = 0xff;
          *puVar9 = uVar3;
          goto LAB_ffffff8008336420;
        }
      }
      uVar3 = *puVar9;
LAB_ffffff8008336420:
      FUN_ffffff800826f480((uint)uVar3 & 0x1fff,puVar9 + 0x40c);
      uVar3 = *puVar9 + 1;
      *(char *)((long)puVar9 + (*puVar9 & 0x1fff) + 0x5e) = param_2;
      *puVar9 = uVar3;
      puVar9[2] = uVar3;
      FUN_ffffff800816ed80(param_1 + 0x220,0x1d,0x20001);
      FUN_ffffff800806db08(param_1 + 0x248,1,1);
      return 0;
    }
    puVar9 = *(ulong **)(param_1 + 0x280);
    uVar4 = *puVar9;
    uVar3 = puVar9[2];
    if (uVar4 == uVar3) goto LAB_ffffff80083361d8;
    if (*(char *)(param_1 + 0x14f) == param_2) {
LAB_ffffff80083360a0:
      uVar4 = *puVar9;
      iVar11 = 1;
    }
    else {
      if ((*(uint *)(param_1 + 0x13c) >> 3 & 1) == 0) {
        *puVar9 = uVar3;
        goto LAB_ffffff80083361d8;
      }
      iVar11 = 2;
      if ((*(uint *)(param_1 + 0x13c) & 0x830) != 0x830) {
        *puVar9 = uVar3;
        if ((*(byte *)((long)puVar9 + 0x5d) >> 1 & 1) != 0) {
          *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 0x2f;
          DataMemoryBarrier(2,2);
          *(byte *)((long)puVar9 + 0x5d) = *(byte *)((long)puVar9 + 0x5d) & 0xfd;
          puVar9[3] = puVar9[3] + 1;
        }
        FUN_ffffff8008334da0
                  (*(undefined1 *)(param_1 + 0x144),*(undefined4 *)(param_1 + 0x13c),
                   *(undefined8 *)(param_1 + 0x280));
        if ((*(uint *)(param_1 + 0x13c) >> 5 & 1) != 0) {
          *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 10;
          DataMemoryBarrier(2,2);
          puVar9[3] = puVar9[3] + 1;
        }
        goto LAB_ffffff80083361d8;
      }
    }
  }
  iVar12 = 0;
LAB_ffffff80083360b8:
  do {
    if (((uVar3 ^ uVar4) & 0x1fff) == 0) break;
    uVar10 = uVar4;
    while( true ) {
      uVar8 = uVar10 - 1;
      bVar7 = *(byte *)((long)puVar9 + (uVar8 & 0x1fff) + 0x5e);
      uVar2 = (uint)bVar7;
      if (((*(uint *)(param_1 + 0x130) & 0x4000) == 0) || ((uVar2 & 0xc0) != 0x80)) break;
      uVar10 = uVar8;
      if (((uVar8 ^ uVar3) & 0x1fff) == 0) goto LAB_ffffff800833618c;
    }
    if (iVar11 == 1) {
      if (((&DAT_ffffff80086be430)[(int)uVar2] & 7) == 0 && uVar2 != 0x5f) {
        if (iVar12 != 0) break;
      }
      else {
        iVar12 = iVar12 + 1;
      }
      *puVar9 = uVar8;
      uVar5 = *(uint *)(param_1 + 0x13c);
      if ((uVar5 >> 3 & 1) == 0) {
        uVar4 = uVar8;
        goto LAB_ffffff80083360b8;
      }
      if ((uVar5 >> 10 & 1) != 0) goto LAB_ffffff8008336628;
LAB_ffffff8008336108:
      if (uVar2 == 9) {
        bVar7 = 0;
        while (((uVar8 ^ uVar3) & 0x1fff) != 0) {
          while( true ) {
            uVar8 = uVar8 - 1;
            bVar1 = *(byte *)((long)puVar9 + (uVar8 & 0x1fff) + 0x5e);
            if (bVar1 == 9) {
              cVar6 = '\x01';
              goto LAB_ffffff80083368c8;
            }
            if (((byte)(&DAT_ffffff80086be430)[(int)(uint)bVar1] >> 3 & 1) == 0) break;
            bVar1 = bVar7 + 2;
            if ((uVar5 & 0x200) == 0) {
              bVar1 = bVar7;
            }
            bVar7 = bVar1;
            if (((uVar8 ^ uVar3) & 0x1fff) == 0) goto LAB_ffffff80083368c4;
          }
          if (((*(uint *)(param_1 + 0x130) >> 0xe & 1) == 0) || ((bVar1 & 0xc0) != 0x80)) {
            bVar7 = bVar7 + 1;
          }
        }
LAB_ffffff80083368c4:
        cVar6 = '\0';
LAB_ffffff80083368c8:
        *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 0xff;
        DataMemoryBarrier(2,2);
        uVar3 = puVar9[3];
        puVar9[3] = uVar3 + 1;
        *(undefined1 *)((long)puVar9 + (uVar3 + 1 & 0x1fff) + 0x2460) = 0x82;
        DataMemoryBarrier(2,2);
        uVar3 = puVar9[3];
        puVar9[3] = uVar3 + 1;
        *(byte *)((long)puVar9 + (uVar3 + 1 & 0x1fff) + 0x2460) = bVar7 & 7 | cVar6 << 7;
      }
      else {
        if (((byte)(&DAT_ffffff80086be430)[(int)uVar2] >> 3 & 1) != 0) {
          if ((uVar5 >> 9 & 1) != 0) {
            *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 8;
            DataMemoryBarrier(2,2);
            uVar3 = puVar9[3];
            puVar9[3] = uVar3 + 1;
            *(undefined1 *)((long)puVar9 + (uVar3 + 1 & 0x1fff) + 0x2460) = 0x20;
            DataMemoryBarrier(2,2);
            uVar3 = puVar9[3];
            puVar9[3] = uVar3 + 1;
            *(undefined1 *)((long)puVar9 + (uVar3 + 1 & 0x1fff) + 0x2460) = 8;
            DataMemoryBarrier(2,2);
            uVar3 = puVar9[3] + 1;
            puVar9[3] = uVar3;
            if ((*(uint *)(param_1 + 0x13c) >> 9 & 1) != 0) goto LAB_ffffff800833611c;
          }
LAB_ffffff80083367cc:
          uVar3 = puVar9[2];
          uVar4 = *puVar9;
          goto LAB_ffffff8008336188;
        }
        uVar3 = puVar9[3];
LAB_ffffff800833611c:
        *(undefined1 *)((long)puVar9 + (uVar3 & 0x1fff) + 0x2460) = 8;
        DataMemoryBarrier(2,2);
        uVar3 = puVar9[3];
        puVar9[3] = uVar3 + 1;
        *(undefined1 *)((long)puVar9 + (uVar3 + 1 & 0x1fff) + 0x2460) = 0x20;
        DataMemoryBarrier(2,2);
        uVar3 = puVar9[3];
        puVar9[3] = uVar3 + 1;
        *(undefined1 *)((long)puVar9 + (uVar3 + 1 & 0x1fff) + 0x2460) = 8;
      }
      DataMemoryBarrier(2,2);
      uVar3 = puVar9[2];
      puVar9[3] = puVar9[3] + 1;
      uVar4 = *puVar9;
    }
    else {
      *puVar9 = uVar8;
      uVar5 = *(uint *)(param_1 + 0x13c);
      if ((uVar5 >> 3 & 1) != 0) {
        if ((uVar5 >> 10 & 1) != 0) {
LAB_ffffff8008336628:
          lVar13 = uVar4 - uVar8;
          if ((*(byte *)((long)puVar9 + 0x5d) >> 1 & 1) == 0) {
            *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 0x5c;
            DataMemoryBarrier(2,2);
            puVar9[3] = puVar9[3] + 1;
            *(byte *)((long)puVar9 + 0x5d) = *(byte *)((long)puVar9 + 0x5d) | 2;
            uVar5 = *(uint *)(param_1 + 0x13c);
          }
          FUN_ffffff8008334da0(bVar7,uVar5,*(undefined8 *)(param_1 + 0x280));
          if (lVar13 != 1) {
            uVar3 = puVar9[3];
            do {
              uVar8 = uVar8 + 1;
              cVar6 = *(char *)((long)puVar9 + (uVar8 & 0x1fff) + 0x5e);
              if (cVar6 == -1) {
                *(undefined1 *)((long)puVar9 + (uVar3 & 0x1fff) + 0x2460) = 0xff;
                DataMemoryBarrier(2,2);
                uVar3 = puVar9[3];
                puVar9[3] = uVar3 + 1;
                *(undefined1 *)((long)puVar9 + (uVar3 + 1 & 0x1fff) + 0x2460) = 0xff;
                DataMemoryBarrier(2,2);
                uVar3 = puVar9[3] + 1;
                puVar9[3] = uVar3;
              }
              else {
                *(char *)((long)puVar9 + (uVar3 & 0x1fff) + 0x2460) = cVar6;
                DataMemoryBarrier(2,2);
                uVar3 = puVar9[3] + 1;
                puVar9[3] = uVar3;
              }
              *(undefined1 *)((long)puVar9 + (uVar3 & 0x1fff) + 0x2460) = 0xff;
              DataMemoryBarrier(2,2);
              uVar3 = puVar9[3];
              puVar9[3] = uVar3 + 1;
              *(undefined1 *)((long)puVar9 + (uVar3 + 1 & 0x1fff) + 0x2460) = 0x80;
              DataMemoryBarrier(2,2);
              uVar3 = puVar9[3] + 1;
              puVar9[3] = uVar3;
            } while (uVar8 != (uVar10 - 2) + lVar13);
          }
          goto LAB_ffffff80083367cc;
        }
        if ((iVar11 != 0) || ((uVar5 >> 4 & 1) != 0)) goto LAB_ffffff8008336108;
        FUN_ffffff8008334da0
                  (*(undefined1 *)(param_1 + 0x143),uVar5,*(undefined8 *)(param_1 + 0x280));
        uVar4 = *puVar9;
        uVar3 = puVar9[2];
        break;
      }
      uVar4 = uVar8;
    }
LAB_ffffff8008336188:
  } while (iVar11 != 0);
LAB_ffffff800833618c:
  if (((uVar4 == uVar3) && ((*(uint *)(param_1 + 0x13c) >> 3 & 1) != 0)) &&
     ((*(byte *)((long)puVar9 + 0x5d) >> 1 & 1) != 0)) {
    *(undefined1 *)((long)puVar9 + (puVar9[3] & 0x1fff) + 0x2460) = 0x2f;
    DataMemoryBarrier(2,2);
    *(byte *)((long)puVar9 + 0x5d) = *(byte *)((long)puVar9 + 0x5d) & 0xfd;
    puVar9[3] = puVar9[3] + 1;
  }
LAB_ffffff80083361d8:
  FUN_ffffff8008335b10(param_1);
  return 0;
}

