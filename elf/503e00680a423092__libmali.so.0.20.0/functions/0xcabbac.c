// 功能：功能未能确认；检查 bVar1 与掩码 0x40 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cabbac
// address: 0xcabbac
// body: available
// range: 0xcabbac-0xcac847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cabbac(long param_1,undefined8 param_2,long *param_3,long param_4,undefined8 param_5,
                 char param_6)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long *plVar18;
  undefined8 uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  undefined1 auVar24 [16];
  undefined4 local_f0;
  undefined1 local_c8 [16];
  undefined8 *local_b8;
  char *local_b0;
  undefined1 local_a8;
  undefined1 local_a7;
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  local_a0 = local_80;
  local_90 = 0x10;
  local_8c = 0;
  local_88 = 0;
  local_98 = local_a0;
  for (plVar6 = param_3; plVar6 != param_3 + param_4; plVar6 = plVar6 + 1) {
    lVar12 = *plVar6;
    if (local_a0 == local_98) {
      plVar11 = local_a0 + local_8c;
      if (plVar11 == local_a0) {
LAB_00cac790:
        if (local_90 <= local_8c) goto LAB_00cabc20;
        *plVar11 = lVar12;
        plVar16 = local_a0 + local_8c;
        local_8c = local_8c + 1;
        goto LAB_00cabc2c;
      }
      plVar16 = (long *)0x0;
      lVar14 = *local_a0;
      plVar10 = local_a0;
      while (lVar12 != lVar14) {
        if (lVar14 == -2) {
          plVar16 = plVar10;
        }
        plVar10 = plVar10 + 1;
        if (plVar11 == plVar10) {
          if (plVar16 == (long *)0x0) goto LAB_00cac790;
          *plVar16 = lVar12;
          local_88 = local_88 + -1;
          if (local_98 != local_a0) goto LAB_00cabc38;
          goto LAB_00cabce4;
        }
        lVar14 = *plVar10;
      }
      plVar16 = plVar10;
    }
    else {
LAB_00cabc20:
      plVar16 = (long *)FUN_00ffdf30(&local_a0);
LAB_00cabc2c:
      if (local_98 == local_a0) {
LAB_00cabce4:
        plVar11 = local_a0 + local_8c;
      }
      else {
LAB_00cabc38:
        plVar11 = local_98 + local_90;
      }
    }
    if (plVar11 != plVar16) {
      lVar12 = *plVar16;
      while ((lVar12 + 2U < 2 && (plVar16 = plVar16 + 1, plVar16 != plVar11))) {
        lVar12 = *plVar16;
      }
    }
  }
  lVar12 = *(long *)(param_1 + 0x30);
  do {
    if (lVar12 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xcabfe8);
      (*pcVar2)();
    }
    if (*(char *)(lVar12 + -8) != 'N') {
      if (local_a0 != local_98) {
        free(local_98);
      }
      return;
    }
    lVar14 = *(long *)(lVar12 + 8);
    lVar23 = lVar12 + -0x18;
    if (param_6 == '\0') {
      uVar21 = (ulong)*(uint *)(lVar12 + -4) & 0xfffffff;
      bVar1 = *(byte *)(lVar12 + -1);
      uVar4 = (uint)uVar21;
      if (uVar4 == 0) {
        lVar5 = 0x17ffffffe8;
      }
      else {
        lVar5 = (ulong)*(uint *)(lVar12 + 0x20) * 0x18;
        if ((bVar1 & 0x40) == 0) {
          uVar13 = 0;
          lVar5 = lVar23 + lVar5 + uVar21 * -0x18;
          do {
            if (*param_3 == *(long *)(lVar5 + 8)) {
              lVar5 = (ulong)uVar13 * 0x18;
              goto LAB_00cac050;
            }
            uVar13 = uVar13 + 1;
            lVar5 = lVar5 + 8;
          } while (uVar4 != uVar13);
        }
        else {
          uVar13 = 0;
          lVar5 = *(long *)(lVar12 + -0x20) + lVar5;
          do {
            if (*param_3 == *(long *)(lVar5 + 8)) {
              lVar5 = (ulong)uVar13 * 0x18;
              goto LAB_00cac050;
            }
            uVar13 = uVar13 + 1;
            lVar5 = lVar5 + 8;
          } while (uVar4 != uVar13);
        }
        lVar5 = 0x17ffffffe8;
      }
LAB_00cac050:
      if ((bVar1 & 0x40) == 0) {
        lVar20 = lVar23 + uVar21 * -0x18;
      }
      else {
        lVar20 = *(long *)(lVar12 + -0x20);
      }
      lVar5 = *(long *)(lVar20 + lVar5);
      if (uVar4 != 0) {
        lVar20 = 0;
        lVar22 = 0;
        plVar6 = local_a0;
        plVar11 = local_98;
        if ((bVar1 & 0x40) != 0) goto LAB_00cac134;
LAB_00cac090:
        lVar9 = *(long *)(lVar23 + ((ulong)*(uint *)(lVar12 + -4) & 0xfffffff) * -0x18 + lVar20 +
                         (ulong)*(uint *)(lVar12 + 0x20) * 0x18 + 8);
        if (plVar6 == plVar11) goto LAB_00cac154;
LAB_00cac0b8:
        plVar10 = (long *)FUN_00ffdd34(&local_a0,lVar9);
        plVar6 = local_a0;
        plVar11 = local_98;
        if (lVar9 == *plVar10) {
          if (local_a0 == local_98) {
            plVar15 = local_a0 + local_8c;
            plVar16 = plVar10;
            goto LAB_00cac198;
          }
          uVar21 = (ulong)local_90;
          plVar16 = local_98 + uVar21;
          plVar15 = plVar16;
          if (plVar10 != plVar16) {
            plVar18 = local_98;
            if (1 < lVar9 + 2U) goto LAB_00cac1bc;
            goto LAB_00cac20c;
          }
        }
        else {
          if (local_a0 == local_98) {
            plVar15 = local_a0 + local_8c;
            plVar16 = plVar15;
            goto LAB_00cac198;
          }
          plVar16 = local_98 + local_90;
          plVar15 = plVar16;
        }
LAB_00cac0f0:
        do {
          if (plVar15 != plVar16) {
            if (lVar5 == 0) {
              if ((*(byte *)(lVar12 + -1) >> 6 & 1) == 0) {
                lVar5 = *(long *)(lVar23 + ((ulong)*(uint *)(lVar12 + -4) & 0xfffffff) * -0x18 +
                                 lVar22);
              }
              else {
                lVar5 = *(long *)(*(long *)(lVar12 + -0x20) + lVar22);
              }
            }
            else {
              if ((*(byte *)(lVar12 + -1) >> 6 & 1) == 0) {
                lVar9 = lVar23 + ((ulong)*(uint *)(lVar12 + -4) & 0xfffffff) * -0x18;
              }
              else {
                lVar9 = *(long *)(lVar12 + -0x20);
              }
              if ((*(long *)(lVar9 + lVar22) == 0) || (lVar5 != *(long *)(lVar9 + lVar22)))
              goto LAB_00cabd34;
            }
          }
          if (lVar22 + 0x18 == ((ulong)(uVar4 - 1) + 1) * 0x18) break;
          lVar22 = lVar22 + 0x18;
          lVar20 = lVar20 + 8;
          if ((*(byte *)(lVar12 + -1) & 0x40) == 0) goto LAB_00cac090;
LAB_00cac134:
          lVar9 = *(long *)(*(long *)(lVar12 + -0x20) + lVar20 +
                           (ulong)*(uint *)(lVar12 + 0x20) * 0x18 + 8);
          if (plVar6 != plVar11) goto LAB_00cac0b8;
LAB_00cac154:
          plVar15 = plVar6 + local_8c;
          plVar16 = plVar6;
          if (plVar6 == plVar15) {
            plVar15 = plVar6;
          }
          else {
            lVar7 = *plVar6;
            while (lVar9 != lVar7) {
              plVar16 = plVar16 + 1;
              if (plVar15 == plVar16) {
                plVar16 = plVar15;
                goto LAB_00cac198;
              }
              lVar7 = *plVar16;
            }
          }
LAB_00cac198:
          if (plVar16 != plVar15) {
            plVar18 = plVar6;
            plVar10 = plVar16;
            if (*plVar16 + 2U < 2) {
LAB_00cac20c:
              do {
                plVar16 = plVar10 + 1;
                if (plVar16 == plVar15) goto LAB_00cac1b0;
                plVar10 = plVar16;
              } while (*plVar16 + 2U < 2);
              if (plVar6 == plVar18) goto LAB_00cac234;
            }
            else {
LAB_00cac1b0:
              if (plVar6 == plVar18) {
LAB_00cac234:
                plVar15 = plVar6 + local_8c;
                goto LAB_00cac0f0;
              }
            }
            uVar21 = (ulong)local_90;
            plVar10 = plVar16;
LAB_00cac1bc:
            plVar16 = plVar10;
            plVar15 = plVar18 + uVar21;
          }
        } while( true );
      }
      if (lVar5 == 0) goto LAB_00cabd34;
      uVar21 = (ulong)((*(uint *)(lVar12 + -4) & 0xfffffff) - 1);
      lVar20 = uVar21 << 3;
      do {
        if ((*(byte *)(lVar12 + -1) >> 6 & 1) == 0) {
          lVar22 = *(long *)(lVar23 + ((ulong)*(uint *)(lVar12 + -4) & 0xfffffff) * -0x18 + lVar20 +
                            (ulong)*(uint *)(lVar12 + 0x20) * 0x18 + 8);
          if (local_a0 == local_98) goto LAB_00cac350;
LAB_00cac2c8:
          plVar6 = (long *)FUN_00ffdd34(&local_a0,lVar22);
          if (lVar22 == *plVar6) {
            if (local_a0 == local_98) {
              plVar10 = local_a0 + local_8c;
              plVar11 = plVar6;
              goto LAB_00cac394;
            }
            plVar11 = local_98 + local_90;
            plVar10 = plVar11;
            if (plVar6 == plVar11) goto LAB_00cac2fc;
            plVar16 = local_98;
            if (1 < lVar22 + 2U) goto LAB_00cac3b8;
LAB_00cac3ec:
            do {
              plVar11 = plVar6 + 1;
              if (plVar10 == plVar11) goto LAB_00cac3ac;
              plVar6 = plVar11;
            } while (*plVar11 + 2U < 2);
            if (local_a0 != plVar16) goto LAB_00cac3b8;
LAB_00cac414:
            plVar10 = local_a0 + local_8c;
          }
          else {
            if (local_a0 == local_98) {
              plVar10 = local_a0 + local_8c;
              plVar11 = plVar10;
              goto LAB_00cac394;
            }
            plVar11 = local_98 + local_90;
            plVar10 = plVar11;
          }
        }
        else {
          lVar22 = *(long *)(*(long *)(lVar12 + -0x20) + lVar20 +
                            (ulong)*(uint *)(lVar12 + 0x20) * 0x18 + 8);
          if (local_a0 != local_98) goto LAB_00cac2c8;
LAB_00cac350:
          plVar10 = local_a0 + local_8c;
          plVar11 = local_a0;
          if (local_a0 == plVar10) {
            plVar10 = local_a0;
          }
          else {
            lVar9 = *local_a0;
            while (lVar22 != lVar9) {
              plVar11 = plVar11 + 1;
              if (plVar10 == plVar11) {
                plVar11 = plVar10;
                goto LAB_00cac394;
              }
              lVar9 = *plVar11;
            }
          }
LAB_00cac394:
          if (plVar11 != plVar10) {
            plVar16 = local_a0;
            plVar6 = plVar11;
            if (*plVar11 + 2U < 2) goto LAB_00cac3ec;
LAB_00cac3ac:
            plVar6 = plVar11;
            if (local_a0 == plVar16) goto LAB_00cac414;
LAB_00cac3b8:
            plVar11 = plVar6;
            plVar10 = plVar16 + local_90;
          }
        }
LAB_00cac2fc:
        if (plVar11 != plVar10) {
          FUN_00ed0ec4(lVar23,uVar21 & 0xffffffff,0);
        }
        lVar20 = lVar20 + -8;
        bVar3 = uVar21 != 0;
        uVar21 = uVar21 - 1;
      } while (bVar3);
      uVar4 = *(uint *)(lVar12 + -4) & 0xfffffff;
      if (uVar4 == *(uint *)(lVar12 + 0x20)) {
        FUN_00ed10c4(lVar23);
        uVar4 = *(uint *)(lVar12 + -4) & 0xfffffff;
      }
      uVar4 = uVar4 + 1 & 0xfffffff;
      *(uint *)(lVar12 + -4) = *(uint *)(lVar12 + -4) & 0xf0000000 | uVar4;
      if ((*(byte *)(lVar12 + -1) >> 6 & 1) == 0) {
        lVar20 = lVar23 + (ulong)uVar4 * -0x18;
      }
      else {
        lVar20 = *(long *)(lVar12 + -0x20);
      }
      lVar22 = (ulong)(uVar4 - 1) * 0x18;
      plVar6 = (long *)(lVar20 + lVar22);
      if (*(long *)(lVar20 + lVar22) != 0) {
        uVar21 = plVar6[2];
        *(long *)(uVar21 & 0xfffffffffffffffc) = plVar6[1];
        lVar20 = plVar6[1];
        if (lVar20 != 0) {
          *(ulong *)(lVar20 + 0x10) = *(ulong *)(lVar20 + 0x10) & 3 | uVar21 & 0xfffffffffffffffc;
        }
      }
      *plVar6 = lVar5;
      lVar20 = *(long *)(lVar5 + 8);
      plVar6[1] = lVar20;
      if (lVar20 != 0) {
        *(ulong *)(lVar20 + 0x10) = *(ulong *)(lVar20 + 0x10) & 3 | (ulong)(plVar6 + 1);
      }
      plVar6[2] = lVar5 + 8U | plVar6[2] & 3U;
      *(long **)(lVar5 + 8) = plVar6;
    }
    else {
LAB_00cabd34:
      uVar19 = *(undefined8 *)(lVar12 + -0x18);
      auVar24 = FUN_00f0c9c8(lVar23);
      local_a8 = 5;
      local_a7 = 3;
      local_b0 = ".ph";
      local_b8 = (undefined8 *)local_c8;
      local_c8 = auVar24;
      lVar5 = FUN_00f0bd04(0x40);
      FUN_00ecda34(lVar5,uVar19,0x36,0,0,param_5);
      local_f0 = (undefined4)param_4;
      *(undefined4 *)(lVar5 + 0x38) = local_f0;
      FUN_00f115ec(lVar5,&local_b8,1);
      FUN_00f0b9ec(lVar5,*(undefined4 *)(lVar5 + 0x38),1);
      uVar21 = (ulong)((*(uint *)(lVar12 + -4) & 0xfffffff) - 1);
      lVar20 = uVar21 << 3;
      do {
        if ((*(byte *)(lVar12 + -1) >> 6 & 1) == 0) {
          lVar22 = *(long *)(lVar23 + ((ulong)*(uint *)(lVar12 + -4) & 0xfffffff) * -0x18 + lVar20 +
                            (ulong)*(uint *)(lVar12 + 0x20) * 0x18 + 8);
          if (local_a0 == local_98) goto LAB_00cabf6c;
LAB_00cabe00:
          plVar6 = (long *)FUN_00ffdd34(&local_a0,lVar22);
          if (lVar22 == *plVar6) {
            if (local_a0 == local_98) {
              plVar10 = local_a0 + local_8c;
              plVar11 = plVar6;
              goto LAB_00cabfb4;
            }
            plVar11 = local_98 + local_90;
            plVar10 = plVar11;
            if (plVar6 == plVar11) goto LAB_00cabe34;
            plVar16 = local_a0;
            plVar15 = local_98;
            if (lVar22 + 2U < 2) goto LAB_00cac670;
LAB_00cabfd8:
            plVar11 = plVar6;
            plVar10 = plVar15 + local_90;
          }
          else {
            if (local_a0 == local_98) {
              plVar10 = local_a0 + local_8c;
              plVar11 = plVar10;
              goto LAB_00cabfb4;
            }
            plVar11 = local_98 + local_90;
            plVar10 = plVar11;
          }
        }
        else {
          lVar22 = *(long *)(*(long *)(lVar12 + -0x20) + lVar20 +
                            (ulong)*(uint *)(lVar12 + 0x20) * 0x18 + 8);
          if (local_a0 != local_98) goto LAB_00cabe00;
LAB_00cabf6c:
          plVar10 = local_a0 + local_8c;
          plVar11 = local_a0;
          if (local_a0 == plVar10) {
            plVar10 = local_a0;
          }
          else {
            lVar9 = *local_a0;
            while (lVar22 != lVar9) {
              plVar11 = plVar11 + 1;
              if (plVar10 == plVar11) {
                plVar11 = plVar10;
                goto LAB_00cabfb4;
              }
              lVar9 = *plVar11;
            }
          }
LAB_00cabfb4:
          plVar16 = local_a0;
          plVar15 = local_a0;
          if (plVar11 != plVar10) {
            do {
              plVar6 = plVar11;
              if (1 < *plVar11 + 2U) {
                if (plVar16 == plVar15) goto LAB_00cac684;
                goto LAB_00cabfd8;
              }
LAB_00cac670:
              plVar11 = plVar6 + 1;
            } while (plVar11 != plVar10);
            plVar6 = plVar11;
            if (plVar16 != plVar15) goto LAB_00cabfd8;
LAB_00cac684:
            plVar10 = plVar16 + local_8c;
          }
        }
LAB_00cabe34:
        if (plVar10 != plVar11) {
          lVar9 = FUN_00ed0ec4(lVar23,uVar21 & 0xffffffff,0);
          uVar4 = *(uint *)(lVar5 + 0x14) & 0xfffffff;
          if (uVar4 == *(uint *)(lVar5 + 0x38)) {
            FUN_00ed10c4(lVar5);
            uVar4 = *(uint *)(lVar5 + 0x14) & 0xfffffff;
          }
          uVar4 = uVar4 + 1 & 0xfffffff;
          *(uint *)(lVar5 + 0x14) = *(uint *)(lVar5 + 0x14) & 0xf0000000 | uVar4;
          if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
            lVar7 = lVar5 + (ulong)uVar4 * -0x18;
          }
          else {
            lVar7 = *(long *)(lVar5 + -8);
          }
          lVar17 = (ulong)(uVar4 - 1) * 0x18;
          plVar6 = (long *)(lVar7 + lVar17);
          if (*(long *)(lVar7 + lVar17) != 0) {
            uVar8 = plVar6[2];
            *(long *)(uVar8 & 0xfffffffffffffffc) = plVar6[1];
            lVar7 = plVar6[1];
            if (lVar7 != 0) {
              *(ulong *)(lVar7 + 0x10) = *(ulong *)(lVar7 + 0x10) & 3 | uVar8 & 0xfffffffffffffffc;
            }
          }
          *plVar6 = lVar9;
          if (lVar9 != 0) {
            lVar7 = *(long *)(lVar9 + 8);
            plVar6[1] = lVar7;
            if (lVar7 != 0) {
              *(ulong *)(lVar7 + 0x10) = *(ulong *)(lVar7 + 0x10) & 3 | (ulong)(plVar6 + 1);
            }
            plVar6[2] = lVar9 + 8U | plVar6[2] & 3U;
            *(long **)(lVar9 + 8) = plVar6;
          }
          uVar8 = (ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff;
          if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
            lVar9 = lVar5 + uVar8 * -0x18;
          }
          else {
            lVar9 = *(long *)(lVar5 + -8);
          }
          *(long *)(lVar9 + (ulong)*(uint *)(lVar5 + 0x38) * 0x18 + 8 + (ulong)((int)uVar8 - 1) * 8)
               = lVar22;
        }
        lVar20 = lVar20 + -8;
        bVar3 = uVar21 != 0;
        uVar21 = uVar21 - 1;
      } while (bVar3);
      uVar4 = *(uint *)(lVar12 + -4) & 0xfffffff;
      if (uVar4 == *(uint *)(lVar12 + 0x20)) {
        FUN_00ed10c4(lVar23);
        uVar4 = *(uint *)(lVar12 + -4) & 0xfffffff;
      }
      uVar4 = uVar4 + 1 & 0xfffffff;
      *(uint *)(lVar12 + -4) = *(uint *)(lVar12 + -4) & 0xf0000000 | uVar4;
      if ((*(byte *)(lVar12 + -1) >> 6 & 1) == 0) {
        lVar20 = lVar23 + (ulong)uVar4 * -0x18;
      }
      else {
        lVar20 = *(long *)(lVar12 + -0x20);
      }
      lVar22 = (ulong)(uVar4 - 1) * 0x18;
      plVar6 = (long *)(lVar20 + lVar22);
      if (*(long *)(lVar20 + lVar22) != 0) {
        uVar21 = plVar6[2];
        *(long *)(uVar21 & 0xfffffffffffffffc) = plVar6[1];
        lVar20 = plVar6[1];
        if (lVar20 != 0) {
          *(ulong *)(lVar20 + 0x10) = *(ulong *)(lVar20 + 0x10) & 3 | uVar21 & 0xfffffffffffffffc;
        }
      }
      *plVar6 = lVar5;
      lVar20 = *(long *)(lVar5 + 8);
      plVar6[1] = lVar20;
      if (lVar20 != 0) {
        *(ulong *)(lVar20 + 0x10) = *(ulong *)(lVar20 + 0x10) & 3 | (ulong)(plVar6 + 1);
      }
      plVar6[2] = lVar5 + 8U | plVar6[2] & 3U;
      *(long **)(lVar5 + 8) = plVar6;
    }
    uVar21 = (ulong)*(uint *)(lVar12 + -4) & 0xfffffff;
    if ((*(byte *)(lVar12 + -1) >> 6 & 1) == 0) {
      lVar23 = lVar23 + uVar21 * -0x18;
    }
    else {
      lVar23 = *(long *)(lVar12 + -0x20);
    }
    *(undefined8 *)
     (lVar23 + (ulong)*(uint *)(lVar12 + 0x20) * 0x18 + 8 + (ulong)((int)uVar21 - 1) * 8) = param_2;
    lVar12 = lVar14;
  } while( true );
}

