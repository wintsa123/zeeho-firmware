// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800858f7e0
// address: 0xffffff800858f7e0
// body: available
// range: 0xffffff800858f7e0-0xffffff800858fb9b inclusive
// range: 0xffffff800858fba0-0xffffff800858fc2b inclusive
// range: 0xffffff800858fc30-0xffffff800858fc6b inclusive
// range: 0xffffff800858fc70-0xffffff800858fcc3 inclusive
// range: 0xffffff800858fcc8-0xffffff800858fd63 inclusive
// range: 0xffffff800858fd68-0xffffff800858fe7b inclusive
// range: 0xffffff800858fe80-0xffffff800858fed3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800858f7e0(long param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  short sVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  uint uVar17;
  long *plVar18;
  long lVar19;
  int iVar20;
  uint uVar21;
  long *plVar22;
  long *plVar23;
  long *plVar24;
  uint uVar25;
  uint uVar26;
  long *plVar27;
  uint uVar28;
  uint uVar29;
  long *plVar30;
  long lVar31;
  uint uVar32;
  uint *local_10;
  uint local_8;
  int local_4;
  
  local_10 = (uint *)(param_1 + -0x18);
  plVar30 = (long *)(param_1 + -0x48);
  FUN_ffffff8008014090();
  local_8 = 0;
  local_4 = 0;
  FUN_ffffff8008681820(&DAT_ffffff8008a74a58);
  uVar8 = DAT_ffffff80089c3598;
  do {
    uVar32 = *(uint *)(plVar30 + 1);
    uVar2 = uVar32 + 1;
    local_8 = local_8 + *local_10;
    if (uVar32 < *local_10 && uVar2 < uVar8) {
      uVar8 = uVar2 * 2 - 1;
      lVar11 = FUN_ffffff8008597a38(uVar2 * 0x10);
      if (lVar11 == 0) {
        uVar8 = DAT_ffffff80089c3598;
      }
      else {
        FUN_ffffff8008683ea0();
        DAT_ffffff80089c3708 = DAT_ffffff80089c3708 + 1;
        DataMemoryBarrier(2,2);
        lVar31 = *plVar30;
        if (-1 < (int)uVar32) {
          do {
            plVar1 = (long *)(lVar31 + (long)(int)uVar32 * 8);
            uVar25 = 0;
            do {
              plVar18 = (long *)*plVar1;
              if (plVar18 != (long *)0x0) {
                plVar24 = (long *)0x0;
                do {
                  plVar23 = plVar18 + -1;
                  if (plVar23 == (long *)0x0) break;
                  sVar5 = *(short *)((long)plVar18 + 0x17c);
                  plVar15 = (long *)*plVar18;
                  if (sVar5 == 2) {
                    bVar4 = *(byte *)((long)plVar30 + 0xc);
                    uVar26 = (uint)*(byte *)((long)plVar30 + 0xd);
                    uVar10 = (*(uint *)(plVar18 + 0xf) & 0xff00ff00) >> 8 |
                             (*(uint *)(plVar18 + 0xf) & 0xff00ff) << 8;
                    uVar28 = (uint)*(byte *)((long)plVar30 + 0xd);
                    if (bVar4 == 0) {
LAB_ffffff800858fcdc:
                      uVar26 = uVar28;
                      uVar29 = *(uint *)(plVar18 + 0x11);
                      uVar10 = 0xdeadbef7;
                    }
                    else {
                      uVar28 = 0xffffffff;
                      if (bVar4 < 0x20) {
                        uVar28 = -1 << (ulong)(0x20 - bVar4 & 0x1f);
                      }
                      uVar29 = *(uint *)(plVar18 + 0x11);
                      uVar10 = ((uVar10 >> 0x10 | uVar10 << 0x10) & uVar28) + 0xdeadbef7;
                    }
                    uVar28 = (uVar29 & 0xff00ff00) >> 8 | (uVar29 & 0xff00ff) << 8;
                    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                    if (uVar26 == 0) {
                      uVar28 = 0xdeadbef7;
                      uVar26 = 0x90420855;
                      uVar29 = 0x1042ac82;
                    }
                    else {
                      if (uVar26 < 0x20) {
                        uVar28 = -1 << (ulong)(0x20 - uVar26 & 0x1f) & uVar28;
                      }
                      uVar28 = uVar28 + 0xdeadbef7;
                      uVar26 = (uVar28 ^ 0xdeadbef7) - (uVar28 >> 0x12 | uVar28 * 0x4000);
                      uVar29 = uVar26 >> 0x15 | uVar26 * 0x800;
                    }
                    uVar29 = (uVar10 ^ uVar26) - uVar29;
                    uVar10 = (uVar29 ^ uVar28) - (uVar29 >> 7 | uVar29 * 0x2000000);
                    uVar28 = (uVar10 ^ uVar26) - (uVar10 >> 0x10 | uVar10 * 0x10000);
                    uVar26 = (uVar29 ^ uVar28) - (uVar28 >> 0x1c | uVar28 * 0x10);
                    uVar10 = (uVar10 ^ uVar26) - (uVar26 >> 0x12 | uVar26 * 0x4000);
                    uVar10 = (uVar28 ^ uVar10) - (uVar10 >> 8 | uVar10 * 0x1000000);
                    uVar10 = uVar10 ^ uVar10 >> 0x10;
LAB_ffffff800858fa9c:
                    uVar10 = uVar10 & uVar8;
                    if (plVar24 != (long *)0x0) goto LAB_ffffff800858faa0;
LAB_ffffff800858fc88:
                    puVar14 = (undefined8 *)plVar18[1];
                    *puVar14 = plVar15;
                    if (plVar15 != (long *)0x0) {
                      plVar15[1] = (long)puVar14;
                    }
                    plVar18[1] = (long)&DAT_dead000000000200;
                    puVar14 = (undefined8 *)(lVar11 + (ulong)uVar10 * 8);
                    lVar16 = *(long *)(lVar11 + (ulong)uVar10 * 8);
                    *plVar18 = lVar16;
                    plVar18[1] = (long)puVar14;
                    *puVar14 = plVar18;
                    if (lVar16 != 0) goto LAB_ffffff800858fc5c;
LAB_ffffff800858fcb8:
                    plVar24 = plVar18;
                    uVar25 = uVar10;
                  }
                  else {
                    if (sVar5 == 10) {
                      bVar4 = *(byte *)((long)plVar30 + 0xe);
                      bVar6 = bVar4 >> 5;
                      uVar28 = (uint)bVar6;
                      bVar7 = *(byte *)((long)plVar30 + 0xf) >> 5;
                      uVar26 = (uint)bVar7;
                      uVar10 = *(byte *)((long)plVar30 + 0xf) & 0x1f;
                      iVar20 = (uint)bVar6 * 4 + -0x21524111;
                      uVar29 = (uint)bVar7;
                      iVar13 = uVar29 * 4 + -0x21524111;
                      if ((bVar4 & 0x1f) == 0) {
                        uVar9 = 0;
                      }
                      else {
                        uVar9 = -1 << (ulong)(0x20 - (bVar4 & 0x1f) & 0x1f);
                        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
                        uVar9 = (uVar9 >> 0x10 | uVar9 << 0x10) &
                                *(uint *)((long)plVar23 + (long)(int)(uint)bVar6 * 4 + 0x80);
                      }
LAB_ffffff800858f938:
                      uVar9 = uVar9 + iVar20;
                      plVar22 = plVar18 + 0xf;
                      plVar27 = plVar22;
                      uVar17 = uVar9;
                      uVar21 = uVar9;
                      if (3 < uVar28) {
                        do {
                          uVar28 = uVar28 - 3;
                          uVar9 = uVar9 + (int)plVar27[1];
                          iVar20 = uVar17 + *(int *)((long)plVar27 + 4);
                          plVar22 = (long *)((long)plVar27 + 0xc);
                          uVar21 = ((int)*plVar27 - uVar9) + uVar21 ^ (uVar9 >> 0x1c | uVar9 * 0x10)
                          ;
                          iVar3 = iVar20 + uVar9;
                          uVar9 = iVar20 - uVar21 ^ (uVar21 >> 0x1a | uVar21 << 6);
                          iVar20 = uVar21 + iVar3;
                          uVar17 = iVar3 - uVar9 ^ (uVar9 >> 0x18 | uVar9 << 8);
                          iVar3 = uVar9 + iVar20;
                          uVar21 = iVar20 - uVar17 ^ (uVar17 >> 0x10 | uVar17 << 0x10);
                          iVar20 = uVar17 + iVar3;
                          uVar17 = iVar3 - uVar21 ^ (uVar21 >> 0xd | uVar21 << 0x13);
                          uVar21 = uVar21 + iVar20;
                          uVar9 = iVar20 - uVar17 ^ (uVar17 >> 0x1c | uVar17 << 4);
                          uVar17 = uVar17 + uVar21;
                          plVar27 = plVar22;
                        } while (uVar28 == 4);
                      }
                      if (uVar28 == 2) {
LAB_ffffff800858fde0:
                        uVar17 = uVar17 + *(int *)((long)plVar22 + 4);
LAB_ffffff800858fde8:
                        uVar28 = (uVar17 ^ uVar9) - (uVar17 >> 0x12 | uVar17 << 0xe);
                        uVar9 = (uVar21 + (int)*plVar22 ^ uVar28) -
                                (uVar28 >> 0x15 | uVar28 * 0x800);
                        uVar21 = (uVar17 ^ uVar9) - (uVar9 >> 7 | uVar9 * 0x2000000);
                        uVar28 = (uVar28 ^ uVar21) - (uVar21 >> 0x10 | uVar21 * 0x10000);
                        uVar9 = (uVar9 ^ uVar28) - (uVar28 >> 0x1c | uVar28 * 0x10);
                        uVar9 = (uVar21 ^ uVar9) - (uVar9 >> 0x12 | uVar9 * 0x4000);
                        uVar9 = (uVar28 ^ uVar9) - (uVar9 >> 8 | uVar9 * 0x1000000);
                      }
                      else {
                        if (uVar28 == 3) {
                          uVar9 = uVar9 + (int)plVar22[1];
                          goto LAB_ffffff800858fde0;
                        }
                        if (uVar28 == 1) goto LAB_ffffff800858fde8;
                      }
                      uVar28 = 0;
                      if (uVar10 != 0) {
                        uVar10 = -1 << (ulong)(0x20 - uVar10 & 0x1f);
                        uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
                        uVar28 = (uVar10 >> 0x10 | uVar10 << 0x10) &
                                 *(uint *)((long)plVar23 + (long)(int)uVar29 * 4 + 0x90);
                      }
                      uVar28 = uVar28 + iVar13;
                      plVar23 = plVar18 + 0x11;
                      plVar22 = plVar23;
                      uVar29 = uVar28;
                      uVar10 = uVar28;
                      if (3 < uVar26) {
                        do {
                          uVar26 = uVar26 - 3;
                          uVar28 = uVar28 + (int)plVar22[1];
                          iVar20 = uVar29 + *(int *)((long)plVar22 + 4);
                          plVar23 = (long *)((long)plVar22 + 0xc);
                          uVar10 = ((int)*plVar22 - uVar28) + uVar10 ^
                                   (uVar28 >> 0x1c | uVar28 * 0x10);
                          iVar13 = iVar20 + uVar28;
                          uVar28 = iVar20 - uVar10 ^ (uVar10 >> 0x1a | uVar10 << 6);
                          iVar20 = uVar10 + iVar13;
                          uVar29 = iVar13 - uVar28 ^ (uVar28 >> 0x18 | uVar28 << 8);
                          iVar13 = uVar28 + iVar20;
                          uVar10 = iVar20 - uVar29 ^ (uVar29 >> 0x10 | uVar29 << 0x10);
                          iVar20 = uVar29 + iVar13;
                          uVar29 = iVar13 - uVar10 ^ (uVar10 >> 0xd | uVar10 << 0x13);
                          uVar10 = uVar10 + iVar20;
                          uVar28 = iVar20 - uVar29 ^ (uVar29 >> 0x1c | uVar29 << 4);
                          uVar29 = uVar29 + uVar10;
                          plVar22 = plVar23;
                        } while (uVar26 == 4);
                      }
                      if (uVar26 == 2) {
LAB_ffffff800858fd70:
                        uVar29 = uVar29 + *(int *)((long)plVar23 + 4);
LAB_ffffff800858fd78:
                        uVar28 = (uVar29 ^ uVar28) - (uVar29 >> 0x12 | uVar29 << 0xe);
                        uVar10 = (uVar10 + (int)*plVar23 ^ uVar28) -
                                 (uVar28 >> 0x15 | uVar28 * 0x800);
                        uVar26 = (uVar29 ^ uVar10) - (uVar10 >> 7 | uVar10 * 0x2000000);
                        uVar28 = (uVar28 ^ uVar26) - (uVar26 >> 0x10 | uVar26 * 0x10000);
                        uVar10 = (uVar10 ^ uVar28) - (uVar28 >> 0x1c | uVar28 * 0x10);
                        uVar10 = (uVar26 ^ uVar10) - (uVar10 >> 0x12 | uVar10 * 0x4000);
                        uVar28 = (uVar28 ^ uVar10) - (uVar10 >> 8 | uVar10 * 0x1000000);
                      }
                      else {
                        if (uVar26 == 3) {
                          uVar28 = uVar28 + (int)plVar23[1];
                          goto LAB_ffffff800858fd70;
                        }
                        if (uVar26 == 1) goto LAB_ffffff800858fd78;
                      }
                      uVar10 = uVar28 ^ uVar9 ^ (uVar28 ^ uVar9) >> 0x10;
                      goto LAB_ffffff800858fa9c;
                    }
                    if (sVar5 == 2) {
                      uVar28 = 0;
                      goto LAB_ffffff800858fcdc;
                    }
                    if (sVar5 == 10) {
                      uVar26 = 0;
                      uVar10 = 0;
                      uVar29 = 0;
                      uVar28 = 0;
                      uVar9 = 0;
                      iVar20 = -0x21524111;
                      iVar13 = -0x21524111;
                      goto LAB_ffffff800858f938;
                    }
                    uVar10 = 0;
                    if (plVar24 == (long *)0x0) goto LAB_ffffff800858fc88;
LAB_ffffff800858faa0:
                    if (uVar25 == uVar10) {
                      puVar14 = (undefined8 *)plVar18[1];
                      *puVar14 = plVar15;
                      if (plVar15 != (long *)0x0) {
                        plVar15[1] = (long)puVar14;
                      }
                      plVar18[1] = (long)&DAT_dead000000000200;
                      *plVar18 = *plVar24;
                      plVar18[1] = (long)plVar24;
                      *plVar24 = (long)plVar18;
                      lVar16 = *plVar18;
                      if (lVar16 == 0) goto LAB_ffffff800858fcb8;
LAB_ffffff800858fc5c:
                      *(long **)(lVar16 + 8) = plVar18;
                      plVar24 = plVar18;
                      uVar25 = uVar10;
                    }
                  }
                  plVar18 = plVar15;
                } while (plVar15 != (long *)0x0);
              }
            } while (*plVar1 != 0);
            uVar32 = uVar32 - 1;
          } while (uVar32 != 0xffffffff);
        }
        *(long *)(param_1 + ((long)local_4 + 0x128) * 0x10 + -0x12c8) = lVar11;
        *(uint *)(plVar30 + 1) = uVar8;
        DataMemoryBarrier(2,2);
        DAT_ffffff80089c3708 = DAT_ffffff80089c3708 + 1;
        FUN_ffffff80086842b0(param_1 + 0x2b4);
        FUN_ffffff800808a600();
        FUN_ffffff8008597ab0(lVar31,uVar2 * 8);
        uVar8 = DAT_ffffff80089c3598;
      }
    }
    plVar30 = plVar30 + 2;
    local_4 = local_4 + 1;
    local_10 = local_10 + 1;
    if (local_4 == 3) {
      uVar32 = *(uint *)(param_1 + -0x68);
      uVar2 = uVar32 + 1;
      if ((uVar2 < uVar8) && (uVar32 < local_8)) {
        lVar31 = *(long *)(param_1 + -0x70);
        lVar11 = FUN_ffffff8008597a38(uVar2 * 0x10);
        if (lVar11 != 0) {
          uVar8 = uVar2 * 2 - 1;
          FUN_ffffff8008683ea0(param_1 + 0x2b4);
          if (-1 < (int)uVar32) {
            do {
              plVar30 = (long *)*(long *)(lVar31 + (long)(int)uVar32 * 8);
              while ((plVar30 != (long *)0x0 && (plVar30 != (long *)0x18))) {
                lVar16 = *plVar30;
                uVar12 = (ulong)((*(uint *)(plVar30 + 0xb) ^ *(uint *)(plVar30 + 0xb) >> 8) & uVar8)
                ;
                lVar19 = *(long *)(lVar11 + uVar12 * 8);
                *plVar30 = lVar19;
                if (lVar19 != 0) {
                  *(long **)(lVar19 + 8) = plVar30;
                }
                *(long **)(lVar11 + uVar12 * 8) = plVar30;
                plVar30[1] = lVar11 + uVar12 * 8;
                plVar30 = (long *)lVar16;
              }
              uVar32 = uVar32 - 1;
            } while (uVar32 != 0xffffffff);
          }
          *(long *)(param_1 + -0x70) = lVar11;
          *(uint *)(param_1 + -0x68) = uVar8;
          FUN_ffffff80086842b0(param_1 + 0x2b4);
          FUN_ffffff8008597ab0(lVar31,uVar2 * 8);
        }
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a74a58);
      return;
    }
  } while( true );
}

