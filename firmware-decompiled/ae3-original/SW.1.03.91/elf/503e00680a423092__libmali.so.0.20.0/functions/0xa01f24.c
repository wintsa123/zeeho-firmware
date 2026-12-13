// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00a01f24
// address: 0xa01f24
// body: available
// range: 0xa01f24-0xa02947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a01f24(long param_1,undefined8 param_2,long *param_3,undefined4 param_4,uint param_5)

{
  ulong *puVar1;
  long *plVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  size_t sVar8;
  long *plVar9;
  char extraout_w1;
  uint uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  char cVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  ulong uVar20;
  undefined4 uVar21;
  ulong uVar22;
  undefined1 auVar23 [12];
  uint local_16c;
  ulong local_140;
  ulong uStack_138;
  long local_130;
  ulong local_118;
  ulong local_110;
  long local_108;
  long *local_100;
  long *local_f8;
  uint local_f0;
  uint local_ec;
  int local_e8;
  long local_e0 [8];
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  local_f0 = 8;
  local_100 = local_e0;
  local_a0 = local_80;
  local_ec = 0;
  local_e8 = 0;
  local_8c = 0;
  local_90 = 0x10;
  local_88 = 0;
  local_f8 = local_100;
  local_98 = local_a0;
  plVar4 = (long *)FUN_009ecf78(param_1,param_4);
  if (param_5 != 0) {
    plVar4 = (long *)plVar4[0xd];
    uVar10 = *(uint *)(plVar4 + 0xe);
    while ((param_5 & uVar10) == 0) {
      plVar4 = (long *)plVar4[0xd];
      uVar10 = *(uint *)(plVar4 + 0xe);
    }
  }
LAB_00a01fd4:
  do {
    uVar10 = *(uint *)(param_3 + 1);
    if (uVar10 == 0) {
      if (local_a0 != local_98) {
        free(local_98);
      }
      if (local_100 != local_f8) {
        free(local_f8);
      }
      return;
    }
    lVar13 = *param_3 + (ulong)uVar10 * 0x10;
    uVar20 = *(ulong *)(lVar13 + -0x10);
    lVar18 = *(long *)(lVar13 + -8);
    *(uint *)(param_3 + 1) = uVar10 - 1;
    uVar5 = uVar20 >> 1 & 3;
    lVar13 = *(long *)(param_1 + 0x98);
    if (uVar5 == 0) {
      uVar22 = *(ulong *)(uVar20 & 0xfffffffffffffff8) | 6;
      uVar5 = *(ulong *)(uVar20 & 0xfffffffffffffff8) & 0xfffffffffffffff8;
      if (uVar5 != 0) goto LAB_00a0201c;
LAB_00a021e8:
      uVar10 = *(uint *)(lVar13 + 0x1a0);
      uVar3 = (uint)(uVar22 >> 1) & 3;
      puVar6 = *(ulong **)(lVar13 + 0x198);
      puVar1 = puVar6 + (ulong)uVar10 * 2;
      for (lVar12 = (long)((ulong)uVar10 * 0x10) >> 4; 0 < lVar12; lVar12 = (lVar12 - lVar17) + -1)
      {
        while (lVar17 = lVar12 >> 1,
              (uVar3 | *(uint *)(uVar5 + 0x18)) <=
              (*(uint *)((puVar6[lVar17 * 2] & 0xfffffffffffffff8) + 0x18) |
              (uint)(puVar6[lVar17 * 2] >> 1) & 3)) {
          lVar12 = lVar17;
          if (lVar17 == 0) goto LAB_00a022a0;
        }
        puVar6 = puVar6 + lVar17 * 2 + 2;
      }
LAB_00a022a0:
      if (puVar1 == puVar6) {
        if (uVar10 != 0) {
          puVar6 = puVar6 + -2;
        }
      }
      else if ((*(uint *)(uVar5 + 0x18) | uVar3) <
               (*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3)) {
        puVar6 = puVar6 + -2;
      }
      uVar5 = puVar6[1];
    }
    else {
      uVar10 = (int)uVar5 - 1;
      uVar22 = (ulong)uVar10 << 1;
      uVar5 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffe00000000 | uVar22 & 0xfffffffffffffff8 |
              uVar20 & 0xfffffffffffffff8;
      if (uVar5 == 0) goto LAB_00a021e8;
LAB_00a0201c:
      if (*(long *)(uVar5 + 0x10) == 0) goto LAB_00a021e8;
      uVar5 = *(ulong *)(*(long *)(uVar5 + 0x10) + 0x20);
    }
    uVar22 = *(ulong *)(*(long *)(lVar13 + 0x108) + (ulong)*(uint *)(uVar5 + 0x30) * 0x10);
    lVar13 = FUN_009fb718(param_2,uVar22,uVar20);
    if (lVar13 != 0) {
      if (*(ulong *)(lVar18 + 8) == uVar22 && (*(ulong *)(lVar18 + 8) >> 1 & 3) == 0) {
        if (local_100 == local_f8) {
          plVar16 = local_100 + local_ec;
          if (local_100 == plVar16) {
LAB_00a028e0:
            if (local_f0 <= local_ec) goto LAB_00a0207c;
            *plVar16 = lVar18;
            local_16c = 1;
            plVar11 = local_100 + local_ec;
            local_ec = local_ec + 1;
            goto LAB_00a02094;
          }
          plVar11 = (long *)0x0;
          lVar13 = *local_100;
          plVar19 = local_100;
          while (lVar18 != lVar13) {
            if (lVar13 == -2) {
              plVar11 = plVar19;
            }
            plVar19 = plVar19 + 1;
            if (plVar16 == plVar19) {
              if (plVar11 == (long *)0x0) goto LAB_00a028e0;
              *plVar11 = lVar18;
              local_16c = 1;
              local_e8 = local_e8 + -1;
              goto LAB_00a02094;
            }
            lVar13 = *plVar19;
          }
          local_16c = 0;
          plVar11 = plVar19;
        }
        else {
LAB_00a0207c:
          auVar23 = FUN_00ffdf30(&local_100,lVar18);
          plVar11 = auVar23._0_8_;
          local_16c = auVar23._8_4_ & 0xff;
LAB_00a02094:
          if (local_f8 == local_100) {
            plVar16 = local_100 + local_ec;
          }
          else {
            plVar16 = local_f8 + local_f0;
          }
        }
        if (plVar11 != plVar16) {
          lVar13 = *plVar11;
          while ((lVar13 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar16))) {
            lVar13 = *plVar11;
          }
        }
        if (local_16c != 0) {
          plVar16 = *(long **)(uVar5 + 0x40);
          plVar19 = *(long **)(uVar5 + 0x48);
          if (plVar16 != plVar19) {
            lVar13 = *plVar16;
            if (local_a0 == local_98) goto LAB_00a02158;
LAB_00a020f4:
            auVar23 = FUN_00ffdf30(&local_a0,lVar13);
            plVar11 = auVar23._0_8_;
            uVar10 = auVar23._8_4_ & 0xff;
LAB_00a02108:
            if (local_98 == local_a0) break;
LAB_00a02114:
            plVar14 = local_98 + local_90;
LAB_00a0211c:
            while( true ) {
              if (plVar11 != plVar14) {
                lVar18 = *plVar11;
                while ((lVar18 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar14))) {
                  lVar18 = *plVar11;
                }
              }
              if (uVar10 != 0) {
                uVar20 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x98) + 0x108) +
                                    (ulong)*(uint *)(lVar13 + 0x30) * 0x10 + 8);
                uVar5 = uVar20 >> 1 & 3;
                if (uVar5 == 0) {
                  uVar5 = *(ulong *)(uVar20 & 0xfffffffffffffff8) | 6;
                }
                else {
                  uVar10 = (int)uVar5 - 1;
                  uVar5 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar10 << 1 |
                          uVar20 & 0xfffffffffffffff8;
                }
                puVar6 = (ulong *)FUN_009f8ac0(plVar4,uVar5);
                if (((puVar6 != (ulong *)(*plVar4 + (ulong)*(uint *)(plVar4 + 1) * 0x18)) &&
                    ((*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3)
                     <= (*(uint *)((uVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar5 >> 1) & 3)))
                   && (uVar5 = puVar6[2], uVar5 != 0)) {
                  uVar10 = *(uint *)(param_3 + 1);
                  if (uVar10 < *(uint *)((long)param_3 + 0xc)) {
                    plVar11 = (long *)*param_3;
                    lVar13 = (ulong)uVar10 << 4;
                  }
                  else {
                    uVar22 = (ulong)*(uint *)((long)param_3 + 0xc) + 2;
                    uVar7 = uVar22 | uVar22 >> 1;
                    uVar7 = uVar7 | uVar7 >> 2;
                    uVar7 = uVar7 | uVar7 >> 4;
                    uVar7 = uVar7 | uVar7 >> 8;
                    local_118 = (uVar7 | uVar7 >> 0x10 | uVar22 >> 0x20) + 1;
                    if (local_118 < 0x100000000) {
                      sVar8 = local_118 * 0x10;
                      uVar21 = (undefined4)local_118;
                    }
                    else {
                      local_118 = 0xffffffff;
                      uVar21 = 0xffffffff;
                      sVar8 = 0xffffffff0;
                    }
                    plVar11 = malloc(sVar8);
                    if (plVar11 == (long *)0x0) {
                      FUN_00fec3b8("Allocation failed",1);
                      uVar10 = *(uint *)(param_3 + 1);
                    }
                    plVar9 = (long *)*param_3;
                    lVar13 = (ulong)uVar10 * 0x10;
                    plVar2 = plVar11;
                    for (plVar14 = plVar9; plVar14 != plVar9 + (ulong)uVar10 * 2;
                        plVar14 = plVar14 + 2) {
                      if (plVar2 != (long *)0x0) {
                        lVar18 = plVar14[1];
                        *plVar2 = *plVar14;
                        plVar2[1] = lVar18;
                      }
                      plVar2 = plVar2 + 2;
                    }
                    if (plVar9 != param_3 + 2) {
                      free(plVar9);
                      uVar10 = *(uint *)(param_3 + 1);
                      lVar13 = (ulong)uVar10 << 4;
                    }
                    *param_3 = (long)plVar11;
                    *(undefined4 *)((long)param_3 + 0xc) = uVar21;
                  }
                  if ((long)plVar11 + lVar13 != 0) {
                    *(ulong *)((long)plVar11 + lVar13) = uVar20;
                    *(ulong *)((long)plVar11 + lVar13 + 8) = uVar5;
                    uVar10 = *(uint *)(param_3 + 1);
                  }
                  *(uint *)(param_3 + 1) = uVar10 + 1;
                }
              }
              plVar16 = plVar16 + 1;
              if (plVar19 == plVar16) goto LAB_00a01fd4;
              lVar13 = *plVar16;
              if (local_a0 != local_98) goto LAB_00a020f4;
LAB_00a02158:
              plVar14 = local_a0 + local_8c;
              uVar10 = local_16c;
              if (local_a0 == plVar14) break;
              lVar18 = *local_a0;
              plVar11 = (long *)0x0;
              plVar2 = local_a0;
              while (lVar13 != lVar18) {
                if (lVar18 == -2) {
                  plVar11 = plVar2;
                }
                plVar2 = plVar2 + 1;
                if (plVar14 == plVar2) {
                  if (plVar11 == (long *)0x0) goto LAB_00a02600;
                  *plVar11 = lVar13;
                  local_88 = local_88 + -1;
                  if (local_98 == local_a0) goto LAB_00a021c8;
                  goto LAB_00a02114;
                }
                lVar18 = *plVar2;
              }
              uVar10 = 0;
              plVar11 = plVar2;
            }
LAB_00a02600:
            if (local_90 <= local_8c) goto LAB_00a020f4;
            *plVar14 = lVar13;
            plVar11 = local_a0 + local_8c;
            local_8c = local_8c + 1;
            goto LAB_00a02108;
          }
        }
      }
      goto LAB_00a01fd4;
    }
    local_118 = uVar22;
    local_110 = uVar20;
    local_108 = lVar18;
    local_140 = uVar22;
    uStack_138 = uVar20;
    local_130 = lVar18;
    FUN_009fe35c(param_2,&local_140);
    plVar19 = *(long **)(uVar5 + 0x48);
    plVar16 = *(long **)(uVar5 + 0x40);
    if (plVar16 != plVar19) {
      lVar13 = *plVar16;
      if (local_a0 == local_98) goto LAB_00a02390;
LAB_00a0232c:
      plVar11 = (long *)FUN_00ffdf30(&local_a0,lVar13);
      cVar15 = extraout_w1;
LAB_00a02340:
      do {
        if (local_98 == local_a0) {
          plVar14 = local_a0 + local_8c;
        }
        else {
          plVar14 = local_98 + local_90;
        }
        while( true ) {
          if (plVar11 != plVar14) {
            lVar12 = *plVar11;
            while ((lVar12 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar14))) {
              lVar12 = *plVar11;
            }
          }
          if (cVar15 != '\0') {
            uVar20 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x98) + 0x108) +
                                (ulong)*(uint *)(lVar13 + 0x30) * 0x10 + 8);
            uVar5 = uVar20 >> 1 & 3;
            if (uVar5 == 0) {
              uVar5 = *(ulong *)(uVar20 & 0xfffffffffffffff8) | 6;
            }
            else {
              uVar10 = (int)uVar5 - 1;
              uVar5 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar10 << 1 |
                      uVar20 & 0xfffffffffffffff8;
            }
            puVar6 = (ulong *)FUN_009f8ac0(plVar4,uVar5);
            if (((puVar6 != (ulong *)(*plVar4 + (ulong)*(uint *)(plVar4 + 1) * 0x18)) &&
                ((*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3) <=
                 (*(uint *)((uVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar5 >> 1) & 3))) &&
               (puVar6[2] != 0)) {
              uVar10 = *(uint *)(param_3 + 1);
              if (uVar10 < *(uint *)((long)param_3 + 0xc)) {
                plVar11 = (long *)*param_3;
                lVar13 = (ulong)uVar10 << 4;
              }
              else {
                uVar5 = (ulong)*(uint *)((long)param_3 + 0xc) + 2;
                uVar22 = uVar5 | uVar5 >> 1;
                uVar22 = uVar22 | uVar22 >> 2;
                uVar22 = uVar22 | uVar22 >> 4;
                uVar22 = uVar22 | uVar22 >> 8;
                local_118 = (uVar22 | uVar22 >> 0x10 | uVar5 >> 0x20) + 1;
                if (local_118 < 0x100000000) {
                  sVar8 = local_118 * 0x10;
                  local_16c = (uint)local_118;
                }
                else {
                  local_118 = 0xffffffff;
                  local_16c = 0xffffffff;
                  sVar8 = 0xffffffff0;
                }
                plVar11 = malloc(sVar8);
                if (plVar11 == (long *)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                  uVar10 = *(uint *)(param_3 + 1);
                }
                plVar9 = (long *)*param_3;
                lVar13 = (ulong)uVar10 * 0x10;
                plVar2 = plVar11;
                for (plVar14 = plVar9; plVar14 != plVar9 + (ulong)uVar10 * 2; plVar14 = plVar14 + 2)
                {
                  if (plVar2 != (long *)0x0) {
                    lVar12 = plVar14[1];
                    *plVar2 = *plVar14;
                    plVar2[1] = lVar12;
                  }
                  plVar2 = plVar2 + 2;
                }
                if (plVar9 != param_3 + 2) {
                  free(plVar9);
                  uVar10 = *(uint *)(param_3 + 1);
                  lVar13 = (ulong)uVar10 << 4;
                }
                *(uint *)((long)param_3 + 0xc) = local_16c;
                *param_3 = (long)plVar11;
              }
              if ((long)plVar11 + lVar13 != 0) {
                *(ulong *)((long)plVar11 + lVar13) = uVar20;
                *(long *)((long)plVar11 + lVar13 + 8) = lVar18;
                uVar10 = *(uint *)(param_3 + 1);
              }
              *(uint *)(param_3 + 1) = uVar10 + 1;
            }
          }
          plVar16 = plVar16 + 1;
          if (plVar19 == plVar16) goto LAB_00a01fd4;
          lVar13 = *plVar16;
          if (local_a0 != local_98) goto LAB_00a0232c;
LAB_00a02390:
          plVar14 = local_a0 + local_8c;
          if (local_a0 == plVar14) break;
          plVar11 = (long *)0x0;
          lVar12 = *local_a0;
          plVar2 = local_a0;
          while (lVar13 != lVar12) {
            if (lVar12 == -2) {
              plVar11 = plVar2;
            }
            plVar2 = plVar2 + 1;
            if (plVar14 == plVar2) {
              if (plVar11 == (long *)0x0) goto LAB_00a0277c;
              *plVar11 = lVar13;
              cVar15 = '\x01';
              local_88 = local_88 + -1;
              goto LAB_00a02340;
            }
            lVar12 = *plVar2;
          }
          cVar15 = '\0';
          plVar11 = plVar2;
        }
LAB_00a0277c:
        if (local_90 <= local_8c) goto LAB_00a0232c;
        *plVar14 = lVar13;
        cVar15 = '\x01';
        plVar11 = local_a0 + local_8c;
        local_8c = local_8c + 1;
      } while( true );
    }
  } while( true );
LAB_00a021c8:
  plVar14 = local_a0 + local_8c;
  goto LAB_00a0211c;
}

