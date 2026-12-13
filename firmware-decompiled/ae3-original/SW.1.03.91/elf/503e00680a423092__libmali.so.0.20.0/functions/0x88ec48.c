// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0088ec48
// address: 0x88ec48
// body: available
// range: 0x88ec48-0x88f817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0088ec48(long *param_1,long param_2)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  ulong uVar13;
  long *plVar14;
  undefined8 uVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined1 (*pauVar21) [16];
  long *plVar22;
  undefined8 uVar23;
  long lVar24;
  ulong unaff_x22;
  undefined8 uVar25;
  long lVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [12];
  undefined4 local_e8;
  long local_e0;
  undefined4 local_d8;
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined8 local_c8;
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 *local_90;
  ulong local_88;
  undefined1 local_80 [128];
  
  uVar1 = **(undefined1 **)(param_2 + 0x28);
  uVar23 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  cVar7 = FUN_007c6684(param_2);
  if (cVar7 != '\0') {
    local_90 = (undefined1 *)0x0;
    local_88 = local_88 & 0xffffffff00000000;
    auVar28 = FUN_007d7788(*param_1,0x31,&local_90,uVar1,uVar23);
    goto joined_r0x0088ef28;
  }
  if ((char)param_1[3] == '\0') {
    local_c0 = FUN_007ca0c0(param_2,0);
    if (local_c0._0_8_ == 0) {
LAB_0088eeec:
      cVar7 = *(char *)((long)param_1 + 0x19);
    }
    else {
      auVar28 = thunk_FUN_007c8f34();
      lVar17 = auVar28._0_8_;
      local_e8 = auVar28._8_4_;
      local_c0._8_4_ = local_e8;
      local_c0._0_8_ = lVar17;
      lVar24 = (auVar28._8_8_ & 0xffffffff) * 0x10;
      bVar2 = *(byte *)(*(long *)(lVar17 + 0x28) + lVar24);
      local_b0._8_8_ = *(undefined8 *)(*(long *)(lVar17 + 0x28) + lVar24 + 8);
      local_b0[0] = bVar2;
      if (bVar2 == 0) {
        cVar7 = FUN_00b44b3c(local_b0);
        if (cVar7 != '\0') {
          iVar11 = FUN_0062f3e0(local_b0);
          iVar11 = iVar11 * (uint)*(ushort *)(param_2 + 0x38);
          uVar25 = *(undefined8 *)(*param_1 + 0x30);
          auVar28 = FUN_00b45f20(local_b0);
          uVar15 = auVar28._8_8_;
          unaff_x22 = auVar28._0_8_;
          uVar13 = unaff_x22 & 0xff;
          goto LAB_0088efbc;
        }
        goto LAB_0088eeec;
      }
      if (0x68 < (byte)(bVar2 - 0xe)) goto LAB_0088eeec;
      iVar11 = FUN_0062f3e0(local_b0);
      iVar11 = iVar11 * (uint)*(ushort *)(param_2 + 0x38);
      uVar25 = *(undefined8 *)(*param_1 + 0x30);
      if (bVar2 < 0x54) {
        if (bVar2 < 0x4e) {
          if (bVar2 < 0x3b) {
            if (0x33 < bVar2) {
LAB_0088f6f0:
              uVar13 = 6;
              uVar15 = 0;
              goto LAB_0088efbc;
            }
            if (0x2b < bVar2) goto LAB_0088f6fc;
            if (bVar2 < 0x23) {
              if (bVar2 < 0x19) goto LAB_0088f7ac;
              goto LAB_0088f0ec;
            }
          }
          else if (bVar2 < 0x48) {
            if (bVar2 < 0x42) {
              uVar13 = 7;
              if (bVar2 != 0x3b) {
LAB_0088f7ac:
                uVar13 = 2;
                uVar15 = 0;
                goto LAB_0088efbc;
              }
            }
            else {
LAB_0088f0ec:
              uVar13 = 3;
            }
            uVar15 = 0;
            goto LAB_0088efbc;
          }
          uVar13 = 4;
          uVar15 = 0;
        }
        else {
LAB_0088f6fc:
          uVar13 = 5;
          uVar15 = 0;
        }
        goto LAB_0088efbc;
      }
      if (bVar2 < 0x6b) {
        if (100 < bVar2) {
LAB_0088f7d8:
          uVar13 = 10;
          uVar15 = 0;
          goto LAB_0088efbc;
        }
        if (0x5e < bVar2) {
LAB_0088f800:
          uVar13 = 9;
          uVar15 = 0;
          goto LAB_0088efbc;
        }
        if (bVar2 < 0x5a) goto LAB_0088f6f0;
      }
      else {
        if (0x72 < bVar2) {
          if (0x76 < bVar2) goto LAB_0088f7ac;
          goto LAB_0088f7d8;
        }
        if (0x6d < bVar2) goto LAB_0088f800;
      }
      uVar13 = 8;
      uVar15 = 0;
LAB_0088efbc:
      auVar28 = FUN_00866650(uVar25,unaff_x22 & 0xffffffffffffff00 | uVar13,uVar15,iVar11);
      cVar7 = *(char *)((long)param_1 + 0x19);
      if (cVar7 == '\0') {
LAB_0088efdc:
        local_90 = local_80;
        local_88 = 0x800000000;
        FUN_007fa414(&local_90,*(undefined2 *)(param_2 + 0x38),local_c0);
        local_a0._0_8_ = *(long *)(param_2 + 0x40);
        lVar24 = *param_1;
        FUN_00620e6c(local_a0);
        local_a0._8_4_ = *(undefined4 *)(param_2 + 0x3c);
        auVar28 = FUN_007e1d48(lVar24,0x77,local_a0,auVar28._0_8_,auVar28._8_8_,local_90,
                               local_88 & 0xffffffff,0);
        if (local_a0._0_8_ != 0) {
          FUN_00ef1b74(local_a0);
        }
        auVar28 = FUN_007e0ac4(*param_1,uVar1,uVar23,auVar28._0_8_,auVar28._8_8_);
        FUN_007fa02c(&local_90);
        return auVar28;
      }
      if ((auVar28[0] != '\0') && (*(long *)(param_1[1] + ((auVar28._0_8_ & 0xff) + 0xe) * 8) != 0))
      goto LAB_0088efdc;
    }
    if (cVar7 == '\0') goto LAB_0088ec98;
LAB_0088ecd8:
    if ((char)param_1[3] == '\0') {
      local_a0._8_8_ = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
      local_a0[0] = **(undefined1 **)(param_2 + 0x28);
      lVar24 = **(long **)(param_2 + 0x20);
      if ((*(short *)(lVar24 + 0x18) == 0x9d) &&
         (*(short *)(**(long **)(lVar24 + 0x20) + 0x18) == 0x76)) {
        plVar14 = *(long **)(**(long **)(lVar24 + 0x20) + 0x20);
        sVar4 = *(short *)(plVar14[5] + 0x18);
        if ((sVar4 == 10) || (sVar4 == 0x21)) {
          lVar17 = *(long *)(plVar14[5] + 0x50);
          if (*(uint *)(lVar17 + 0x20) < 0x41) {
            lVar17 = *(long *)(lVar17 + 0x18);
          }
          else {
            lVar17 = **(long **)(lVar17 + 0x18);
          }
          if (-1 < lVar17) {
            uVar13 = FUN_0062f3e0(local_a0);
            uVar13 = uVar13 & 0xffffffff;
            lVar19 = 0;
            if (uVar13 != 0) {
              lVar19 = lVar17 / (long)uVar13;
            }
            if (lVar17 == lVar19 * uVar13) {
              lVar26 = *plVar14;
              uVar8 = *(uint *)(plVar14 + 1);
              uVar13 = plVar14[1];
              lVar18 = *(long *)(lVar26 + 0x28);
              lVar19 = (ulong)uVar8 * 0x10;
              uVar3 = *(ushort *)(param_2 + 0x38);
              local_88 = *(ulong *)(lVar18 + lVar19 + 8);
              local_90 = (undefined1 *)CONCAT71(local_90._1_7_,*(undefined1 *)(lVar18 + lVar19));
              auVar28 = FUN_0062f260(&local_90);
              auVar28 = FUN_00866650(*(undefined8 *)(*param_1 + 0x30),auVar28._0_8_,auVar28._8_8_,
                                     uVar3);
              if (*(char *)((long)param_1 + 0x19) != '\0') {
                if ((auVar28[0] == '\0') ||
                   (*(long *)(param_1[1] + ((auVar28._0_8_ & 0xff) + 0xe) * 8) == 0))
                goto LAB_0088ed1c;
              }
              if (uVar3 != 1) {
                uVar27 = 1;
                do {
                  lVar19 = *(long *)(*(long *)(param_2 + 0x20) + uVar27 * 0x28);
                  if ((*(short *)(lVar19 + 0x18) != 0x9d) ||
                     (lVar19 = **(long **)(lVar19 + 0x20), *(short *)(lVar19 + 0x18) != 0x76))
                  goto LAB_0088ed1c;
                  plVar14 = *(long **)(lVar19 + 0x20);
                  plVar22 = *(long **)(**(long **)(lVar24 + 0x20) + 0x20);
                  if ((*plVar22 != *plVar14) || ((int)plVar22[1] != (int)plVar14[1]))
                  goto LAB_0088ed1c;
                  sVar4 = *(short *)(plVar14[5] + 0x18);
                  if ((sVar4 != 10) && (sVar4 != 0x21)) goto LAB_0088ed1c;
                  lVar19 = *(long *)(plVar14[5] + 0x50);
                  puVar20 = *(undefined8 **)(lVar19 + 0x18);
                  if (0x40 < *(uint *)(lVar19 + 0x20)) {
                    puVar20 = (undefined8 *)*puVar20;
                  }
                  if ((undefined8 *)(lVar17 + uVar27) != puVar20) goto LAB_0088ed1c;
                  uVar9 = (int)uVar27 + 1;
                  uVar27 = (ulong)uVar9;
                } while (uVar3 != uVar9);
              }
              local_90 = *(undefined1 **)(param_2 + 0x40);
              FUN_00620e6c(&local_90);
              local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
              lVar24 = *(long *)(**(long **)(lVar24 + 0x20) + 0x20);
              puVar20 = (undefined8 *)(lVar24 + 0x28);
              auVar28 = FUN_007e3d8c(*param_1,0x79,&local_90,auVar28._0_8_,auVar28._8_8_,lVar26,
                                     uVar13 & 0xffffffff00000000 | (ulong)uVar8,puVar20,*puVar20,
                                     *(undefined8 *)(lVar24 + 0x30),0);
              auVar28 = FUN_007df47c(*param_1,0x9d,&local_90,local_a0._0_8_,local_a0._8_8_,
                                     auVar28._0_8_,
                                     uVar13 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff,0);
              if (local_90 != (undefined1 *)0x0) {
                FUN_00ef1b74(&local_90);
              }
              if (auVar28._0_8_ != 0) {
                auVar6._8_8_ = auVar28._8_8_ & 0xffffffff;
                auVar6._0_8_ = auVar28._0_8_;
                return auVar6;
              }
            }
          }
        }
      }
    }
  }
  else if (*(char *)((long)param_1 + 0x19) == '\0') {
LAB_0088ec98:
    if (1 < *(ushort *)(param_2 + 0x38)) {
      plVar14 = *(long **)(param_2 + 0x20);
      lVar24 = *plVar14;
      if (*(short *)(lVar24 + 0x18) == 0x76) {
        lVar17 = *(long *)(*(long *)(lVar24 + 0x20) + 0x28);
        sVar4 = *(short *)(lVar17 + 0x18);
        if ((sVar4 == 10) || (sVar4 == 0x21)) {
          lVar17 = *(long *)(lVar17 + 0x50);
          if (*(uint *)(lVar17 + 0x20) < 0x41) {
            uVar8 = (uint)*(undefined8 *)(lVar17 + 0x18);
          }
          else {
            uVar8 = (uint)**(undefined8 **)(lVar17 + 0x18);
          }
        }
        else {
          uVar8 = 0xffffffff;
        }
      }
      else {
        uVar8 = 0xffffffff;
      }
      uVar9 = 0;
      do {
        if (*(short *)(*plVar14 + 0x18) != 0x76) goto LAB_0088ecd8;
        pauVar21 = *(undefined1 (**) [16])(lVar24 + 0x20);
        plVar22 = *(long **)(*plVar14 + 0x20);
        if ((*(long *)*pauVar21 != *plVar22) || (*(int *)(*pauVar21 + 8) != (int)plVar22[1]))
        goto LAB_0088ecd8;
        sVar4 = *(short *)(plVar22[5] + 0x18);
        if ((sVar4 != 10) && (sVar4 != 0x21)) goto LAB_0088ecd8;
        lVar17 = *(long *)(plVar22[5] + 0x50);
        puVar20 = *(undefined8 **)(lVar17 + 0x18);
        if (0x40 < *(uint *)(lVar17 + 0x20)) {
          puVar20 = (undefined8 *)*puVar20;
        }
        if ((undefined8 *)(ulong)(uVar9 + uVar8) != puVar20) goto LAB_0088ecd8;
        uVar9 = uVar9 + 1;
        plVar14 = plVar14 + 5;
      } while (uVar9 < *(ushort *)(param_2 + 0x38));
      if (uVar8 == 0) {
        pcVar12 = *(char **)(param_2 + 0x28);
        lVar17 = (ulong)*(uint *)(*pauVar21 + 8) * 0x10;
        lVar19 = *(long *)(*(long *)*pauVar21 + 0x28);
        if (*pcVar12 == *(char *)(lVar19 + lVar17)) {
          if ((*pcVar12 != '\0') || (*(long *)(lVar19 + lVar17 + 8) == *(long *)(pcVar12 + 8))) {
            return *pauVar21;
          }
          goto LAB_0088f318;
        }
LAB_0088edf8:
        local_90 = *(undefined1 **)(param_2 + 0x40);
        lVar17 = *param_1;
        FUN_00620e6c(&local_90);
        local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
        puVar20 = *(undefined8 **)(lVar24 + 0x20);
        auVar28 = FUN_007e3d8c(lVar17,0x79,&local_90,**(undefined1 **)(param_2 + 0x28),
                               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),*puVar20,
                               puVar20[1],puVar20 + 5,puVar20[5],puVar20[6],0);
joined_r0x0088ef28:
        if (local_90 == (undefined1 *)0x0) {
          return auVar28;
        }
        FUN_00ef1b74(&local_90);
        return auVar28;
      }
      if (uVar8 != 0xffffffff) {
        pcVar12 = *(char **)(param_2 + 0x28);
LAB_0088f318:
        local_88 = *(ulong *)(pcVar12 + 8);
        local_90 = (undefined1 *)CONCAT71(local_90._1_7_,*pcVar12);
        uVar10 = FUN_0062f3e0(&local_90);
        uVar9 = 0;
        if (uVar10 != 0) {
          uVar9 = uVar8 / uVar10;
        }
        if (uVar8 == uVar9 * uVar10) goto LAB_0088edf8;
      }
    }
    goto LAB_0088ecd8;
  }
LAB_0088ed1c:
  if (1 < (int)param_1[2] - 1U) goto LAB_0088ed2c;
  local_e0 = *(long *)(param_2 + 0x40);
  uVar3 = *(ushort *)(param_2 + 0x38);
  FUN_00620e6c(&local_e0);
  local_d8 = *(undefined4 *)(param_2 + 0x3c);
  local_d0 = **(undefined1 **)(param_2 + 0x28);
  local_c8 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_c0[0] = 1;
  local_c0._8_8_ = 0;
  if (uVar3 == 0) {
    bVar5 = true;
  }
  else {
    plVar14 = *(long **)(param_2 + 0x20);
    bVar5 = true;
    plVar22 = plVar14 + (ulong)(uVar3 - 1) * 5 + 5;
    do {
      sVar4 = *(short *)(*plVar14 + 0x18);
      if (sVar4 != 0x31) {
        if ((sVar4 == 0x9e) < (sVar4 != 0x9d)) {
LAB_0088f5ac:
          local_c0._8_8_ = 0;
          local_c0[0] = 1;
          break;
        }
        plVar16 = *(long **)(*plVar14 + 0x20);
        lVar24 = (ulong)*(uint *)(plVar16 + 1) * 0x10;
        lVar17 = *(long *)(*plVar16 + 0x28);
        cVar7 = *(char *)(lVar17 + lVar24);
        lVar24 = *(long *)(lVar17 + lVar24 + 8);
        if (local_c0[0] == '\x01') {
          local_c0[0] = cVar7;
          local_c0._8_8_ = lVar24;
        }
        else if ((cVar7 != local_c0[0]) || ((cVar7 == '\0' && (lVar24 != local_c0._8_8_))))
        goto LAB_0088f5ac;
        bVar5 = (bool)(sVar4 == 0x9e & bVar5);
      }
      plVar14 = plVar14 + 5;
    } while (plVar14 != plVar22);
  }
  local_b0 = FUN_0062f260(&local_d0);
  if (local_c0[0] == '\x01') {
LAB_0088f5bc:
    if (local_e0 == 0) goto LAB_0088ed2c;
    lVar24 = 0;
    uVar13 = 0;
LAB_0088f5cc:
    FUN_00ef1b74(&local_e0);
  }
  else {
    uVar8 = FUN_0062f470(local_b0);
    if ((uVar8 == 0) || ((uVar8 - 1 & uVar8) != 0)) goto LAB_0088f5bc;
    uVar8 = FUN_0062f470(local_c0);
    if ((uVar8 == 0) || ((uVar8 - 1 & uVar8) != 0)) goto LAB_0088f5bc;
    pcVar12 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
    cVar7 = *pcVar12;
    uVar9 = FUN_0062f470(local_b0);
    uVar10 = FUN_0062f470(local_c0);
    uVar8 = 0;
    if (uVar10 != 0) {
      uVar8 = uVar9 / uVar10;
    }
    if (bVar5) {
      local_a0 = FUN_007d7930(*param_1,local_c0._0_8_,local_c0._8_8_);
    }
    else {
      local_a0 = FUN_007e2ee4(*param_1,0,&local_e0,local_c0._0_8_,local_c0._8_8_,0,0);
    }
    iVar11 = FUN_0062f3e0(&local_d0);
    local_90 = local_80;
    local_88 = 0x800000000;
    FUN_007fa414(&local_90,iVar11 * uVar8,local_a0);
    if (*(ushort *)(param_2 + 0x38) != 0) {
      uVar13 = (ulong)(*(ushort *)(param_2 + 0x38) - 1);
      if (cVar7 == '\0') {
        uVar27 = 0;
        lVar24 = 0;
        do {
          lVar17 = *(long *)(*(long *)(param_2 + 0x20) + lVar24);
          if (*(short *)(lVar17 + 0x18) == 0x31) {
            auVar29 = FUN_007d7930(*param_1,local_c0._0_8_,local_c0._8_8_);
          }
          else {
            auVar29 = **(undefined1 (**) [12])(lVar17 + 0x20);
          }
          lVar17 = uVar27 * 0x10;
          lVar24 = lVar24 + 0x28;
          uVar27 = (ulong)((int)uVar27 + uVar8);
          *(long *)(local_90 + lVar17) = auVar29._0_8_;
          *(int *)(local_90 + lVar17 + 8) = auVar29._8_4_;
        } while (lVar24 != uVar13 * 0x28 + 0x28);
      }
      else {
        uVar9 = uVar8 - 1;
        lVar24 = 0;
        do {
          uVar27 = (ulong)uVar9;
          lVar17 = *(long *)(*(long *)(param_2 + 0x20) + lVar24);
          if (*(short *)(lVar17 + 0x18) == 0x31) {
            auVar29 = FUN_007d7930(*param_1,local_c0._0_8_,local_c0._8_8_);
          }
          else {
            auVar29 = **(undefined1 (**) [12])(lVar17 + 0x20);
          }
          lVar24 = lVar24 + 0x28;
          uVar9 = uVar9 + uVar8;
          *(long *)(local_90 + uVar27 * 0x10) = auVar29._0_8_;
          *(int *)(local_90 + uVar27 * 0x10 + 8) = auVar29._8_4_;
        } while (lVar24 != uVar13 * 0x28 + 0x28);
      }
    }
    auVar28 = FUN_00866650(*(undefined8 *)(*param_1 + 0x30),local_c0._0_8_,local_c0._8_8_,
                           iVar11 * uVar8);
    lVar17 = param_1[1];
    uVar13 = 0;
    if (*(char *)((long)param_1 + 0x19) == '\0') {
LAB_0088f62c:
      cVar7 = FUN_00864568(lVar17,0x74,auVar28._0_8_ & 0xff,auVar28._8_8_);
      if (cVar7 == '\0') {
        lVar24 = 0;
        cVar7 = FUN_00864568(lVar17,0x74,local_d0,local_c8);
        if (cVar7 != '\0') goto LAB_0088f6b0;
      }
      auVar28 = FUN_007e204c(*param_1,auVar28._0_8_,auVar28._8_8_,&local_e0,local_90,
                             local_88 & 0xffffffff);
      FUN_0087c148(param_1,auVar28._0_8_);
      auVar28 = FUN_007e0ac4(*param_1,CONCAT71(uStack_cf,local_d0),local_c8,auVar28._0_8_,
                             auVar28._8_8_);
      lVar24 = auVar28._0_8_;
      uVar13 = auVar28._8_8_ & 0xffffffff;
    }
    else {
      lVar24 = 0;
      if ((auVar28[0] != 0) && (*(long *)(lVar17 + ((long)(int)(uint)auVar28[0] + 0xe) * 8) != 0))
      goto LAB_0088f62c;
    }
LAB_0088f6b0:
    if (local_90 != local_80) {
      free(local_90);
    }
    if (local_e0 != 0) goto LAB_0088f5cc;
  }
  auVar28._8_8_ = uVar13;
  auVar28._0_8_ = lVar24;
  if (lVar24 != 0) {
    return auVar28;
  }
LAB_0088ed2c:
  auVar28 = FUN_008781c4(param_1,param_2);
  if (auVar28._0_8_ == 0) {
    auVar28 = ZEXT816(0);
  }
  return auVar28;
}

