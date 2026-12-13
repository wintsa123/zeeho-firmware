// 功能：功能未能确认；可见检测 64 位加法进位、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800822f538
// address: 0xffffff800822f538
// body: available
// range: 0xffffff800822f538-0xffffff800822f65b inclusive
// range: 0xffffff800822f660-0xffffff800822f69b inclusive
// range: 0xffffff800822f6a0-0xffffff800822f8a3 inclusive
// range: 0xffffff800822f8a8-0xffffff800822fb53 inclusive
// range: 0xffffff800822fb58-0xffffff800822ffe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800822f538(int param_1,ulong param_2,uint param_3,ulong param_4)

{
  ushort *puVar1;
  undefined4 *puVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  char cVar6;
  ushort uVar7;
  ulong *puVar8;
  code *pcVar9;
  bool bVar10;
  int iVar11;
  long lVar12;
  ushort *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  uint *puVar17;
  long *plVar18;
  undefined4 uVar19;
  long *******ppppppplVar20;
  ushort *puVar21;
  uint uVar22;
  long lVar23;
  int iVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  undefined4 *puVar28;
  ulong uVar29;
  long lVar30;
  long *local_1e8;
  long local_1e0;
  long *******local_1d0;
  long *******local_1c8;
  long *******local_1c0 [2];
  ulong *local_1b0;
  long *local_1a8;
  undefined4 local_1a0;
  int local_19c;
  ushort *local_198;
  uint local_188;
  int local_184;
  ushort local_180 [192];
  
  FUN_ffffff8008014090();
  lVar25 = sp_el0;
  lVar25 = *(long *)(*(long *)(lVar25 + 0x608) + 0x10);
  if ((param_3 != 0 && param_1 < 0) != (param_3 == 0)) {
    return -0x16;
  }
  if (*(uint *)(lVar25 + 0x130) < param_3) {
    return -7;
  }
  uVar26 = (ulong)param_3;
  if (param_3 < 0x41) {
    puVar13 = local_180;
  }
  else {
    puVar13 = (ushort *)FUN_ffffff8008150d68(uVar26 * 6,0x24000c0);
    if (puVar13 == (ushort *)0x0) {
      return -0xc;
    }
  }
  uVar27 = uVar26 * 6;
  lVar30 = sp_el0;
  bVar10 = CARRY8(param_2,uVar27);
  uVar29 = param_2 + uVar27;
  uVar15 = 0;
  if (!bVar10 || uVar29 == 0) {
    uVar15 = *(ulong *)(lVar30 + 8);
  }
  if (bVar10) {
    uVar29 = 0xffffffffffffffff;
  }
  uVar14 = uVar27;
  if (!CARRY8(uVar29,~uVar15) && !CARRY8(uVar29 + ~uVar15,(ulong)bVar10) ||
      uVar29 == uVar15 + !bVar10) {
    uVar14 = FUN_ffffff800826f680(puVar13,param_2,uVar27);
  }
  if (uVar14 != 0) {
    lVar30 = -0xe;
    FUN_ffffff8008270600((long)puVar13 + (uVar27 - uVar14),0,uVar14);
    goto LAB_ffffff800822f624;
  }
  if (param_4 != 0) {
    lVar30 = sp_el0;
    bVar10 = 0xffffffffffffffef < param_4;
    uVar29 = param_4 + 0x10;
    uVar15 = 0;
    if (!bVar10 || uVar29 == 0) {
      uVar15 = *(ulong *)(lVar30 + 8);
    }
    if (bVar10) {
      uVar29 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar29,~uVar15) || CARRY8(uVar29 + ~uVar15,(ulong)bVar10)) &&
        uVar29 != uVar15 + !bVar10) {
      ppppppplVar20 = (long *******)&local_1d0;
      lVar12 = 0x10;
    }
    else {
      lVar12 = FUN_ffffff800826f680(&local_1d0,param_4,0x10);
      if (lVar12 == 0) {
        if ((long)local_1d0 < 0) {
          lVar30 = -0x16;
          goto LAB_ffffff800822f624;
        }
        lVar30 = -0x16;
        if ((long *******)0x3b9ac9ff < local_1c8) goto LAB_ffffff800822f624;
        local_1c0[0] = local_1d0;
        local_1c0[1] = local_1c8;
        local_1e0 = FUN_ffffff800808f2b8(local_1c0);
        goto LAB_ffffff800822f6a8;
      }
      ppppppplVar20 = (long *******)((long)local_1c0 - lVar12);
    }
    lVar30 = -0xe;
    FUN_ffffff8008270600(ppppppplVar20,0,lVar12);
    goto LAB_ffffff800822f624;
  }
  local_1e0 = 0;
LAB_ffffff800822f6a8:
  local_1d0 = (long *******)&local_1d0;
  local_1c8 = (long *******)&local_1d0;
  if (puVar13 < puVar13 + uVar26 * 3) {
    iVar24 = 0;
    bVar10 = false;
    uVar22 = 0;
    puVar21 = puVar13;
    do {
      puVar1 = puVar21 + 3;
      if (uVar22 < *puVar21) {
        uVar22 = (uint)*puVar21;
      }
      if ((puVar21[2] & 0x1000) != 0) {
        bVar10 = true;
      }
      if (puVar21[1] != 0) {
        iVar24 = 1;
      }
      puVar21 = puVar1;
    } while (puVar1 < puVar13 + uVar26 * 3);
    if (!bVar10) goto LAB_ffffff800822f8dc;
    lVar30 = sp_el0;
    puVar28 = *(undefined4 **)(lVar30 + 0x5e0);
    if (puVar28 == (undefined4 *)0x0) {
      puVar28 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x18);
      if (puVar28 == (undefined4 *)0x0) {
        lVar30 = -0xc;
        goto LAB_ffffff800822f624;
      }
      *(undefined2 *)(puVar28 + 1) = 0;
      *(undefined2 *)((long)puVar28 + 6) = 0;
      *puVar28 = 1;
      *(undefined4 **)(puVar28 + 2) = puVar28 + 2;
      *(undefined4 **)(puVar28 + 4) = puVar28 + 2;
      *(undefined4 **)(lVar30 + 0x5e0) = puVar28;
    }
    FUN_ffffff8008086b80();
    puVar2 = puVar28 + 1;
    FUN_ffffff8008683b40();
    local_1e8 = (long *)FUN_ffffff800822dfa0(puVar28,param_1);
    FUN_ffffff8008683fb8(puVar2);
    if (local_1e8 == (long *)0x0) {
      puVar17 = (uint *)FUN_ffffff800822ba08(lVar25 + 8,param_1);
      if ((uint *)0xfffffffffffff000 < puVar17) {
        FUN_ffffff8008086d88();
        lVar30 = (long)(int)puVar17;
        goto LAB_ffffff800822f624;
      }
      uVar5 = puVar17[0x1e];
      iVar11 = FUN_ffffff800822b5d0();
      if (iVar11 == 0) {
        FUN_ffffff8008086d88();
        lVar30 = -0x2b;
        goto LAB_ffffff800822f624;
      }
      FUN_ffffff8008086d88();
      local_1e8 = (long *)FUN_ffffff8008150d68(((long)(int)uVar5 + 0x24) * 2,0x24080c0);
      if (local_1e8 == (long *)0x0) {
        FUN_ffffff800822b690(puVar17,FUN_ffffff800822d570);
        lVar30 = -0xc;
        goto LAB_ffffff800822f624;
      }
      FUN_ffffff8008086b80();
      FUN_ffffff8008683b40(puVar17);
      if ((char)puVar17[0x20] == '\0') {
        FUN_ffffff800822d7f0(puVar17);
      }
      FUN_ffffff800822b690(puVar17,FUN_ffffff800822d570);
      if ((char)puVar17[1] != '\0') {
        FUN_ffffff800822d4c8(puVar17);
        if (puVar17[0x1f] == 0) {
          *(undefined1 *)(puVar17 + 0x20) = 0;
        }
        FUN_ffffff8008683fb8(puVar17);
        FUN_ffffff8008086d88();
        FUN_ffffff8008151e68(local_1e8);
        lVar30 = -0x2b;
        goto LAB_ffffff800822f624;
      }
      FUN_ffffff8008683b40(puVar2);
      plVar18 = (long *)FUN_ffffff800822dfa0(puVar28,param_1);
      if (plVar18 == (long *)0x0) {
        local_1e8[4] = (long)puVar28;
        *(int *)(local_1e8 + 7) = param_1;
        local_1e8[8] = (long)(local_1e8 + 9);
        DataMemoryBarrier(2,3);
        if ((puVar28[1] & 0xffff) == (uint)puVar28[1] >> 0x10) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800822ffe8);
          (*pcVar9)();
        }
        lVar30 = *(long *)(puVar28 + 2);
        *local_1e8 = lVar30;
        local_1e8[1] = (long)(puVar28 + 2);
        *(long **)(puVar28 + 2) = local_1e8;
        *(long **)(lVar30 + 8) = local_1e8;
        DataMemoryBarrier(2,3);
        if ((*puVar17 & 0xffff) == *puVar17 >> 0x10) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800822ffe4);
          (*pcVar9)();
        }
        lVar30 = *(long *)(puVar17 + 0x1a);
        *(long **)(lVar30 + 8) = local_1e8 + 5;
        local_1e8[5] = lVar30;
        local_1e8[6] = (long)(puVar17 + 0x1a);
        *(long **)(puVar17 + 0x1a) = local_1e8 + 5;
      }
      else {
        FUN_ffffff8008151e68(local_1e8);
        local_1e8 = plVar18;
      }
      FUN_ffffff8008683fb8(puVar2);
      FUN_ffffff800822d4c8(puVar17);
      if (puVar17[0x1f] == 0) {
        *(undefined1 *)(puVar17 + 0x20) = 0;
      }
      FUN_ffffff8008683fb8(puVar17);
    }
    if ((long *)0xfffffffffffff000 < local_1e8) {
      lVar30 = (long)(int)local_1e8;
      goto LAB_ffffff800822f624;
    }
  }
  else {
    uVar22 = 0;
    iVar24 = 0;
LAB_ffffff800822f8dc:
    FUN_ffffff8008086b80();
    local_1e8 = (long *)0x0;
  }
  uVar26 = FUN_ffffff800822ba08(lVar25 + 8,param_1);
  if (0xfffffffffffff000 < uVar26) {
    FUN_ffffff8008086d88();
    lVar30 = (long)(int)uVar26;
    goto LAB_ffffff800822f624;
  }
  if ((int)uVar22 < *(int *)(uVar26 + 0x78)) {
    uVar19 = 0x124;
    if (iVar24 != 0) {
      uVar19 = 0x92;
    }
    iVar11 = FUN_ffffff800822b718(lVar25,uVar26,uVar19);
    if (iVar11 == 0) {
      if (param_3 == 1) {
        lVar30 = *(long *)(uVar26 + 0x40) + (ulong)*puVar13 * 0x80;
        if (*(char *)(uVar26 + 0x80) == '\0') {
          lVar12 = lVar30 + 8;
          FUN_ffffff8008683b40(lVar12);
          DataMemoryBarrier(2,3);
          if (*(char *)(uVar26 + 0x80) != '\0') {
            FUN_ffffff8008683fb8(lVar12);
            goto LAB_ffffff800822f958;
          }
        }
        else {
LAB_ffffff800822f958:
          FUN_ffffff8008683b40(uVar26);
          if (*(int *)(uVar26 + 0x7c) != 0) {
            cVar6 = *(char *)(uVar26 + 0x80);
            goto joined_r0xffffff800822f96c;
          }
          FUN_ffffff8008683b40(lVar30 + 8);
          FUN_ffffff8008683fb8(uVar26);
        }
        lVar30 = -0x2b;
        uVar29 = (ulong)*puVar13;
        if (*(char *)(uVar26 + 4) == '\0') goto LAB_ffffff800822f7b8;
LAB_ffffff800822f834:
        FUN_ffffff8008683fb8
                  (*(long *)(uVar26 + 0x40) + (-(uVar29 >> 0x1f) & 0xffffff8000000000 | uVar29 << 7)
                   + 8);
      }
      else {
        FUN_ffffff8008683b40(uVar26);
        cVar6 = *(char *)(uVar26 + 0x80);
joined_r0xffffff800822f96c:
        if (cVar6 == '\0') {
          FUN_ffffff800822d7f0(uVar26);
        }
        if (*(char *)(uVar26 + 4) == '\0') {
          uVar29 = 0xffffffff;
LAB_ffffff800822f7b8:
          if ((local_1e8 == (long *)0x0) || ((int)local_1e8[7] != -1)) {
            local_1a8 = local_1e8;
            uVar16 = sp_el0;
            local_198 = puVar13;
            local_188 = param_3;
            local_1a0 = FUN_ffffff80080400d8(uVar16,4,0);
            local_184 = iVar24;
            iVar11 = FUN_ffffff800822d9c8(uVar26 + 0x40,local_1c0);
            if (iVar11 == 0) {
              if (iVar24 == 0) {
                uVar7 = *puVar13;
                lVar25 = *(long *)(uVar26 + 0x40);
                uVar16 = FUN_ffffff80080996d0();
                *(undefined8 *)(lVar25 + (ulong)uVar7 * 0x80 + 0x30) = uVar16;
              }
              else {
                FUN_ffffff800822e998(uVar26,puVar13,param_3,1,&local_1d0);
              }
              lVar30 = 0;
            }
            else if (iVar11 < 1) {
LAB_ffffff800822fe94:
              lVar30 = (long)iVar11;
            }
            else {
              if (param_3 == 1) {
                lVar30 = *(long *)(uVar26 + 0x40) + (ulong)*puVar13 * 0x80;
                if (iVar24 == 0) {
                  local_1c0[1] = *(long ********)(lVar30 + 0x28);
                  local_1c0[0] = (long *******)(lVar30 + 0x20);
                  *(long *********)(lVar30 + 0x28) = local_1c0;
                  *local_1c0[1] = (long ******)local_1c0;
                }
                else if (*(int *)(uVar26 + 0x7c) == 0) {
                  local_1c0[1] = *(long ********)(lVar30 + 0x18);
                  local_1c0[0] = (long *******)(lVar30 + 0x10);
                  *(long *********)(lVar30 + 0x18) = local_1c0;
                  *local_1c0[1] = (long ******)local_1c0;
                }
                else {
                  local_1c0[1] = *(long ********)(uVar26 + 0x50);
                  local_1c0[0] = (long *******)(uVar26 + 0x48);
                  *(long *********)(uVar26 + 0x50) = local_1c0;
                  *local_1c0[1] = (long ******)local_1c0;
                }
              }
              else {
                if ((*(int *)(uVar26 + 0x7c) == 0) && (iVar11 = *(int *)(uVar26 + 0x78), 0 < iVar11)
                   ) {
                  plVar18 = (long *)(uVar26 + 0x48);
                  uVar15 = 0;
                  do {
                    lVar12 = *(long *)(uVar26 + 0x40) +
                             (-(uVar15 >> 0x1f) & 0xffffff8000000000 | uVar15 << 7);
                    lVar30 = lVar12 + 0x10;
                    if (lVar30 != *(long *)(lVar12 + 0x10)) {
                      lVar3 = *(long *)(lVar12 + 0x10);
                      plVar4 = *(long **)(lVar12 + 0x18);
                      lVar23 = *plVar18;
                      *(long **)(lVar3 + 8) = plVar18;
                      *plVar18 = lVar3;
                      *plVar4 = lVar23;
                      *(long **)(lVar23 + 8) = plVar4;
                      *(long *)(lVar12 + 0x10) = lVar30;
                      *(long *)(lVar12 + 0x18) = lVar30;
                      iVar11 = *(int *)(uVar26 + 0x78);
                    }
                    uVar22 = (int)uVar15 + 1;
                    uVar15 = (ulong)uVar22;
                  } while ((int)uVar22 < iVar11);
                }
                if (iVar24 == 0) {
                  local_1c0[1] = *(long ********)(uVar26 + 0x60);
                  local_1c0[0] = (long *******)(uVar26 + 0x58);
                  *(long *********)(uVar26 + 0x60) = local_1c0;
                  *local_1c0[1] = (long ******)local_1c0;
                }
                else {
                  local_1c0[1] = *(long ********)(uVar26 + 0x50);
                  local_1c0[0] = (long *******)(uVar26 + 0x48);
                  *(long *********)(uVar26 + 0x50) = local_1c0;
                  *local_1c0[1] = (long ******)local_1c0;
                }
                *(int *)(uVar26 + 0x7c) = *(int *)(uVar26 + 0x7c) + 1;
              }
              puVar8 = (ulong *)sp_el0;
              local_19c = -4;
              local_1b0 = puVar8;
              do {
                puVar8[3] = 1;
                if ((int)uVar29 == -1) {
                  FUN_ffffff800822d4c8(uVar26);
                  if (*(int *)(uVar26 + 0x7c) == 0) {
                    *(undefined1 *)(uVar26 + 0x80) = 0;
                  }
                  FUN_ffffff8008683fb8(uVar26);
                }
                else {
                  FUN_ffffff8008683fb8
                            (*(long *)(uVar26 + 0x40) +
                             (-(uVar29 >> 0x1f) & 0xffffff8000000000 | uVar29 << 7) + 8);
                }
                FUN_ffffff8008086d88();
                if (param_4 == 0) {
                  FUN_ffffff800867fc20();
                }
                else {
                  local_1e0 = FUN_ffffff8008682bc0(local_1e0);
                }
                while (local_19c == 1) {
                  Yield();
                }
                if (local_19c != -4) {
                  DataMemoryBarrier(2,3);
                  lVar30 = (long)local_19c;
                  goto LAB_ffffff800822f624;
                }
                FUN_ffffff8008086b80();
                uVar15 = FUN_ffffff800822b908(lVar25 + 8,param_1);
                uVar26 = uVar15;
                if (0xfffffffffffff000 < uVar15) {
LAB_ffffff800822fbb8:
                  if (local_19c == 1) goto LAB_ffffff800822fbc4;
LAB_ffffff800822fbdc:
                  iVar24 = local_19c;
                  FUN_ffffff8008086d88();
                  lVar30 = (long)iVar24;
                  goto LAB_ffffff800822f624;
                }
                if (param_3 == 1) {
                  lVar30 = *(long *)(uVar15 + 0x40) + (ulong)*puVar13 * 0x80;
                  if (*(char *)(uVar15 + 0x80) == '\0') {
                    lVar12 = lVar30 + 8;
                    FUN_ffffff8008683b40(lVar12);
                    DataMemoryBarrier(2,3);
                    if (*(char *)(uVar15 + 0x80) != '\0') {
                      FUN_ffffff8008683fb8(lVar12);
                      goto LAB_ffffff800822fc2c;
                    }
                  }
                  else {
LAB_ffffff800822fc2c:
                    FUN_ffffff8008683b40(uVar15);
                    if (*(int *)(uVar15 + 0x7c) != 0) {
                      cVar6 = *(char *)(uVar15 + 0x80);
                      goto joined_r0xffffff800822fc40;
                    }
                    FUN_ffffff8008683b40(lVar30 + 8);
                    FUN_ffffff8008683fb8(uVar15);
                  }
                  uVar29 = (ulong)*puVar13;
                  if (*(char *)(uVar15 + 4) != '\0') {
                    uVar26 = 0xffffffffffffffea;
                    FUN_ffffff8008683fb8(*(long *)(uVar15 + 0x40) + uVar29 * 0x80 + 8);
                    goto LAB_ffffff800822fbb8;
                  }
                }
                else {
                  FUN_ffffff8008683b40();
                  cVar6 = *(char *)(uVar15 + 0x80);
joined_r0xffffff800822fc40:
                  if (cVar6 == '\0') {
                    FUN_ffffff800822d7f0(uVar15);
                  }
                  if (*(char *)(uVar15 + 4) != '\0') {
                    FUN_ffffff800822d4c8(uVar15);
                    if (*(int *)(uVar15 + 0x7c) == 0) {
                      *(undefined1 *)(uVar15 + 0x80) = 0;
                    }
                    uVar29 = 0xffffffff;
                    uVar26 = 0xffffffffffffffea;
                    FUN_ffffff8008683fb8(uVar15);
                    goto LAB_ffffff800822fbb8;
                  }
                  uVar29 = 0xffffffff;
                }
                if (local_19c == 1) {
LAB_ffffff800822fbc4:
                  do {
                    Yield();
                  } while (local_19c == 1);
                  if (0xfffffffffffff000 < uVar26) goto LAB_ffffff800822fbdc;
                }
                iVar11 = local_19c;
                if (local_19c != -4) goto LAB_ffffff800822fe94;
                if (param_4 != 0 && local_1e0 == 0) {
                  lVar30 = -0xb;
                  goto LAB_ffffff800822fab4;
                }
              } while ((*puVar8 & 1) == 0);
              lVar30 = -4;
LAB_ffffff800822fab4:
              local_1c0[0][1] = (long ******)local_1c0[1];
              *local_1c0[1] = (long ******)local_1c0[0];
              local_1c0[0] = (long *******)&DAT_dead000000000100;
              local_1c0[1] = (long *******)&DAT_dead000000000200;
              if (1 < (int)local_188) {
                *(int *)(uVar26 + 0x7c) = *(int *)(uVar26 + 0x7c) + -1;
              }
            }
          }
          else {
            lVar30 = -0x2b;
          }
          if ((int)uVar29 != -1) goto LAB_ffffff800822f834;
        }
        else {
          lVar30 = -0x2b;
        }
        FUN_ffffff800822d4c8(uVar26);
        if (*(int *)(uVar26 + 0x7c) == 0) {
          *(undefined1 *)(uVar26 + 0x80) = 0;
        }
        FUN_ffffff8008683fb8(uVar26);
      }
    }
    else {
      lVar30 = -0xd;
    }
  }
  else {
    lVar30 = -0x1b;
  }
  FUN_ffffff8008086d88();
  FUN_ffffff800822d760(&local_1d0);
LAB_ffffff800822f624:
  if (puVar13 != local_180) {
    FUN_ffffff8008151e68(puVar13);
  }
  return lVar30;
}

