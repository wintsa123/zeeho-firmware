// 功能：功能未能确认；可见对 NEON_shl 的调用。
// rea decompile_all
// name: FUN_00873220
// address: 0x873220
// body: available
// range: 0x873220-0x8749d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00873220(long *param_1,long param_2)

{
  undefined1 (*pauVar1) [12];
  bool bVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  char cVar11;
  uint uVar14;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar15;
  undefined1 uVar12;
  char cVar13;
  int iVar16;
  long *plVar20;
  ulong uVar21;
  long extraout_x1;
  long lVar22;
  undefined1 (*extraout_x1_00) [12];
  ulong uVar23;
  long *plVar24;
  long lVar25;
  long *plVar26;
  undefined8 *puVar27;
  long lVar28;
  long lVar29;
  undefined8 *puVar30;
  code *pcVar31;
  undefined1 (**ppauVar32) [12];
  long *plVar33;
  uint unaff_w20;
  undefined1 *puVar34;
  long lVar35;
  undefined8 uVar36;
  int iVar37;
  undefined8 uVar38;
  undefined1 (**ppauVar39) [12];
  undefined1 (*pauVar40) [12];
  undefined1 (*pauVar41) [16];
  size_t __n;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [12];
  undefined1 auVar46 [12];
  uint local_190;
  long *local_180;
  long local_158;
  uint local_150;
  byte local_100;
  undefined7 uStack_ff;
  undefined8 local_f8;
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  int local_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 (*local_90) [12];
  undefined8 local_88;
  long local_80 [16];
  
  if (*(short *)(param_2 + 0x38) == 1) {
    return **(undefined1 (**) [16])(param_2 + 0x20);
  }
  local_100 = **(byte **)(param_2 + 0x28);
  local_f8 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  cVar11 = FUN_007c6684(param_2);
  if (cVar11 != '\0') {
    local_90 = (undefined1 (*) [12])0x0;
    local_88 = (undefined1 (*) [12])((ulong)local_88 & 0xffffffff00000000);
    auVar42 = FUN_007d7788(*param_1,0x31,&local_90,CONCAT71(uStack_ff,local_100),local_f8);
    if (local_90 == (undefined1 (*) [12])0x0) {
      return auVar42;
    }
    FUN_00ef1b74(&local_90);
    return auVar42;
  }
  uVar21 = (ulong)*(ushort *)(param_2 + 0x38);
  plVar33 = *(long **)(param_2 + 0x20);
  plVar24 = plVar33 + 5;
  plVar26 = plVar33 + uVar21 * 5;
  lVar25 = ((long)plVar26 - (long)plVar24 >> 3) * -0x3333333333333333;
  if (lVar25 >> 2 < 1) {
LAB_00873368:
    if (lVar25 == 2) {
LAB_00873f10:
      if (*(short *)(*plVar24 + 0x18) == 0x31) {
        plVar24 = plVar24 + 5;
LAB_00873f28:
        if (*(short *)(*plVar24 + 0x18) == 0x31) goto LAB_00873380;
      }
      goto LAB_0087359c;
    }
    if (lVar25 == 3) {
      if (*(short *)(*plVar24 + 0x18) != 0x31) goto LAB_0087359c;
      plVar24 = plVar24 + 5;
      goto LAB_00873f10;
    }
    if (lVar25 == 1) goto LAB_00873f28;
LAB_00873380:
    auVar42 = FUN_007c8f44(*plVar33,plVar33[1]);
    uVar21 = auVar42._8_8_;
    lVar25 = auVar42._0_8_;
    ppauVar39 = (undefined1 (**) [12])(uVar21 & 0xffffffff);
    if ((((char)param_1[3] == '\0') && (*(short *)(lVar25 + 0x18) == 0x7b)) &&
       (cVar11 = FUN_007c9100(lVar25,1,uVar21 & 0xffffffff), cVar11 != '\0')) {
      lVar22 = (long)ppauVar39 * 0x10;
      local_88 = *(undefined1 (**) [12])(*(long *)(lVar25 + 0x28) + lVar22 + 8);
      local_90 = (undefined1 (*) [12])
                 CONCAT71(local_90._1_7_,*(undefined1 *)(*(long *)(lVar25 + 0x28) + lVar22));
      uVar17 = FUN_0062f34c(&local_90);
      lVar29 = **(long **)(lVar25 + 0x20);
      ppauVar32 = (undefined1 (**) [12])(ulong)*(uint *)(*(long **)(lVar25 + 0x20) + 1);
      lVar28 = *(long *)(lVar29 + 0x28);
      lVar35 = (long)ppauVar32 * 0x10;
      uVar14 = (uint)*(byte *)(lVar28 + lVar35);
      pauVar40 = *(undefined1 (**) [12])(lVar28 + lVar35 + 8);
      if ((uVar14 == (uVar17 & 0xff)) && ((uVar14 != 0 || (pauVar40 == extraout_x1_00)))) {
        puVar34 = (undefined1 *)(ulong)(uVar17 & 0xff);
        auVar42._8_8_ = uVar21 & 0xffffffff00000000;
        auVar42._0_8_ = lVar29;
      }
      else {
        puVar34 = (undefined1 *)(ulong)*(byte *)(*(long *)(lVar25 + 0x28) + lVar22);
        pauVar40 = *(undefined1 (**) [12])(*(long *)(lVar25 + 0x28) + lVar22 + 8);
        lVar35 = lVar22;
        ppauVar32 = ppauVar39;
      }
    }
    else {
      lVar35 = (long)ppauVar39 * 0x10;
      puVar34 = (undefined1 *)(ulong)*(byte *)(*(long *)(lVar25 + 0x28) + lVar35);
      pauVar40 = *(undefined1 (**) [12])(*(long *)(lVar25 + 0x28) + lVar35 + 8);
      ppauVar32 = ppauVar39;
    }
    uVar17 = (uint)puVar34;
    local_90 = (undefined1 (*) [12])CONCAT71(local_90._1_7_,(char)puVar34);
    local_88 = pauVar40;
    if (uVar17 == 0) {
      cVar11 = FUN_00b44b3c(&local_90);
    }
    else {
      cVar11 = (uVar17 - 0xe & 0xff) < 0x69;
    }
    if (cVar11 != '\0') {
      uVar21 = (ulong)*(ushort *)(param_2 + 0x38);
      plVar33 = *(long **)(param_2 + 0x20);
      plVar26 = plVar33 + uVar21 * 5;
      goto LAB_008735a8;
    }
    if (*(short *)(auVar42._0_8_ + 0x18) == 0x9f) goto LAB_0087485c;
    goto LAB_008733ec;
  }
  if (*(short *)(plVar33[5] + 0x18) == 0x31) {
    if (*(short *)(plVar33[10] + 0x18) == 0x31) {
      if (*(short *)(plVar33[0xf] + 0x18) == 0x31) {
        if (*(short *)(plVar33[0x14] + 0x18) == 0x31) {
          plVar20 = plVar24;
          while (plVar24 = plVar20 + 0x14, plVar33 + (lVar25 >> 2) * 0x14 + 5 != plVar24) {
            if (*(short *)(plVar20[0x14] + 0x18) != 0x31) goto LAB_0087359c;
            if (*(short *)(plVar20[0x19] + 0x18) != 0x31) {
              plVar24 = plVar20 + 0x19;
              goto LAB_0087359c;
            }
            if (*(short *)(plVar20[0x1e] + 0x18) != 0x31) {
              plVar24 = plVar20 + 0x1e;
              goto LAB_0087359c;
            }
            if (*(short *)(plVar20[0x23] + 0x18) != 0x31) {
              plVar24 = plVar20 + 0x23;
              goto LAB_0087359c;
            }
            plVar20 = plVar24;
          }
          lVar25 = ((long)plVar26 - (long)plVar24 >> 3) * -0x3333333333333333;
          goto LAB_00873368;
        }
        plVar24 = plVar33 + 0x14;
      }
      else {
        plVar24 = plVar33 + 0xf;
      }
    }
    else {
      plVar24 = plVar33 + 10;
    }
  }
LAB_0087359c:
  if (plVar26 == plVar24) goto LAB_00873380;
LAB_008735a8:
  auVar43._8_8_ = local_b0._8_8_;
  auVar43._0_8_ = local_b0._0_8_;
  lVar25 = ((long)(uVar21 * 0x28) >> 3) * -0x3333333333333333 >> 2;
  plVar24 = plVar33;
  if (lVar25 == 0) {
LAB_008738b0:
    lVar25 = ((long)plVar26 - (long)plVar24 >> 3) * -0x3333333333333333;
    if (lVar25 == 2) {
LAB_00873f58:
      if ((*(short *)(*plVar24 + 0x18) == 0x31) || (*(short *)(*plVar24 + 0x18) == 0x74)) {
        plVar24 = plVar24 + 5;
LAB_00873f74:
        if ((*(short *)(*plVar24 + 0x18) == 0x31) || (*(short *)(*plVar24 + 0x18) == 0x74))
        goto LAB_008738dc;
      }
      goto LAB_008735e0;
    }
    if (lVar25 == 3) {
      if ((*(short *)(*plVar24 + 0x18) != 0x31) && (*(short *)(*plVar24 + 0x18) != 0x74))
      goto LAB_008735e0;
      plVar24 = plVar24 + 5;
      goto LAB_00873f58;
    }
    if (lVar25 == 1) goto LAB_00873f74;
  }
  else {
    if ((*(short *)(*plVar33 + 0x18) == 0x31) || (*(short *)(*plVar33 + 0x18) == 0x74)) {
      if ((*(short *)(plVar33[5] + 0x18) == 0x31) || (*(short *)(plVar33[5] + 0x18) == 0x74)) {
        plVar20 = plVar33;
        while( true ) {
          if ((*(short *)(plVar20[10] + 0x18) != 0x31) && (*(short *)(plVar20[10] + 0x18) != 0x74))
          {
            plVar24 = plVar20 + 10;
            goto LAB_008735e0;
          }
          if ((*(short *)(plVar20[0xf] + 0x18) != 0x31) && (*(short *)(plVar20[0xf] + 0x18) != 0x74)
             ) {
            plVar24 = plVar20 + 0xf;
            goto LAB_008735e0;
          }
          lVar25 = lVar25 + -1;
          plVar24 = plVar20 + 0x14;
          if (lVar25 == 0) goto LAB_008738b0;
          if ((*(short *)(plVar20[0x14] + 0x18) != 0x31) &&
             (*(short *)(plVar20[0x14] + 0x18) != 0x74)) goto LAB_008735e0;
          if ((*(short *)(plVar20[0x19] + 0x18) != 0x31) &&
             (*(short *)(plVar20[0x19] + 0x18) != 0x74)) break;
          plVar20 = plVar24;
        }
        plVar24 = plVar20 + 0x19;
      }
      else {
        plVar24 = plVar33 + 5;
      }
    }
LAB_008735e0:
    if (plVar24 != plVar26) {
      lVar35 = *param_1;
      bVar3 = *(byte *)(*(long *)(*plVar33 + 0x28) + (ulong)*(uint *)(plVar33 + 1) * 0x10);
      local_f0._8_8_ =
           *(undefined8 *)(*(long *)(*plVar33 + 0x28) + (ulong)*(uint *)(plVar33 + 1) * 0x10 + 8);
      local_f0[0] = bVar3;
      if ((bVar3 == 0) || (*(long *)(*(long *)(lVar35 + 0x10) + ((ulong)bVar3 + 0xe) * 8) == 0)) {
        local_e0._0_8_ = *(long *)(param_2 + 0x40);
        ppauVar32 = &local_90;
        FUN_00620e6c(local_e0);
        local_90 = (undefined1 (*) [12])local_80;
        local_e0._8_4_ = *(undefined4 *)(param_2 + 0x3c);
        local_c8 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
        local_d0 = CONCAT31(local_d0._1_3_,**(undefined1 **)(param_2 + 0x28));
        local_88 = (undefined1 (*) [12])&DAT_800000000;
        uVar17 = FUN_0062f470(local_f0);
        if (uVar17 == 0x10) {
          uVar12 = 4;
LAB_00873b14:
          local_b8 = 0;
        }
        else {
          if (0x10 < uVar17) {
            if (uVar17 == 0x40) {
              uVar12 = 6;
            }
            else if (uVar17 == 0x80) {
              uVar12 = 7;
            }
            else {
              if (uVar17 != 0x20) goto LAB_00873898;
              uVar12 = 5;
            }
            goto LAB_00873b14;
          }
          if (uVar17 == 1) {
            uVar12 = 2;
            goto LAB_00873b14;
          }
          uVar12 = 3;
          if (uVar17 == 8) goto LAB_00873b14;
LAB_00873898:
          uVar12 = FUN_00b44aa4(*(undefined8 *)(lVar35 + 0x30),uVar17);
          local_b8 = extraout_x1;
        }
        local_c0 = CONCAT71(local_c0._1_7_,uVar12);
        auVar44 = FUN_007d7788(lVar35,0x31,local_e0,local_c0,local_b8);
        plVar24 = *(long **)(param_2 + 0x20);
        plVar33 = plVar24 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
        if (plVar24 != plVar33) {
          uVar38 = 0;
          uVar36 = 0;
          puVar34 = local_a0;
          do {
            sVar4 = *(short *)(*plVar24 + 0x18);
            local_b0 = auVar44;
            if (sVar4 != 0xac) {
              if (sVar4 == 0x31) {
                if (local_88._4_4_ <= (uint)local_88) {
                  FUN_00ffe354(ppauVar32,local_80,0,0x10);
                }
                uVar17 = (uint)local_88;
                auVar42 = local_b0;
                goto LAB_00873bb0;
              }
LAB_00873dd8:
              pauVar40 = local_90;
LAB_00873ddc:
              uVar21 = 0;
              lVar25 = 0;
              goto LAB_00873c9c;
            }
            pauVar41 = *(undefined1 (**) [16])(*plVar24 + 0x20);
            lVar22 = *(long *)(*(long *)*pauVar41 + 0x28);
            lVar25 = (ulong)*(uint *)(*pauVar41 + 8) * 0x10;
            cVar11 = *(char *)(lVar22 + lVar25);
            local_a0._8_8_ = *(undefined8 *)(lVar22 + lVar25 + 8);
            local_a0[0] = cVar11;
            if (cVar11 == '\0') {
              cVar11 = FUN_00b44b3c(puVar34);
            }
            else {
              cVar11 = (byte)(cVar11 - 0xeU) < 0x69;
            }
            if (cVar11 != '\0') goto LAB_00873dd8;
            if (local_88._4_4_ <= (uint)local_88) {
              FUN_00ffe354(ppauVar32,local_80,0,0x10);
            }
            auVar42 = *pauVar41;
            uVar17 = (uint)local_88;
LAB_00873bb0:
            pauVar40 = local_90;
            *(undefined1 (*) [16])((long)local_90 + (ulong)uVar17 * 0x10) = auVar42;
            lVar25 = ((ulong)local_88 & 0xffffffff) + 1;
            local_88 = (undefined1 (*) [12])CONCAT44(local_88._4_4_,(int)lVar25);
            uVar21 = lVar25 * 0x10 & 0xffffffff0;
            lVar25 = (ulong)*(uint *)(local_90[-1] + uVar21 + 4) * 0x10;
            lVar22 = *(long *)(*(long *)((long)local_90[-2] + uVar21 + 8) + 0x28);
            cVar11 = *(char *)(lVar22 + lVar25);
            local_a0._8_8_ = *(undefined8 *)(lVar22 + lVar25 + 8);
            local_a0[0] = cVar11;
            if (cVar11 == '\0') {
              cVar11 = FUN_00b44abc(puVar34);
              if (cVar11 == '\0') {
                cVar11 = FUN_00b44b00(puVar34);
                goto LAB_00873c14;
              }
LAB_00873cd0:
              uVar36 = 1;
              auVar44 = local_b0;
            }
            else {
              if (((byte)(cVar11 + 0xa6U) < 0x1d) || ((byte)(cVar11 - 8U) < 6)) goto LAB_00873cd0;
              cVar11 = (byte)(cVar11 - 0xeU) < 0x4c || (byte)(cVar11 - 2U) < 6;
LAB_00873c14:
              if (cVar11 == '\0') {
                goto LAB_00873ddc;
              }
              uVar38 = 1;
              auVar44 = local_b0;
            }
            auVar42._8_8_ = uVar38;
            auVar42._0_8_ = uVar36;
            auVar9._8_8_ = uVar38;
            auVar9._0_8_ = uVar36;
            plVar24 = plVar24 + 5;
          } while (plVar33 != plVar24);
          if ((int)uVar36 != 0) {
            local_b0 = auVar44;
            uVar17 = FUN_0062f470(local_f0);
            if (uVar17 == 0x40) {
              uVar12 = 10;
            }
            else if (uVar17 < 0x41) {
              if (uVar17 == 0x10) {
                uVar12 = 8;
              }
              else {
                uVar12 = 9;
                auVar42 = auVar9;
                if (uVar17 != 0x20) goto LAB_0087485c;
              }
            }
            else if (uVar17 == 0x50) {
              uVar12 = 0xb;
            }
            else {
              uVar12 = 0xc;
              if (uVar17 != 0x80) {
LAB_0087485c:
                uVar17 = (uint)puVar34;
                if (uVar17 == 0) {
LAB_008748bc:
                  plVar24 = *(long **)(auVar42._0_8_ + 0x20);
                  lVar28 = *plVar24;
                  ppauVar39 = (undefined1 (**) [12])(ulong)*(uint *)(plVar24 + 1);
                  lVar22 = *(long *)(lVar28 + 0x28);
                  lVar25 = (long)ppauVar39 * 0x10;
                  bVar3 = *(byte *)(lVar22 + lVar25);
                  if (bVar3 != 0) {
                    if (*(long *)(param_1[1] + ((long)(int)(uint)bVar3 + 0xe) * 8) != 0) {
                      pauVar40 = *(undefined1 (**) [12])(lVar22 + lVar25 + 8);
                      auVar42._8_8_ = auVar42._8_8_ & 0xffffffff00000000;
                      auVar42._0_8_ = lVar28;
                      uVar17 = (uint)bVar3;
                      goto LAB_00874870;
                    }
                  }
LAB_008733ec:
                  ppauVar39 = ppauVar32;
                  lVar25 = lVar35;
                  local_a0[0] = (char)uVar17;
                  local_a0._8_8_ = pauVar40;
                  if (uVar17 != 0) goto LAB_00874878;
                  cVar11 = FUN_00b44abc(local_a0);
                }
                else {
                  lVar25 = lVar35;
                  ppauVar39 = ppauVar32;
                  if (*(long *)(param_1[1] + (long)(int)uVar17 * 8 + 0x70) == 0) goto LAB_008748bc;
LAB_00874870:
                  local_a0[0] = (char)uVar17;
                  local_a0._8_8_ = pauVar40;
LAB_00874878:
                  cVar11 = (uVar17 - 0x5a & 0xff) < 0x1d || (uVar17 - 8 & 0xff) < 6;
                }
                if (cVar11 == '\0') {
                  cVar11 = FUN_007c5468(local_a0);
                  if (cVar11 == '\0') goto LAB_008736b8;
                }
                uVar14 = FUN_0062f470(&local_100);
                uVar15 = FUN_0062f470(local_a0);
                uVar17 = 0;
                if (uVar15 != 0) {
                  uVar17 = uVar14 / uVar15;
                }
                if ((uVar14 == uVar17 * uVar15) && (1 < uVar17)) {
                  auVar43 = FUN_00866650(*(undefined8 *)(*param_1 + 0x30),local_a0._0_8_,
                                         local_a0._8_8_);
                  if ((auVar43[0] != '\0') &&
                     (((*(long *)(param_1[1] + ((auVar43._0_8_ & 0xff) + 0xe) * 8) != 0 &&
                       (bVar3 = *(byte *)(*(long *)(auVar42._0_8_ + 0x28) + lVar25), bVar3 != 0)) &&
                      (*(long *)(param_1[1] + ((ulong)bVar3 + 0xe) * 8) != 0)))) {
                    local_90 = *(undefined1 (**) [12])(param_2 + 0x40);
                    lVar25 = *param_1;
                    FUN_00620e6c(&local_90);
                    local_88 = (undefined1 (*) [12])
                               CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
                    auVar42 = FUN_007df47c(lVar25,0x7b,&local_90,auVar43._0_8_,auVar43._8_8_,
                                           auVar42._0_8_,
                                           auVar42._8_8_ & 0xffffffff00000000 |
                                           (ulong)ppauVar39 & 0xffffffff,0);
                    if (local_90 != (undefined1 (*) [12])0x0) {
                      FUN_00ef1b74(&local_90);
                    }
                    auVar42 = FUN_007e0ac4(*param_1,CONCAT71(uStack_ff,local_100),local_f8,
                                           auVar42._0_8_,auVar42._8_8_);
                    return auVar42;
                  }
                }
                goto LAB_008736b8;
              }
            }
            local_c0 = CONCAT71(local_c0._1_7_,uVar12);
            local_b8 = 0;
            auVar45 = FUN_007d7788(lVar35,0x31,local_e0,local_c0,0);
            lVar25 = auVar45._0_8_;
            local_b0._8_4_ = auVar45._8_4_;
            auVar8._8_8_ = local_b0._8_8_;
            auVar8._0_8_ = lVar25;
            auVar44._8_8_ = local_b0._8_8_;
            auVar44._0_8_ = lVar25;
            if ((int)uVar38 != 0) {
              pauVar1 = (undefined1 (*) [12])
                        ((long)local_90 + ((ulong)local_88 & 0xffffffff) * 0x10);
              local_b0._0_8_ = lVar25;
              auVar44 = auVar8;
              for (pauVar40 = local_90; pauVar40 != pauVar1;
                  pauVar40 = (undefined1 (*) [12])(pauVar40[1] + 4)) {
                lVar25 = (ulong)*(uint *)((long)*pauVar40 + 8) * 0x10;
                lVar22 = *(long *)(*(long *)*pauVar40 + 0x28);
                if (((char)local_c0 != *(char *)(lVar22 + lVar25)) ||
                   (((char)local_c0 == '\0' && (*(long *)(lVar22 + lVar25 + 8) != local_b8)))) {
                  if (*(short *)(*(long *)*pauVar40 + 0x18) == 0x31) {
                    *(undefined8 *)*pauVar40 = local_b0._0_8_;
                    *(undefined4 *)((long)*pauVar40 + 8) = local_b0._8_4_;
                  }
                  else {
                    auVar45 = FUN_007e0ac4(lVar35,local_c0,local_b8,*(long *)*pauVar40,
                                           *(long *)((long)*pauVar40 + 8));
                    *pauVar40 = auVar45;
                  }
                }
                auVar44._8_8_ = local_b0._8_8_;
                auVar44._0_8_ = local_b0._0_8_;
              }
            }
          }
        }
        local_b0 = auVar44;
        uVar14 = FUN_0062f470(&local_d0);
        uVar15 = FUN_0062f470(&local_c0);
        uVar17 = 0;
        if (uVar15 != 0) {
          uVar17 = uVar14 / uVar15;
        }
        auVar42 = FUN_00866650(*(undefined8 *)(lVar35 + 0x30),local_c0,local_b8,uVar17);
        auVar42 = FUN_007e1d48(lVar35,0x74,local_e0,auVar42._0_8_,auVar42._8_8_,local_90,
                               (ulong)local_88 & 0xffffffff,0);
        auVar42 = FUN_007e0ac4(lVar35,CONCAT44(uStack_cc,local_d0),local_c8,auVar42._0_8_,
                               auVar42._8_8_);
        lVar25 = auVar42._0_8_;
        uVar21 = auVar42._8_8_ & 0xffffffff;
        pauVar40 = local_90;
LAB_00873c9c:
        if (pauVar40 != (undefined1 (*) [12])local_80) {
          free(pauVar40);
        }
        if (local_e0._0_8_ != 0) {
          FUN_00ef1b74(local_e0);
        }
        if (lVar25 != 0) goto LAB_00873cc0;
        plVar33 = *(long **)(param_2 + 0x20);
        auVar43 = local_b0;
      }
      else {
      }
      if ((int)param_1[2] < 2) {
        if ((local_100 != 0) && (*(long *)(param_1[1] + ((ulong)local_100 + 0xe) * 8) != 0)) {
          lVar25 = *param_1;
          local_b8 = *(long *)(*(undefined1 **)(param_2 + 0x28) + 8);
          local_c0 = CONCAT71(local_c0._1_7_,**(undefined1 **)(param_2 + 0x28));
          local_b0._8_8_ =
               *(undefined8 *)
                (*(long *)(*plVar33 + 0x28) + (ulong)*(uint *)(plVar33 + 1) * 0x10 + 8);
          local_b0._1_7_ = auVar43._1_7_;
          local_b0[0] = *(undefined1 *)
                         (*(long *)(*plVar33 + 0x28) + (ulong)*(uint *)(plVar33 + 1) * 0x10);
          iVar16 = FUN_0062f3e0();
          uVar17 = FUN_0062f3e0(local_b0);
          uVar21 = (ulong)uVar17;
          local_90 = (undefined1 (*) [12])0x0;
          local_88 = (undefined1 (*) [12])((ulong)local_88 & 0xffffffff00000000);
          auVar42 = FUN_007d7788(lVar25,0x31,&local_90,local_c0,local_b8);
          if (local_90 != (undefined1 (*) [12])0x0) {
            FUN_00ef1b74(&local_90);
          }
          local_90 = (undefined1 (*) [12])0x0;
          local_88 = (undefined1 (*) [12])((ulong)local_88 & 0xffffffff00000000);
          auVar43 = FUN_007d7788(lVar25,0x31,&local_90,local_c0,local_b8);
          auVar45 = auVar42._0_12_;
          if (local_90 != (undefined1 (*) [12])0x0) {
            FUN_00ef1b74(&local_90);
          }
          puVar30 = *(undefined8 **)(param_2 + 0x20);
          puVar27 = puVar30 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
          local_88._0_4_ = 0;
          local_88._4_4_ = 8;
          auVar10 = auVar43._0_12_;
          local_90 = (undefined1 (*) [12])local_80;
          if (puVar30 != puVar27) {
            __n = NEON_shl(uVar21,2);
            do {
              local_158 = auVar10._0_8_;
              lVar35 = thunk_FUN_007c8f34(*puVar30,puVar30[1]);
              if (*(short *)(lVar35 + 0x18) == 0x31) {
LAB_00874734:
                uVar23 = (ulong)(uint)local_88;
                if (local_88._4_4_ - uVar23 < uVar21) {
                  FUN_00ffe354(&local_90,(undefined1 (*) [12])local_80,uVar21 + uVar23,4);
                  uVar23 = (ulong)(uint)local_88;
                }
                if (uVar21 != 0) {
                  memset((undefined1 *)((long)*local_90 + uVar23 * 4),0xff,__n);
                  uVar23 = (ulong)(uint)local_88;
                }
                local_88._0_4_ = (int)uVar23 + uVar17;
              }
              else {
                if (*(short *)(lVar35 + 0x18) != 0x79) goto LAB_00874404;
                plVar24 = *(long **)(lVar35 + 0x20);
                lVar28 = *(long *)(*plVar24 + 0x28);
                lVar22 = (ulong)*(uint *)(plVar24 + 1) * 0x10;
                local_a0._8_8_ = *(undefined8 *)(lVar28 + lVar22 + 8);
                local_a0[0] = *(undefined1 *)(lVar28 + lVar22);
                auVar46 = thunk_FUN_007c8f34(*plVar24,plVar24[1] & 0xffffffff00000000U |
                                                      (ulong)*(uint *)(plVar24 + 1));
                if (*(short *)(auVar46._0_8_ + 0x18) == 0x31) goto LAB_00874734;
                lVar35 = *(long *)(*(long *)(lVar35 + 0x20) + 0x28);
                sVar4 = *(short *)(lVar35 + 0x18);
                if ((sVar4 != 10) && (sVar4 != 0x21)) goto LAB_00874404;
                lVar35 = *(long *)(lVar35 + 0x50);
                if (*(uint *)(lVar35 + 0x20) < 0x41) {
                  iVar37 = (int)*(undefined8 *)(lVar35 + 0x18);
                }
                else {
                  iVar37 = (int)**(undefined8 **)(lVar35 + 0x18);
                }
                if (local_a0[0] == '\0') {
                  iVar18 = FUN_00b44b5c(local_a0);
                }
                else {
                  iVar18 = FUN_005c814c(local_a0);
                }
                if ((char)local_c0 == '\0') {
                  iVar19 = FUN_00b44b5c(&local_c0);
                }
                else {
                  iVar19 = FUN_005c814c(&local_c0);
                }
                if (iVar18 != iVar19) goto LAB_00874404;
                iVar19 = FUN_0062f3e0(local_a0);
                iVar18 = 0;
                if (iVar16 != 0) {
                  iVar18 = iVar19 / iVar16;
                }
                if (iVar19 == iVar18 * iVar16) {
                  iVar5 = 0;
                  if (iVar18 != 0) {
                    iVar5 = iVar37 / iVar18;
                  }
                }
                else {
                  iVar5 = 0;
                  if (iVar19 != 0) {
                    iVar5 = iVar16 / iVar19;
                  }
                  if (iVar16 != iVar5 * iVar19) goto LAB_00874404;
                  iVar5 = iVar37 * iVar5;
                }
                if ((*(short *)(auVar45._0_8_ + 0x18) == 0x31) || (auVar46 == auVar45)) {
                  auVar45 = auVar46;
                  if (uVar17 != 0) {
                    uVar14 = 0;
                    do {
                      local_d0 = iVar5 + uVar14;
                      if (local_88._4_4_ <= (uint)local_88) {
                        FUN_00ffe354(&local_90,(undefined1 (*) [12])local_80,0,4);
                      }
                      uVar14 = uVar14 + 1;
                      *(int *)((long)*local_90 + (ulong)(uint)local_88 * 4) = local_d0;
                      local_88._0_4_ = (uint)local_88 + 1;
                    } while (uVar17 != uVar14);
                  }
                }
                else {
                  if ((*(short *)(local_158 + 0x18) != 0x31) && (auVar46 != auVar10))
                  goto LAB_00874404;
                  auVar10 = auVar46;
                  if (uVar17 != 0) {
                    uVar14 = 0;
                    do {
                      local_d0 = iVar5 + iVar16 + uVar14;
                      if (local_88._4_4_ <= (uint)local_88) {
                        FUN_00ffe354(&local_90,(undefined1 (*) [12])local_80,0,4);
                      }
                      uVar14 = uVar14 + 1;
                      *(int *)((long)*local_90 + (ulong)(uint)local_88 * 4) = local_d0;
                      local_88._0_4_ = (uint)local_88 + 1;
                    } while (uVar17 != uVar14);
                  }
                }
              }
              puVar30 = puVar30 + 5;
            } while (puVar27 != puVar30);
          }
          local_150 = auVar10._8_4_;
          local_158 = auVar10._0_8_;
          local_190 = auVar45._8_4_;
          pcVar31 = *(code **)(**(long **)(lVar25 + 0x10) + 0x160);
          if ((pcVar31 == (code *)&LAB_0062affc) ||
             (cVar11 = (*pcVar31)(*(long **)(lVar25 + 0x10),local_90,(uint)local_88,local_c0,
                                  local_b8), cVar11 != '\0')) {
            local_a0._0_8_ = *(long *)(param_2 + 0x40);
            FUN_00620e6c(local_a0);
            local_a0._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            auVar42 = FUN_007e0ac4(lVar25,local_c0,local_b8,auVar45._0_8_,
                                   auVar42._8_8_ & 0xffffffff00000000 | (ulong)local_190);
            auVar43 = FUN_007e0ac4(lVar25,local_c0,local_b8,local_158,
                                   auVar43._8_8_ & 0xffffffff00000000 | (ulong)local_150);
            auVar42 = FUN_007e6df8(lVar25,local_c0,local_b8,local_a0,auVar42._0_8_,auVar42._8_8_,
                                   auVar43._0_8_,auVar43._8_8_,local_90,(uint)local_88);
            lVar25 = auVar42._0_8_;
            uVar21 = auVar42._8_8_ & 0xffffffff;
            if (local_a0._0_8_ != 0) {
              FUN_00ef1b74(local_a0);
            }
            if (local_90 != (undefined1 (*) [12])local_80) {
              free(local_90);
            }
LAB_00874420:
            if (lVar25 != 0) {
LAB_00873cc0:
              auVar7._8_8_ = uVar21;
              auVar7._0_8_ = lVar25;
              return auVar7;
            }
          }
          else {
LAB_00874404:
            if (local_90 != (undefined1 (*) [12])local_80) {
              lVar25 = 0;
              uVar21 = 0;
              free(local_90);
              goto LAB_00874420;
            }
          }
          auVar43._8_8_ = local_b0._8_8_;
          auVar43._0_8_ = local_b0._0_8_;
          plVar33 = *(long **)(param_2 + 0x20);
        }
      }
      local_88 = *(undefined1 (**) [12])
                  (*(long *)(*plVar33 + 0x28) + (ulong)*(uint *)(plVar33 + 1) * 0x10 + 8);
      local_90 = (undefined1 (*) [12])
                 CONCAT71(local_90._1_7_,
                          *(undefined1 *)
                           (*(long *)(*plVar33 + 0x28) + (ulong)*(uint *)(plVar33 + 1) * 0x10));
      local_b0 = auVar43;
      iVar16 = FUN_0062f3e0(&local_90);
      if (*(ushort *)(param_2 + 0x38) != 0) {
        puVar30 = (undefined8 *)0x0;
        uVar21 = 0;
        lVar25 = 0;
        plVar24 = plVar33 + (ulong)(*(ushort *)(param_2 + 0x38) - 1) * 5 + 5;
        do {
          sVar4 = *(short *)(*plVar33 + 0x18);
          if (sVar4 != 0x31) {
            if (sVar4 != 0x79) goto LAB_008736b8;
            plVar26 = *(long **)(*plVar33 + 0x20);
            if (lVar25 == 0) {
              lVar25 = *plVar26;
              uVar21 = (ulong)*(uint *)(plVar26 + 1);
              cVar11 = *(char *)(*(long *)(lVar25 + 0x28) + uVar21 * 0x10);
              if ((cVar11 != **(char **)(param_2 + 0x28)) ||
                 ((cVar11 == '\0' &&
                  (*(long *)(*(long *)(lVar25 + 0x28) + uVar21 * 0x10 + 8) !=
                   *(long *)(*(char **)(param_2 + 0x28) + 8))))) goto LAB_008736b8;
            }
            else if ((lVar25 != *plVar26) || ((int)plVar26[1] != (int)uVar21)) goto LAB_008736b8;
            sVar4 = *(short *)(plVar26[5] + 0x18);
            if ((sVar4 != 10) && (sVar4 != 0x21)) goto LAB_008736b8;
            lVar35 = *(long *)(plVar26[5] + 0x50);
            puVar27 = *(undefined8 **)(lVar35 + 0x18);
            if (0x40 < *(uint *)(lVar35 + 0x20)) {
              puVar27 = (undefined8 *)*puVar27;
            }
            if (puVar27 != puVar30) goto LAB_008736b8;
          }
          auVar6._8_8_ = uVar21;
          auVar6._0_8_ = lVar25;
          plVar33 = plVar33 + 5;
          puVar30 = (undefined8 *)(ulong)(uint)((int)puVar30 + iVar16);
        } while (plVar33 != plVar24);
        if (lVar25 != 0) {
          return auVar6;
        }
      }
LAB_008736b8:
      return ZEXT816(0);
    }
  }
LAB_008738dc:
  local_90 = (undefined1 (*) [12])local_80;
  local_88 = (undefined1 (*) [12])0x800000000;
  local_f0 = FUN_0062f260(&local_100);
  cVar11 = local_f0[0];
  local_e0 = local_f0;
  if (cVar11 == '\0') {
    cVar13 = FUN_00b44abc(local_f0);
  }
  else {
    cVar13 = (byte)(cVar11 + 0xa6U) < 0x1d || (byte)(cVar11 - 8U) < 6;
  }
  if (cVar13 == '\0') {
    plVar24 = *(long **)(param_2 + 0x20);
    local_180 = plVar24 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
    if (plVar24 == local_180) goto LAB_0087401c;
    bVar2 = false;
    plVar33 = plVar24;
    do {
      auVar42 = local_e0;
      if (*(short *)(*plVar33 + 0x18) == 0x74) {
        plVar26 = *(long **)(*plVar33 + 0x20);
        lVar25 = (ulong)*(uint *)(plVar26 + 1) * 0x10;
        lVar35 = *(long *)(*plVar26 + 0x28);
        cVar13 = *(char *)(lVar35 + lVar25);
        local_b0._8_8_ = *(long *)(lVar35 + lVar25 + 8);
        local_b0[0] = cVar13;
        if (bVar2) {
          local_a0[0] = local_e0[0];
          local_a0 = local_e0;
          if ((local_a0[0] == cVar13) &&
             ((bVar2 = local_a0[0] != '\0', bVar2 || (local_b0._8_8_ == local_e0._8_8_))))
          goto LAB_008741dc;
          uVar17 = FUN_0062f470(&local_b0);
          uVar14 = FUN_0062f470(local_a0);
          if (uVar17 <= uVar14) goto LAB_008741dc;
          pauVar41 = &local_e0;
        }
        else {
LAB_008741dc:
          pauVar41 = &local_b0;
        }
        bVar2 = true;
        local_e0._0_8_ = *(undefined8 *)*pauVar41;
        local_e0._8_8_ = *(undefined8 *)(*pauVar41 + 8);
        auVar42 = *pauVar41;
      }
      local_e0 = auVar42;
      plVar33 = plVar33 + 5;
    } while (local_180 != plVar33);
  }
  else {
    plVar24 = *(long **)(param_2 + 0x20);
    local_180 = plVar24 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
    if (plVar24 == local_180) goto LAB_0087401c;
  }
  do {
    local_c8 = *(undefined8 *)
                (*(long *)(*plVar24 + 0x28) + (ulong)*(uint *)(plVar24 + 1) * 0x10 + 8);
    local_d0 = CONCAT31(local_d0._1_3_,
                        *(undefined1 *)
                         (*(long *)(*plVar24 + 0x28) + (ulong)*(uint *)(plVar24 + 1) * 0x10));
    uVar17 = FUN_0062f3e0(&local_d0);
    lVar25 = *plVar24;
    uVar21 = (ulong)uVar17;
    sVar4 = *(short *)(lVar25 + 0x18);
    if (sVar4 == 0x31) {
      auVar42 = FUN_007d7930(*param_1,local_e0._0_8_,local_e0._8_8_);
      uVar23 = (ulong)local_88 & 0xffffffff;
      if (((ulong)local_88 >> 0x20) - uVar23 < uVar21) {
        FUN_00ffe354(&local_90,local_80,uVar21 + uVar23);
        uVar23 = (ulong)local_88 & 0xffffffff;
      }
      pauVar41 = (undefined1 (*) [16])((long)local_90 + uVar23 * 0x10);
      if (uVar21 != 0) {
        uVar23 = uVar21;
        do {
          if (pauVar41 != (undefined1 (*) [16])0x0) {
            *pauVar41 = auVar42;
          }
          uVar23 = uVar23 - 1;
          pauVar41 = pauVar41 + 1;
        } while (uVar23 != 0);
        uVar23 = (ulong)local_88 & 0xffffffff;
      }
      local_88 = (undefined1 (*) [12])CONCAT44(local_88._4_4_,(int)uVar23 + uVar17);
      lVar25 = *plVar24;
      sVar4 = *(short *)(lVar25 + 0x18);
    }
    if (sVar4 == 0x74) {
      if (cVar11 == '\0') {
        cVar13 = FUN_00b44abc(local_f0);
      }
      else {
        cVar13 = (byte)(cVar11 + 0xa6U) < 0x1d || (byte)(cVar11 - 8U) < 6;
      }
      if (cVar13 == '\0') {
        if (uVar17 != 0) {
          lVar25 = 0;
          do {
            lVar35 = *param_1;
            local_c0 = *(long *)(param_2 + 0x40);
            if (local_c0 != 0) {
              FUN_00ef4498(&local_c0,local_c0,2);
            }
            unaff_w20 = unaff_w20 & 0xfffff000;
            local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)(param_2 + 0x3c));
            puVar30 = (undefined8 *)(*(long *)(*plVar24 + 0x20) + lVar25);
            auVar42 = FUN_007df47c(lVar35,0x9f,&local_c0,local_e0._0_8_,local_e0._8_8_,*puVar30,
                                   puVar30[1],unaff_w20);
            local_b0 = auVar42;
            if (local_88._4_4_ <= (uint)local_88) {
              FUN_00ffe354(&local_90,local_80,0,0x10);
            }
            *(undefined1 (*) [16])((long)local_90 + (ulong)(uint)local_88 * 0x10) = local_b0;
            local_88 = (undefined1 (*) [12])CONCAT44(local_88._4_4_,(uint)local_88 + 1);
            if (local_c0 != 0) {
              FUN_00ef1b74(&local_c0);
            }
            lVar25 = lVar25 + 0x28;
          } while (lVar25 != (ulong)(uVar17 - 1) * 0x28 + 0x28);
        }
      }
      else {
        plVar33 = *(long **)(lVar25 + 0x20);
        uVar23 = (ulong)local_88 & 0xffffffff;
        plVar26 = plVar33 + uVar21 * 5;
        uVar21 = ((long)(uVar21 * 0x28) >> 3) * -0x3333333333333333;
        if (((ulong)local_88 >> 0x20) - uVar23 < uVar21) {
          FUN_00ffe354(&local_90,local_80,uVar21 + uVar23);
          uVar23 = (ulong)local_88 & 0xffffffff;
        }
        plVar20 = (long *)((long)local_90 + uVar23 * 0x10);
        if (plVar33 != plVar26) {
          do {
            if (plVar20 != (long *)0x0) {
              lVar25 = plVar33[1];
              *plVar20 = *plVar33;
              plVar20[1] = lVar25;
            }
            plVar33 = plVar33 + 5;
            plVar20 = plVar20 + 2;
          } while (plVar26 != plVar33);
          uVar23 = (ulong)local_88 & 0xffffffff;
        }
        local_88 = (undefined1 (*) [12])CONCAT44(local_88._4_4_,(int)uVar23 + (int)uVar21);
      }
    }
    plVar24 = plVar24 + 5;
  } while (local_180 != plVar24);
LAB_0087401c:
  local_b0._0_8_ = *(long *)(param_2 + 0x40);
  lVar25 = *param_1;
  FUN_00620e6c(local_b0);
  local_b0._8_4_ = *(undefined4 *)(param_2 + 0x3c);
  auVar42 = FUN_007e1d48(lVar25,0x74,local_b0,CONCAT71(uStack_ff,local_100),local_f8,local_90,
                         (ulong)local_88 & 0xffffffff,0);
  if (local_b0._0_8_ != 0) {
    FUN_00ef1b74(local_b0);
  }
  if (local_90 == (undefined1 (*) [12])local_80) {
    return auVar42;
  }
  free(local_90);
  return auVar42;
}

