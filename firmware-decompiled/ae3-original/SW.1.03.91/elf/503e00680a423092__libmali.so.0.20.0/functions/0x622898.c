// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_00622898
// address: 0x622898
// body: available
// range: 0x622898-0x6230af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00622898(long param_1)

{
  short *psVar1;
  ulong uVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  byte bVar7;
  short *psVar8;
  ushort *puVar9;
  bool bVar10;
  short sVar11;
  uint uVar12;
  undefined4 uVar13;
  short *psVar14;
  short *psVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined1 *puVar18;
  long lVar19;
  code *pcVar20;
  undefined8 uVar21;
  uint uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  undefined8 uVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  undefined1 auVar30 [12];
  undefined1 local_150;
  ulong local_120;
  undefined2 local_114;
  ulong local_110;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ushort *local_d0;
  undefined8 local_c8;
  long *local_c0;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long local_98;
  ushort local_90;
  undefined4 local_8c;
  int local_88;
  ushort *local_60;
  undefined8 local_58;
  int local_50 [20];
  
  lVar19 = *(long *)(param_1 + 0x150);
  pcVar20 = *(code **)(*(long *)(lVar19 + 0x308) + 0x28);
  if (pcVar20 == (code *)&LAB_005c41c4) {
    lVar19 = *(long *)(lVar19 + 0x4a8);
  }
  else {
    lVar19 = (*pcVar20)(lVar19 + 0x308);
  }
  lVar24 = *(long *)(param_1 + 0x98);
  bVar10 = false;
  lVar16 = lVar24 + 0xb8;
  lVar28 = *(long *)(lVar24 + 0xc0);
  if (lVar28 != lVar16) {
    do {
      if (lVar28 == 0) {
                    /* WARNING: Does not return */
        pcVar20 = (code *)SoftwareBreakpoint(1000,0x622970);
        (*pcVar20)();
      }
      if (*(short *)(lVar28 + 0x10) < 0) {
        uVar6 = ~(int)*(short *)(lVar28 + 0x10);
        uVar29 = (ulong)uVar6;
        lVar27 = *(long *)(lVar19 + 8);
        uVar23 = -(ulong)(uVar6 >> 0x1f) & 0xffffffc000000000 | uVar29 << 6;
        lVar25 = lVar27 + uVar23;
        if ((*(ulong *)(lVar25 + 8) & 0x60000) != 0) {
          uVar21 = *(undefined8 *)(param_1 + 0x88);
          FUN_006d33e0(&local_98,uVar29,0xf);
          psVar14 = (short *)FUN_006d33f0(&local_98);
          psVar15 = (short *)FUN_006d3464(&local_98);
          lVar16 = (long)psVar15 - (long)psVar14;
          if (lVar16 >> 4 < 1) {
LAB_00622a58:
            lVar16 = lVar16 >> 2;
            if (lVar16 != 2) {
              if (lVar16 == 3) {
                if (*psVar14 == 0x13) goto LAB_00622ab0;
                psVar14 = psVar14 + 2;
                goto LAB_00622c44;
              }
              if (lVar16 == 1) goto LAB_00622a70;
              goto LAB_00622ab4;
            }
LAB_00622c44:
            if (*psVar14 == 0x13) goto LAB_00622ab0;
            psVar14 = psVar14 + 2;
LAB_00622a70:
            if (*psVar14 == 0x13) {
              psVar15 = psVar14;
            }
            psVar14 = (short *)FUN_006d3464(&local_98);
            if (psVar15 != psVar14) goto LAB_00622ad0;
          }
          else {
            if (*psVar14 != 0x13) {
              if (psVar14[2] == 0x13) {
                psVar14 = psVar14 + 2;
              }
              else if (psVar14[4] == 0x13) {
                psVar14 = psVar14 + 4;
              }
              else if (psVar14[6] == 0x13) {
                psVar14 = psVar14 + 6;
              }
              else {
                psVar1 = psVar14 + (lVar16 >> 4) * 8;
                do {
                  psVar8 = psVar14;
                  psVar14 = psVar8 + 8;
                  if (psVar14 == psVar1) {
                    lVar16 = (long)psVar15 - (long)psVar1;
                    goto LAB_00622a58;
                  }
                  if (psVar8[8] == 0x13) goto LAB_00622ab0;
                  if (psVar8[10] == 0x13) {
                    psVar14 = psVar8 + 10;
                    goto LAB_00622ab0;
                  }
                  if (psVar8[0xc] == 0x13) {
                    psVar14 = psVar8 + 0xc;
                    goto LAB_00622ab0;
                  }
                } while (psVar8[0xe] != 0x13);
                psVar14 = psVar8 + 0xe;
              }
            }
LAB_00622ab0:
            psVar15 = psVar14;
LAB_00622ab4:
            psVar14 = (short *)FUN_006d3464(&local_98);
            if (psVar15 != psVar14) {
LAB_00622ad0:
              FUN_006d1eec(&local_d0,~(int)*(short *)(lVar28 + 0x10));
              uVar12 = (uint)local_58;
              local_60 = local_d0;
              local_58 = CONCAT44(6,uVar12 & 0xffff0000);
              local_50[0] = 1;
              uVar5 = local_d0[1];
              if ((uVar5 == 0) || ((byte)local_d0[2] == uVar5)) {
                uVar12 = 0xffffffff;
              }
              else {
                local_58 = CONCAT62(local_58._2_6_,uVar5 - 1);
                if (*local_d0 - 0x141 < 0x672) {
                  uVar12 = (uint)(ushort)(uVar5 - 1);
                }
                else {
                  FUN_006d1fac(&local_60,0xf);
                  uVar12 = 0xffffffff;
                  if (local_50[0] == 0xf) {
                    uVar12 = (uint)(ushort)local_58;
                  }
                }
              }
              lVar16 = *(long *)(*(long *)(*(long *)(lVar28 + 0x18) +
                                          (ulong)(uVar12 - (byte)local_d0[2]) * 0x28) + 0x50);
              if (*(uint *)(lVar16 + 0x20) < 0x41) {
                local_c8 = *(undefined8 *)(lVar16 + 0x18);
              }
              else {
                local_c8 = **(undefined8 **)(lVar16 + 0x18);
              }
              sVar11 = FUN_006d74c4(&local_c8,0x13);
              if (sVar11 == 0x7d) {
                FUN_00a7a67c(&local_b0,uVar21);
                local_e0 = local_a0;
                local_f0 = local_b0;
                uStack_e8 = uStack_a8;
                local_60 = (ushort *)0x0;
                local_58 = 0;
                local_50[0] = 0;
                local_50[1] = 0;
                local_c0 = (long *)FUN_00a514c8(uVar21,&local_f0,0x21,0,0,&local_60,0,1);
                FUN_007d2a80(lVar24,lVar28 + -8,&local_c0,1);
                lVar24 = *(long *)(param_1 + 0x98);
                lVar16 = lVar24 + 0xb8;
                goto LAB_0062292c;
              }
            }
          }
          if ((((*(short *)(lVar28 + 0x10) < 0) && (uVar12 = *(uint *)(lVar28 + 0x50), uVar12 != 0))
              && ((puVar17 = (undefined8 *)(lVar28 + 0x48), uVar12 == 1 ||
                  (puVar17 = (undefined8 *)(*(ulong *)(lVar28 + 0x48) & 0xfffffffffffffff8),
                  (-(ulong)(uVar12 >> 0x1f) & 0xfffffff800000000) != 0 || uVar12 != 0)))) &&
             (((((uint)*(ulong *)*puVar17 >> 2 & 1) == 0 ||
               (uVar2 = *(ulong *)*puVar17 & 0xfffffffffffffff8, uVar2 == 0)) ||
              (1 < *(int *)(uVar2 + 8) - 8U)))) {
            uVar12 = FUN_00a7a5a8();
            if (uVar12 < 3) {
              if (uVar12 == 0) {
                local_150 = 0xa1;
                local_114 = 0xa1;
                goto LAB_00622cac;
              }
            }
            else if (uVar12 != 4) {
              if (uVar12 < 4) {
                local_150 = 0xb6;
                local_114 = 0xb6;
              }
              else {
                local_150 = 0x7d;
                local_114 = 0x7d;
              }
LAB_00622cac:
              uVar5 = *(ushort *)(lVar28 + 0x30);
              local_58 = 0x500000000;
              local_60 = (ushort *)local_50;
              if (5 < uVar5) {
                FUN_00ffe354(&local_60,local_50,uVar5,0x10);
              }
              local_58 = CONCAT44(local_58._4_4_,(uint)uVar5);
              for (puVar9 = local_60; local_60 + (ulong)uVar5 * 8 != puVar9; puVar9 = puVar9 + 8) {
                if (puVar9 != (ushort *)0x0) {
                  puVar9[0] = 0;
                  puVar9[1] = 0;
                  puVar9[2] = 0;
                  puVar9[3] = 0;
                  puVar9[4] = 0;
                  puVar9[5] = 0;
                }
              }
              local_90 = 0;
              local_8c = 6;
              uVar12 = 0xffffffff;
              local_88 = 1;
              uVar5 = *(ushort *)(lVar25 + 2);
              local_98 = lVar25;
              if (((uVar5 != 0) && (*(byte *)(lVar25 + 4) != uVar5)) &&
                 ((local_90 = uVar5 - 1, *(ushort *)(lVar27 + uVar23) - 0x141 < 0x672 ||
                  (FUN_006d1fac(&local_98,0xf), local_88 == 0xf)))) {
                uVar12 = (uint)local_90;
              }
              bVar4 = *(byte *)(lVar25 + 4);
              FUN_006d54e8(&local_98,uVar29);
              uVar5 = *(ushort *)(lVar28 + 0x30);
              if (uVar5 != 0) {
                lVar24 = 0;
                lVar16 = 0;
                uVar22 = 0;
                do {
                  lVar25 = *(long *)(*(long *)(lVar28 + 0x18) + lVar16);
                  uVar13 = *(undefined4 *)(*(long *)(lVar28 + 0x18) + lVar16 + 8);
                  if (uVar22 == uVar12 - bVar4) {
                    local_b8 = 0xf;
                    local_b4 = 1;
                    local_c0 = &local_98;
                    uVar13 = FUN_006d52ac(&local_c0,local_114);
                    lVar27 = *(long *)(lVar25 + 0x50);
                    if (*(uint *)(lVar27 + 0x20) < 0x41) {
                      local_c8 = *(undefined8 *)(lVar27 + 0x18);
                    }
                    else {
                      local_c8 = **(undefined8 **)(lVar27 + 0x18);
                    }
                    puVar18 = (undefined1 *)FUN_006d743c(&local_c8,uVar13);
                    bVar7 = (byte)local_c8 >> 4;
                    if (puVar18 == (undefined1 *)((long)local_50 + ((ulong)bVar7 - 0x77))) {
                      *(undefined1 *)((long)local_50 + ((ulong)bVar7 - 0x77)) = local_150;
                      local_c8 = CONCAT71(local_c8._1_7_,(byte)local_c8 & 0xf | (bVar7 + 1) * '\x10'
                                         );
                    }
                    else {
                      *puVar18 = local_150;
                    }
                    local_c0 = *(long **)(lVar25 + 0x40);
                    local_110 = local_110 & 0xffffffffffffff00 | 6;
                    FUN_00620e6c(&local_c0);
                    puVar9 = local_60;
                    local_b8 = *(undefined4 *)(lVar25 + 0x3c);
                    auVar30 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x98),local_c8,&local_c0,
                                           local_110,0,1,0);
                    *(long *)((long)puVar9 + lVar24) = auVar30._0_8_;
                    *(int *)((long)puVar9 + lVar24 + 8) = auVar30._8_4_;
                    if (local_c0 != (long *)0x0) {
                      FUN_00ef1b74(&local_c0);
                    }
                  }
                  else {
                    *(long *)((long)local_60 + lVar24) = lVar25;
                    *(undefined4 *)((long)local_60 + lVar24 + 8) = uVar13;
                  }
                  uVar22 = uVar22 + 1;
                  lVar16 = lVar16 + 0x28;
                  lVar24 = lVar24 + 0x10;
                } while (uVar22 != uVar5);
              }
              local_c0 = *(long **)(lVar28 + 0x38);
              uVar21 = *(undefined8 *)(lVar28 + 0x20);
              local_120 = local_120 & 0xffffffff00000000 | (ulong)*(ushort *)(lVar28 + 0x32);
              uVar26 = *(undefined8 *)(param_1 + 0x98);
              if (local_c0 != (long *)0x0) {
                FUN_00ef4498(&local_c0,local_c0,2);
              }
              local_b8 = *(undefined4 *)(lVar28 + 0x34);
              uVar21 = FUN_007d3d78(uVar26,uVar6,&local_c0,uVar21,local_120,local_60,
                                    local_58 & 0xffffffff);
              if (local_c0 != (long *)0x0) {
                FUN_00ef1b74(&local_c0);
              }
              iVar3 = *(int *)(lVar28 + 0x50);
              if (iVar3 == 0) {
                lVar16 = 0;
                uVar23 = 0;
              }
              else if (iVar3 == 1) {
                uVar23 = lVar28 + 0x48;
                lVar16 = 1;
              }
              else {
                lVar16 = (long)iVar3;
                uVar23 = *(ulong *)(lVar28 + 0x48) & 0xfffffffffffffff8;
              }
              FUN_007d2a80(*(undefined8 *)(param_1 + 0x98),uVar21,uVar23,lVar16);
              FUN_007ec4c4(*(undefined8 *)(param_1 + 0x98),lVar28 + -8,uVar21);
              if (local_60 != (ushort *)local_50) {
                free(local_60);
              }
              lVar24 = *(long *)(param_1 + 0x98);
              bVar10 = true;
              lVar16 = lVar24 + 0xb8;
              goto LAB_0062292c;
            }
          }
          lVar24 = *(long *)(param_1 + 0x98);
          lVar16 = lVar24 + 0xb8;
        }
      }
LAB_0062292c:
      lVar28 = *(long *)(lVar28 + 8);
    } while (lVar28 != lVar16);
    if (bVar10) {
      FUN_007db378(lVar24);
    }
  }
  return;
}

