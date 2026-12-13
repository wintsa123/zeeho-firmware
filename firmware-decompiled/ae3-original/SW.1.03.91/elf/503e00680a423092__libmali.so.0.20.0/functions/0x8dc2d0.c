// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_008dc2d0
// address: 0x8dc2d0
// body: available
// range: 0x8dc2d0-0x8dd8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008dc2d0(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  char *pcVar15;
  long extraout_x1;
  long *plVar16;
  long *plVar17;
  long lVar18;
  undefined8 uVar19;
  byte *pbVar20;
  char cVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  uint uVar25;
  ulong uVar26;
  long *plVar27;
  ulong uVar28;
  undefined8 uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  uint uVar33;
  uint uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [12];
  long local_c0;
  ulong uStack_b8;
  long local_b0;
  long local_a0;
  ulong local_98;
  long local_90;
  ulong local_88;
  long local_78;
  long local_70;
  undefined4 local_68;
  byte local_60;
  undefined7 uStack_5f;
  long local_58;
  long local_50;
  long lStack_48;
  long local_40;
  long local_38;
  ulong uStack_30;
  long local_28;
  long local_20;
  ulong local_18;
  long local_10;
  uint local_8;
  
  uVar32 = 0;
  puVar12 = *(undefined8 **)(param_2 + 0x20);
  local_70 = *(long *)(param_2 + 0x40);
  lVar18 = puVar12[5];
  uVar30 = puVar12[1];
  uVar31 = (ulong)*(uint *)(puVar12 + 6);
  uVar19 = *puVar12;
  uVar28 = puVar12[6];
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  bVar7 = *(byte *)(param_2 + 0x1b) >> 2;
  uVar25 = bVar7 & 3;
  if ((bVar7 & 3) == 0) {
    uVar3 = *(ushort *)(param_2 + 0x18);
    uVar25 = 1;
    uVar32 = 0;
    plVar13 = *(long **)(param_1 + 8);
    bVar7 = **(byte **)(param_2 + 0x28);
    uVar26 = (ulong)bVar7;
    lVar14 = param_2;
    if (uVar3 < 0x113) {
      uVar10 = (uint)uVar3;
      cVar5 = *(char *)((long)plVar13 + (ulong)uVar3 + uVar26 * 0x113 + 0xa20);
      if (cVar5 == '\x01') {
        if ((long *)plVar13[0x2994] == (long *)0x0) {
LAB_008dccc0:
          do {
            do {
              uVar10 = (int)uVar26 + 1;
              uVar26 = (ulong)(byte)uVar10;
              uVar10 = uVar10 & 0xff;
            } while (uVar10 == 0);
          } while ((plVar13[(long)(int)uVar10 + 0xe] == 0) ||
                  (*(char *)((long)plVar13 + (ulong)uVar3 + uVar26 * 0x113 + 0xa20) == '\x01'));
        }
        else {
          plVar27 = (long *)plVar13[0x2994];
          plVar16 = plVar13 + 0x2993;
          do {
            while( true ) {
              plVar17 = plVar27;
              if ((*(uint *)(plVar17 + 4) < uVar10) ||
                 ((*(uint *)(plVar17 + 4) <= uVar10 && (*(byte *)((long)plVar17 + 0x24) < bVar7))))
              break;
              plVar27 = (long *)plVar17[2];
              plVar16 = plVar17;
              if ((long *)plVar17[2] == (long *)0x0) goto LAB_008dcca4;
            }
            plVar27 = (long *)plVar17[3];
          } while ((long *)plVar17[3] != (long *)0x0);
LAB_008dcca4:
          if (((plVar13 + 0x2993 == plVar16) || (uVar10 < *(uint *)(plVar16 + 4))) ||
             (((uint)uVar3 == *(uint *)(plVar16 + 4) && (bVar7 < *(byte *)((long)plVar16 + 0x24)))))
          goto LAB_008dccc0;
          uVar26 = (ulong)*(byte *)(plVar16 + 5);
        }
        auVar35 = FUN_007d7c40(*(undefined8 *)(param_1 + 0x10),uVar26,0,&local_70,uVar19,uVar30,
                               lVar18,uVar28 & 0xffffffff00000000 | uVar31,
                               *(undefined8 *)(param_2 + 0x60));
        lVar14 = auVar35._0_8_;
        auVar35 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,&local_70,bVar7,0,lVar14,
                               auVar35._8_8_,0);
        local_98 = auVar35._8_8_;
        lVar18 = auVar35._0_8_;
        uVar32 = local_98 & 0xffffffff;
        local_a0 = lVar18;
      }
      else {
        if (cVar5 != '\0') goto LAB_008dc7a0;
        uVar6 = *(undefined1 *)(param_2 + 0x50);
        uVar29 = *(undefined8 *)(param_2 + 0x58);
        uVar8 = FUN_00a7a5a8(*(undefined8 *)(param_2 + 0x60));
        uVar9 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
        uVar19 = FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x20));
        cVar5 = FUN_00b2e394(*(undefined8 *)(param_1 + 8),
                             *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x30),uVar19,uVar6,uVar29,
                             uVar8,uVar9,0);
        if (cVar5 == '\0') {
          FUN_0085e418(&local_20,*(undefined8 *)(param_1 + 8),param_2,
                       *(undefined8 *)(param_1 + 0x10));
          uVar32 = local_18 & 0xffffffff;
          lVar18 = local_20;
          lVar14 = local_10;
          uVar25 = local_8;
        }
        else {
          lVar18 = param_2;
        }
      }
    }
    else {
LAB_008dc7a0:
      auVar35 = (**(code **)(*plVar13 + 0x590))(plVar13,param_2,0,*(undefined8 *)(param_1 + 0x10));
      lVar18 = auVar35._0_8_;
      if (lVar18 == 0) {
        lVar18 = param_2;
      }
      else {
        uVar32 = auVar35._8_8_ & 0xffffffff;
        lVar14 = lVar18;
        local_90 = lVar18;
        local_88 = auVar35._8_8_;
      }
    }
    if (param_2 != lVar14) {
      FUN_007ecae0(*(undefined8 *)(param_1 + 0x10),param_2,0,lVar18,uVar32);
      FUN_007ecae0(*(undefined8 *)(param_1 + 0x10),param_2,1,lVar14,uVar25);
      if (*(long *)(param_1 + 0x20) != 0) {
        local_20 = lVar18;
        FUN_008dbfc0(*(long *)(param_1 + 0x20),&local_20);
        local_20 = lVar14;
        FUN_008dbfc0(*(undefined8 *)(param_1 + 0x20),&local_20);
      }
      plVar27 = *(long **)(param_1 + 0x18);
      plVar13 = (long *)*plVar27;
      local_50 = param_2;
      if (plVar13 == (long *)plVar27[1]) {
        plVar16 = plVar13 + *(uint *)((long)plVar27 + 0x14);
        if (plVar13 == plVar16) {
          plVar16 = plVar13;
        }
        else {
          do {
            if (param_2 == *plVar13) goto LAB_008dc4ac;
            plVar13 = plVar13 + 1;
          } while (plVar16 != plVar13);
          plVar13 = plVar16;
        }
      }
      else {
        plVar13 = (long *)FUN_00ffdd34(plVar27,param_2);
        if (param_2 == *plVar13) {
          if (*plVar27 == plVar27[1]) {
            plVar16 = (long *)(*plVar27 + (ulong)*(uint *)((long)plVar27 + 0x14) * 8);
          }
          else {
            plVar16 = (long *)(plVar27[1] + (ulong)*(uint *)(plVar27 + 2) * 8);
          }
        }
        else if (*plVar27 == plVar27[1]) {
          plVar13 = (long *)(*plVar27 + (ulong)*(uint *)((long)plVar27 + 0x14) * 8);
          plVar16 = plVar13;
        }
        else {
          plVar13 = (long *)(plVar27[1] + (ulong)*(uint *)(plVar27 + 2) * 8);
          plVar16 = plVar13;
        }
      }
LAB_008dc4ac:
      if (plVar16 != plVar13) {
        *plVar13 = -2;
        *(int *)(plVar27 + 3) = (int)plVar27[3] + 1;
      }
      if (*(long *)(param_1 + 0x20) != 0) {
        FUN_008dbfc0(*(long *)(param_1 + 0x20),&local_50);
      }
    }
    goto LAB_008dc4d8;
  }
  local_60 = *(byte *)(param_2 + 0x50);
  local_58 = *(long *)(param_2 + 0x58);
  if (local_60 == 0) {
    uVar10 = FUN_00b44b5c(&local_60);
  }
  else {
    uVar10 = FUN_005c814c(&local_60);
  }
  FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
  bVar7 = local_60;
  plVar13 = *(long **)(param_2 + 0x60);
  local_50 = plVar13[5];
  lStack_48 = plVar13[6];
  local_40 = plVar13[7];
  if (local_60 == 0) {
    iVar11 = FUN_00b44b5c();
    if ((iVar11 + 7U & 0xfffffff8) != uVar10) {
      iVar11 = FUN_00b44b5c(&local_60);
      uVar33 = iVar11 + 7U & 0xfffffff8;
      goto LAB_008dc5a0;
    }
LAB_008dc820:
    if ((uVar10 - 1 & uVar10) == 0) {
      pbVar20 = *(byte **)(param_2 + 0x28);
      uVar33 = (uint)bVar7;
      bVar4 = uVar33 == 0;
      plVar27 = *(long **)(param_1 + 8);
      bVar2 = *pbVar20;
      uVar10 = (uint)bVar2;
      uVar34 = (uint)bVar7;
      if ((uVar10 != 0) && (!bVar4)) {
        uVar1 = (int)(uint)*(ushort *)
                            ((long)plVar27 + ((ulong)uVar33 + (ulong)uVar10 * 0x7c + 0x47a8) * 2 + 4
                            ) >> (uVar25 << 2) & 0xf;
        if (uVar1 != 2) {
          lVar14 = param_2;
          if (uVar1 == 4) {
            uVar28 = uVar30 & 0xffffffff00000000 | 1;
            auVar35 = (**(code **)(*plVar27 + 0x590))
                                (plVar27,param_2,0,*(undefined8 *)(param_1 + 0x10));
            lVar18 = auVar35._0_8_;
            if (lVar18 == 0) {
              lVar18 = param_2;
            }
            else {
              uVar32 = auVar35._8_8_ & 0xffffffff;
              lVar14 = lVar18;
            }
          }
          else {
            uVar6 = *(undefined1 *)(param_2 + 0x50);
            uVar28 = uVar30 & 0xffffffff00000000 | 1;
            uVar29 = *(undefined8 *)(param_2 + 0x58);
            uVar8 = FUN_00a7a5a8(plVar13);
            uVar9 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
            uVar19 = FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x20));
            cVar5 = FUN_00b2e394(*(undefined8 *)(param_1 + 8),
                                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x30),uVar19,uVar6,
                                 uVar29,uVar8,uVar9,0);
            if (cVar5 == '\0') {
              FUN_0085e418(&local_20,*(undefined8 *)(param_1 + 8),param_2,
                           *(undefined8 *)(param_1 + 0x10));
              uVar32 = local_18 & 0xffffffff;
              uVar28 = uVar30 & 0xffffffff00000000 | (ulong)local_8;
              lVar18 = local_20;
              lVar14 = local_10;
            }
            else {
              lVar18 = param_2;
            }
          }
          goto LAB_008dc6c4;
        }
        local_18 = *(ulong *)(pbVar20 + 8);
        local_20 = CONCAT71(local_20._1_7_,bVar2);
        if ((*(ushort *)
              ((long)plVar27 + ((ulong)uVar33 + (ulong)uVar10 * 0x7c + 0x4000) * 2 + 0xf54) >> 4 &
            0xf) != 0) {
          uVar32 = (ulong)*(byte *)((long)plVar27 + (long)(int)uVar34 + 0x4cc);
          goto LAB_008dd094;
        }
LAB_008dd6c4:
        auVar35 = FUN_007d7d1c(*(undefined8 *)(param_1 + 0x10),1,&local_70,*pbVar20,
                               *(undefined8 *)(pbVar20 + 8),uVar19,uVar30,local_58,lVar18,
                               uVar28 & 0xffffffff00000000 | uVar31,CONCAT71(uStack_5f,local_60));
        lVar18 = auVar35._0_8_;
        if (uVar25 == 2) {
          lVar14 = (auVar35._8_8_ & 0xffffffff) * 0x10;
          uVar29 = *(undefined8 *)(param_1 + 0x10);
          uVar6 = *(undefined1 *)(*(long *)(lVar18 + 0x28) + lVar14);
          uVar19 = *(undefined8 *)(*(long *)(lVar18 + 0x28) + lVar14 + 8);
          FUN_007dcf54(uVar29,CONCAT71(uStack_5f,local_60),local_58);
          goto LAB_008dd658;
        }
        uVar19 = *(undefined8 *)(param_1 + 0x10);
        auVar37 = FUN_0062f260(&local_60);
        auVar37 = FUN_007e51ac(uVar19,lVar18,auVar35._8_8_,&local_70,auVar37._0_8_,auVar37._8_8_);
        auVar35._8_8_ = auVar37._8_8_;
        auVar35._0_8_ = lVar18;
        lVar18 = auVar37._0_8_;
        goto LAB_008dc6b8;
      }
      local_18 = *(ulong *)(pbVar20 + 8);
      uVar32 = (ulong)*(byte *)((long)plVar27 + (long)(int)uVar34 + 0x4cc);
      if (uVar34 == 0) {
LAB_008dcf40:
        local_20 = CONCAT71(local_20._1_7_,bVar2);
        if ((((int)uVar32 == 0) || (bVar4)) ||
           (((int)(uint)*(ushort *)((long)plVar27 + (uVar32 * 0x7c + (ulong)bVar7 + 0x47a8) * 2 + 4)
             >> (uVar25 << 2) & 0xfU) != 0)) {
          cVar5 = FUN_0062f260(&local_60);
          if (cVar5 == '\b') {
            uVar29 = FUN_008d7b90(&local_60);
            bVar7 = FUN_008d7b90(&local_20);
            auVar35 = FUN_007d7d1c(*(undefined8 *)(param_1 + 0x10),3,&local_70,
                                   *(undefined1 *)(*(long *)(param_1 + 8) + (ulong)bVar7 + 0x4cc),0,
                                   uVar19,uVar30,lVar18,lVar18,uVar28 & 0xffffffff00000000 | uVar31,
                                   uVar29);
            lVar14 = auVar35._0_8_;
            auVar35 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xae,&local_70,local_20,local_18,
                                   lVar14,auVar35._8_8_,0);
            lVar18 = auVar35._0_8_;
            uVar32 = auVar35._8_8_ & 0xffffffff;
            uVar28 = uVar30 & 0xffffffff00000000 | 1;
            goto LAB_008dc6c4;
          }
          pbVar20 = *(byte **)(param_2 + 0x28);
          goto LAB_008dd6c4;
        }
      }
      else {
LAB_008dd094:
        if (plVar27[(long)(int)uVar34 + 0xe] == 0) goto LAB_008dcf40;
      }
      local_20 = CONCAT71(local_20._1_7_,bVar2);
      uVar10 = uVar25;
      if ((((uint)uVar32 == uVar33) && (uVar10 = 0, (uint)uVar32 == 0)) &&
         (uVar10 = uVar25, local_58 == 0)) {
        uVar10 = 0;
      }
      auVar35 = FUN_007d7d1c(*(undefined8 *)(param_1 + 0x10),uVar10,&local_70,uVar32,0,uVar19,uVar30
                             ,bVar4,lVar18,uVar28 & 0xffffffff00000000 | uVar31,
                             CONCAT71(uStack_5f,local_60));
      lVar14 = auVar35._0_8_;
      if (local_60 == 0) {
        uVar6 = FUN_00b44abc(&local_60);
      }
      else {
        uVar6 = (byte)(local_60 + 0xa6) < 0x1d || (byte)(local_60 - 8) < 6;
      }
      uVar8 = FUN_007c6b28(uVar6,uVar25);
      auVar35 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar8,&local_70,
                             **(undefined1 **)(param_2 + 0x28),
                             *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),lVar14,
                             auVar35._8_8_,0);
      lVar18 = auVar35._0_8_;
      uVar32 = auVar35._8_8_ & 0xffffffff;
      uVar28 = uVar30 & 0xffffffff00000000 | 1;
    }
    else {
      uVar33 = 1 << (ulong)(0x1fU - (int)LZCOUNT(uVar10) & 0x1f);
      lVar14 = *(long *)(param_1 + 0x10);
      uVar10 = uVar10 - uVar33;
      uVar29 = *(undefined8 *)(lVar14 + 0x30);
      if (uVar33 != 0x10) {
        if (uVar33 < 0x11) {
          if ((uVar33 != 1) && (uVar33 != 8)) goto LAB_008dd550;
        }
        else if ((uVar33 != 0x40) && ((uVar33 != 0x80 && (uVar33 != 0x20)))) {
LAB_008dd550:
          FUN_00b44aa4(uVar29,uVar33);
          lVar14 = *(long *)(param_1 + 0x10);
          uVar29 = *(undefined8 *)(lVar14 + 0x30);
        }
      }
      if (uVar10 != 0x10) {
        if (uVar10 < 0x11) {
          if ((uVar10 != 1) && (uVar10 != 8)) goto LAB_008dc8a8;
        }
        else if ((uVar10 != 0x40) && ((uVar10 != 0x80 && (uVar10 != 0x20)))) {
LAB_008dc8a8:
          FUN_00b44aa4(uVar29,uVar10);
          lVar14 = *(long *)(param_1 + 0x10);
        }
      }
      pcVar15 = (char *)FUN_00a4f330(*(undefined8 *)(lVar14 + 0x20));
      if (*pcVar15 == '\0') {
        plVar27 = *(long **)(param_2 + 0x60);
        plVar13 = &local_c0;
        local_c0 = *plVar27;
        uStack_b8 = plVar27[1];
        uVar32 = uVar28 & 0xffffffff00000000 | uVar31;
        local_b0 = plVar27[2];
        auVar35 = FUN_007d7f2c(*(undefined8 *)(param_1 + 0x10),3,&local_70,
                               **(undefined1 **)(param_2 + 0x28),
                               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),uVar19,uVar30,
                               lVar18,lVar18,uVar32,plVar13);
        uVar29 = auVar35._0_8_;
        uVar23 = *(undefined8 *)(param_1 + 0x10);
        uVar6 = *(undefined1 *)(*(long *)(lVar18 + 0x28) + uVar31 * 0x10);
        uVar24 = *(undefined8 *)(*(long *)(lVar18 + 0x28) + uVar31 * 0x10 + 8);
        FUN_007e2ee4(uVar23,uVar33 >> 3,&local_70,uVar6,uVar24,0,0);
        auVar37 = FUN_007e3d8c(uVar23,0x35,&local_70,uVar6,uVar24,lVar18,uVar32);
        uVar24 = *(undefined8 *)(param_1 + 0x10);
        uVar6 = **(undefined1 **)(param_2 + 0x28);
        uVar23 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
        FUN_007c4e6c(&local_38,*(undefined8 *)(param_2 + 0x60),uVar33 >> 3);
        uStack_b8 = uStack_30;
        local_c0 = local_38;
        local_b0 = local_28;
        auVar37 = FUN_007d7f2c(uVar24,uVar25,&local_70,uVar6,uVar23,uVar19,uVar30,&local_c0,
                               auVar37._0_8_,
                               uVar28 & 0xffffffff00000000 | auVar37._8_8_ & 0xffffffff,plVar13);
        lVar14 = auVar37._0_8_;
        uVar32 = (ulong)plVar13 & 0xffffffffffff0000;
        auVar38 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),2,&local_70,1,0,uVar29,1,uVar29,
                               lVar14,1,uVar32);
        lVar18 = (auVar37._8_8_ & 0xffffffff) * 0x10;
        uVar6 = *(undefined1 *)(*(long *)(lVar14 + 0x28) + lVar18);
        uVar23 = *(undefined8 *)(*(long *)(lVar14 + 0x28) + lVar18 + 8);
        uVar19 = *(undefined8 *)(param_1 + 0x10);
        auVar36 = FUN_00b2af30(*(undefined8 *)(param_1 + 8),uVar6,uVar23,pcVar15,1);
        FUN_007e2ee4(uVar19,uVar33,&local_70,auVar36._0_8_,auVar36._8_8_,0,0);
        uVar32 = uVar32 & 0xffffffffffff0000;
        auVar37 = FUN_007e3d8c(uVar19,0x86,&local_70,uVar6,uVar23,lVar14,auVar37._8_8_ & 0xffffffff)
        ;
        auVar35 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),0x83,&local_70,
                               **(undefined1 **)(param_2 + 0x28),
                               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),uVar29,
                               auVar35._8_8_ & 0xffffffff,uVar29,auVar37._0_8_,
                               auVar37._8_8_ & 0xffffffff,uVar32 & 0xffffffffffff0000);
        uVar32 = auVar35._8_8_ & 0xffffffff;
        uVar28 = uVar30 & 0xffffffff00000000 | (ulong)auVar38._8_4_;
        lVar18 = auVar35._0_8_;
        lVar14 = auVar38._0_8_;
      }
      else {
        plVar27 = *(long **)(param_2 + 0x60);
        plVar13 = &local_c0;
        local_c0 = *plVar27;
        uStack_b8 = plVar27[1];
        uVar32 = uVar28 & 0xffffffff00000000 | uVar31;
        local_b0 = plVar27[2];
        plVar27 = plVar13;
        auVar35 = FUN_007d7f2c(*(undefined8 *)(param_1 + 0x10),uVar25,&local_70,
                               **(undefined1 **)(param_2 + 0x28),
                               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),uVar19,uVar30,
                               lVar18,lVar18,uVar32,plVar13);
        uVar29 = *(undefined8 *)(param_1 + 0x10);
        uVar6 = *(undefined1 *)(*(long *)(lVar18 + 0x28) + uVar31 * 0x10);
        uVar23 = *(undefined8 *)(*(long *)(lVar18 + 0x28) + uVar31 * 0x10 + 8);
        auVar37 = FUN_007e2ee4(uVar29,uVar33 >> 3,&local_70,uVar6,uVar23,0,0);
        auVar37 = FUN_007e3d8c(uVar29,0x35,&local_70,uVar6,uVar23,lVar18,uVar32,uVar29,auVar37,
                               (ulong)plVar27 & 0xffffffffffff0000);
        uVar6 = **(undefined1 **)(param_2 + 0x28);
        uVar29 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
        uVar23 = *(undefined8 *)(param_1 + 0x10);
        FUN_007c4e6c(&local_20,*(undefined8 *)(param_2 + 0x60),uVar33 >> 3);
        local_c0 = local_20;
        uStack_b8 = local_18;
        local_b0 = local_10;
        auVar37 = FUN_007d7f2c(uVar23,3,&local_70,uVar6,uVar29,uVar19,uVar30,&local_c0,auVar37._0_8_
                               ,uVar28 & 0xffffffff00000000 | auVar37._8_8_ & 0xffffffff,plVar13);
        uVar32 = (ulong)plVar13 & 0xffffffffffff0000;
        auVar38 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),2,&local_70,1,0,auVar37._0_8_,1);
        lVar14 = *(long *)(auVar35._0_8_ + 0x28);
        lVar18 = (auVar35._8_8_ & 0xffffffff) * 0x10;
        uVar6 = *(undefined1 *)(lVar14 + lVar18);
        uVar29 = *(undefined8 *)(lVar14 + lVar18 + 8);
        uVar19 = *(undefined8 *)(param_1 + 0x10);
        auVar36 = FUN_00b2af30(*(undefined8 *)(param_1 + 8),uVar6,uVar29,pcVar15,1);
        auVar36 = FUN_007e2ee4(uVar19,uVar10,&local_70,auVar36._0_8_,auVar36._8_8_,0,0);
        FUN_007e3d8c(uVar19,0x86,&local_70,uVar6,uVar29,auVar35._0_8_,auVar35._8_8_ & 0xffffffff,
                     uVar6,auVar36,uVar32 & 0xffffffffffff0000);
        auVar35 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),0x83,&local_70,
                               **(undefined1 **)(param_2 + 0x28),
                               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),auVar37._0_8_,
                               auVar37._8_8_ & 0xffffffff);
        uVar32 = auVar35._8_8_ & 0xffffffff;
        uVar28 = uVar30 & 0xffffffff00000000 | (ulong)auVar38._8_4_;
        lVar18 = auVar35._0_8_;
        lVar14 = auVar38._0_8_;
      }
    }
  }
  else {
    iVar11 = FUN_005c814c(&local_60);
    uVar33 = iVar11 + 7U & 0xfffffff8;
    if (uVar33 == uVar10) goto LAB_008dc820;
    if (bVar7 == 2) {
      if ((**(byte **)(param_2 + 0x28) == 0) ||
         (((int)(uint)*(ushort *)
                       (*(long *)(param_1 + 8) + (ulong)**(byte **)(param_2 + 0x28) * 0xf8 + 0x8f58)
           >> (uVar25 << 2) & 0xfU) != 1)) goto LAB_008dc820;
    }
    else {
      iVar11 = FUN_005c814c(&local_60);
      uVar33 = iVar11 + 7U & 0xfffffff8;
    }
LAB_008dc5a0:
    lVar14 = *(long *)(param_1 + 0x10);
    if (uVar33 == 0x10) {
      cVar5 = '\x04';
      lVar22 = 0;
    }
    else if (uVar33 < 0x11) {
      if (uVar33 == 1) {
        cVar5 = '\x02';
        lVar22 = 0;
      }
      else {
        cVar5 = '\x03';
        if (uVar33 == 8) {
          lVar22 = 0;
        }
        else {
LAB_008dc5cc:
          cVar5 = FUN_00b44aa4(*(undefined8 *)(lVar14 + 0x30));
          lVar14 = *(long *)(param_1 + 0x10);
          plVar13 = *(long **)(param_2 + 0x60);
          lVar22 = extraout_x1;
        }
      }
    }
    else if (uVar33 == 0x40) {
      cVar5 = '\x06';
      lVar22 = 0;
    }
    else if (uVar33 == 0x80) {
      cVar5 = '\a';
      lVar22 = 0;
    }
    else {
      if (uVar33 != 0x20) goto LAB_008dc5cc;
      cVar5 = '\x05';
      lVar22 = 0;
    }
    local_c0 = *plVar13;
    uStack_b8 = plVar13[1];
    local_b0 = plVar13[2];
    uVar8 = 3;
    if (uVar25 != 3) {
      uVar8 = 1;
    }
    auVar35 = FUN_007d7f2c(lVar14,uVar8,&local_70,**(undefined1 **)(param_2 + 0x28),
                           *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),uVar19,uVar30,
                           lVar22,lVar18,uVar28 & 0xffffffff00000000 | uVar31,&local_c0);
    uVar32 = auVar35._8_8_;
    lVar18 = auVar35._0_8_;
    if (uVar25 == 2) {
      lVar14 = (uVar32 & 0xffffffff) * 0x10;
      uVar29 = *(undefined8 *)(param_1 + 0x10);
      uVar6 = *(undefined1 *)(*(long *)(lVar18 + 0x28) + lVar14);
      uVar19 = *(undefined8 *)(*(long *)(lVar18 + 0x28) + lVar14 + 8);
      FUN_007dcf54(uVar29,CONCAT71(uStack_5f,local_60),local_58);
LAB_008dd658:
      uVar23 = auVar35._0_8_;
      auVar37 = FUN_007e3d8c(uVar29,0xa2,&local_70,uVar6,uVar19,uVar23,auVar35._8_8_);
      auVar35._8_8_ = auVar37._8_8_;
      auVar35._0_8_ = uVar23;
      lVar18 = auVar37._0_8_;
    }
    else if (uVar25 == 3) {
      lVar14 = (uVar32 & 0xffffffff) * 0x10;
      cVar21 = *(char *)(*(long *)(lVar18 + 0x28) + lVar14);
      lVar14 = *(long *)(*(long *)(lVar18 + 0x28) + lVar14 + 8);
LAB_008dd4dc:
      uVar19 = *(undefined8 *)(param_1 + 0x10);
      FUN_007dcf54(uVar19,CONCAT71(uStack_5f,local_60),local_58);
      auVar37 = FUN_007e3d8c(uVar19,4,&local_70,cVar21,lVar14,lVar18,uVar32);
      auVar35._8_8_ = auVar37._8_8_;
      auVar35._0_8_ = lVar18;
      lVar18 = auVar37._0_8_;
    }
    else {
      lVar14 = (uVar32 & 0xffffffff) * 0x10;
      cVar21 = *(char *)(*(long *)(lVar18 + 0x28) + lVar14);
      lVar14 = *(long *)(*(long *)(lVar18 + 0x28) + lVar14 + 8);
      if ((cVar21 == cVar5) && ((cVar5 != '\0' || (lVar14 == lVar22)))) goto LAB_008dd4dc;
    }
LAB_008dc6b8:
    uVar32 = auVar35._8_8_ & 0xffffffff;
    uVar28 = uVar30 & 0xffffffff00000000 | 1;
    lVar14 = auVar35._0_8_;
  }
LAB_008dc6c4:
  if (param_2 != lVar14) {
    FUN_007ecae0(*(undefined8 *)(param_1 + 0x10),param_2,0,lVar18,uVar32);
    FUN_007ecae0(*(undefined8 *)(param_1 + 0x10),param_2,1,lVar14,uVar28);
    if (*(long *)(param_1 + 0x20) != 0) {
      local_78 = lVar18;
      FUN_008dbfc0(*(long *)(param_1 + 0x20),&local_78);
      local_78 = lVar14;
      FUN_008dbfc0(*(undefined8 *)(param_1 + 0x20),&local_78);
    }
    plVar27 = *(long **)(param_1 + 0x18);
    plVar13 = (long *)*plVar27;
    local_78 = param_2;
    if (plVar13 == (long *)plVar27[1]) {
      plVar16 = plVar13 + *(uint *)((long)plVar27 + 0x14);
      if (plVar13 == plVar16) {
        plVar16 = plVar13;
      }
      else {
        do {
          if (param_2 == *plVar13) goto LAB_008dc770;
          plVar13 = plVar13 + 1;
        } while (plVar16 != plVar13);
        plVar13 = plVar16;
      }
    }
    else {
      plVar13 = (long *)FUN_00ffdd34(plVar27,param_2);
      if (param_2 == *plVar13) {
        if (*plVar27 == plVar27[1]) {
          plVar16 = (long *)(*plVar27 + (ulong)*(uint *)((long)plVar27 + 0x14) * 8);
        }
        else {
          plVar16 = (long *)(plVar27[1] + (ulong)*(uint *)(plVar27 + 2) * 8);
        }
      }
      else if (*plVar27 == plVar27[1]) {
        plVar13 = (long *)(*plVar27 + (ulong)*(uint *)((long)plVar27 + 0x14) * 8);
        plVar16 = plVar13;
      }
      else {
        plVar13 = (long *)(plVar27[1] + (ulong)*(uint *)(plVar27 + 2) * 8);
        plVar16 = plVar13;
      }
    }
LAB_008dc770:
    if (plVar16 != plVar13) {
      *plVar13 = -2;
      *(int *)(plVar27 + 3) = (int)plVar27[3] + 1;
    }
    if (*(long *)(param_1 + 0x20) != 0) {
      FUN_008dbfc0(*(long *)(param_1 + 0x20),&local_78);
    }
  }
LAB_008dc4d8:
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return;
}

