// 功能：功能未能确认；可见对 sscanf、strtol 的调用。
// rea decompile_all
// name: FUN_00310ac0
// address: 0x310ac0
// body: available
// range: 0x310ac0-0x31145b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00310ac0(long param_1)

{
  int *piVar1;
  int iVar2;
  undefined7 uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  size_t sVar19;
  void *pvVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  uint uVar24;
  ulong uVar25;
  ulong local_130;
  ulong local_128;
  FILE *local_120;
  ulong local_118;
  ulong local_110;
  undefined8 local_108;
  void *local_f8;
  undefined4 local_f0;
  int local_ec;
  undefined4 local_e8;
  undefined *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  char acStack_70 [56];
  char acStack_38 [56];
  
  uVar13 = DAT_013bd598;
  if (DAT_013bd595 == '\0') {
    iVar9 = FUN_00540240("MALI_SAVE_FRAMES_TO_FILE_RANGE",acStack_38,0x10);
    if (0 < iVar9) {
      DAT_013bd58c = sscanf(acStack_38,"%u,%u",&DAT_013bd590,&DAT_013b8154);
    }
    iVar9 = FUN_00540240("MALI_SAVE_FRAMES_TO_FILE_FREQUENCY",acStack_70,8);
    if ((0 < iVar9) && (lVar22 = strtol(acStack_70,(char **)0x0,10), 0 < (int)lVar22)) {
      lVar22 = strtol(acStack_70,(char **)0x0,10);
      DAT_013b8150 = (uint)lVar22;
    }
    DAT_013bd595 = '\x01';
  }
  if ((DAT_013bd58c == 2) && ((uVar13 < DAT_013bd590 || (DAT_013b8154 < uVar13))))
  goto LAB_00310b18;
  uVar21 = 0;
  if (DAT_013b8150 != 0) {
    uVar21 = uVar13 / DAT_013b8150;
  }
  if (uVar13 != uVar21 * DAT_013b8150) goto LAB_00310b18;
  FUN_0053e5e0(acStack_70,0x32,"frame_%u");
  local_f8 = (void *)0x0;
  iVar9 = egl_color_buffer_is_protected(param_1);
  if (iVar9 != 0) {
    FUN_003a4640(local_f8);
    goto LAB_00310b18;
  }
  puVar15 = (undefined8 *)FUN_00306180(param_1);
  puVar16 = (undefined8 *)FUN_0039f400();
  if (puVar16 == (undefined8 *)0x0) {
    FUN_003a4640(local_f8);
    if (puVar15 == (undefined8 *)0x0) goto LAB_00310b18;
  }
  else {
    local_130 = egl_color_buffer_get_format(param_1);
    if (((uint)(local_130 >> 0x17) & 0xf) == 0xc) {
      local_b8 = (void *)0x0;
      local_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_128 = local_130;
      FUN_0053e5e0(acStack_38,0x32,"%s.afb",acStack_70);
      iVar9 = FUN_003a3900(puVar16 + 0x14,&local_b8);
      if ((iVar9 == 0) && (iVar9 = FUN_00539b80(&local_120,1,acStack_38), iVar9 == 0)) {
        iVar9 = *(int *)(puVar16 + 0xb);
        iVar2 = *(int *)((long)puVar16 + 0x5c);
        local_d0 = 0;
        local_c0 = 0;
        local_d8 = (FILE *)0x5002043424641;
        local_118 = puVar16[10];
        bVar6 = ((uint)(local_118 >> 0x20) & 7) == 1;
        if (bVar6) {
          lVar22 = 3;
          uVar13 = 0xfffffff8;
          iVar11 = 8;
          lVar23 = 5;
          uVar21 = 0xffffffe0;
          iVar10 = 0x20;
        }
        else {
          lVar22 = 4;
          uVar13 = 0xfffffff0;
          iVar11 = 0x10;
          lVar23 = 4;
          uVar21 = 0xfffffff0;
          iVar10 = 0x10;
        }
        local_c8 = (ulong)CONCAT22((short)((iVar2 + -1 + iVar11 & uVar13) >> lVar22),
                                   (short)((iVar9 + -1 + iVar10 & uVar21) >> lVar23)) << 0x20;
        cVar7 = FUN_003947c0(&local_128);
        if (cVar7 == '\0') {
          local_78 = 0;
          local_108 = (FILE *)(local_118 & 0xfffffffff87fffff | 0x1000000);
          local_98 = 0;
          local_90 = 0;
          local_88 = 0;
          local_80 = 0;
          FUN_00394ce0(&local_108);
          bVar4 = (byte)local_98;
          bVar5 = local_98._1_1_;
          local_c8._0_2_ = CONCAT11(local_90._6_1_,local_98._6_1_);
          local_c8._0_3_ = CONCAT12(local_88._6_1_,(undefined2)local_c8);
          local_c8 = CONCAT53(CONCAT41(local_c8._4_4_,local_80._6_1_),(undefined3)local_c8);
          bVar8 = FUN_00394720(&local_118);
          local_d0 = (ulong)bVar8 << 0x20;
          switch(bVar6) {
          case false:
            goto switchD_003111ec_caseD_0;
          case true:
            if ((int)((uint)bVar4 << (ulong)(bVar5 & 0x1f)) < 0x11) goto switchD_003111ec_caseD_4;
            local_d0._0_6_ = CONCAT15(3,(undefined5)local_d0);
            local_d0 = (ulong)(uint6)local_d0;
          }
          goto LAB_003111f8;
        }
        egl_color_buffer_get_yuva_comp_sizes(local_128,&local_98);
        lVar22 = local_c8;
        uVar13 = (uint)local_128;
        local_110 = (ulong)(uVar13 & 0x3fffff);
        local_c8._0_2_ = CONCAT11((char)((ulong)local_98 >> 0x20),(char)local_98);
        local_c8._3_5_ = SUB85(lVar22,3);
        local_c8._0_3_ = CONCAT12((char)local_90,(undefined2)local_c8);
        local_d0._0_5_ = CONCAT14(3,(undefined4)local_d0);
        switch((uVar13 & 0x3fffff) >> 0xc & 0xff) {
        case 0x1b:
          local_110 = (ulong)(uVar13 & 0x300fff | 0x27000);
          break;
        case 0x22:
          local_110 = (ulong)(uVar13 & 0x300fff | 0x25000);
          break;
        case 0x2b:
          local_110 = (ulong)(uVar13 & 0x300fff | 0x37000);
          break;
        case 0x2c:
          local_110 = (ulong)(uVar13 & 0x300fff | 0x35000);
        }
        local_110 = local_128 & 0xfffffffff8400000 | 0x1000000 | local_110;
        uVar13 = FUN_00397440(&local_110);
        FUN_00395a20(&local_110,1 < uVar13,&local_108);
        switch((1 < local_108._4_4_) * '\x02' | 1 < (uint)local_108 | bVar6 << 2) {
        case '\0':
switchD_003111ec_caseD_0:
          local_d0 = local_d0 & 0xffffffffff;
          break;
        case '\x01':
          local_d0._0_6_ = CONCAT15(2,(undefined5)local_d0);
          local_d0 = (ulong)(uint6)local_d0;
          break;
        default:
          goto switchD_003111ec_caseD_2;
        case '\x03':
          local_d0._0_6_ = CONCAT15(1,(undefined5)local_d0);
          local_d0 = (ulong)(uint6)local_d0;
          break;
        case '\x04':
switchD_003111ec_caseD_4:
          local_d0._0_6_ = CONCAT15(4,(undefined5)local_d0);
          local_d0 = (ulong)(uint6)local_d0;
          break;
        case '\x05':
          local_d0._0_6_ = CONCAT15(6,(undefined5)local_d0);
          local_d0 = (ulong)(uint6)local_d0;
          break;
        case '\a':
          local_d0._0_6_ = CONCAT15(5,(undefined5)local_d0);
          local_d0 = (ulong)(uint6)local_d0;
        }
LAB_003111f8:
        local_d0 = CONCAT44((int)(CONCAT17((char)(local_118 >> 0x1e),
                                           CONCAT16((char)(local_118 >> 0x1d),(uint6)local_d0)) >>
                                 0x20),(int)local_b0) & 0x101ffffffffffff;
        uVar3 = CONCAT16((char)(local_118 >> 0x1f),(undefined6)local_c0);
        local_c0._0_4_ = CONCAT22((short)iVar2,(short)iVar9);
        local_c0 = CONCAT44((int)(CONCAT17(local_c0._7_1_,uVar3) >> 0x20),(undefined4)local_c0) &
                   0xff01ffffffffffff;
        fwrite(&local_d8,0x20,1,local_120);
        FUN_003a5360(&local_b8);
        fwrite(local_b8,local_b0,1,local_120);
switchD_003111ec_caseD_2:
        fclose(local_120);
      }
      if (local_b8 != (void *)0x0) {
        FUN_003a52c0(&local_b8);
      }
LAB_00310da8:
      pvVar20 = local_f8;
    }
    else {
      cVar7 = FUN_003947c0(&local_130);
      if (cVar7 != '\0') {
        FUN_0053e5e0(acStack_38,0x32,"%s.yuv",acStack_70);
        puVar17 = (undefined8 *)FUN_00306180(param_1);
        puVar18 = (undefined8 *)FUN_0039f400();
        if (puVar18 != (undefined8 *)0x0) {
          iVar9 = *(int *)(puVar18 + 0xb);
          iVar2 = *(int *)((long)puVar18 + 0x5c);
          iVar10 = FUN_00397440(puVar18 + 10);
          iVar11 = FUN_00539b80(&local_108,1,acStack_38);
          if (iVar11 == 0) {
            if (iVar10 != 0) {
              iVar11 = 0;
              do {
                iVar12 = FUN_00393280(puVar18,iVar11,&local_b8,&local_98);
                if (iVar12 != 0) break;
                FUN_003a5360(&local_98);
                if (((long)local_b0 < 0) || ((local_b0 & 0x700000000) != 0)) {
LAB_00310d48:
                  FUN_00390600(&local_98);
                  break;
                }
                iVar12 = local_b0._4_4_ >> 3;
                iVar14 = FUN_00396320(&uStack_a0,iVar11,&local_d8);
                uVar13 = 0;
                if ((uint)local_d8 != 0) {
                  uVar13 = ((iVar9 + (uint)local_d8) - 1) / (uint)local_d8;
                }
                uVar21 = 0;
                if (local_d8._4_4_ != 0) {
                  uVar21 = ((iVar2 + local_d8._4_4_) - 1) / local_d8._4_4_;
                }
                if (uVar21 != 0) {
                  uVar25 = 0;
                  uVar24 = 0;
                  do {
                    sVar19 = fwrite((void *)((long)local_b8 + uVar25),
                                    (ulong)(iVar14 * uVar13 + 7 >> 3),1,local_108);
                    if (sVar19 != 1) goto LAB_00310d48;
                    uVar24 = uVar24 + 1;
                    uVar25 = (ulong)(uint)((int)uVar25 + iVar12);
                  } while (uVar24 != uVar21);
                }
                iVar11 = iVar11 + 1;
                FUN_00390600(&local_98);
              } while (iVar11 != iVar10);
            }
            fflush(local_108);
            fclose(local_108);
          }
          piVar1 = (int *)(puVar18 + 1);
          do {
            iVar9 = *piVar1;
            cVar7 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar9 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar9 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar18)(puVar18);
          }
        }
        if ((puVar17 != (undefined8 *)0x0) && (puVar17 != (undefined8 *)0x0)) {
          piVar1 = (int *)(puVar17 + 1);
          do {
            iVar9 = *piVar1;
            cVar7 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar9 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar9 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar17)(puVar17);
          }
        }
        goto LAB_00310da8;
      }
      FUN_0053e5e0(acStack_38,0x32,"%s.tga",acStack_70);
      FUN_003942c0(&local_98,puVar16);
      local_f0 = 0x20;
      local_ec = local_88._4_4_ * 0x20;
      iVar9 = local_ec + 7;
      if (-1 < local_ec) {
        iVar9 = local_ec;
      }
      sVar19 = (long)(iVar9 >> 3) * (local_80 & 0xffffffff);
      local_f8 = (void *)FUN_003a45c0(*(long *)(*(long *)(param_1 + 0x60) + 0xa0) + 0x804e8,sVar19);
      if (local_f8 != (void *)0x0) {
        local_e8 = 0;
        local_e0 = &DAT_010bb004;
        if (*(int *)(param_1 + 0x24c) != 0) {
          iVar9 = local_ec + 7;
          if (-1 < local_ec) {
            iVar9 = local_ec;
          }
          local_ec = -local_ec;
          local_f8 = (void *)((long)local_f8 + (ulong)(uint)((iVar9 >> 3) * ((int)local_80 + -1)));
        }
        iVar9 = FUN_00398660(&local_f8,&local_98);
        if (*(int *)(param_1 + 0x24c) != 0) {
          local_ec = -local_ec;
          iVar2 = local_ec + 7;
          if (-1 < local_ec) {
            iVar2 = local_ec;
          }
          local_f8 = (void *)((long)local_f8 - (ulong)(uint)((iVar2 >> 3) * ((int)local_80 + -1)));
        }
        if ((iVar9 == 0) && (iVar9 = FUN_00539b80(&local_d8,1,acStack_38), iVar9 == 0)) {
          uVar25 = (ulong)local_a8 >> 8;
          local_b8 = (void *)0x2000000000020000;
          local_b0 = (ulong)CONCAT22((short)local_80,(short)((ulong)local_88 >> 0x20)) << 0x20;
          local_a8 = CONCAT71((uint7)uVar25 & 0xffffffffffff00,0x20);
          fwrite(&local_b8,0x12,1,local_d8);
          fwrite(local_f8,sVar19,1,local_d8);
          fflush(local_d8);
          fclose(local_d8);
        }
        goto LAB_00310da8;
      }
      pvVar20 = (void *)0x0;
    }
    FUN_003a4640(pvVar20);
    piVar1 = (int *)(puVar16 + 1);
    do {
      iVar9 = *piVar1;
      cVar7 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar9 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar9 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar16)(puVar16);
    }
    if (puVar15 == (undefined8 *)0x0) goto LAB_00310b18;
  }
  piVar1 = (int *)(puVar15 + 1);
  do {
    iVar9 = *piVar1;
    cVar7 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = iVar9 + -1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  if (iVar9 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar15)(puVar15);
  }
LAB_00310b18:
  DAT_013bd598 = DAT_013bd598 + 1;
  return;
}

