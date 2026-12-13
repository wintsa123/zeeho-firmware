// 功能：功能未能确认；可见将 param_1 写入 lVar19 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_ffffff80080636ec
// address: 0xffffff80080636ec
// body: available
// range: 0xffffff80080636ec-0xffffff800806397b inclusive
// range: 0xffffff8008063980-0xffffff8008063da3 inclusive
// range: 0xffffff8008063da8-0xffffff8008063dfb inclusive
// range: 0xffffff8008063e00-0xffffff8008063e83 inclusive
// range: 0xffffff8008063e88-0xffffff8008064153 inclusive
// range: 0xffffff8008064158-0xffffff8008064293 inclusive
// range: 0xffffff8008064298-0xffffff8008064357 inclusive
// range: 0xffffff800806440c-0xffffff80080644ab inclusive
// range: 0xffffff80080644b0-0xffffff800806456f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080636ec(long param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  long *plVar26;
  long *local_98;
  ulong local_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  long *local_68;
  ulong local_60;
  ulong local_58;
  long local_48;
  long *local_40;
  uint local_2c;
  long *local_28;
  ulong local_18;
  ulong local_10;
  uint local_8;
  
  FUN_ffffff8008014090();
  lVar19 = tpidr_el1;
  uVar7 = *(uint *)(&DAT_ffffff8008978018 + lVar19);
  local_40 = (long *)(ulong)uVar7;
  if ((param_3 >> 4 & 1) == 0) {
LAB_ffffff80080637e4:
    uVar23 = 0;
  }
  else {
    lVar19 = sp_el0;
    if ((*(long *)(lVar19 + 0x50) - DAT_ffffff80089b6a80) + 0xfa < 0) {
      *(long *)(lVar19 + 0x50) = DAT_ffffff80089b6a80;
      *(uint *)(lVar19 + 0x48) = *(uint *)(lVar19 + 0x48) >> 1;
    }
    lVar19 = sp_el0;
    if (param_1 != *(long *)(lVar19 + 0x58)) {
      *(long *)(lVar19 + 0x58) = param_1;
      *(int *)(lVar19 + 0x48) = *(int *)(lVar19 + 0x48) + 1;
    }
    puVar3 = (undefined8 *)sp_el0;
    uVar23 = *(uint *)(param_1 + 0x48);
    uVar17 = *(uint *)(puVar3 + 9);
    *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
    lVar19 = tpidr_el1;
    uVar8 = *(uint *)(&DAT_ffffff800897ca98 + lVar19);
    iVar9 = *(int *)(puVar3 + 2);
    *(int *)(puVar3 + 2) = iVar9 + -1;
    if ((iVar9 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
      FUN_ffffff8008680010();
    }
    uVar22 = uVar23;
    if (uVar23 <= uVar17) {
      uVar22 = uVar17;
      uVar17 = uVar23;
    }
    if ((uVar8 <= uVar17) && (uVar8 * uVar17 <= uVar22)) goto LAB_ffffff80080637e4;
    uVar14 = *(ulong *)(&DAT_ffffff8008983fc8 + (&DAT_ffffff80089be8c8)[(int)param_2]);
    if (*(ulong *)(&DAT_ffffff8008983fc8 + (&DAT_ffffff80089be8c8)[(int)uVar7]) <
        *(ulong *)(&DAT_ffffff8008983fc8 + (&DAT_ffffff80089be8c8)[(int)param_2])) {
      uVar14 = *(ulong *)(&DAT_ffffff8008983fc8 + (&DAT_ffffff80089be8c8)[(int)uVar7]);
    }
    if (((long)(*(long *)(*(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[(int)uVar7]) +
                         0x718) - uVar14) <
         *(long *)(*(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[(int)uVar7]) + 0x718)
         >> 3) ||
       (FUN_ffffff80080624a0(param_1 + 0x80),
       (ulong)DAT_ffffff80089d299c * *(long *)(param_1 + 0x1a0) <= uVar14 * 0x400)) {
      uVar23 = uVar7 + 0x3f;
      if (-1 < (int)uVar7) {
        uVar23 = uVar7;
      }
      uVar23 = (uint)(*(ulong *)(param_1 + 0x2e0 + (long)((int)uVar23 >> 6) * 8) >>
                     ((ulong)uVar7 & 0x3f)) & 1;
    }
    else {
      uVar23 = 0;
    }
  }
  uVar17 = DAT_ffffff800869935c;
  if (((DAT_ffffff800869935c >> 0x11 & 1) != 0) &&
     (*(char *)(*(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[(int)param_2]) + 0x29) ==
      '\0')) {
    uVar14 = FUN_ffffff8008062aa0(param_1,param_2,param_4 & 1);
    return uVar14;
  }
  FUN_ffffff8008086b80();
  plVar20 = *(long **)(&DAT_ffffff8008983fb8 + (&DAT_ffffff80089be8c8)[(int)uVar7]);
  if ((plVar20 != (long *)0x0) && (uVar8 = *(uint *)(plVar20 + 10), (uVar8 & 1) != 0)) {
    local_28 = (long *)0x0;
    uVar22 = param_2 + 0x3f;
    if (-1 < (int)param_2) {
      uVar22 = param_2;
    }
    do {
      local_2c = param_2;
      if (uVar23 == 0) {
        if ((param_3 & uVar8) == 0) goto LAB_ffffff800806392c;
        plVar26 = (long *)*plVar20;
        local_28 = plVar20;
      }
      else {
        if (((uVar8 >> 5 & 1) != 0) &&
           ((*(ulong *)((long)plVar20 +
                       (-(ulong)((uint)((int)uVar22 >> 6) >> 0x1f) & 0xfffffff800000000 |
                       (ulong)(uint)((int)uVar22 >> 6) << 3) + 0xa0) & 1L << ((ulong)param_2 & 0x3f)
            ) != 0)) {
          if (uVar7 == param_2) goto LAB_ffffff8008063d08;
          lVar21 = (&DAT_ffffff80089be8c8)[(int)param_2];
          lVar19 = tpidr_el1;
          iVar9 = *(int *)(&DAT_ffffff8008978018 + lVar19);
          uVar14 = *(ulong *)(&DAT_ffffff80089837f0 + lVar21);
          if (((int)plVar20[8] == 0) || ((uVar17 >> 8 & 1) == 0)) {
            uVar11 = uVar14;
            uVar14 = *(ulong *)(&DAT_ffffff80089837f0 + (&DAT_ffffff80089be8c8)[iVar9]);
          }
          else {
            uVar23 = (int)plVar20[8] - 1;
            uVar18 = -(ulong)(uVar23 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar23 << 3;
            uVar11 = *(ulong *)(&DAT_ffffff8008983708 + lVar21 + uVar18);
            if (uVar14 < *(ulong *)(&DAT_ffffff8008983708 + lVar21 + uVar18)) {
              uVar11 = uVar14;
            }
            uVar14 = *(ulong *)(&DAT_ffffff8008983708 + (&DAT_ffffff80089be8c8)[iVar9] + uVar18);
            if (*(ulong *)(&DAT_ffffff8008983708 + (&DAT_ffffff80089be8c8)[iVar9] + uVar18) <
                *(ulong *)(&DAT_ffffff80089837f0 + (&DAT_ffffff80089be8c8)[iVar9])) {
              uVar14 = *(ulong *)(&DAT_ffffff80089837f0 + (&DAT_ffffff80089be8c8)[iVar9]);
            }
          }
          if ((param_4 & 1) != 0) {
            lVar19 = sp_el0;
            lVar21 = *(long *)(lVar19 + 0x230);
            lVar15 = -*(long *)(lVar19 + 0x198);
            lVar19 = FUN_ffffff8008057138
                               (*(undefined8 *)(lVar21 + 0xb8),*(undefined8 *)(lVar21 + 0x128),iVar9
                                ,lVar15,lVar15);
            uVar14 = uVar14 + lVar19;
            lVar19 = FUN_ffffff8008057138
                               (*(undefined8 *)(lVar21 + 0xb8),*(undefined8 *)(lVar21 + 0x128),
                                param_2,0,lVar15);
            uVar11 = uVar11 + lVar19;
            lVar21 = (&DAT_ffffff80089be8c8)[(int)param_2];
          }
          lVar19 = (ulong)((*(int *)((long)plVar20 + 0x2c) - 100U >> 1) + 100) *
                   *(long *)(&DAT_ffffff8008983fc0 + (&DAT_ffffff80089be8c8)[iVar9]);
          lVar21 = *(long *)(&DAT_ffffff8008983fc0 + lVar21) * 100;
          if (0 < (long)uVar14) {
            lVar25 = *(long *)(param_1 + 0x230);
            uVar12 = *(undefined8 *)(param_1 + 0x198);
            lVar15 = FUN_ffffff8008057138
                               (*(undefined8 *)(lVar25 + 0xb8),*(undefined8 *)(lVar25 + 0x128),iVar9
                                ,uVar12,uVar12);
            lVar21 = lVar21 * (uVar14 + lVar15);
            lVar15 = FUN_ffffff8008057138
                               (*(undefined8 *)(lVar25 + 0xb8),*(undefined8 *)(lVar25 + 0x128),
                                param_2,0,uVar12);
            lVar19 = lVar19 * (lVar15 + uVar11);
          }
          local_40._0_4_ = uVar7;
          if (lVar19 < lVar21) break;
          goto LAB_ffffff8008063d00;
        }
        if ((param_3 & uVar8) != 0) {
          local_28 = plVar20;
        }
        plVar26 = (long *)*plVar20;
      }
      plVar20 = plVar26;
      if ((plVar20 == (long *)0x0) || (uVar8 = *(uint *)(plVar20 + 10), (uVar8 & 1) == 0))
      goto LAB_ffffff800806392c;
    } while( true );
  }
  local_40._0_4_ = param_2;
LAB_ffffff8008063d00:
  local_2c = (uint)local_40;
  goto LAB_ffffff8008063d08;
LAB_ffffff800806392c:
  if (local_28 != (long *)0x0) {
    if ((param_3 >> 3 & 1) == 0) {
      FUN_ffffff80080624a0(param_1 + 0x80);
    }
    local_2c = param_2;
    if ((*(ulong *)(param_1 + 0x2e0) & 0xf & local_28[0x14]) != 0) {
      local_2c = uVar7;
LAB_ffffff8008063990:
      if ((param_3 & *(uint *)(local_28 + 10)) == 0) {
        local_28 = (long *)local_28[1];
      }
      else {
        plVar20 = (long *)local_28[2];
        uVar7 = *(int *)((long)local_28 + 0x2c) - 100;
        iVar9 = (uVar7 >> 1) + 100;
        uVar14 = ((ulong)uVar7 * 0x400) / 100;
        iVar6 = *(int *)((long)local_28 + 0x44);
        if ((param_3 & 0x10) != 0) {
          iVar6 = (int)local_28[8];
        }
        local_98 = (long *)0x0;
        uVar7 = (uint)local_40 + 0x3f;
        if (-1 < (int)(uint)local_40) {
          uVar7 = (uint)local_40;
        }
        local_80 = 0;
        local_68 = (long *)0x0;
        local_60 = 0;
        local_88 = 0xffffffffffffffff;
        local_90 = 0xffffffffffffffff;
        uVar11 = -(ulong)(iVar6 - 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 - 1U) << 3;
        local_78 = 0xffffffffffffffff;
        local_58 = 0xffffffffffffffff;
        plVar26 = plVar20;
        do {
          while( true ) {
            if ((*(ulong *)(param_1 + 0x2e0) & 0xf & plVar26[4]) == 0) break;
            iVar10 = -1;
            uVar18 = 0;
            lVar19 = 0;
            lVar21 = 0;
            uVar24 = *(ulong *)((long)(plVar26 + 4) +
                               (-(ulong)((uint)((int)uVar7 >> 6) >> 0x1f) & 0xfffffff800000000 |
                               (ulong)(uint)((int)uVar7 >> 6) << 3)) >> ((ulong)local_40 & 0x3f);
            while( true ) {
              uVar12 = FUN_ffffff80082858d0(plVar26 + 4,4,(long)(iVar10 + 1));
              iVar10 = (int)uVar12;
              if (DAT_ffffff80089bda00 <= iVar10) break;
              if ((uVar24 & 1) == 0) {
                lVar15 = (&DAT_ffffff80089be8c8)[iVar10];
                uVar16 = *(ulong *)(&DAT_ffffff80089837f0 + lVar15);
                if ((iVar6 != 0) && ((DAT_ffffff800869935c >> 8 & 1) != 0)) {
                  if (uVar16 < *(ulong *)(&DAT_ffffff8008983708 + lVar15 + uVar11)) {
                    uVar16 = *(ulong *)(&DAT_ffffff8008983708 + lVar15 + uVar11);
                  }
                }
              }
              else {
                lVar15 = (&DAT_ffffff80089be8c8)[iVar10];
                uVar16 = *(ulong *)(&DAT_ffffff80089837f0 + lVar15);
                if ((iVar6 != 0) && ((DAT_ffffff800869935c >> 8 & 1) != 0)) {
                  if (*(ulong *)(&DAT_ffffff8008983708 + lVar15 + uVar11) < uVar16) {
                    uVar16 = *(ulong *)(&DAT_ffffff8008983708 + lVar15 + uVar11);
                  }
                }
              }
              lVar19 = lVar19 + uVar16;
              lVar21 = lVar21 + *(long *)(&DAT_ffffff80089837d8 + lVar15);
              iVar5 = FUN_ffffff8008057218(uVar12,param_1);
              uVar16 = *(long *)(&DAT_ffffff8008983fc0 + lVar15) - (long)iVar5;
              if ((long)uVar16 < 0) {
                uVar16 = 0;
              }
              if (uVar18 < uVar16) {
                uVar18 = uVar16;
              }
            }
            uVar13 = *(ulong *)(plVar26[2] + 8);
            uVar16 = 0;
            if (uVar13 != 0) {
              uVar16 = (ulong)(lVar21 << 10) / uVar13;
            }
            uVar2 = 0;
            if (uVar13 != 0) {
              uVar2 = (ulong)(lVar19 << 10) / uVar13;
            }
            if ((uVar24 & 1) == 0) {
              if (uVar14 + uVar2 < local_58) {
                local_90 = uVar16;
                local_68 = plVar26;
                local_58 = uVar2;
              }
              else if (uVar2 < uVar14 + local_58) {
                if ((long)iVar9 * uVar16 < local_90 * 100) {
                  local_68 = plVar26;
                  local_90 = uVar16;
                }
              }
              if (local_60 < uVar18) {
                plVar20 = (long *)local_28[2];
                local_98 = plVar26;
                local_60 = uVar18;
                break;
              }
            }
            else {
              local_88 = uVar16;
              local_80 = uVar18;
              local_78 = uVar2;
            }
            plVar26 = (long *)*plVar26;
            plVar20 = (long *)local_28[2];
            if (plVar26 == plVar20) goto LAB_ffffff8008063f24;
          }
          plVar26 = (long *)*plVar26;
        } while (plVar26 != plVar20);
LAB_ffffff8008063f24:
        if ((param_3 & 8) == 0) {
          uVar11 = *(ulong *)(param_1 + 0x1a0) >> 1;
          if ((local_80 <= uVar11) || ((long)iVar9 * local_80 <= local_60 * 100)) {
            if (local_60 <= uVar11) goto LAB_ffffff8008063f68;
            if (local_98 == (long *)0x0) goto LAB_ffffff80080641c4;
            local_68 = local_98;
            goto LAB_ffffff8008063fac;
          }
        }
        else {
LAB_ffffff8008063f68:
          if (((local_68 != (long *)0x0) && (local_58 <= uVar14 + local_78)) &&
             ((uVar14 + local_58 <= local_78 || ((long)iVar9 * local_90 <= local_88 * 100)))) {
LAB_ffffff8008063fac:
            if (*(int *)((long)local_68 + 0xc) == 1) {
              local_2c = FUN_ffffff80082858d0(local_68 + 4,4,0);
            }
            else {
              uVar17 = 0xffffffff;
              local_2c = (uint)local_40;
              local_10 = 0;
              uVar7 = 0xffffffff;
              local_18 = 0xffffffffffffffff;
              uVar23 = 0xffffffff;
LAB_ffffff8008063ff4:
              uVar8 = FUN_ffffff80082714a8(uVar17,local_68 + 4,param_1 + 0x2e0);
              uVar17 = uVar23;
              if ((int)uVar8 < DAT_ffffff80089bda00) {
                while( true ) {
                  uVar17 = uVar8;
                  iVar9 = FUN_ffffff8008051bc8();
                  if (iVar9 == 0) break;
                  lVar19 = (&DAT_ffffff80089be8c8)[(int)uVar17];
                  if (*(long *)(&DAT_ffffff80089840d8 + lVar19) == 0) {
LAB_ffffff800806415c:
                    if (local_10 < *(ulong *)(&DAT_ffffff8008984040 + lVar19)) {
                      uVar23 = uVar17;
                      local_10 = *(ulong *)(&DAT_ffffff8008984040 + lVar19);
                    }
                    goto LAB_ffffff8008063ff4;
                  }
                  uVar22 = *(uint *)(*(long *)(&DAT_ffffff80089840d8 + lVar19) + 0x34);
                  if (uVar7 <= uVar22) {
                    if (uVar22 == uVar7) goto LAB_ffffff800806415c;
                    goto LAB_ffffff8008063ff4;
                  }
                  local_10 = *(ulong *)(&DAT_ffffff8008984040 + lVar19);
                  uVar8 = FUN_ffffff80082714a8(uVar17,local_68 + 4,param_1 + 0x2e0);
                  uVar23 = uVar17;
                  uVar7 = uVar22;
                  if (DAT_ffffff80089bda00 <= (int)uVar8) goto LAB_ffffff800806406c;
                }
                if (uVar23 == 0xffffffff) {
                  uVar14 = *(ulong *)(&DAT_ffffff80089837f0 + (&DAT_ffffff80089be8c8)[(int)uVar17]);
                  if (uVar14 < local_18) {
                    local_2c = uVar17;
                    local_18 = uVar14;
                  }
                  else {
                    if (uVar14 == local_18 && uVar17 == (uint)local_40) {
                      local_2c = uVar17;
                    }
                  }
                }
                goto LAB_ffffff8008063ff4;
              }
LAB_ffffff800806406c:
              if (uVar17 != 0xffffffff) {
                local_2c = uVar17;
              }
            }
            if (local_2c == (uint)local_40) {
              local_28 = (long *)local_28[1];
              local_40 = (long *)(ulong)local_2c;
              goto LAB_ffffff8008063988;
            }
            puVar1 = (uint *)(local_28 + 0x13);
            plVar20 = *(long **)(&DAT_ffffff8008983fb8 + (&DAT_ffffff80089be8c8)[(int)local_2c]);
            if ((plVar20 == (long *)0x0) || (*puVar1 <= *(uint *)(plVar20 + 0x13)))
            goto LAB_ffffff8008063bc8;
            local_28 = (long *)0x0;
            do {
              if ((param_3 & *(uint *)(plVar20 + 10)) != 0) {
                local_28 = plVar20;
              }
              plVar20 = (long *)*plVar20;
            } while ((plVar20 != (long *)0x0) && (*(uint *)(plVar20 + 0x13) < *puVar1));
            local_40 = (long *)(ulong)local_2c;
            goto LAB_ffffff8008063988;
          }
        }
LAB_ffffff80080641c4:
        local_28 = (long *)local_28[1];
      }
LAB_ffffff8008063988:
      if (local_28 == (long *)0x0) goto LAB_ffffff8008063bc8;
      goto LAB_ffffff8008063990;
    }
    goto LAB_ffffff8008063bc8;
  }
LAB_ffffff8008063d08:
  if ((param_3 & 0x10) == 0) goto LAB_ffffff8008063bc8;
  if (DAT_ffffff80089d29a4 == 0) {
    uVar7 = *(uint *)(param_1 + 0x44);
    iVar9 = FUN_ffffff8008051bc8(local_2c);
    if (iVar9 != 0) goto LAB_ffffff8008063bc8;
    if (((uVar7 != local_2c) && (cVar4 = FUN_ffffff80080509b0(uVar7,local_2c), cVar4 != '\0')) &&
       (iVar9 = FUN_ffffff8008051bc8(uVar7), iVar9 != 0)) {
      local_2c = uVar7;
      goto LAB_ffffff8008063bc8;
    }
    lVar21 = (&DAT_ffffff80089be8c8)[(int)local_2c];
    lVar19 = *(long *)(&DAT_ffffff800897ca90 + lVar21);
    if (lVar19 == 0) goto LAB_ffffff8008063bc8;
    lVar15 = tpidr_el1;
    lVar25 = *(long *)(&DAT_ffffff800897ca90 + lVar15);
    if ((lVar25 != 0) &&
       (((uVar17 >> 0xb & 1) == 0 ||
        (*(ulong *)(lVar25 + 0x78) <= *(ulong *)(&DAT_ffffff8008984048 + lVar15) >> 9)))) {
      lVar21 = FUN_ffffff80080a3b20();
      lVar19 = lVar19 + 0xa0;
      uVar14 = FUN_ffffff8008271588(local_2c - 1,lVar19,local_2c,0);
      uVar7 = (uint)uVar14;
      if ((int)uVar7 < 4) {
        do {
          uVar7 = (uint)uVar14;
          uVar23 = uVar7 + 0x3f;
          if (-1 < (int)uVar7) {
            uVar23 = uVar7;
          }
          if (((*(ulong *)(param_1 + 0x2e0 + (long)((int)uVar23 >> 6) * 8) >> (uVar14 & 0x3f) & 1)
               != 0) && (iVar9 = FUN_ffffff8008051bc8(uVar14 & 0xffffffff), iVar9 != 0)) break;
          uVar14 = FUN_ffffff8008271588(uVar14 & 0xffffffff,lVar19,local_2c,1);
          uVar7 = (uint)uVar14;
        } while ((int)uVar7 < 4);
      }
      lVar19 = FUN_ffffff80080a3b20();
      lVar21 = (lVar19 - lVar21) - *(long *)(lVar25 + 0x78);
      lVar19 = lVar21 + 7;
      if (-1 < lVar21) {
        lVar19 = lVar21;
      }
      *(long *)(lVar25 + 0x78) = *(long *)(lVar25 + 0x78) + (lVar19 >> 3);
      if (uVar7 < 4) {
        local_2c = uVar7;
        goto LAB_ffffff8008063bc8;
      }
      lVar21 = (&DAT_ffffff80089be8c8)[(int)local_2c];
    }
  }
  else {
    lVar21 = (&DAT_ffffff80089be8c8)[(int)local_2c];
  }
  local_48 = *(long *)(&DAT_ffffff800897ca90 + lVar21);
  if (local_48 != 0) {
    uVar14 = 0xffffffffffffffff;
    iVar9 = 0x7fffffff;
    local_8 = 0xffffffff;
    do {
      plVar20 = *(long **)(local_48 + 0x10);
      local_40 = plVar20;
      do {
        if ((*(ulong *)(param_1 + 0x2e0) & 0xf & local_40[4]) != 0) {
          if (DAT_ffffff80089d29a4 == 0) {
            uVar7 = 0xffffffff;
            do {
              uVar7 = FUN_ffffff80082858d0(local_40 + 4,4,(long)(int)(uVar7 + 1));
              if (DAT_ffffff80089bda00 <= (int)uVar7) {
                local_2c = FUN_ffffff80082714a8(0xffffffff,local_40 + 4,param_1 + 0x2e0);
                goto LAB_ffffff8008063bc8;
              }
            } while ((uVar7 != local_2c) && (iVar6 = FUN_ffffff8008051bc8(), iVar6 != 0));
          }
          else {
            uVar7 = 0xffffffff;
            while (uVar7 = FUN_ffffff80082714a8(uVar7,param_1 + 0x2e0,local_40 + 4),
                  (int)uVar7 < DAT_ffffff80089bda00) {
              uVar11 = *(ulong *)(param_1 + 0x1a0);
              iVar6 = *(int *)(&DAT_ffffff80089840e0 + (&DAT_ffffff80089be8c8)[(int)uVar7]);
              uVar18 = *(ulong *)(&DAT_ffffff8008983fc8 + (&DAT_ffffff80089be8c8)[(int)uVar7]);
              if ((uVar18 < uVar11) || (iVar10 = FUN_ffffff8008051bc8(uVar7), iVar10 == 0)) break;
              if ((uVar7 == local_2c) &&
                 (lVar21 = *(long *)(&DAT_ffffff8008983fc8 + (&DAT_ffffff80089be8c8)[(int)uVar7]),
                 lVar19 = FUN_ffffff800845e7f0(0,uVar7), uVar11 <= (ulong)(lVar21 * lVar19) >> 10))
              goto LAB_ffffff8008063bc8;
              if (iVar6 < iVar9 && uVar18 <= uVar14) {
                local_8 = uVar7;
                iVar9 = iVar6;
                uVar14 = uVar18;
              }
            }
          }
          plVar20 = *(long **)(local_48 + 0x10);
        }
        local_40 = (long *)*local_40;
      } while (local_40 != plVar20);
      local_48 = *(long *)(local_48 + 8);
    } while (local_48 != 0);
    if (-1 < (int)local_8) {
      local_2c = local_8;
    }
  }
LAB_ffffff8008063bc8:
  FUN_ffffff8008086d88();
  return (ulong)local_2c;
}

