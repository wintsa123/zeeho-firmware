// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800810c768
// address: 0xffffff800810c768
// body: available
// range: 0xffffff800810c768-0xffffff800810c8db inclusive
// range: 0xffffff800810c8e0-0xffffff800810cd7f inclusive
// range: 0xffffff800810ce80-0xffffff800810cf73 inclusive
// range: 0xffffff800810cf78-0xffffff800810cf8b inclusive
// range: 0xffffff800810cf90-0xffffff800810d033 inclusive
// range: 0xffffff800810d038-0xffffff800810d043 inclusive
// range: 0xffffff800810d048-0xffffff800810d053 inclusive
// range: 0xffffff800810d058-0xffffff800810d0d3 inclusive
// range: 0xffffff800810d0d8-0xffffff800810d143 inclusive
// range: 0xffffff800810d148-0xffffff800810d1f7 inclusive
// range: 0xffffff800810d304-0xffffff800810d34b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800810c768(long *param_1)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  undefined8 uVar12;
  bool bVar13;
  bool bVar14;
  long *plVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  undefined4 uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  undefined *puVar26;
  ulong uVar27;
  long *local_50;
  undefined *puStack_48;
  long local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (*param_1 == 0) {
    puVar26 = &DAT_ffffff80089e01f0;
  }
  else {
    lVar19 = *(long *)(*param_1 + 0x28);
    if (DAT_ffffff80089be9e8 == lVar19) {
      FUN_ffffff800819a730();
      puVar26 = (undefined *)FUN_ffffff8008246d58();
    }
    else {
      puVar26 = *(undefined **)(lVar19 + 0xd0);
    }
  }
  if ((*(uint *)(puVar26 + 0x20) & 1) == 0) {
    plVar1 = (long *)(puVar26 + 0x58);
    lVar19 = sp_el0;
    iVar16 = *(int *)(lVar19 + 0x79c);
    if ((*(int *)(puVar26 + 0x1c8) != 0) && (8 < iVar16)) {
      iVar16 = 8;
    }
    lVar19 = sp_el0;
    *(int *)(lVar19 + 0x10) = *(int *)(lVar19 + 0x10) + 1;
    lVar9 = tpidr_el1;
    if (*(int *)(lVar19 + 0x798) < iVar16) {
      if (DAT_ffffff80089dd360 <= *(int *)(&DAT_ffffff8008980d48 + lVar9)) {
        *(undefined4 *)(&DAT_ffffff8008980d48 + lVar9) = 0;
        iVar16 = 0;
      }
    }
    else {
      *(undefined4 *)(&DAT_ffffff8008980d48 + lVar9) = 0;
    }
    lVar19 = tpidr_el1;
    iVar7 = *(int *)(&DAT_ffffff8008980d4c + lVar19);
    if (0 < iVar7) {
      lVar9 = sp_el0;
      if (*(int *)(lVar9 + 0x798) < iVar16) {
        iVar8 = iVar16 - *(int *)(lVar9 + 0x798);
        if (iVar7 < iVar8) {
          iVar8 = iVar7;
        }
        *(int *)(&DAT_ffffff8008980d4c + lVar19) = iVar7 - iVar8;
        *(int *)(lVar9 + 0x798) = *(int *)(lVar9 + 0x798) + iVar8;
      }
    }
    puVar10 = (undefined8 *)sp_el0;
    iVar7 = *(int *)(puVar10 + 2);
    *(int *)(puVar10 + 2) = iVar7 + -1;
    if ((iVar7 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    lVar9 = DAT_ffffff80089b6a80;
    lVar19 = sp_el0;
    uVar6 = *(uint *)(lVar19 + 0x798);
    if (iVar16 <= (int)uVar6) {
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      puStack_48 = puVar26 + 0x198;
      local_10 = 0;
      local_8 = 0;
      bVar14 = false;
      uVar2 = *(uint *)(*(long *)(puVar26 + 0x58) + 0x20) & 0x10;
      local_50 = plVar1;
      while( true ) {
        lVar19 = DAT_ffffff80089b6a80;
        lVar3 = DAT_ffffff80089b84f8;
        if (DAT_ffffff80089b84f8 < 0) {
          lVar3 = 0;
        }
        lVar4 = DAT_ffffff80089b8530;
        if (DAT_ffffff80089b8530 < 0) {
          lVar4 = 0;
        }
        uVar20 = DAT_ffffff80089b8400;
        if ((long)DAT_ffffff80089b8400 < 0) {
          uVar20 = 0;
        }
        lVar22 = DAT_ffffff80089b8498;
        if (DAT_ffffff80089b8498 < 0) {
          lVar22 = 0;
        }
        lVar18 = DAT_ffffff80089b8490;
        if (DAT_ffffff80089b8490 < 0) {
          lVar18 = 0;
        }
        uVar17 = DAT_ffffff80089be800;
        if (uVar20 < DAT_ffffff80089be800) {
          uVar17 = uVar20;
        }
        lVar5 = DAT_ffffff80089b8500;
        if (DAT_ffffff80089b8500 < 0) {
          lVar5 = 0;
        }
        local_40 = (lVar22 + 1 + lVar18 + uVar20) - uVar17;
        local_38 = lVar5 + lVar3 + lVar4;
        FUN_ffffff800810af68(&local_50);
        plVar15 = local_50;
        if (uVar2 == 0) {
          uVar24 = local_28;
          uVar17 = local_38;
          uVar20 = local_30;
        }
        else {
          uVar20 = FUN_ffffff800810b1b0(&local_50);
          if (local_30 == 0) {
            local_10 = 0;
          }
          else {
            local_10 = 0;
            if ((local_30 & 0xffffffff) != 0) {
              local_10 = (uVar20 * local_28) / (local_30 & 0xffffffff);
            }
          }
          local_18 = uVar20;
          if ((DAT_ffffff80089bda00 == 0) ||
             ((ulong)((long)((0x20 - (int)LZCOUNT(DAT_ffffff80089bda00)) * 8 * DAT_ffffff80089bda00)
                     << 1) <= uVar20)) {
            lVar22 = plVar15[0xd];
            lVar18 = plVar15[0x12];
            if (lVar22 < 0) {
              lVar22 = 0;
            }
            if (lVar18 < 0) {
              lVar18 = 0;
            }
            uVar17 = lVar22 + lVar18;
            uVar24 = local_10;
            local_20 = uVar17;
          }
          else {
            uVar12 = daif;
            uVar20 = daif;
            daif = uVar20 | 0x80;
            lVar22 = FUN_ffffff8008296020(plVar15 + 0xc);
            daif = uVar12;
            uVar12 = daif;
            uVar20 = daif;
            daif = uVar20 | 0x80;
            lVar18 = FUN_ffffff8008296020(plVar15 + 0x11);
            daif = uVar12;
            if (lVar22 < 0) {
              lVar22 = 0;
            }
            if (lVar18 < 0) {
              lVar18 = 0;
            }
            uVar17 = lVar22 + lVar18;
            uVar24 = local_10;
            uVar20 = local_18;
            local_20 = uVar17;
          }
        }
        if (uVar17 <= uVar20 + uVar24 >> 1) break;
        if (((uint)*(undefined8 *)(puVar26 + 0x60) >> 1 & 1) == 0) {
          FUN_ffffff800818e7f0(plVar1);
        }
        plVar15 = local_50;
        if (uVar2 == 0) {
          local_18 = FUN_ffffff800810b1b0(&local_50);
          if (local_30 == 0) {
            local_10 = 0;
            if (DAT_ffffff80089bda00 != 0) goto LAB_ffffff800810ceb8;
LAB_ffffff800810ced4:
            lVar22 = plVar15[0xd];
            lVar18 = plVar15[0x12];
            if (lVar22 < 0) {
              lVar22 = 0;
            }
            if (lVar18 < 0) {
              lVar18 = 0;
            }
            local_20 = lVar22 + lVar18;
          }
          else {
            local_10 = 0;
            if ((local_30 & 0xffffffff) != 0) {
              local_10 = (local_18 * local_28) / (local_30 & 0xffffffff);
            }
            if (DAT_ffffff80089bda00 == 0) goto LAB_ffffff800810ced4;
LAB_ffffff800810ceb8:
            if ((ulong)((long)((0x20 - (int)LZCOUNT(DAT_ffffff80089bda00)) * 8 *
                              DAT_ffffff80089bda00) << 1) <= local_18) goto LAB_ffffff800810ced4;
            uVar12 = daif;
            uVar20 = daif;
            daif = uVar20 | 0x80;
            lVar22 = FUN_ffffff8008296020(plVar15 + 0xc);
            daif = uVar12;
            uVar12 = daif;
            uVar20 = daif;
            daif = uVar20 | 0x80;
            lVar18 = FUN_ffffff8008296020(plVar15 + 0x11);
            daif = uVar12;
            if (lVar22 < 0) {
              lVar22 = 0;
            }
            if (lVar18 < 0) {
              lVar18 = 0;
            }
            local_20 = lVar22 + lVar18;
          }
          if ((local_20 <= local_18) || (local_38 <= local_30)) goto LAB_ffffff800810ca30;
LAB_ffffff800810cf0c:
          local_8 = 0;
          lVar22 = local_50[0x25];
          uVar20 = _DAT_ffffff8008ab1110;
          if (_DAT_ffffff8008ab1110 < local_30) {
            uVar20 = local_30;
          }
          uVar17 = local_30 + local_28;
          if (local_38 < uVar20) {
            bVar13 = true;
            bVar14 = true;
LAB_ffffff800810ca68:
            local_8 = 0;
            uVar17 = (uVar17 >> 1) + uVar20 >> 1;
            uVar24 = uVar20 - uVar17 | 1;
            lVar18 = 0;
            if (uVar24 != 0) {
              lVar18 = (long)((uVar17 - local_38) * 0x400) / (long)uVar24;
            }
            uVar24 = ((lVar18 * lVar18 >> 10) * lVar18 >> 10) + 0x400;
            if ((long)uVar24 < 0) {
              uVar24 = 0;
            }
            if (0x800 < (long)uVar24) {
              uVar24 = 0x800;
            }
            if ((*(uint *)(*local_50 + 0x20) >> 4 & 1) == 0) {
              uVar27 = local_18;
              if (local_30 < local_18) {
                uVar27 = local_30;
              }
              uVar25 = (ulong)((uint)local_30 | 1);
              local_8 = (long)uVar24 >> 2;
              uVar20 = uVar20 - local_38 >> 3;
              if (uVar20 < uVar27) {
                uVar20 = uVar27;
              }
              uVar27 = 0;
              if (uVar25 != 0) {
                uVar27 = (uVar20 << 0x10) / uVar25;
              }
              uVar23 = ((local_30 + lVar22 * 8) - uVar20) * uVar27;
              uVar25 = uVar23 >> 0x10;
              lVar22 = uVar25 + (uVar17 * uVar27 >> 0x10);
              if (local_20 < lVar22 - (uVar23 >> 0x12)) {
                uVar25 = uVar25 | 1;
                local_8 = 0;
                if (uVar25 != 0) {
                  local_8 = ((lVar22 - local_20) * uVar24) / uVar25;
                }
              }
              if (local_20 < uVar20 >> 1) {
                if (uVar20 >> 4 < local_20) {
                  uVar20 = local_8 * (uVar20 >> 1);
                  local_8 = 0;
                  if ((local_20 & 0xffffffff) != 0) {
                    local_8 = uVar20 / (local_20 & 0xffffffff);
                  }
                }
                else {
                  local_8 = local_8 << 3;
                }
              }
            }
            else if (local_20 < 8) {
              local_8 = uVar24 * 2;
              if (0x800 < (long)local_8) {
                local_8 = 0x800;
              }
            }
            else if ((local_20 < local_18) &&
                    (uVar20 = local_18 + local_10 >> 1, uVar20 != 0 && uVar20 != local_18)) {
              uVar17 = local_18 - uVar20 | 1;
              lVar22 = 0;
              if (uVar17 != 0) {
                lVar22 = (long)((uVar20 - local_20) * 0x400) / (long)uVar17;
              }
              local_8 = ((lVar22 * lVar22 >> 10) * lVar22 >> 10) + 0x400;
              if ((long)local_8 < 0) {
                local_8 = 0;
              }
              if (0x800 < (long)local_8) {
                local_8 = 0x800;
              }
              if ((long)uVar24 < (long)local_8) {
                local_8 = uVar24;
              }
            }
            if (!bVar13) goto LAB_ffffff800810cb48;
          }
          else {
            bVar14 = true;
          }
          if (*(int *)(puVar26 + 0x1c8) == 0) {
            *(undefined4 *)(puVar26 + 0x1c8) = 1;
          }
        }
        else {
          if (local_18 < local_20) goto LAB_ffffff800810cf0c;
LAB_ffffff800810ca30:
          bVar14 = false;
          local_8 = 0;
          lVar22 = local_50[0x25];
          uVar20 = _DAT_ffffff8008ab1110;
          if (_DAT_ffffff8008ab1110 < local_30) {
            uVar20 = local_30;
          }
          uVar17 = local_30 + local_28;
          if (local_38 < uVar20) {
            bVar13 = false;
            goto LAB_ffffff800810ca68;
          }
        }
LAB_ffffff800810cb48:
        if ((*(long *)(puVar26 + 0x160) - DAT_ffffff80089b6a80) + 0x32 < 0) {
          FUN_ffffff8008683b40(puVar26 + 0xb0);
          FUN_ffffff800810c398(&local_50,lVar9,1);
          FUN_ffffff8008683fb8(puVar26 + 0xb0);
        }
        uVar24 = *(ulong *)(puVar26 + 0x180);
        uVar27 = *(ulong *)(puVar26 + 0x188);
        uVar20 = (uVar24 >> 5) + 1;
        uVar17 = 0;
        if (uVar20 != 0) {
          uVar17 = local_20 / uVar20;
        }
        uVar20 = uVar27 * local_8 >> 10;
        uVar17 = uVar17 + 1;
        if (0x32 < uVar17) {
          uVar17 = 0x32;
        }
        iVar16 = -1;
        if (uVar24 != 0) {
          iVar16 = 0x3f - (int)LZCOUNT(uVar24);
        }
        lVar22 = (long)iVar16;
        if (uVar27 == 0) {
          lVar18 = -1;
          if (-1 < lVar22) goto LAB_ffffff800810cbcc;
LAB_ffffff800810cd58:
          iVar16 = (int)(uVar27 * uVar17 >> 8);
          if (0x20 < iVar16) {
            iVar16 = 0x20;
            uVar24 = 8000;
            uVar25 = 0;
            if (uVar27 != 0) {
              uVar25 = 8000 / uVar27;
            }
            goto LAB_ffffff800810cc1c;
          }
          uVar24 = 0;
          if (uVar20 + 1 != 0) {
            uVar24 = (ulong)(long)(iVar16 * 0xfa) / (uVar20 + 1);
          }
          if ((long)uVar17 < (long)uVar24) goto LAB_ffffff800810cc2c;
LAB_ffffff800810cc34:
          uVar25 = uVar17;
          uVar24 = uVar17;
          if (0x1f < iVar16) goto LAB_ffffff800810cd28;
        }
        else {
          uVar24 = 2;
          lVar18 = (long)(0x3f - (int)LZCOUNT(uVar27));
          if (lVar18 < lVar22) {
LAB_ffffff800810cbcc:
            lVar18 = (lVar22 - lVar18) * 0x9c4;
            lVar22 = lVar18 + 0x3ff;
            if (-1 < lVar18) {
              lVar22 = lVar18;
            }
            uVar24 = (lVar22 >> 10) + 2;
          }
          uVar25 = ((long)uVar17 >> 1) + 1;
          if ((long)uVar24 < (long)uVar25) {
            uVar25 = uVar24;
          }
          iVar16 = (int)(uVar25 * uVar27 >> 8);
          if (iVar16 < 0x20) goto LAB_ffffff800810cd58;
          uVar24 = (ulong)(iVar16 * 0xfa);
LAB_ffffff800810cc1c:
          uVar27 = 0;
          if (uVar20 + 1 != 0) {
            uVar27 = uVar24 / (uVar20 + 1);
          }
          if ((long)uVar17 < (long)uVar27) {
LAB_ffffff800810cc2c:
            iVar16 = (int)(uVar20 * uVar17 >> 8);
            goto LAB_ffffff800810cc34;
          }
LAB_ffffff800810cd28:
          uVar24 = (long)uVar25 / 2 + 1;
        }
        if (uVar20 == 0) {
          uVar27 = uVar17;
        }
        else {
          uVar25 = 0;
          if (uVar20 != 0) {
            uVar25 = (ulong)((long)(int)uVar6 * 0xfa) / uVar20;
          }
          lVar22 = sp_el0;
          uVar27 = uVar25;
          if (*(long *)(lVar22 + 0x7a0) != 0) {
            uVar27 = uVar25 - (lVar19 - *(long *)(lVar22 + 0x7a0));
          }
          if ((long)uVar27 < (long)uVar24) {
            lVar9 = sp_el0;
            if ((long)uVar27 < -0xfa) {
              *(undefined4 *)(lVar9 + 0x798) = 0;
              *(long *)(lVar9 + 0x7a0) = lVar19;
            }
            else if (uVar25 == 0) {
              if (*(uint *)(lVar9 + 0x79c) <= uVar6) {
                *(uint *)(lVar9 + 0x79c) = *(int *)(lVar9 + 0x79c) + uVar6;
              }
            }
            else {
              *(undefined4 *)(lVar9 + 0x798) = 0;
              *(ulong *)(lVar9 + 0x7a0) = *(long *)(lVar9 + 0x7a0) + uVar25;
            }
            goto LAB_ffffff800810cce4;
          }
          if ((long)uVar17 < (long)uVar27) {
            uVar24 = uVar27 - uVar17;
            if ((long)uVar17 < (long)(uVar27 - uVar17)) {
              uVar24 = uVar17;
            }
            lVar19 = lVar19 + uVar24;
            uVar27 = uVar17;
          }
        }
        lVar22 = sp_el0;
        *(undefined8 *)(lVar22 + 0x18) = 0x82;
        FUN_ffffff800867f558(uVar27);
        *(undefined4 *)(lVar22 + 0x798) = 0;
        *(int *)(lVar22 + 0x79c) = iVar16;
        *(ulong *)(lVar22 + 0x7a0) = uVar27 + lVar19;
        if (uVar20 != 0) goto LAB_ffffff800810cce4;
        iVar16 = 0;
        if (DAT_ffffff80089bda00 != 0) {
          iVar16 = DAT_ffffff80089bda00 * (0x20 - (int)LZCOUNT(DAT_ffffff80089bda00)) * 8;
        }
        if ((local_20 <= (ulong)(long)iVar16) ||
           ((puVar11 = (ulong *)sp_el0, (*puVar11 & 1) != 0 && (((uint)puVar11[0xc9] >> 8 & 1) != 0)
            ))) goto LAB_ffffff800810cce4;
      }
      uVar21 = 1;
      if (uVar17 < uVar20) {
        uVar21 = (undefined4)
                 (1L << ((ulong)(uint)(0x3f - (int)LZCOUNT(uVar20 - uVar17) >> 1) & 0x3f));
      }
      lVar9 = sp_el0;
      *(undefined4 *)(lVar9 + 0x798) = 0;
      *(undefined4 *)(lVar9 + 0x79c) = uVar21;
      *(long *)(lVar9 + 0x7a0) = lVar19;
LAB_ffffff800810cce4:
      if ((!bVar14) && (*(int *)(puVar26 + 0x1c8) != 0)) {
        *(undefined4 *)(puVar26 + 0x1c8) = 0;
      }
      if (((((uint)*(undefined8 *)(puVar26 + 0x60) >> 1 & 1) == 0) && (_DAT_ffffff8008ab111c == 0))
         && (local_28 < (ulong)(lVar3 + lVar4))) {
        FUN_ffffff800818e7f0(plVar1);
      }
    }
  }
  return;
}

