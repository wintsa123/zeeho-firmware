// 功能：功能未能确认；检查 uVar8 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007a44c0
// address: 0x7a44c0
// body: available
// range: 0x7a44c0-0x7a5177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_007a44c0(long *param_1,long *param_2,long param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  ulong uVar23;
  long lVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  int iVar27;
  int iVar28;
  long unaff_x25;
  long *plVar29;
  uint uVar30;
  undefined1 auVar31 [16];
  undefined8 local_130;
  long **local_120;
  long local_100;
  long local_d8;
  undefined1 local_d0 [16];
  long *local_c0 [2];
  undefined1 local_b0;
  undefined1 local_af;
  undefined1 local_a8 [16];
  undefined1 local_98;
  undefined1 local_97;
  long *local_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  
  plVar29 = param_2 + param_3;
  puVar25 = (undefined8 *)*param_2;
  for (plVar22 = param_2; plVar22 != plVar29; plVar22 = plVar22 + 1) {
    unaff_x25 = *(long *)*plVar22;
    cVar7 = *(char *)(unaff_x25 + 8);
    if (cVar7 == '\x10') {
      cVar7 = *(char *)(**(long **)(unaff_x25 + 0x10) + 8);
    }
    if (cVar7 == '\v') break;
    if (cVar7 == '\x0f') {
      uVar15 = **(undefined8 **)(*param_1 + 0x28);
      uVar11 = FUN_005c7e10(param_1[5],unaff_x25);
      unaff_x25 = thunk_FUN_00f06fbc(uVar15,uVar11);
      break;
    }
  }
  uVar8 = FUN_005c7e10(param_1[5],unaff_x25);
  lVar13 = *(long *)puVar25[-3];
  if (*(char *)(lVar13 + 8) == '\x10') {
    lVar13 = **(long **)(lVar13 + 0x10);
  }
  uVar3 = *(uint *)(lVar13 + 8) >> 8;
  uVar9 = FUN_00e3b850(param_1[4],uVar3);
  uVar10 = (1 << ((ulong)(*(ushort *)((long)puVar25 + 0x12) >> 1) & 0x1f)) >> 1;
  if (uVar10 == 0) {
    uVar10 = FUN_00ea1a00(param_1[5],*puVar25);
  }
  if ((uVar8 == 0) || ((uVar8 - 1 & uVar8) != 0)) {
LAB_007a45c0:
    if (param_2 != plVar29) {
      plVar22 = (long *)param_4[1];
      do {
        plVar14 = (long *)*param_4;
        lVar13 = *param_2;
        if (plVar14 == plVar22) {
          uVar8 = *(uint *)((long)param_4 + 0x14);
          plVar19 = plVar22 + uVar8;
          if (plVar22 == plVar19) {
LAB_007a481c:
            if (*(uint *)(param_4 + 2) <= uVar8) goto LAB_007a45d4;
            *(uint *)((long)param_4 + 0x14) = uVar8 + 1;
            *plVar19 = lVar13;
            plVar19 = (long *)*param_4;
            plVar21 = plVar19 + (*(int *)((long)param_4 + 0x14) - 1);
            goto LAB_007a45e0;
          }
          plVar21 = (long *)0x0;
          lVar20 = *plVar22;
          while (lVar13 != lVar20) {
            if (lVar20 == -2) {
              plVar21 = plVar14;
            }
            plVar14 = plVar14 + 1;
            if (plVar19 == plVar14) {
              if (plVar21 == (long *)0x0) goto LAB_007a481c;
              *plVar21 = lVar13;
              plVar19 = (long *)*param_4;
              *(int *)(param_4 + 3) = *(int *)(param_4 + 3) + -1;
              goto LAB_007a45e0;
            }
            lVar20 = *plVar14;
          }
        }
        else {
LAB_007a45d4:
          plVar21 = (long *)FUN_00ffdf30(param_4);
          plVar19 = (long *)*param_4;
LAB_007a45e0:
          plVar22 = (long *)param_4[1];
          plVar14 = plVar21;
          if (plVar22 == plVar19) {
            plVar19 = plVar19 + *(uint *)((long)param_4 + 0x14);
          }
          else {
            plVar19 = plVar22 + *(uint *)(param_4 + 2);
          }
        }
        if (plVar19 != plVar14) {
          lVar13 = *plVar14;
          while ((lVar13 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar19))) {
            lVar13 = *plVar14;
          }
        }
        param_2 = param_2 + 1;
      } while (plVar29 != param_2);
    }
    return 0;
  }
  uVar2 = 0;
  if (uVar8 != 0) {
    uVar2 = uVar9 / uVar8;
  }
  local_130._0_4_ = (uint)param_3;
  if (uVar2 < 2 || (uint)local_130 < 2) goto LAB_007a45c0;
  auVar31 = FUN_007a34c4(param_1 + 1,param_2,param_3);
  uVar18 = auVar31._8_8_;
  plVar22 = auVar31._0_8_;
  if (uVar18 == 0) {
    if (param_2 == plVar29) {
      return 0;
    }
    plVar22 = (long *)param_4[1];
    do {
      plVar14 = (long *)*param_4;
      lVar13 = *param_2;
      if (plVar14 == plVar22) {
        uVar8 = *(uint *)((long)param_4 + 0x14);
        plVar19 = plVar22 + uVar8;
        if (plVar22 == plVar19) {
LAB_007a4c68:
          if (*(uint *)(param_4 + 2) <= uVar8) goto LAB_007a472c;
          *(uint *)((long)param_4 + 0x14) = uVar8 + 1;
          *plVar19 = lVar13;
          plVar19 = (long *)*param_4;
          plVar21 = plVar19 + (*(int *)((long)param_4 + 0x14) - 1);
          goto LAB_007a4738;
        }
        plVar21 = (long *)0x0;
        lVar20 = *plVar22;
        while (lVar13 != lVar20) {
          if (lVar20 == -2) {
            plVar21 = plVar14;
          }
          plVar14 = plVar14 + 1;
          if (plVar19 == plVar14) {
            if (plVar21 == (long *)0x0) goto LAB_007a4c68;
            *plVar21 = lVar13;
            plVar19 = (long *)*param_4;
            *(int *)(param_4 + 3) = *(int *)(param_4 + 3) + -1;
            goto LAB_007a4738;
          }
          lVar20 = *plVar14;
        }
      }
      else {
LAB_007a472c:
        plVar21 = (long *)FUN_00ffdf30(param_4);
        plVar19 = (long *)*param_4;
LAB_007a4738:
        plVar22 = (long *)param_4[1];
        plVar14 = plVar21;
        if (plVar22 == plVar19) {
          plVar19 = plVar19 + *(uint *)((long)param_4 + 0x14);
        }
        else {
          plVar19 = plVar22 + *(uint *)(param_4 + 2);
        }
      }
      if (plVar14 != plVar19) {
        lVar13 = *plVar14;
        while ((lVar13 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar19))) {
          lVar13 = *plVar14;
        }
      }
      param_2 = param_2 + 1;
      if (plVar29 == param_2) {
        return 0;
      }
    } while( true );
  }
  if (uVar18 == 1) {
    FUN_007a2e38(&local_90,param_4,*plVar22);
    return 0;
  }
  uVar17 = auVar31._8_4_;
  uVar30 = uVar8 >> 3;
  uVar9 = uVar30 * uVar17;
  if (*(char *)(unaff_x25 + 8) == '\x10') {
    local_130 = FUN_00f08c08(**(undefined8 **)(unaff_x25 + 0x10),
                             (int)*(undefined8 *)(unaff_x25 + 0x20) * uVar17);
  }
  else {
    local_130 = FUN_00f08c08(unaff_x25,uVar18 & 0xffffffff);
    unaff_x25 = 0;
  }
  uVar12 = FUN_00e3b918(param_1[4],uVar2,uVar8,uVar9,local_130);
  if ((uVar2 < uVar17) || ((uVar12 < uVar17 && (uVar2 != uVar12)))) {
    uVar23 = (ulong)uVar12;
    bVar5 = FUN_007a44c0(param_1,plVar22,uVar23,param_4);
    bVar6 = FUN_007a44c0(param_1,plVar22 + uVar23,uVar18 - uVar23,param_4);
    return bVar6 | bVar5;
  }
  if (plVar22 + uVar18 != plVar22) {
    plVar29 = plVar22;
    do {
      plVar14 = plVar29 + 1;
      FUN_007a2e38(&local_90,param_4,*plVar29);
      plVar29 = plVar14;
    } while (plVar22 + uVar18 != plVar14);
  }
  local_120 = &local_90;
  uVar2 = 0;
  if (uVar9 != 0) {
    uVar2 = uVar10 / uVar9;
  }
  if (uVar10 != uVar2 * uVar9) {
    local_90 = (long *)((ulong)local_90 & 0xffffffffffffff00);
    cVar7 = FUN_00e3b2b8(param_1[4],**(undefined8 **)(*param_1 + 0x28),uVar9 * 8,uVar3,uVar10,
                         local_120);
    if ((cVar7 == '\0') || ((char)local_90 == '\0')) {
      lVar13 = *(long *)puVar25[-3];
      if (*(char *)(lVar13 + 8) == '\x10') {
        lVar13 = **(long **)(lVar13 + 0x10);
      }
      if (*(uint *)(param_1[5] + 4) != *(uint *)(lVar13 + 8) >> 8) {
        uVar8 = 0;
        if (uVar30 != 0) {
          uVar8 = (uVar9 & 0xfffffffc) / uVar30;
        }
        local_88 = (ulong)uVar8;
        if (uVar18 == local_88) {
          if ((uVar8 & 1) == 0) {
            local_88 = (ulong)(uVar8 >> 1);
            local_80 = local_88 << 3;
          }
          else {
            local_88 = (ulong)(uVar8 - 1);
            local_80 = local_88 << 3;
          }
        }
        else if (uVar8 == 0) {
          local_80 = 8;
          local_88 = 1;
        }
        else {
          local_80 = local_88 << 3;
        }
        local_80 = (long)plVar22 + local_80;
        local_78 = uVar18 - local_88;
        local_90 = plVar22;
        goto LAB_007a4cbc;
      }
      uVar10 = FUN_00cd1088((long *)puVar25[-3],4,param_1[5],puVar25,0,param_1[2]);
    }
  }
  bVar5 = FUN_00e3b8c8(param_1[4],uVar9,uVar10,uVar3);
  if (bVar5 == 0) {
    FUN_007a1abc(local_120,plVar22,uVar18,uVar8);
LAB_007a4cbc:
    bVar5 = FUN_007a44c0(param_1,local_90,local_88,param_4);
    bVar6 = FUN_007a44c0(param_1,local_80,local_78,param_4);
    return bVar6 | bVar5;
  }
  plVar29 = param_1 + 6;
  lVar13 = FUN_007a1d2c(plVar22,uVar18);
  if (lVar13 == 0) {
    lVar13 = 0;
  }
  else {
    lVar13 = lVar13 + -0x18;
  }
  FUN_007a2238(plVar29,lVar13);
  uVar26 = puVar25[-3];
  uVar15 = thunk_FUN_00f09308(local_130,uVar3);
  local_80._0_2_ = 0x101;
  lVar13 = FUN_003c55a0(plVar29,0x30,uVar26,uVar15,local_120);
  local_80._0_2_ = 0x101;
  lVar20 = FUN_007819ec(plVar29,lVar13,uVar10,local_120);
  FUN_007a1bc0(lVar20,plVar22,uVar18);
  if (unaff_x25 == 0) {
    if (uVar17 == 0) {
      if (*(byte *)(lVar13 + 0x10) < 0x18) {
        FUN_007a1f98(plVar22,uVar18);
        FUN_007a21bc(&PTR_s_load_store_vectorizer_01280838_0x10_013ba520);
        return bVar5;
      }
    }
    else {
      lVar24 = 0;
      do {
        plVar19 = (long *)plVar22[lVar24];
        uVar15 = FUN_00f04f3c(param_1[9]);
        uVar15 = FUN_00e9566c(uVar15,lVar24,0);
        auVar31 = FUN_00f0c9c8(plVar19);
        local_80._0_2_ = 0x105;
        local_90 = (long *)local_a8;
        local_a8 = auVar31;
        plVar14 = (long *)FUN_003c4820(plVar29,lVar20,uVar15,local_120);
        if (*plVar14 != *plVar19) {
          local_80._0_2_ = 0x101;
          plVar14 = (long *)FUN_007a4150(plVar29,plVar14,*plVar19,local_120);
        }
        lVar24 = lVar24 + 1;
        FUN_00f11284(plVar19,plVar14);
      } while (uVar17 != (uint)lVar24);
      if (*(byte *)(lVar13 + 0x10) < 0x18) {
        FUN_007a1f98(plVar22,uVar18);
        FUN_007a21bc(&PTR_s_load_store_vectorizer_01280838_0x10_013ba520);
        goto LAB_007a4eb0;
      }
    }
    FUN_007a2fac(lVar13);
  }
  else {
    local_90 = &local_80;
    local_88 = 0x1000000000;
    iVar1 = *(int *)(unaff_x25 + 0x20);
    if (uVar17 != 0) {
      local_100 = 0;
      iVar28 = 0;
      do {
        lVar24 = *(long *)(*(long *)((long)plVar22 + local_100) + 8);
joined_r0x007a4a68:
        if (lVar24 != 0) {
          do {
            plVar14 = (long *)FUN_00f0b6b8(lVar24);
            if ((*(byte *)((long)plVar14 + 0x17) >> 6 & 1) == 0) {
              plVar19 = plVar14 + ((ulong)*(uint *)((long)plVar14 + 0x14) & 0xfffffff) * -3;
            }
            else {
              plVar19 = (long *)plVar14[-1];
            }
            lVar16 = plVar19[3];
            if (*(uint *)(lVar16 + 0x20) < 0x41) {
              iVar27 = (int)*(undefined8 *)(lVar16 + 0x18);
            }
            else {
              iVar27 = (int)**(undefined8 **)(lVar16 + 0x18);
            }
            uVar15 = FUN_00f04f3c(param_1[9]);
            lVar16 = FUN_00e9566c(uVar15,iVar28 + iVar27,0);
            auVar31 = FUN_00f0c9c8(plVar14);
            local_af = 1;
            local_b0 = 5;
            local_c0[0] = (long *)local_d0;
            local_d0 = auVar31;
            if ((*(byte *)(lVar20 + 0x10) < 0x11) && (*(byte *)(lVar16 + 0x10) < 0x11)) {
              plVar19 = (long *)FUN_00e9baa4(lVar20,lVar16,0);
            }
            else {
              local_98 = 1;
              local_97 = 1;
              plVar19 = (long *)FUN_00f0bbf8(0x38,2);
              FUN_00ed3584(plVar19,lVar20,lVar16,local_a8,0);
              plVar21 = (long *)param_1[8];
              if (param_1[7] != 0) {
                FUN_00e7cee0(param_1[7] + 0x28,plVar19);
                lVar16 = *plVar21;
                plVar19[3] = lVar16;
                plVar19[4] = (long)plVar21;
                *(long **)(lVar16 + 8) = plVar19 + 3;
                *plVar21 = (long)(plVar19 + 3);
              }
              FUN_00f115ec(plVar19,local_c0,1);
              lVar16 = *plVar29;
              if (lVar16 != 0) {
                plVar21 = plVar19 + 6;
                local_d8 = lVar16;
                FUN_00ef4498(&local_d8,lVar16,2);
                if (plVar21 == &local_d8) {
                  if (local_d8 != 0) {
                    FUN_00ef1b74(&local_d8);
                  }
                }
                else {
                  if (plVar19[6] != 0) {
                    FUN_00ef1b74(plVar21);
                  }
                  *plVar21 = local_d8;
                  if (local_d8 != 0) {
                    FUN_00ef4ba0(&local_d8,local_d8,plVar21);
                  }
                }
              }
            }
            lVar16 = *plVar14;
            if (*plVar19 == lVar16) {
LAB_007a4bc0:
              FUN_00f11284(plVar14,plVar19);
              if (local_88._4_4_ <= (uint)local_88) goto LAB_007a4de4;
            }
            else {
              local_b0 = 1;
              local_af = 1;
              if (lVar16 == *plVar19) goto LAB_007a4bc0;
              if (*(byte *)(plVar19 + 2) < 0x11) {
                plVar19 = (long *)FUN_00e9acd4(0x30,plVar19,lVar16,0);
                goto LAB_007a4bc0;
              }
              local_98 = 1;
              local_97 = 1;
              plVar19 = (long *)FUN_00ed54bc(0x30,plVar19,lVar16,local_a8,0);
              plVar21 = (long *)param_1[8];
              if (param_1[7] != 0) {
                FUN_00e7cee0(param_1[7] + 0x28,plVar19);
                if (plVar19 == (long *)0x0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0x7a4eec);
                  _DAT_00000008 = plVar21;
                  (*pcVar4)();
                }
                lVar16 = *plVar21;
                plVar19[4] = (long)plVar21;
                plVar19[3] = lVar16;
                *(long **)(lVar16 + 8) = plVar19 + 3;
                *plVar21 = (long)(plVar19 + 3);
              }
              FUN_00f115ec(plVar19,local_c0,1);
              lVar16 = *plVar29;
              if (lVar16 == 0) goto LAB_007a4bc0;
              plVar21 = plVar19 + 6;
              local_d0._0_8_ = lVar16;
              FUN_00ef4498(local_d0,lVar16,2);
              if (plVar21 == (long *)local_d0) {
                if (local_d0._0_8_ != 0) {
                  FUN_00ef1b74(local_d0);
                }
                goto LAB_007a4bc0;
              }
              if (plVar19[6] != 0) {
                FUN_00ef1b74(plVar21);
              }
              *plVar21 = local_d0._0_8_;
              if (local_d0._0_8_ == 0) goto LAB_007a4bc0;
              FUN_00ef4ba0(local_d0,local_d0._0_8_,plVar21);
              FUN_00f11284(plVar14,plVar19);
              if (local_88._4_4_ <= (uint)local_88) goto LAB_007a4de4;
            }
            local_90[(uint)local_88] = (long)plVar14;
            local_88 = CONCAT44(local_88._4_4_,(uint)local_88 + 1);
            lVar24 = *(long *)(lVar24 + 8);
            if (lVar24 == 0) break;
          } while( true );
        }
        iVar28 = iVar28 + iVar1;
        local_100 = local_100 + 8;
        if (local_100 == ((ulong)(uVar17 - 1) + 1) * 8) break;
      } while( true );
    }
    if (0x17 < *(byte *)(lVar13 + 0x10)) {
      FUN_007a2fac(lVar13);
    }
    plVar29 = local_90 + (local_88 & 0xffffffff);
    for (plVar14 = local_90; plVar14 != plVar29; plVar14 = plVar14 + 1) {
      FUN_00ecdbac(*plVar14);
    }
    if (local_90 != &local_80) {
      free(local_90);
    }
  }
  FUN_007a1f98(plVar22,uVar18);
  FUN_007a21bc(&PTR_s_load_store_vectorizer_01280838_0x10_013ba520);
  if (uVar17 == 0) {
    return bVar5;
  }
LAB_007a4eb0:
  FUN_007a1b7c(uVar18 & 0xffffffff);
  return bVar5;
LAB_007a4de4:
  FUN_00ffe354(local_120,&local_80,0,8);
  local_90[local_88 & 0xffffffff] = (long)plVar14;
  local_88 = CONCAT44(local_88._4_4_,(uint)local_88 + 1);
  lVar24 = *(long *)(lVar24 + 8);
  goto joined_r0x007a4a68;
}

