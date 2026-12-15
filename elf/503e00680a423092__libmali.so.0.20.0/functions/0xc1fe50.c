// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00c1fe50
// address: 0xc1fe50
// body: available
// range: 0xc1fe50-0xc20d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c20cf8) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte FUN_00c1fe50(long param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,byte param_8,undefined8 param_9,
                 undefined1 param_10)

{
  int iVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long **pplVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  byte bVar23;
  long *plVar24;
  long *plVar25;
  long lVar26;
  ulong uVar27;
  long **pplVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [12];
  int local_e38;
  long *local_df8;
  long *local_df0;
  long *local_de8;
  long *local_de0;
  int local_dd8;
  long *local_dd0;
  long local_dc8;
  void *local_dc0;
  int local_db8;
  int local_db4;
  uint local_db0;
  long local_da8;
  undefined8 local_da0;
  undefined8 local_d98;
  undefined8 local_d90;
  undefined8 local_d88;
  undefined4 local_d80;
  undefined8 local_d78;
  undefined8 local_d70;
  long **local_d68 [2];
  code *local_d58;
  code *local_d50;
  undefined8 local_d48;
  long *local_d40;
  long *local_d38;
  uint local_d30;
  uint local_d2c;
  undefined4 local_d28;
  long local_d20 [32];
  long **local_c20;
  uint local_c18;
  uint uStack_c14;
  undefined1 local_c10;
  undefined1 local_c0f;
  long **local_810;
  undefined8 local_808;
  long *local_800;
  undefined1 local_7f8;
  byte local_7f7;
  undefined8 local_7f0;
  long *local_7e8;
  undefined8 local_7e0;
  undefined8 local_7d8;
  undefined8 local_7d0;
  undefined8 local_7c8;
  undefined8 local_7c0;
  undefined8 local_7b8;
  long *local_7b0;
  undefined8 local_7a8;
  undefined1 local_7a0;
  undefined8 local_798;
  undefined8 local_790;
  undefined1 local_788;
  ulong local_780;
  undefined1 local_778;
  
  bVar7 = 0;
  uVar11 = FUN_00efe4a4(*(undefined8 *)(param_1 + 0x28));
  bVar5 = DAT_013f3568;
  uVar12 = FUN_00ec4f80(param_1);
  local_d68[0] = operator_new(0x10);
  *local_d68[0] = param_2;
  local_d68[0][1] = param_4;
  local_da8 = 0;
  local_d98 = 0;
  local_d88 = 0;
  local_d80 = 0;
  local_d78 = 0;
  local_d70 = 0;
  local_da0 = 0;
  local_d58 = FUN_00c11608;
  local_d50 = FUN_00c175f0;
  local_d90 = uVar12;
  local_d48 = uVar11;
  local_c20 = local_d68[0];
  if (DAT_013f36d8 != 0) {
    local_810 = local_d68[0];
    bVar7 = FUN_00cd4740(param_1);
  }
  plVar2 = param_2 + 0x102;
  local_e38 = 0;
  do {
    local_d40 = local_d20;
    local_d30 = 0x20;
    local_e38 = local_e38 + 1;
    local_d2c = 0;
    local_d28 = 0;
    if (*(long *)(param_1 + 0x50) == 0) {
      local_df8 = (long *)0x0;
    }
    else {
      local_df8 = (long *)(*(long *)(param_1 + 0x50) + -0x18);
    }
    bVar23 = 0;
    local_810 = &local_800;
    local_808 = (long *)0x10000000000;
    local_d38 = local_d40;
    FUN_00bbdcf8(&local_810,&local_df8);
    local_c18 = 0;
    local_c20 = (long **)&local_c10;
    uStack_c14 = 0x80;
    local_db0 = 0;
    local_dc0 = (void *)0x0;
    local_db8 = 0;
    local_db4 = 0;
    uVar8 = (uint)local_808;
    do {
      while( true ) {
        local_df8 = local_810[(ulong)uVar8 - 1];
        local_808 = (long *)CONCAT44(local_808._4_4_,uVar8 - 1);
        auVar30 = FUN_005deaf0(&local_d40);
        plVar19 = auVar30._0_8_;
        if (local_d40 == local_d38) {
          plVar20 = local_d40 + local_d2c;
        }
        else {
          plVar20 = local_d38 + local_d30;
        }
        if (plVar19 != plVar20) {
          lVar17 = *plVar19;
          while ((lVar17 + 2U < 2 && (plVar19 = plVar19 + 1, plVar19 != plVar20))) {
            lVar17 = *plVar19;
          }
        }
        if ((auVar30._8_4_ & 0xff) != 0) break;
LAB_00c2055c:
        uVar8 = (uint)local_808;
        if ((uint)local_808 == 0) goto LAB_00c20260;
      }
      plVar19 = local_df8 + 5;
      if ((long *)local_df8[6] != plVar19) {
        plVar20 = (long *)local_df8[6];
        do {
          plVar21 = plVar20 + -3;
          plVar25 = (long *)plVar20[1];
          local_df0 = plVar21;
          cVar6 = FUN_00cd1074(plVar21,param_5);
          if (cVar6 == '\0') {
            if (plVar20[-2] == 0) {
LAB_00c203f8:
              if ((*(byte *)((long)plVar20 + -1) >> 6 & 1) == 0) {
                uVar13 = (ulong)*(uint *)((long)plVar20 + -4) & 0xfffffff;
                lVar17 = uVar13 * 0x18;
                plVar22 = plVar21 + uVar13 * -3;
              }
              else {
                plVar22 = (long *)plVar20[-4];
                uVar13 = (ulong)*(uint *)((long)plVar20 + -4) & 0xfffffff;
LAB_00c20550:
                lVar17 = uVar13 * 0x18;
              }
            }
            else {
              uVar13 = (ulong)*(uint *)((long)plVar20 + -4) & 0xfffffff;
              if ((int)uVar13 == 0) {
LAB_00c20128:
                lVar17 = FUN_00d84104(plVar21,uVar11,param_5);
                if (lVar17 != 0) {
                  FUN_00f11284(plVar21,lVar17);
                  do {
                    cVar6 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(0x13bbef8,0x10);
                    if (bVar3) {
                      cVar6 = ExclusiveMonitorsStatus();
                      DAT_013bbef8 = DAT_013bbef8 + 1;
                    }
                  } while (cVar6 != '\0');
                  if (DAT_013bbefc == '\0') {
                    FUN_01002ae4(&PTR_s_instcombine_013bbee0);
                  }
                  plVar20 = local_df0;
                  cVar6 = FUN_00cd1074(local_df0,param_5);
                  if (cVar6 != '\0') {
                    FUN_00ecdbac(plVar20);
                  }
                  goto LAB_00c2018c;
                }
                goto LAB_00c203f8;
              }
              if ((*(byte *)((long)plVar20 + -1) >> 6 & 1) != 0) {
                plVar22 = (long *)plVar20[-4];
                if (*(byte *)(*plVar22 + 0x10) < 0x11) goto LAB_00c20128;
                goto LAB_00c20550;
              }
              lVar17 = uVar13 * 0x18;
              plVar22 = plVar21 + uVar13 * -3;
              if (*(byte *)(*plVar22 + 0x10) < 0x11) goto LAB_00c20128;
            }
            plVar20 = (long *)((long)plVar22 + lVar17);
            if (plVar22 != plVar20) {
              do {
                while( true ) {
                  plVar21 = (long *)*plVar22;
                  if (((char)plVar21[2] == '\b') || ((char)plVar21[2] == '\x05')) break;
LAB_00c2042c:
                  plVar22 = plVar22 + 3;
                  if (plVar20 == plVar22) goto LAB_00c204a4;
                }
                local_de8 = plVar21;
                if (local_db0 == 0) {
LAB_00c2060c:
                  uVar8 = local_db0 * 2;
LAB_00c20610:
                  FUN_00c1db18(&local_dc0,uVar8);
                  FUN_00c1da6c(&local_dc0,&local_de8,&local_de0);
                  iVar10 = local_db8 + 1;
                  plVar24 = local_de0;
LAB_00c205b8:
                  if (*plVar24 != -8) {
                    local_db4 = local_db4 + -1;
                  }
                  *plVar24 = (long)local_de8;
                  plVar24[1] = 0;
                  local_db8 = iVar10;
LAB_00c205e0:
                  plVar21 = (long *)FUN_00d82e4c(local_de8,uVar11,param_5);
                  plVar24[1] = (long)plVar21;
                  if (plVar21 == (long *)0x0) {
                    plVar24[1] = (long)local_de8;
                    goto LAB_00c2042c;
                  }
                }
                else {
                  uVar13 = (ulong)(((uint)((ulong)plVar21 >> 4) & 0xfffffff ^ (uint)plVar21 >> 9) &
                                  local_db0 - 1);
                  plVar14 = (long *)((long)local_dc0 + uVar13 * 0x10);
                  plVar18 = *(long **)((long)local_dc0 + uVar13 * 0x10);
                  plVar24 = plVar14;
                  if (plVar21 != plVar18) {
                    if (plVar18 != (long *)&DAT_fffffffffffffff8) {
                      iVar10 = 1;
                      plVar14 = (long *)0x0;
                      do {
                        uVar13 = (ulong)((int)uVar13 + iVar10 & local_db0 - 1);
                        if ((plVar14 == (long *)0x0) && (plVar18 == (long *)&DAT_fffffffffffffff0))
                        {
                          plVar14 = plVar24;
                        }
                        iVar10 = iVar10 + 1;
                        plVar24 = (long *)((long)local_dc0 + uVar13 * 0x10);
                        plVar18 = *(long **)((long)local_dc0 + uVar13 * 0x10);
                        if (plVar21 == plVar18) goto LAB_00c2047c;
                      } while (plVar18 != (long *)&DAT_fffffffffffffff8);
                      if (plVar14 == (long *)0x0) {
                        plVar14 = plVar24;
                      }
                    }
                    iVar10 = local_db8 + 1;
                    if (local_db0 * 3 <= (uint)(iVar10 * 4)) goto LAB_00c2060c;
                    plVar24 = plVar14;
                    uVar8 = local_db0;
                    if ((local_db0 - local_db4) - iVar10 <= local_db0 >> 3) goto LAB_00c20610;
                    goto LAB_00c205b8;
                  }
LAB_00c2047c:
                  plVar21 = (long *)plVar24[1];
                  if (plVar21 == (long *)0x0) goto LAB_00c205e0;
                }
                if (plVar21 == local_de8) goto LAB_00c2042c;
                plVar21 = plVar22 + 3;
                bVar23 = 1;
                FUN_00780f44(plVar22);
                plVar22 = plVar21;
              } while (plVar20 != plVar21);
LAB_00c204a4:
              plVar21 = local_df0;
            }
            if (((((char)plVar21[2] != 'O') || (lVar17 = plVar21[-3], lVar17 == 0)) ||
                (*(char *)(lVar17 + 0x10) != '\0')) ||
               (((*(byte *)(lVar17 + 0x21) >> 5 & 1) == 0 || (3 < *(int *)(lVar17 + 0x24) - 0x22U)))
               ) {
              if (uStack_c14 <= local_c18) {
                FUN_00ffe354(&local_c20,&local_c10,0,8);
              }
              local_c20[local_c18] = local_df0;
              local_c18 = local_c18 + 1;
            }
          }
          else {
            do {
              cVar6 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(0x13bbf38,0x10);
              if (bVar3) {
                cVar6 = ExclusiveMonitorsStatus();
                DAT_013bbf38 = DAT_013bbf38 + 1;
              }
            } while (cVar6 != '\0');
            if (DAT_013bbf3c == '\0') {
              FUN_01002ae4();
            }
            plVar20 = local_df0;
            FUN_00cd1750(local_df0);
            FUN_00ecdbac(plVar20);
LAB_00c2018c:
            bVar23 = 1;
          }
          plVar20 = plVar25;
        } while (plVar19 != plVar25);
      }
      lVar17 = FUN_00e7d0bc(local_df8);
      if (*(char *)(lVar17 + 0x10) == '\x1a') {
        if (((*(uint *)(lVar17 + 0x14) & 0xfffffff) != 3) ||
           (lVar26 = *(long *)(lVar17 + -0x48), *(char *)(lVar26 + 0x10) != '\r'))
        goto LAB_00c201c0;
        if (*(uint *)(lVar26 + 0x20) < 0x41) {
          lVar26 = *(long *)(lVar26 + 0x18);
        }
        else {
          lVar26 = **(long **)(lVar26 + 0x18);
        }
        local_de0 = *(long **)(lVar17 + (ulong)(lVar26 == 0) * -0x18 + -0x18);
        FUN_00bbdcf8(&local_810,&local_de0);
        uVar8 = (uint)local_808;
      }
      else if ((*(char *)(lVar17 + 0x10) == '\x1b') &&
              (lVar26 = FUN_009b73f4(lVar17,0), *(char *)(lVar26 + 0x10) == '\r')) {
        auVar29 = FUN_00bf7414(lVar17,0,lVar17,(*(uint *)(lVar17 + 0x14) >> 1 & 0x7ffffff) - 1,
                               lVar26,0);
        if (auVar29._8_8_ == (ulong)((*(uint *)(lVar17 + 0x14) >> 1 & 0x7ffffff) - 1)) {
          iVar10 = 1;
        }
        else {
          iVar10 = 1;
          lVar17 = auVar29._0_8_;
          if (auVar29._8_4_ != -2) {
            iVar10 = auVar29._8_4_ * 2 + 3;
          }
        }
        local_de0 = (long *)FUN_009b73f4(lVar17,iVar10);
        FUN_00bbdcf8(&local_810,&local_de0);
        uVar8 = (uint)local_808;
      }
      else {
LAB_00c201c0:
        iVar9 = FUN_00ecef9c(lVar17);
        iVar10 = 0;
        if (iVar9 == 0) goto LAB_00c2055c;
        do {
          while( true ) {
            iVar1 = iVar10 + 1;
            local_de0 = (long *)FUN_00ecf01c(lVar17,iVar10);
            iVar10 = iVar1;
            if ((uint)local_808 < local_808._4_4_) break;
            FUN_00ffe354(&local_810,&local_800,0,8);
            local_810[(ulong)local_808 & 0xffffffff] = local_de0;
            uVar8 = (uint)local_808 + 1;
            local_808 = (long *)CONCAT44(local_808._4_4_,uVar8);
            if (iVar9 == iVar1) goto joined_r0x00c2025c;
          }
          local_810[(ulong)local_808 & 0xffffffff] = local_de0;
          uVar8 = (uint)local_808 + 1;
          local_808 = (long *)CONCAT44(local_808._4_4_,uVar8);
        } while (iVar9 != iVar1);
      }
joined_r0x00c2025c:
    } while (uVar8 != 0);
LAB_00c20260:
    uVar8 = local_c18;
    pplVar16 = local_c20;
    uVar27 = (ulong)local_c18;
    uVar13 = uVar27 + 0x10;
    if (*(uint *)((long)param_2 + 0xc) < uVar13) {
      FUN_00ffe354(param_2,param_2 + 2,uVar13,8);
    }
    if ((uVar8 != 0) &&
       (uVar8 = (uVar8 << 2) / 3 + 1, uVar8 = uVar8 | uVar8 >> 1, uVar8 = uVar8 | uVar8 >> 2,
       uVar8 = uVar8 | uVar8 >> 4, uVar8 = uVar8 | uVar8 >> 8,
       *(uint *)(param_2 + 0x104) < (uVar8 | uVar8 >> 0x10) + 1)) {
      FUN_00c16db4(plVar2);
    }
    pplVar28 = pplVar16 + uVar27;
    if (pplVar16 != pplVar28) {
      iVar10 = 0;
      do {
        local_df0 = pplVar28[-1];
        uVar8 = *(uint *)(param_2 + 0x104);
        lVar17 = param_2[0x102];
        local_de0 = local_df0;
        local_dd8 = iVar10;
        if (uVar8 == 0) {
LAB_00c20368:
          uVar8 = uVar8 * 2;
LAB_00c2036c:
          FUN_00c16db4(plVar2,uVar8);
          FUN_00c16f50(plVar2,&local_de0,&local_de8);
          iVar9 = (int)param_2[0x103] + 1;
          plVar19 = local_de8;
LAB_00c20398:
          *(int *)(param_2 + 0x103) = iVar9;
          if (*plVar19 != -8) {
            *(int *)((long)param_2 + 0x81c) = *(int *)((long)param_2 + 0x81c) + -1;
          }
          *plVar19 = (long)local_de0;
          *(int *)(plVar19 + 1) = local_dd8;
          uVar8 = *(uint *)(param_2 + 1);
          if (*(uint *)((long)param_2 + 0xc) <= uVar8) {
LAB_00c203d0:
            FUN_00ffe354(param_2,param_2 + 2,0,8);
            uVar8 = *(uint *)(param_2 + 1);
          }
        }
        else {
          uVar13 = (ulong)(((uint)((ulong)local_df0 >> 4) & 0xfffffff ^ (uint)local_df0 >> 9) &
                          uVar8 - 1);
          plVar19 = (long *)(lVar17 + uVar13 * 0x10);
          plVar20 = *(long **)(lVar17 + uVar13 * 0x10);
          if (local_df0 != plVar20) {
            if (plVar20 != (long *)&DAT_fffffffffffffff8) {
              iVar9 = 1;
              plVar21 = (long *)0x0;
              do {
                uVar13 = (ulong)((int)uVar13 + iVar9 & uVar8 - 1);
                if ((plVar21 == (long *)0x0) && (plVar20 == (long *)&DAT_fffffffffffffff0)) {
                  plVar21 = plVar19;
                }
                iVar9 = iVar9 + 1;
                plVar19 = (long *)(lVar17 + uVar13 * 0x10);
                plVar20 = *(long **)(lVar17 + uVar13 * 0x10);
                if (local_df0 == plVar20) goto LAB_00c20310;
              } while (plVar20 != (long *)&DAT_fffffffffffffff8);
              if (plVar21 != (long *)0x0) {
                plVar19 = plVar21;
              }
            }
            iVar9 = (int)param_2[0x103] + 1;
            if (uVar8 * 3 <= (uint)(iVar9 * 4)) goto LAB_00c20368;
            if ((uVar8 - *(int *)((long)param_2 + 0x81c)) - iVar9 <= uVar8 >> 3) goto LAB_00c2036c;
            goto LAB_00c20398;
          }
LAB_00c20310:
          uVar8 = *(uint *)(param_2 + 1);
          if (*(uint *)((long)param_2 + 0xc) <= uVar8) goto LAB_00c203d0;
        }
        pplVar28 = pplVar28 + -1;
        *(long **)(*param_2 + (ulong)uVar8 * 8) = local_df0;
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        iVar10 = iVar10 + 1;
      } while (pplVar16 != pplVar28);
    }
    operator_delete(local_dc0);
    if (local_c20 != (long **)&local_c10) {
      free(local_c20);
    }
    if (local_810 != &local_800) {
      free(local_810);
    }
    lVar17 = *(long *)(param_1 + 0x50);
    plVar19 = local_d38;
    if (lVar17 == param_1 + 0x48) {
      plVar20 = local_d40;
    }
    else {
      plVar21 = local_d40;
      do {
        if (lVar17 == 0) {
          lVar26 = 0;
        }
        else {
          lVar26 = lVar17 + -0x18;
        }
        if (plVar21 == plVar19) {
          plVar25 = plVar21 + local_d2c;
          plVar22 = plVar21;
          if (plVar21 == plVar25) {
            plVar25 = plVar21;
          }
          else {
            lVar15 = *plVar21;
            plVar14 = plVar21;
            while (lVar26 != lVar15) {
              plVar14 = plVar14 + 1;
              if (plVar25 == plVar14) goto LAB_00c209d4;
              lVar15 = *plVar14;
            }
LAB_00c20a90:
            plVar21 = plVar14;
          }
LAB_00c209dc:
          plVar20 = plVar22;
          if (plVar21 != plVar25) goto LAB_00c209e4;
LAB_00c207e4:
          plVar20 = plVar22;
          if (plVar21 == plVar25) {
LAB_00c20a0c:
            iVar10 = FUN_00cd1dc0(lVar26);
            bVar23 = bVar23 | iVar10 != 0;
            if (iVar10 != 0) {
              do {
                cVar6 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(0x13bbf38,0x10);
                if (bVar3) {
                  cVar6 = ExclusiveMonitorsStatus();
                  DAT_013bbf38 = DAT_013bbf38 + iVar10;
                }
              } while (cVar6 != '\0');
              if (DAT_013bbf3c == '\0') {
                FUN_01002ae4(&PTR_s_instcombine_013bbf20);
              }
            }
            plVar20 = local_d40;
            plVar19 = local_d38;
          }
        }
        else {
          plVar14 = (long *)FUN_00ffdd34(&local_d40,lVar26);
          plVar22 = local_d40;
          plVar19 = local_d38;
          if (lVar26 != *plVar14) {
            if (local_d40 != local_d38) {
              plVar21 = local_d38 + local_d30;
              plVar25 = plVar21;
              goto LAB_00c207e4;
            }
            plVar25 = local_d40 + local_d2c;
LAB_00c209d4:
            plVar21 = plVar25;
            goto LAB_00c209dc;
          }
          if (local_d40 == local_d38) {
            plVar25 = local_d40 + local_d2c;
            goto LAB_00c20a90;
          }
          plVar21 = local_d38 + local_d30;
          plVar25 = plVar21;
          if (plVar14 == plVar21) goto LAB_00c207e4;
          plVar22 = local_d38;
          plVar20 = local_d40;
          if (lVar26 + 2U < 2) {
            do {
              plVar21 = plVar14 + 1;
              if (plVar21 == plVar25) {
                plVar14 = plVar21;
                if (plVar20 != plVar22) goto LAB_00c20a00;
                goto LAB_00c20a74;
              }
LAB_00c209e4:
              plVar14 = plVar21;
            } while (*plVar21 + 2U < 2);
            if (plVar20 == plVar22) {
LAB_00c20a74:
              plVar25 = plVar20 + local_d2c;
              plVar22 = plVar20;
              goto LAB_00c207e4;
            }
          }
LAB_00c20a00:
          if (plVar14 == plVar22 + local_d30) goto LAB_00c20a0c;
        }
        lVar17 = *(long *)(lVar17 + 8);
        plVar21 = plVar20;
      } while (param_1 + 0x48 != lVar17);
    }
    if (plVar20 != plVar19) {
      free(plVar19);
    }
    bVar7 = bVar23 | bVar7;
    local_dd0 = *(long **)(*(long *)(param_1 + 0x28) + 0xa8);
    local_dc8 = local_dd0[-3];
    local_c10 = 5;
    local_c0f = 1;
    local_c20 = &local_dd0;
    FUN_0100e744(&local_810,&local_c20);
    uVar8 = (uint)local_808 - 0x30;
    uVar4 = (uint)local_808 - 0x32;
    if (local_810 != (long **)&DAT_0140e830) {
      pplVar16 = local_810 + -1;
      do {
        iVar10 = *(int *)pplVar16;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pplVar16,0x10);
        if (bVar3) {
          *(int *)pplVar16 = iVar10 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar10 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_810 + -3));
      }
    }
    if (uVar8 < 2 || uVar4 < 2) {
      local_7f8 = FUN_00e78644(param_1 + 0x70,0x11);
      local_7a0 = 1;
      local_810 = (long **)&PTR_LAB_013863a0;
      local_7a8 = 0;
      local_780 = (ulong)DAT_013f3620;
      local_790 = param_9;
      local_788 = 0;
      local_778 = param_10;
      local_808 = param_2;
      local_800 = &local_da8;
      local_7f7 = param_8 | bVar5;
      local_7f0 = param_3;
      local_7e8 = param_4;
      local_7e0 = param_5;
      local_7d8 = param_6;
      local_7d0 = uVar11;
      local_7c8 = uVar11;
      local_7c0 = param_5;
      local_7b8 = param_6;
      local_7b0 = param_4;
      local_798 = param_7;
      cVar6 = FUN_00c1f504(&local_810);
    }
    else {
      local_7f8 = FUN_00e78644(param_1 + 0x70,0x11);
      local_7a0 = 1;
      local_7a8 = 0;
      local_780 = (ulong)DAT_013f3620;
      local_790 = param_9;
      local_788 = 0;
      local_810 = (long **)&PTR_LAB_013863f0;
      local_808 = param_2;
      local_800 = &local_da8;
      local_7f7 = param_8 | bVar5;
      local_7f0 = param_3;
      local_7e8 = param_4;
      local_7e0 = param_5;
      local_7d8 = param_6;
      local_7d0 = uVar11;
      local_7c8 = uVar11;
      local_7c0 = param_5;
      local_7b8 = param_6;
      local_7b0 = param_4;
      local_798 = param_7;
      cVar6 = FUN_00c1f504(&local_810);
    }
    if (cVar6 == '\0') {
      if (local_d58 != (code *)0x0) {
        (*local_d58)(local_d68,local_d68,3);
      }
      if (local_da8 != 0) {
        FUN_00ef1b74(&local_da8);
      }
      return bVar7 | 1 < local_e38;
    }
  } while( true );
}

