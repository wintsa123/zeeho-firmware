// 功能：功能未能确认；可见将 0 写入 lVar22 偏移 0x1c4 处的操作。
// rea decompile_all
// name: FUN_ffffff800834bc60
// address: 0xffffff800834bc60
// body: available
// range: 0xffffff800834bc60-0xffffff800834bdf3 inclusive
// range: 0xffffff800834bdf8-0xffffff800834c053 inclusive
// range: 0xffffff800834c058-0xffffff800834c09b inclusive
// range: 0xffffff800834c0a0-0xffffff800834c0c3 inclusive
// range: 0xffffff800834c0c8-0xffffff800834c133 inclusive
// range: 0xffffff800834c138-0xffffff800834c353 inclusive
// range: 0xffffff800834c358-0xffffff800834c403 inclusive
// range: 0xffffff800834c408-0xffffff800834c46b inclusive
// range: 0xffffff800834c470-0xffffff800834c47b inclusive
// range: 0xffffff800834c480-0xffffff800834c5a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800834bc60(long param_1,long param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  char cVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  uint local_58;
  long local_40;
  long lStack_20;
  uint local_18;
  long local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080780b8();
  lVar22 = *(long *)(param_1 + 0x288);
  if (lVar22 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b4470);
    FUN_ffffff8008079870();
  }
  else {
    uVar4 = *(ushort *)(lVar22 + 0x168);
    if ((uVar4 < 0x3f) && (*(long *)(&DAT_ffffff8008acdb28 + (ulong)uVar4 * 0x28) != 0)) {
      uVar5 = *(ushort *)(lVar22 + 0x1e0);
      uVar10 = 0x1ff;
      if (uVar5 == 0) {
        uVar10 = 0xff;
      }
      if (uVar4 == _DAT_ffffff8008acd90c) {
        FUN_ffffff8008347090(lVar22);
      }
      uVar17 = 0;
      uVar18 = 0xffffffff;
      lVar13 = 0;
      local_40 = 0;
      lStack_20 = lVar22;
LAB_ffffff800834bd14:
      uVar2 = (uint)(param_3 != (int)uVar17) & (*(byte *)(param_1 + 500) ^ 0xffffffff);
      if (uVar2 == 0) {
        if (-1 < (int)uVar18) {
          (**(code **)(*(long *)(lVar22 + 0x1a0) + 0x30))
                    (lVar22,local_40,(ulong)(lVar13 - local_40) >> 1,*(undefined4 *)(lVar22 + 0x1c8)
                     ,uVar18);
        }
        FUN_ffffff8008682b40();
        FUN_ffffff8008079870();
        local_8 = 0;
        local_10 = lVar22;
        FUN_ffffff8008044ec0(0xffffff8008ace500,4,&local_10);
        return uVar17 & 0xffffffff;
      }
      bVar3 = *(byte *)(param_2 + uVar17);
      uVar14 = (uint)bVar3;
      uVar15 = (uint)bVar3;
      if (*(int *)(lVar22 + 0x204) != 0) goto LAB_ffffff800834be28;
      if ((*(uint *)(lVar22 + 0x280) & 0x4000004) == 0x4000000) goto LAB_ffffff800834bfd4;
      uVar7 = (uint)*(ushort *)
                     (*(long *)(lVar22 + 0x2e0) +
                     (long)(int)((uint)bVar3 | (*(byte *)(lVar22 + 0x280) >> 3 & 1) << 7) * 2);
      uVar20 = uVar14;
LAB_ffffff800834bd80:
      local_18 = uVar7;
      iVar6 = FUN_ffffff8008044ec0(0xffffff8008ace500,5,&lStack_20);
      if (iVar6 != 0x8001) {
        uVar19 = uVar18;
        if (uVar7 != 0) {
          if ((int)uVar20 < 0x20) {
            if ((*(byte *)(lVar22 + 0x280) >> 2 & 1) == 0) {
              if (((*(byte *)(lVar22 + 0x283) >> 2 & 1) == 0) &&
                 ((0xd00ff81 >> (uVar20 & 0x1f) & 1U) == 0)) goto LAB_ffffff800834be60;
            }
            else if ((0x800f501 >> (uVar20 & 0x1f) & 1U) == 0) {
              bVar1 = false;
              goto LAB_ffffff800834be64;
            }
          }
          else if (uVar20 == 0x7f) {
            if ((*(byte *)(lVar22 + 0x280) >> 2 & 1) != 0) {
              bVar1 = false;
              goto LAB_ffffff800834be64;
            }
          }
          else if (uVar20 != 0x9b) {
LAB_ffffff800834be60:
            bVar1 = false;
LAB_ffffff800834be64:
            uVar19 = uVar18;
            if (*(int *)(lVar22 + 0x204) == 0) {
              cVar12 = '\x01';
              if (((*(uint *)(lVar22 + 0x280) & 0x4000004) == 0x4000000) &&
                 (uVar20 - 0x1100 < 0x3eefe)) {
                iVar6 = 0;
                iVar9 = 0xb;
                do {
                  uVar19 = iVar6 + iVar9 >> 1;
                  uVar11 = -(ulong)(uVar19 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar19 << 3;
                  if (*(uint *)(&DAT_ffffff80086e88a4 + uVar11) < uVar20) {
                    iVar6 = uVar19 + 1;
                  }
                  else {
                    iVar9 = uVar19 - 1;
                    if (*(uint *)(&DAT_ffffff80086e88a0 + uVar11) <= uVar20) {
                      cVar12 = '\x02';
                      goto LAB_ffffff800834be8c;
                    }
                  }
                } while (iVar6 <= iVar9);
                cVar12 = '\x01';
              }
LAB_ffffff800834be8c:
              uVar7 = FUN_ffffff8008345bd8(lVar22,(long)(int)uVar7);
              uVar19 = uVar18;
              if ((uVar7 & ~uVar10) == 0) {
LAB_ffffff800834c0d8:
                uVar8 = *(uint *)(lVar22 + 0x280);
              }
              else {
                if (uVar7 + 2 < 2) goto LAB_ffffff800834bdec;
                uVar8 = *(uint *)(lVar22 + 0x280);
                if (((uVar8 & 0x4000004) == 0x4000000 && 0x7f < (int)uVar20) ||
                   ((~uVar10 & uVar20) != 0)) {
                  uVar7 = FUN_ffffff8008345bd8(lVar22,0xfffd);
                  if ((int)uVar7 < 0) {
                    uVar7 = FUN_ffffff8008345bd8(lVar22,0x3f);
                    if ((int)uVar7 < 0) {
                      uVar7 = 0x3f;
                    }
                    if (*(char *)(lVar22 + 0x282) < '\0') {
                      uVar8 = (uint)*(byte *)(lVar22 + 0x1b5);
                      if (*(short *)(lVar22 + 0x1e0) == 0x100) {
                        uVar21 = (uVar8 & 0xe) << 4 | (uVar8 & 0xe0) >> 4 | uVar8 & 0x11;
                      }
                      else {
                        uVar21 = *(byte *)(lVar22 + 0x1b5) >> 4 & 7 | (uVar8 & 7) << 4 |
                                 uVar8 & 0xffffff88;
                      }
                    }
                    else {
                      uVar21 = *(byte *)(lVar22 + 0x1b5) ^ 8;
                    }
                    if ((int)uVar18 < 0) {
                      uVar8 = *(uint *)(lVar22 + 0x280);
                      local_58 = 0;
                    }
                    else {
                      (**(code **)(*(long *)(lVar22 + 0x1a0) + 0x30))
                                (lVar22,local_40,(ulong)(lVar13 - local_40) >> 1,
                                 *(undefined4 *)(lVar22 + 0x1c8),uVar18);
                      local_58 = 0;
                      uVar8 = *(uint *)(lVar22 + 0x280);
                      uVar19 = 0xffffffff;
                    }
                    goto LAB_ffffff800834c0e8;
                  }
                  goto LAB_ffffff800834c0d8;
                }
                uVar7 = uVar20;
              }
              uVar21 = (uint)*(byte *)(lVar22 + 0x1b5);
              local_58 = uVar2;
LAB_ffffff800834c0e8:
              do {
                uVar18 = uVar19;
                uVar16 = -((int)uVar19 >> 0x1f);
                if (-((int)uVar19 >> 0x1f) == 0 && (uVar8 & 0x400100) != 0) {
                  uVar18 = 0xffffffff;
                  (**(code **)(*(long *)(lVar22 + 0x1a0) + 0x30))
                            (lVar22,local_40,(ulong)(lVar13 - local_40) >> 1,
                             *(undefined4 *)(lVar22 + 0x1c8),uVar19);
                  uVar16 = uVar2;
                }
                if ((*(byte *)(lVar22 + 0x282) >> 6 & 1) != 0) {
                  *(byte *)(lVar22 + 0x282) = *(byte *)(lVar22 + 0x282) & 0xbf;
                  uVar19 = *(uint *)(lVar22 + 0x1c4);
                  *(undefined4 *)(lVar22 + 0x1c4) = 0;
                  *(ulong *)(lVar22 + 0x1d8) =
                       *(long *)(lVar22 + 0x1d8) + ((ulong)uVar19 & 0x7fffffff) * -2;
                  local_8 = CONCAT44(local_8._4_4_,0xd);
                  local_10 = lVar22;
                  FUN_ffffff8008044ec0(0xffffff8008ace500,3,&local_10);
                  FUN_ffffff8008347138(lVar22);
                }
                if ((*(byte *)(lVar22 + 0x281) & 1) != 0) {
                  FUN_ffffff8008346858(lVar22,1);
                }
                if (uVar5 == 0) {
                  **(short **)(lVar22 + 0x1d8) = (short)(uVar21 << 8) + (ushort)uVar7;
                  if (lVar22 != **(long **)(lVar22 + 0x300)) goto LAB_ffffff800834c160;
LAB_ffffff800834c234:
                  if ((uVar16 & _DAT_ffffff8008acd908 == 0) == 0) goto LAB_ffffff800834c160;
                  uVar7 = *(uint *)(lVar22 + 0x1c4);
                  lVar13 = *(long *)(lVar22 + 0x1d8);
                  uVar16 = uVar7 >> 0x1f;
                  local_40 = lVar13;
                  uVar19 = uVar7;
                  if (*(int *)(lVar22 + 0x16c) - 1U != uVar7) goto LAB_ffffff800834c178;
LAB_ffffff800834c26c:
                  lVar13 = lVar13 + 2;
                  *(byte *)(lVar22 + 0x282) =
                       *(byte *)(lVar22 + 0x282) & 0x80 |
                       *(byte *)(lVar22 + 0x282) & 0x3f | (*(byte *)(lVar22 + 0x280) >> 6 & 1) << 6;
                }
                else {
                  uVar4 = uVar5;
                  if ((uVar7 & 0x100) == 0) {
                    uVar4 = 0;
                  }
                  **(short **)(lVar22 + 0x1d8) =
                       uVar4 + (~uVar5 & (ushort)(uVar21 << 8)) + ((ushort)uVar7 & 0xff);
                  if (lVar22 == **(long **)(lVar22 + 0x300)) goto LAB_ffffff800834c234;
LAB_ffffff800834c160:
                  uVar7 = *(uint *)(lVar22 + 0x1c4);
                  lVar13 = *(long *)(lVar22 + 0x1d8);
                  uVar19 = uVar18;
                  if (*(int *)(lVar22 + 0x16c) - 1U == uVar7) goto LAB_ffffff800834c26c;
LAB_ffffff800834c178:
                  lVar13 = lVar13 + 2;
                  *(uint *)(lVar22 + 0x1c4) = uVar7 + 1;
                  *(long *)(lVar22 + 0x1d8) = lVar13;
                }
                cVar12 = cVar12 + -1;
                if (cVar12 == '\0') goto LAB_ffffff800834bf58;
                uVar7 = FUN_ffffff8008345bd8(lVar22,0x20);
                if ((int)uVar7 < 0) {
                  uVar7 = 0x20;
                }
                uVar8 = *(uint *)(lVar22 + 0x280);
              } while( true );
            }
          }
        }
        uVar18 = uVar19;
        if (-1 < (int)uVar19) {
          uVar18 = 0xffffffff;
          (**(code **)(*(long *)(lVar22 + 0x1a0) + 0x30))
                    (lVar22,local_40,(ulong)(lVar13 - local_40) >> 1,*(undefined4 *)(lVar22 + 0x1c8)
                     ,uVar19);
        }
        FUN_ffffff800834a8c0(param_1,lVar22,uVar14);
      }
LAB_ffffff800834bdec:
      uVar17 = uVar17 + 1;
      goto LAB_ffffff800834bd14;
    }
    if (DAT_ffffff80089bf698 == '\0') {
      DAT_ffffff80089bf698 = '\x01';
      FUN_ffffff80080fcfec(&DAT_ffffff80087b4498,uVar4 + 1);
    }
    FUN_ffffff8008079870();
  }
  return 0;
LAB_ffffff800834bf58:
  local_8 = CONCAT44(local_8._4_4_,uVar20);
  local_10 = lVar22;
  FUN_ffffff8008044ec0(0xffffff8008ace500,3,&local_10);
  uVar18 = uVar19;
  if (local_58 == 0 && (uVar16 & 0xff) == 0) {
    uVar18 = 0xffffffff;
    (**(code **)(*(long *)(lVar22 + 0x1a0) + 0x30))
              (lVar22,local_40,(ulong)(lVar13 - local_40) >> 1,*(undefined4 *)(lVar22 + 0x1c8),
               uVar19);
  }
  if (!bVar1) goto LAB_ffffff800834bdec;
LAB_ffffff800834bfd4:
  cVar12 = *(char *)(lVar22 + 0x284);
  if ((uVar15 & 0xc0) == 0x80) {
    if (cVar12 != '\0') {
      uVar19 = *(uint *)(lVar22 + 0x208);
      uVar7 = uVar15 & 0x3f | *(int *)(lVar22 + 0x288) << 6;
      uVar20 = uVar19 + 1;
      *(char *)(lVar22 + 0x284) = cVar12 + -1;
      *(uint *)(lVar22 + 0x208) = uVar20;
      *(uint *)(lVar22 + 0x288) = uVar7;
      if (cVar12 != '\x01') goto LAB_ffffff800834bdec;
      if ((*(uint *)(&DAT_ffffff80086e8888 + (ulong)uVar19 * 4) < uVar7) &&
         (uVar7 <= *(uint *)(&DAT_ffffff80086e8888 + (ulong)uVar20 * 4))) {
        bVar1 = uVar7 - 0xd800 < 0x800;
        if ((!bVar1 && uVar7 != 0xfffe) && (bVar1 || uVar7 != 0xffff)) goto LAB_ffffff800834c59c;
        uVar7 = 0xfffd;
        local_18 = 0xfffd;
        uVar20 = 0xfffd;
        iVar6 = FUN_ffffff8008044ec0(0xffffff8008ace500,5,&lStack_20);
        bVar1 = false;
        if (iVar6 == 0x8001) {
          uVar17 = uVar17 + 1;
          goto LAB_ffffff800834bd14;
        }
        goto LAB_ffffff800834be64;
      }
    }
    bVar1 = false;
  }
  else {
    if (cVar12 == '\0') {
      if (uVar15 < 0x80) goto LAB_ffffff800834be28;
      *(undefined4 *)(lVar22 + 0x208) = 0;
      if ((uVar15 & 0xe0) == 0xc0) {
        *(uint *)(lVar22 + 0x288) = uVar15 & 0x1f;
        uVar17 = uVar17 + 1;
        *(undefined1 *)(lVar22 + 0x284) = 1;
        goto LAB_ffffff800834bd14;
      }
      if ((uVar15 & 0xf0) == 0xe0) {
        *(uint *)(lVar22 + 0x288) = uVar15 & 0xf;
        uVar17 = uVar17 + 1;
        *(undefined1 *)(lVar22 + 0x284) = 2;
        goto LAB_ffffff800834bd14;
      }
      if ((uVar15 & 0xf8) == 0xf0) {
        *(uint *)(lVar22 + 0x288) = uVar15 & 7;
        uVar17 = uVar17 + 1;
        *(undefined1 *)(lVar22 + 0x284) = 3;
        goto LAB_ffffff800834bd14;
      }
      if ((uVar15 & 0xfc) == 0xf8) {
        *(uint *)(lVar22 + 0x288) = uVar15 & 3;
        uVar17 = uVar17 + 1;
        *(undefined1 *)(lVar22 + 0x284) = 4;
      }
      else {
        uVar7 = 0xfffd;
        uVar20 = 0xfffd;
        if ((uVar15 & 0xfe) != 0xfc) goto LAB_ffffff800834bd80;
        *(uint *)(lVar22 + 0x288) = uVar15 & 1;
        uVar17 = uVar17 + 1;
        *(undefined1 *)(lVar22 + 0x284) = 5;
      }
      goto LAB_ffffff800834bd14;
    }
    *(undefined1 *)(lVar22 + 0x284) = 0;
    bVar1 = true;
  }
  uVar7 = 0xfffd;
  local_18 = 0xfffd;
  uVar20 = 0xfffd;
  iVar6 = FUN_ffffff8008044ec0(0xffffff8008ace500,5,&lStack_20);
  if (iVar6 == 0x8001) {
    uVar17 = uVar17 + 1;
    goto LAB_ffffff800834bd14;
  }
  goto LAB_ffffff800834be64;
LAB_ffffff800834c59c:
  uVar20 = uVar7;
  goto LAB_ffffff800834bd80;
LAB_ffffff800834be28:
  uVar7 = uVar15;
  uVar20 = uVar14;
  goto LAB_ffffff800834bd80;
}

