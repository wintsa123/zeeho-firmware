// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008340178
// address: 0xffffff8008340178
// body: available
// range: 0xffffff8008340178-0xffffff80083403fb inclusive
// range: 0xffffff8008340400-0xffffff80083404eb inclusive
// range: 0xffffff80083404f0-0xffffff80083406b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008340178(long param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  byte *pbVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  long lVar25;
  ulong local_38;
  long local_30;
  long local_28;
  ulong local_18;
  byte abStack_8 [4];
  int local_4;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x20);
  uVar1 = *(uint *)(lVar8 + 0x44);
  pbVar9 = (byte *)FUN_ffffff8008109950(0x24000c0,0);
  if (pbVar9 == (byte *)0x0) {
    return -0xc;
  }
  uVar20 = *param_4;
  FUN_ffffff80080780b8();
  lVar10 = FUN_ffffff800833fff0(*(undefined4 *)(lVar8 + 0x44),&local_4);
  if (lVar10 == 0) {
    lVar12 = -6;
  }
  else {
    iVar5 = FUN_ffffff8008340098(lVar8);
    lVar12 = -0x16;
    if (-1 < (long)uVar20 && (long)uVar20 <= (long)iVar5) {
      uVar11 = (long)iVar5 - uVar20;
      if (param_3 < uVar11) {
        uVar11 = param_3;
      }
      if (uVar11 != 0) {
        lVar25 = 0;
        local_30 = 0;
        local_28 = 0;
        lVar3 = sp_el0;
        local_18 = param_2;
        do {
          uVar18 = uVar11;
          if (0x1000 < uVar11) {
            uVar18 = 0x1000;
          }
          FUN_ffffff8008079870();
          bVar4 = CARRY8(local_18,uVar18);
          uVar14 = local_18 + uVar18;
          uVar16 = 0;
          if (!bVar4 || uVar14 == 0) {
            uVar16 = *(ulong *)(lVar3 + 8);
          }
          if (bVar4) {
            uVar14 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar14,~uVar16) || CARRY8(uVar14 + ~uVar16,(ulong)bVar4)) &&
              uVar14 != uVar16 + !bVar4) {
            FUN_ffffff8008270600(pbVar9,0);
            FUN_ffffff80080780b8();
LAB_ffffff800834028c:
            lVar12 = -0xe;
            if (local_28 == 0) goto LAB_ffffff8008340298;
LAB_ffffff8008340624:
            *param_4 = *param_4 + local_28;
            goto LAB_ffffff8008340638;
          }
          lVar12 = FUN_ffffff800826f680(pbVar9,local_18,uVar18);
          if (lVar12 == 0) {
            FUN_ffffff80080780b8();
          }
          else {
            uVar18 = uVar18 - lVar12;
            FUN_ffffff8008270600(pbVar9 + uVar18,0,lVar12);
            FUN_ffffff80080780b8();
            if (uVar18 == 0) goto LAB_ffffff800834028c;
          }
          iVar5 = FUN_ffffff8008340098(lVar8);
          lVar12 = (long)iVar5;
          if (lVar12 < 0) {
            if (local_28 != 0) goto LAB_ffffff8008340624;
            goto LAB_ffffff8008340298;
          }
          if (lVar12 <= (long)uVar20) break;
          uVar7 = *(uint *)(lVar10 + 0x16c);
          if ((long)(lVar12 - uVar20) < (long)uVar18) {
            uVar18 = lVar12 - uVar20;
          }
          if ((uVar1 & 0x80) == 0) {
            lVar12 = (long)(int)uVar7;
            local_30 = FUN_ffffff8008346fa0(lVar10,uVar20 & 0xffffffff,local_4);
            iVar5 = 0;
            if (lVar12 != 0) {
              iVar5 = (int)((long)uVar20 / lVar12);
            }
            uVar15 = (int)uVar20 - iVar5 * uVar7;
            local_38 = uVar20 + (long)(int)(uVar7 - uVar15);
            if ((long)uVar18 < 1) {
              lVar25 = local_30;
            }
            else {
              pbVar24 = pbVar9;
              lVar13 = local_30;
              do {
                pbVar22 = pbVar24 + 1;
                bVar2 = *pbVar24;
                uVar15 = uVar15 + 1;
                uVar6 = FUN_ffffff800834cc20(lVar10,lVar13);
                lVar25 = lVar13 + 2;
                FUN_ffffff800834cc78(lVar10,uVar6 & 0xffffff00 | (uint)bVar2,lVar13);
                if (uVar7 == uVar15) {
                  uVar15 = 0;
                  uVar14 = local_38 & 0xffffffff;
                  local_38 = local_38 + lVar12;
                  lVar25 = FUN_ffffff8008346fa0(lVar10,uVar14,local_4);
                }
                pbVar24 = pbVar22;
                lVar13 = lVar25;
              } while (pbVar22 != pbVar9 + uVar18);
            }
          }
          else {
            uVar16 = uVar18;
            pbVar24 = pbVar9;
            uVar14 = uVar20;
            if ((long)uVar20 < 4) {
              FUN_ffffff800834cba0(lVar10,abStack_8 + 2);
              uVar19 = uVar20;
              pbVar22 = pbVar9;
              if (0 < (long)uVar18) {
                do {
                  uVar14 = uVar19 + 1;
                  uVar16 = uVar16 - 1;
                  pbVar24 = pbVar22 + 1;
                  abStack_8[uVar19] = *pbVar22;
                  uVar19 = uVar14;
                  pbVar22 = pbVar24;
                } while (((long)uVar14 < 4 && uVar16 != 0) &&
                         (3 < (long)uVar14 || -1 < (long)uVar16));
              }
              if (local_4 == 0) {
                FUN_ffffff800834cbd8(lVar10,abStack_8 + 2);
              }
            }
            if (0 < (long)uVar16) {
              lVar13 = (long)(int)uVar7;
              uVar19 = (long)(uVar14 - 4) / 2;
              lVar12 = 0;
              if (lVar13 != 0) {
                lVar12 = (long)uVar19 / lVar13;
              }
              uVar17 = uVar19 - lVar12 * lVar13;
              local_30 = FUN_ffffff8008346fa0(lVar10,uVar19 & 0xffffffff,local_4);
              uVar21 = uVar17 & 0xffffffff;
              lVar25 = local_30;
              if ((uVar14 - 4 & 1) != 0) {
                bVar2 = *pbVar24;
                uVar16 = uVar16 - 1;
                uVar15 = (int)uVar17 + 1;
                uVar21 = (ulong)uVar15;
                pbVar24 = pbVar24 + 1;
                uVar6 = FUN_ffffff800834cc20(lVar10,local_30);
                lVar25 = local_30 + 2;
                FUN_ffffff800834cc78
                          (lVar10,-(uint)(bVar2 >> 7) & 0xffff0000 | (uint)bVar2 << 8 | uVar6 & 0xff
                           ,local_30);
                if (uVar7 == uVar15) {
                  uVar21 = 0;
                  uVar19 = (long)(uVar14 - 3) / 2;
                  lVar25 = FUN_ffffff8008346fa0(lVar10,uVar19 & 0xffffffff,local_4);
                }
                else {
                  uVar19 = (long)(uVar14 - 3) / 2;
                }
              }
              uVar19 = uVar19 + (long)(int)(uVar7 - (int)uVar21);
              if (1 < (long)uVar16) {
                uVar14 = uVar16 - 2 >> 1;
                pbVar22 = pbVar24 + (uVar14 + 1) * 2;
                lVar12 = lVar25;
                do {
                  while( true ) {
                    pbVar23 = pbVar24 + 2;
                    lVar25 = lVar12 + 2;
                    uVar15 = (int)uVar21 + 1;
                    uVar21 = (ulong)uVar15;
                    FUN_ffffff800834cc78(lVar10,*(undefined2 *)pbVar24,lVar12);
                    pbVar24 = pbVar23;
                    if (uVar7 != uVar15) break;
                    uVar17 = uVar19 & 0xffffffff;
                    uVar19 = uVar19 + lVar13;
                    uVar21 = 0;
                    lVar25 = FUN_ffffff8008346fa0(lVar10,uVar17,local_4);
                    lVar12 = lVar25;
                    if (pbVar22 == pbVar23) goto LAB_ffffff8008340454;
                  }
                  lVar12 = lVar25;
                } while (pbVar22 != pbVar23);
LAB_ffffff8008340454:
                uVar16 = (uVar16 - 2) + uVar14 * -2;
                pbVar24 = pbVar22;
              }
              if (uVar16 == 1) {
                bVar2 = *pbVar24;
                uVar7 = FUN_ffffff800834cc20(lVar10,lVar25);
                FUN_ffffff800834cc78(lVar10,uVar7 & 0xffffff00 | (uint)bVar2,lVar25);
              }
            }
          }
          uVar11 = uVar11 - uVar18;
          uVar20 = uVar20 + uVar18;
          local_28 = local_28 + uVar18;
          local_18 = local_18 + uVar18;
          if (local_30 != 0) {
            FUN_ffffff8008349200(lVar10,local_30,(ulong)(lVar25 - local_30) >> 1);
          }
        } while (uVar11 != 0);
        *param_4 = *param_4 + local_28;
        if (local_28 != 0) {
LAB_ffffff8008340638:
          FUN_ffffff800834cce8(lVar10);
          lVar12 = local_28;
          goto LAB_ffffff8008340298;
        }
      }
      lVar12 = 0;
    }
  }
LAB_ffffff8008340298:
  FUN_ffffff8008079870();
  FUN_ffffff8008107a28(pbVar9,0);
  return lVar12;
}

