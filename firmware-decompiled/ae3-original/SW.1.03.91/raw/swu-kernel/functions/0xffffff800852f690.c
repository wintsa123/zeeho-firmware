// 功能：功能未能确认；检查 pbVar18[3] 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800852f690
// address: 0xffffff800852f690
// body: available
// range: 0xffffff800852f690-0xffffff800852f77b inclusive
// range: 0xffffff800852f780-0xffffff800852f893 inclusive
// range: 0xffffff800852f898-0xffffff800852f95b inclusive
// range: 0xffffff800852f960-0xffffff800852f9ab inclusive
// range: 0xffffff800852f9b0-0xffffff800852fba3 inclusive
// range: 0xffffff800852fba8-0xffffff800852fbeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800852f690(long param_1,undefined4 *param_2,long param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  ulong uVar21;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    pbVar18 = (byte *)(param_2 + 4);
    uVar21 = 0;
  }
  else {
    uVar21 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe;
    pbVar18 = (byte *)(*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4) + 0x14);
  }
  uVar17 = (uint)*(byte *)(param_2 + 2);
  pbVar20 = pbVar18 + -0x14;
  iVar13 = 0;
  if (*(byte *)(param_2 + 2) != 0) {
    do {
      bVar7 = *pbVar18;
      if (bVar7 == 0) {
        pbVar20 = pbVar18 + 1;
        if (uVar17 == 1) {
          return 0;
        }
        do {
          if (*pbVar20 != 0) {
            *pbVar20 = 0;
            *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 4;
          }
          pbVar20 = pbVar20 + 1;
        } while (pbVar20 != pbVar18 + (ulong)(uVar17 - 2) + 2);
        return 0;
      }
      if (bVar7 != 1) {
        iVar10 = (int)pbVar20;
        if (uVar17 == 1) {
          if (param_4 == (uint *)0x0) {
            return 0xffffffea;
          }
          uVar17 = (int)pbVar18 - iVar10;
          goto LAB_ffffff800852f9fc;
        }
        bVar3 = pbVar18[1];
        uVar19 = (uint)bVar3;
        if (bVar3 < 2 || (int)uVar17 < (int)uVar19) goto LAB_ffffff800852fa2c;
        cVar9 = (char)pbVar18;
        cVar6 = (char)pbVar20;
        if (bVar7 == 0x83) {
LAB_ffffff800852f9b0:
          if (uVar19 == 2) {
LAB_ffffff800852fb7c:
            pbVar18 = pbVar18 + 1;
          }
          else if (pbVar18[2] < 4) {
LAB_ffffff800852fb84:
            pbVar18 = pbVar18 + 2;
          }
          else if (*(char *)((long)param_2 + 9) == '\0') {
            if (param_3 == 0) {
              if ((pbVar18[2] != 4 || bVar3 < 7) || ((bVar3 - 3 & 3) != 0))
              goto LAB_ffffff800852fb7c;
              *param_2 = *(undefined4 *)(pbVar18 + 3);
              if (bVar3 == 7) {
                bVar7 = *pbVar18;
              }
              else {
                FUN_ffffff8008270480(pbVar18 + 3,pbVar18 + 7,(long)(int)(uVar19 - 7));
                bVar7 = *pbVar18;
              }
            }
            *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xfe | bVar7 == 0x89;
            *(char *)((long)param_2 + 9) = cVar9 - cVar6;
            goto LAB_ffffff800852f770;
          }
        }
        else {
          if (0x83 < bVar7) {
            if (bVar7 == 0x89) goto LAB_ffffff800852f9b0;
            if (bVar7 != 0x94) {
              if (bVar7 != 0x86) goto LAB_ffffff800852f76c;
              if (((param_3 == 0) &&
                  (cVar8 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xd), cVar8 == '\0')
                  ) || (*(char *)((long)param_2 + 0xe) != '\0')) goto LAB_ffffff800852fa2c;
              *(char *)((long)param_2 + 0xe) = cVar9 - cVar6;
              if (pbVar18[1] < 8) {
                lVar14 = 1;
              }
              else {
                if (*(int *)(pbVar18 + 2) != 0) {
                  uVar12 = 6;
                  do {
                    uVar1 = uVar12 + 1;
                    uVar16 = (uint)pbVar18[1];
                    uVar4 = uVar16 - uVar12;
                    if (uVar16 == uVar1) {
                      pbVar18 = pbVar18 + (byte)uVar12;
                      if (uVar12 != 0) goto LAB_ffffff800852fa2c;
                      break;
                    }
                    bVar7 = pbVar18[(ulong)(byte)uVar12 + 1];
                    uVar2 = bVar7 + uVar12;
                    uVar12 = uVar2 & 0xff;
                    if ((bVar7 == 0) || (bVar7 != uVar4 && (int)uVar4 <= (int)(uint)bVar7)) {
                      pbVar18 = pbVar18 + (byte)uVar1;
                      goto LAB_ffffff800852fa2c;
                    }
                  } while ((uVar2 & 0xff) < uVar16);
                  goto LAB_ffffff800852f770;
                }
                lVar14 = 2;
              }
              pbVar18 = pbVar18 + lVar14;
              goto LAB_ffffff800852fa2c;
            }
            if (bVar3 < 4) goto LAB_ffffff800852fb7c;
            if ((pbVar18[2] == 0) && (pbVar18[3] == 0)) {
              *(char *)((long)param_2 + 0xd) = cVar9 - cVar6;
            }
LAB_ffffff800852f770:
            uVar17 = uVar17 - uVar19;
            pbVar18 = pbVar18 + bVar3;
            goto LAB_ffffff800852f708;
          }
          if (bVar7 == 7) {
            if (*(char *)((long)param_2 + 10) == '\0') {
              if (uVar19 != 2) {
                bVar7 = pbVar18[2];
                if (3 < bVar7) {
                  if (bVar7 <= uVar19) {
                    if (uVar19 < bVar7 + 3) goto LAB_ffffff800852fb84;
                    if (uVar21 != 0) {
                      if (iVar13 == 0) {
                        iVar13 = FUN_ffffff8008572fe8(param_3);
                        bVar7 = pbVar18[2];
                      }
                      *(int *)(pbVar18 + ((ulong)bVar7 - 1)) = iVar13;
                      *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 4;
                      bVar7 = pbVar18[2];
                    }
                    pbVar18[2] = bVar7 + 4;
                    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 8;
                  }
                  *(char *)((long)param_2 + 10) = cVar9 - cVar6;
                  goto LAB_ffffff800852f770;
                }
                goto LAB_ffffff800852fb84;
              }
              goto LAB_ffffff800852fb7c;
            }
          }
          else if (bVar7 == 0x44) {
            if (*(char *)((long)param_2 + 0xb) == '\0') {
              if (bVar3 < 4) goto LAB_ffffff800852fb7c;
              bVar7 = pbVar18[2];
              if (4 < bVar7) {
                uVar12 = (uint)bVar7;
                if (uVar19 < uVar12) {
                  bVar7 = pbVar18[3] & 0xf;
                  if (bVar7 != 3) {
                    bVar5 = pbVar18[3] >> 4;
                    if (bVar5 == 0xf) {
LAB_ffffff800852fb48:
                      pbVar18 = pbVar18 + 3;
                      goto LAB_ffffff800852fa2c;
                    }
                    if (param_3 != 0) {
                      pbVar18[3] = bVar7 | (bVar5 + 1) * '\x10';
                      *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 4;
                    }
                  }
                  goto LAB_ffffff800852f888;
                }
                if (uVar12 + 3 <= uVar19) {
                  bVar5 = pbVar18[3] & 0xf;
                  if (bVar5 == 1) {
                    if (uVar19 < uVar12 + 7) goto LAB_ffffff800852fb84;
                    if (uVar21 == 0) {
                      pbVar15 = (byte *)0x0;
                    }
                    else {
                      if (iVar13 == 0) {
                        iVar13 = FUN_ffffff8008572fe8(param_3);
                        bVar7 = pbVar18[2];
                      }
                      *(int *)(pbVar18 + ((ulong)bVar7 - 1)) = iVar13;
                      pbVar15 = pbVar18 + (ulong)pbVar18[2] + 3;
                    }
                    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 0x30;
                    pbVar18[2] = pbVar18[2] + 8;
LAB_ffffff800852f868:
                    if (pbVar15 != (byte *)0x0) {
                      uVar11 = FUN_ffffff800856c0d8();
                      *(undefined4 *)pbVar15 = uVar11;
                      *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 4;
                    }
                  }
                  else {
                    if ((pbVar18[3] & 0xf) == 0) {
                      if (param_3 == 0) {
                        pbVar15 = (byte *)0x0;
                      }
                      else {
                        pbVar15 = pbVar18 + ((ulong)bVar7 - 1);
                      }
                      *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 0x10;
                      pbVar18[2] = pbVar18[2] + 4;
                      goto LAB_ffffff800852f868;
                    }
                    if (bVar5 == 3) {
                      if (uVar19 < bVar7 + 7) goto LAB_ffffff800852fb84;
                      iVar10 = FUN_ffffff8008572ca8
                                         (param_1,*(undefined4 *)(pbVar18 + ((ulong)bVar7 - 1)));
                      if (iVar10 != 1) {
                        if (param_3 == 0) {
                          pbVar15 = (byte *)0x0;
                        }
                        else {
                          pbVar15 = pbVar18 + (ulong)pbVar18[2] + 3;
                        }
                        *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 0x10;
                        pbVar18[2] = pbVar18[2] + 8;
                        goto LAB_ffffff800852f868;
                      }
                    }
                    else if ((param_3 == 0) &&
                            (cVar8 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xd),
                            cVar8 == '\0')) goto LAB_ffffff800852fb48;
                  }
LAB_ffffff800852f888:
                  *(char *)((long)param_2 + 0xb) = cVar9 - cVar6;
                  goto LAB_ffffff800852f770;
                }
              }
              goto LAB_ffffff800852fb84;
            }
          }
          else {
LAB_ffffff800852f76c:
            if ((param_3 != 0) ||
               (cVar9 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xd), cVar9 != '\0'))
            goto LAB_ffffff800852f770;
          }
        }
LAB_ffffff800852fa2c:
        uVar17 = (int)pbVar18 - iVar10;
        if (param_4 == (uint *)0x0) {
          return 0xffffffea;
        }
LAB_ffffff800852f9fc:
        *param_4 = uVar17 & 0xff;
        return 0xffffffea;
      }
      uVar17 = uVar17 - 1;
      pbVar18 = pbVar18 + 1;
LAB_ffffff800852f708:
    } while (0 < (int)uVar17);
  }
  return 0;
}

