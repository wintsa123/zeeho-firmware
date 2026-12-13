// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_0080bdc8
// address: 0x80bdc8
// body: available
// range: 0x80bdc8-0x80cce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0080bdc8(long *param_1,long *param_2)

{
  uint uVar1;
  undefined1 (*pauVar2) [12];
  uint uVar3;
  ushort uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  char cVar7;
  undefined4 uVar10;
  int iVar12;
  ulong uVar13;
  undefined8 uVar14;
  byte bVar8;
  int iVar11;
  byte bVar9;
  undefined1 uVar15;
  uint uVar16;
  long lVar17;
  undefined8 extraout_x1;
  long *plVar18;
  long *plVar19;
  undefined8 *puVar20;
  long lVar21;
  undefined8 uVar22;
  long *plVar23;
  undefined8 uVar24;
  ulong uVar25;
  ulong unaff_x24;
  long lVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [12];
  long *local_188;
  undefined1 local_180 [16];
  undefined1 local_170 [12];
  undefined1 local_160 [16];
  undefined1 local_150 [64];
  long *local_110;
  undefined8 local_108;
  long local_100 [8];
  undefined1 *local_c0;
  undefined1 auStack_b0 [8];
  undefined1 *local_a8;
  undefined1 auStack_98 [16];
  undefined1 *local_88;
  undefined1 auStack_78 [120];
  
  lVar21 = param_1[0x41];
  uVar24 = *(undefined8 *)(lVar21 + 0x10);
  local_188 = param_2;
  if (*(byte *)(param_2 + 2) < 0x11) {
    uVar14 = FUN_00a4f330(*(undefined8 *)(lVar21 + 0x20));
    puVar20 = (undefined8 *)*local_188;
    if (*(char *)(puVar20 + 1) == '\x0f') {
      iVar11 = FUN_00e9f3a8(uVar14,*(uint *)(puVar20 + 1) >> 8);
      uVar16 = iVar11 * 8;
      if (uVar16 == 0x10) {
        uVar13 = 4;
      }
      else if (uVar16 < 0x11) {
        uVar13 = 2;
        if ((uVar16 != 1) && (uVar13 = 3, uVar16 != 8)) {
LAB_0080c318:
          uVar13 = 0;
        }
      }
      else if (uVar16 == 0x40) {
        uVar13 = 6;
      }
      else {
        uVar13 = 7;
        if ((uVar16 != 0x80) && (uVar13 = 5, uVar16 != 0x20)) goto LAB_0080c318;
      }
LAB_0080c268:
      uVar14 = 0;
      bVar9 = *(byte *)(param_2 + 2);
      uVar13 = unaff_x24 & 0xffffffffffffff00 | uVar13;
      uVar25 = local_108;
    }
    else {
      if (*(char *)(puVar20 + 1) == '\x10') {
        lVar21 = puVar20[3];
        if (*(char *)(lVar21 + 8) == '\x0f') {
          iVar11 = FUN_00e9f3a8(uVar14,*(uint *)(lVar21 + 8) >> 8);
          uVar16 = iVar11 * 8;
          if (uVar16 == 0x10) {
            uVar15 = 4;
          }
          else if (uVar16 < 0x11) {
            uVar15 = 2;
            if ((uVar16 != 1) && (uVar15 = 3, uVar16 != 8)) {
LAB_0080c400:
              uVar15 = 0;
            }
          }
          else if (uVar16 == 0x40) {
            uVar15 = 6;
          }
          else {
            uVar15 = 7;
            if ((uVar16 != 0x80) && (uVar15 = 5, uVar16 != 0x20)) goto LAB_0080c400;
          }
          local_110 = (long *)CONCAT71(local_110._1_7_,uVar15);
          local_108 = 0;
          lVar21 = FUN_00b44b98(&local_110,*puVar20);
        }
        uVar14 = *puVar20;
        auVar28 = FUN_00b4550c(lVar21,0);
        uVar25 = puVar20[4];
        bVar9 = FUN_005c820c(auVar28._0_8_,uVar25 & 0xffffffff);
        uVar13 = (ulong)bVar9;
        if (bVar9 != 0) goto LAB_0080c268;
        bVar8 = FUN_00b45044(uVar14,auVar28._0_8_,auVar28._8_8_,uVar25 & 0xffffffff);
        uVar14 = extraout_x1;
      }
      else {
        auVar28 = FUN_00b4550c(puVar20,1);
        uVar14 = auVar28._8_8_;
        unaff_x24 = auVar28._0_8_;
        bVar8 = auVar28[0];
      }
      bVar9 = *(byte *)(param_2 + 2);
      uVar13 = unaff_x24 & 0xffffffffffffff00 | (ulong)bVar8;
      uVar25 = local_108;
    }
    local_108._4_4_ = (undefined4)(uVar25 >> 0x20);
    if (bVar9 == 0xd) {
      local_110 = (long *)0x0;
      local_108 = CONCAT44(local_108._4_4_,(int)param_1[0x3f]);
      lVar21 = param_1[0x41];
      if (*param_1 != 0) {
        FUN_007c4e20(&local_110,*param_1 + 0x30);
      }
      auVar28 = FUN_007e25cc(lVar21,param_2,&local_110,uVar13,uVar14,0,0);
      goto joined_r0x0080c498;
    }
    if (bVar9 == 3) {
      if (*(uint *)(*param_2 + 8) >> 8 == 3) {
        lVar26 = param_2[0xb];
        local_110 = (long *)0x0;
        local_108 = CONCAT44(local_108._4_4_,(int)param_1[0x3f]);
        lVar21 = param_1[0x41];
        if (*param_1 != 0) {
          FUN_007c4e20(&local_110,*param_1 + 0x30);
        }
LAB_0080c4e8:
        auVar28 = FUN_007e2ee4(lVar21,lVar26,&local_110,uVar13,uVar14,0,0);
        goto joined_r0x0080c498;
      }
    }
    else if (3 < bVar9) {
      if (bVar9 == 0xf) {
        lVar21 = *local_188;
        if (*(char *)(lVar21 + 8) == '\x10') {
          lVar21 = **(long **)(lVar21 + 0x10);
        }
        uVar16 = *(uint *)(lVar21 + 8);
        local_110 = (long *)0x0;
        local_108 = CONCAT44(local_108._4_4_,(int)param_1[0x3f]);
        if (*param_1 != 0) {
          FUN_007c4e20(&local_110,*param_1 + 0x30);
        }
        lVar21 = param_1[0x41];
        uVar24 = FUN_00a4f330(*(undefined8 *)(lVar21 + 0x20));
        bVar9 = FUN_007f0034(uVar24,uVar16 >> 8);
        uVar13 = (ulong)bVar9;
        uVar14 = 0;
        lVar26 = 0;
        goto LAB_0080c4e8;
      }
      if (bVar9 == 0xe) {
        local_110 = (long *)0x0;
        local_108 = CONCAT44(local_108._4_4_,(int)param_1[0x3f]);
        lVar21 = param_1[0x41];
        if (*param_1 != 0) {
          FUN_007c4e20(&local_110,*param_1 + 0x30);
        }
        auVar28 = FUN_007e3940(lVar21,param_2,&local_110,uVar13,uVar14,0);
        goto joined_r0x0080c498;
      }
      local_108 = uVar25;
      if (bVar9 == 9) {
        if (1 < *(byte *)(*local_188 + 8) - 0xd) {
          auVar28 = FUN_007d7930(param_1[0x41],uVar13,uVar14);
          return auVar28;
        }
LAB_0080c01c:
        if (1 < (byte)(bVar9 - 0xb)) {
          if (*(byte *)(*param_2 + 8) - 0xd < 2) {
            local_160._0_8_ = local_150;
            local_160._8_8_ = 0x400000000;
            uVar14 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
            FUN_009a9be0(uVar24,uVar14,*param_2,local_160,0,0);
            if (local_160._8_4_ == 0) {
              auVar28 = ZEXT816(0);
            }
            else {
              uVar16 = local_160._8_4_ - 1;
              local_110 = local_100;
              lVar21 = 0;
              local_170._0_8_ = 0;
              local_170._8_4_ = 0;
              local_108 = 0x400000000;
              FUN_007fa414(&local_110,local_160._8_8_ & 0xffffffff,local_170);
              do {
                plVar23 = local_110;
                local_180._0_8_ = *(undefined8 *)(local_160._0_8_ + lVar21);
                local_180._8_8_ = ((undefined8 *)(local_160._0_8_ + lVar21))[1];
                if ((char)param_2[2] == '\t') {
                  auVar30 = FUN_007d7930(param_1[0x41],local_180._0_8_,local_180._8_8_);
                  *(long *)((long)plVar23 + lVar21) = auVar30._0_8_;
                  *(int *)((long)plVar23 + lVar21 + 8) = auVar30._8_4_;
                }
                else {
                  cVar7 = FUN_0062f22c(local_180);
                  if (cVar7 == '\0') {
                    local_170._8_4_ = SUB84(param_1[0x3f],0);
                    local_170._0_8_ = 0;
                    pauVar2 = (undefined1 (*) [12])((long)local_110 + lVar21);
                    lVar26 = param_1[0x41];
                    if (*param_1 != 0) {
                      FUN_007c4e20(local_170,*param_1 + 0x30);
                    }
                    auVar30 = FUN_007e2ee4(lVar26,0,local_170,local_180._0_8_,local_180._8_8_,0,0);
                    *pauVar2 = auVar30;
                  }
                  else {
                    local_170._8_4_ = SUB84(param_1[0x3f],0);
                    local_170._0_8_ = 0;
                    pauVar2 = (undefined1 (*) [12])((long)local_110 + lVar21);
                    lVar26 = param_1[0x41];
                    if (*param_1 != 0) {
                      FUN_007c4e20(local_170,*param_1 + 0x30);
                    }
                    auVar30 = FUN_007e3bb4(0,lVar26,local_170,local_180._0_8_,local_180._8_8_,0);
                    *pauVar2 = auVar30;
                  }
                  if (local_170._0_8_ != 0) {
                    FUN_00ef1b74(local_170);
                  }
                }
                plVar23 = local_110;
                lVar21 = lVar21 + 0x10;
              } while (lVar21 != ((ulong)uVar16 + 1) * 0x10);
              local_170._8_4_ = SUB84(param_1[0x3f],0);
              local_170._0_8_ = 0;
              lVar21 = param_1[0x41];
              uVar13 = local_108 & 0xffffffff;
              if (*param_1 != 0) {
                FUN_007c4e20(local_170,*param_1 + 0x30);
              }
              auVar28 = FUN_007e80cc(lVar21,plVar23,uVar13,local_170);
              if (local_170._0_8_ != 0) {
                FUN_00ef1b74(local_170);
              }
              FUN_007f9280(&local_110);
            }
            FUN_007fa044(local_160);
            return auVar28;
          }
          if (bVar9 == 4) {
            auVar28 = FUN_007d984c(param_1[0x41],param_2,uVar13,uVar14,0,0,0);
            return auVar28;
          }
          local_110 = local_100;
          lVar21 = *local_188;
          uVar25 = *(ulong *)(lVar21 + 0x20);
          local_108 = 0x1000000000;
          if (bVar9 == 8) {
            lVar21 = 0;
            while( true ) {
              if (lVar21 == (uVar25 & 0xffffffff) * 0x18) break;
              lVar26 = lVar21 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -0x18;
              lVar21 = lVar21 + 0x18;
              auVar28 = FUN_0080cce4(param_1,*(undefined8 *)((long)param_2 + lVar26));
              local_160 = auVar28;
              FUN_00623230(&local_110,local_160);
            }
          }
          else {
            uVar24 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
            local_180 = FUN_007f0e68(uVar24,*(undefined8 *)(lVar21 + 0x18));
            local_170._0_8_ = 0;
            local_170._8_4_ = 0;
            cVar7 = FUN_0062f22c(local_180);
            if (cVar7 == '\0') {
              local_160._0_8_ = 0;
              local_160._8_4_ = (int)param_1[0x3f];
              lVar21 = param_1[0x41];
              if (*param_1 != 0) {
                FUN_007c4e20(local_160,*param_1 + 0x30);
              }
              local_170 = FUN_007e2ee4(lVar21,0,local_160,local_180._0_8_,local_180._8_8_,0,0);
            }
            else {
              local_160._0_8_ = 0;
              local_160._8_4_ = (int)param_1[0x3f];
              lVar21 = param_1[0x41];
              if (*param_1 != 0) {
                FUN_007c4e20(local_160,*param_1 + 0x30);
              }
              local_170 = FUN_007e3bb4(0,lVar21,local_160,local_180._0_8_,local_180._8_8_,0);
            }
            if (local_160._0_8_ != 0) {
              FUN_00ef1b74(local_160);
            }
            FUN_007fa414(&local_110,uVar25 & 0xffffffff,local_170);
          }
          lVar21 = FUN_00803a94(param_1 + 1,&local_188);
          auVar28 = local_160;
          local_160._0_8_ = 0;
          local_160._12_4_ = auVar28._12_4_;
          local_160._8_4_ = (int)param_1[0x3f];
          lVar26 = param_1[0x41];
          if (*param_1 != 0) {
            FUN_007c4e20(local_160,*param_1 + 0x30);
          }
          auVar30 = FUN_007e204c(lVar26,uVar13,uVar14,local_160,local_110,local_108 & 0xffffffff);
          *(undefined1 (*) [12])(lVar21 + 8) = auVar30;
          auVar6._8_8_ = *(undefined8 *)(lVar21 + 0x10);
          auVar6._0_8_ = auVar30._0_8_;
          auVar27._8_8_ = *(undefined8 *)(lVar21 + 0x10);
          auVar27._0_8_ = auVar30._0_8_;
          if (local_160._0_8_ != 0) {
            FUN_00ef1b74(local_160);
            auVar27 = auVar6;
          }
          goto LAB_0080bf58;
        }
        local_110 = local_100;
        local_108 = 0x400000000;
        iVar12 = FUN_00e8f974(param_2);
        for (iVar11 = 0; iVar11 != iVar12; iVar11 = iVar11 + 1) {
          uVar16 = 0;
          uVar24 = FUN_00e987e4(param_2,iVar11);
          lVar21 = FUN_0080cce4(param_1,uVar24);
          uVar4 = *(ushort *)(lVar21 + 0x3a);
          if (uVar4 != 0) {
            do {
              local_160._8_4_ = uVar16;
              uVar16 = uVar16 + 1;
              local_160._0_8_ = lVar21;
              FUN_00623230(&local_110,local_160);
            } while (uVar16 != uVar4);
          }
        }
        if (*(char *)(*param_2 + 8) != '\x0e') {
          lVar21 = FUN_00803a94(param_1 + 1,&local_188);
          local_160._0_8_ = 0;
          local_160._8_4_ = (int)param_1[0x3f];
          lVar26 = param_1[0x41];
          if (*param_1 != 0) {
            FUN_007c4e20(local_160,*param_1 + 0x30);
          }
          auVar30 = FUN_007e204c(lVar26,uVar13,uVar14,local_160,local_110,local_108 & 0xffffffff);
          *(undefined1 (*) [12])(lVar21 + 8) = auVar30;
          auVar29._8_8_ = *(undefined8 *)(lVar21 + 0x10);
          auVar29._0_8_ = auVar30._0_8_;
          goto joined_r0x0080c960;
        }
      }
      else {
        if (bVar9 == 5) {
          FUN_0080b944(param_1,*(undefined2 *)((long)param_2 + 0x12),param_2);
          lVar21 = FUN_00803a94(param_1 + 1,&local_188);
          auVar28._12_4_ = 0;
          auVar28._0_12_ = *(undefined1 (*) [12])(lVar21 + 8);
          return auVar28;
        }
        if (1 < (byte)(bVar9 - 6)) goto LAB_0080c01c;
        local_110 = local_100;
        local_108 = 0x400000000;
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          uVar13 = (ulong)*(uint *)((long)param_2 + 0x14);
          plVar23 = param_2 + (uVar13 & 0xfffffff) * -3;
        }
        else {
          plVar23 = (long *)param_2[-1];
          uVar13 = (ulong)*(uint *)((long)param_2 + 0x14);
        }
        plVar18 = plVar23 + (uVar13 & 0xfffffff) * 3;
        for (; plVar23 != plVar18; plVar23 = plVar23 + 3) {
          lVar21 = FUN_0080cce4(param_1,*plVar23);
          if ((lVar21 != 0) && (uVar4 = *(ushort *)(lVar21 + 0x3a), uVar4 != 0)) {
            uVar16 = 0;
            do {
              local_160._8_4_ = uVar16;
              uVar16 = uVar16 + 1;
              local_160._0_8_ = lVar21;
              FUN_00623230(&local_110,local_160);
            } while (uVar16 != uVar4);
          }
        }
      }
      plVar23 = local_110;
      local_160._0_8_ = 0;
      local_160._8_4_ = (int)param_1[0x3f];
      lVar21 = param_1[0x41];
      uVar13 = local_108 & 0xffffffff;
      if (*param_1 != 0) {
        FUN_007c4e20(local_160,*param_1 + 0x30);
      }
      auVar29 = FUN_007e80cc(lVar21,plVar23,uVar13,local_160);
joined_r0x0080c960:
      if (local_160._0_8_ != 0) {
        FUN_00ef1b74(local_160);
      }
      FUN_007f9280(&local_110);
      return auVar29;
    }
    local_110 = (long *)0x0;
    local_108 = CONCAT44(local_108._4_4_,(int)param_1[0x3f]);
    lVar21 = param_1[0x41];
    if (*param_1 != 0) {
      FUN_007c4e20(&local_110,*param_1 + 0x30);
    }
    auVar28 = FUN_007d744c(lVar21,param_2,&local_110,uVar13,uVar14,0,0,0);
joined_r0x0080c498:
    if (local_110 != (long *)0x0) {
      FUN_00ef1b74(&local_110);
    }
    return auVar28;
  }
  lVar26 = param_1[0x54];
  uVar16 = (uint)param_2;
  if (*(byte *)(param_2 + 2) == 0x36) {
    uVar3 = *(uint *)(lVar26 + 0x120);
    lVar17 = *(long *)(lVar26 + 0x110);
    if (uVar3 != 0) {
      uVar13 = (ulong)((uVar16 >> 4 ^ uVar16 >> 9) & uVar3 - 1);
      lVar5 = uVar13 * 0x10;
      if (param_2 == *(long **)(lVar17 + lVar5)) {
LAB_0080c1cc:
        if (lVar17 + lVar5 != lVar17 + (ulong)uVar3 * 0x10) {
          uVar10 = *(undefined4 *)(lVar17 + lVar5 + 8);
          lVar26 = FUN_00a4f330(*(undefined8 *)(lVar21 + 0x20));
          iVar11 = FUN_00e9f3a8(lVar26,*(undefined4 *)(lVar26 + 4));
          uVar16 = iVar11 * 8;
          if (uVar16 == 0x10) {
            uVar24 = 4;
          }
          else if (uVar16 < 0x11) {
            uVar24 = 2;
            if ((uVar16 != 1) && (uVar24 = 3, uVar16 != 8)) {
              uVar24 = 0;
            }
          }
          else if (uVar16 == 0x40) {
            uVar24 = 6;
          }
          else {
            uVar24 = 7;
            if ((uVar16 != 0x80) && (uVar24 = 5, uVar16 != 0x20)) {
              uVar24 = 0;
            }
          }
          auVar28 = FUN_007d9020(lVar21,uVar10,uVar24,0,0);
          return auVar28;
        }
      }
      else if (*(long **)(lVar17 + lVar5) != (long *)&DAT_fffffffffffffff8) {
        iVar11 = 1;
        do {
          uVar1 = (int)uVar13 + iVar11;
          iVar11 = iVar11 + 1;
          uVar13 = (ulong)(uVar1 & uVar3 - 1);
          lVar5 = uVar13 * 0x10;
          if (param_2 == *(long **)(lVar17 + lVar5)) goto LAB_0080c1cc;
        } while (*(long **)(lVar17 + lVar5) != (long *)&DAT_fffffffffffffff8);
      }
    }
  }
  lVar17 = *param_2;
  local_180._0_8_ = param_2;
  if (*(char *)(lVar17 + 8) == '\n') {
    uVar10 = 0;
  }
  else {
    uVar3 = *(uint *)(lVar26 + 0xc0);
    lVar21 = *(long *)(lVar26 + 0xb0);
    if (uVar3 == 0) {
LAB_0080c5d8:
      uVar3 = uVar3 * 2;
LAB_0080c5dc:
      FUN_007839f4(lVar26 + 0xb0,uVar3);
      FUN_007fe558(lVar26 + 0xb0,local_180,&local_110);
      iVar11 = *(int *)(lVar26 + 0xb8) + 1;
      plVar23 = local_110;
LAB_0080c5a8:
      *(int *)(lVar26 + 0xb8) = iVar11;
      if (*plVar23 != -8) {
        *(int *)(lVar26 + 0xbc) = *(int *)(lVar26 + 0xbc) + -1;
      }
      *plVar23 = local_180._0_8_;
      *(undefined4 *)(plVar23 + 1) = 0;
      lVar17 = *(long *)local_180._0_8_;
    }
    else {
      uVar13 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar16 >> 9) & uVar3 - 1);
      plVar23 = (long *)(lVar21 + uVar13 * 0x10);
      plVar18 = *(long **)(lVar21 + uVar13 * 0x10);
      if (param_2 != plVar18) {
        if (plVar18 != (long *)&DAT_fffffffffffffff8) {
          iVar11 = 1;
          plVar19 = (long *)0x0;
          do {
            uVar13 = (ulong)((int)uVar13 + iVar11 & uVar3 - 1);
            if ((plVar19 == (long *)0x0) && (plVar18 == (long *)&DAT_fffffffffffffff0)) {
              plVar19 = plVar23;
            }
            iVar11 = iVar11 + 1;
            plVar23 = (long *)(lVar21 + uVar13 * 0x10);
            plVar18 = *(long **)(lVar21 + uVar13 * 0x10);
            if (param_2 == plVar18) goto LAB_0080be5c;
          } while (plVar18 != (long *)&DAT_fffffffffffffff8);
          if (plVar19 != (long *)0x0) {
            plVar23 = plVar19;
          }
        }
        iVar11 = *(int *)(lVar26 + 0xb8) + 1;
        if (uVar3 * 3 <= (uint)(iVar11 * 4)) goto LAB_0080c5d8;
        if ((uVar3 - *(int *)(lVar26 + 0xbc)) - iVar11 <= uVar3 >> 3) goto LAB_0080c5dc;
        goto LAB_0080c5a8;
      }
    }
LAB_0080be5c:
    uVar10 = FUN_008c9f3c(lVar26,lVar17);
    *(undefined4 *)(plVar23 + 1) = uVar10;
    lVar21 = param_1[0x41];
  }
  uVar22 = *(undefined8 *)(lVar21 + 0x30);
  uVar14 = FUN_00a4f330(*(undefined8 *)(lVar21 + 0x20));
  lVar21 = *param_2;
  FUN_007ee4c4(local_160,local_188);
  FUN_007f6208(&local_110,uVar22,uVar24,uVar14,uVar10,lVar21,local_160);
  lVar21 = param_1[0x41];
  local_170._0_8_ = lVar21 + 0x58;
  local_170._8_4_ = 0;
  local_160._0_8_ = 0;
  local_160._8_4_ = (int)param_1[0x3f];
  lVar26 = param_1[0x54];
  if (*param_1 != 0) {
    FUN_007c4e20(local_160,*param_1 + 0x30);
  }
  auVar27 = FUN_007fc9c0(&local_110,lVar21,lVar26,local_160,local_170,local_188);
  if (local_160._0_8_ != 0) {
    FUN_00ef1b74(local_160);
  }
  if (local_88 != auStack_78) {
    free(local_88);
  }
  if (local_a8 != auStack_98) {
    free(local_a8);
  }
  if (local_c0 != auStack_b0) {
    free(local_c0);
  }
LAB_0080bf58:
  if (local_110 == local_100) {
    return auVar27;
  }
  free(local_110);
  return auVar27;
}

