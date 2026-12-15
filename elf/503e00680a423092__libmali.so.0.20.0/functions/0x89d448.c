// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0089d448
// address: 0x89d448
// body: available
// range: 0x89d448-0x89efab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0089d448(long *param_1,long param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  undefined1 uVar8;
  short sVar9;
  bool bVar10;
  char cVar11;
  char cVar13;
  char cVar14;
  int iVar15;
  uint uVar18;
  ulong *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  char cVar12;
  int iVar16;
  uint uVar17;
  long *plVar22;
  long lVar23;
  undefined4 extraout_var;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined8 *puVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  long lVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [12];
  undefined8 in_stack_fffffffffffffe10;
  undefined4 uVar46;
  ulong in_stack_fffffffffffffe20;
  undefined4 uVar48;
  undefined8 uVar47;
  ulong in_stack_fffffffffffffe28;
  ulong in_stack_fffffffffffffe30;
  undefined4 uStack_12c;
  long *local_100;
  void **local_c8;
  ulong local_b8;
  ulong local_88;
  long local_60;
  undefined4 local_58;
  char local_50;
  undefined7 uStack_4f;
  long local_48;
  char local_40;
  undefined7 uStack_3f;
  long local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  long local_18;
  void *local_10;
  uint local_8;
  
  uVar46 = (undefined4)((ulong)in_stack_fffffffffffffe10 >> 0x20);
  puVar19 = *(ulong **)(param_2 + 0x20);
  local_60 = *(long *)(param_2 + 0x40);
  uVar34 = *puVar19;
  uVar6 = (uint)puVar19[1];
  uVar35 = (ulong)uVar6;
  uVar30 = puVar19[5];
  lVar25 = uVar35 * 0x10;
  uVar2 = (uint)puVar19[6];
  cVar7 = **(char **)(param_2 + 0x28);
  uVar32 = puVar19[10];
  uVar39 = puVar19[1];
  uVar38 = puVar19[6];
  uVar36 = puVar19[0xb];
  uVar3 = (uint)puVar19[0xb];
  cVar13 = *(char *)(*(long *)(uVar34 + 0x28) + lVar25);
  uVar20 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  uVar21 = *(undefined8 *)(*(long *)(uVar34 + 0x28) + lVar25 + 8);
  if (local_60 != 0) {
    FUN_00ef4498(&local_60,local_60,2);
  }
  uVar40 = uVar39 & 0xffffffff00000000 | uVar35;
  auVar43._8_8_ = uVar40;
  auVar43._0_8_ = uVar34;
  local_58 = *(undefined4 *)(param_2 + 0x3c);
  uVar38 = uVar38 & 0xffffffff00000000;
  uVar37 = uVar36 & 0xffffffff00000000 | (ulong)uVar3;
  auVar41 = FUN_007d271c(*param_1,uVar34,uVar40,uVar30,uVar38 | uVar2,uVar32,uVar37);
  if (auVar41._0_8_ == 0) {
    if ((((cVar13 == cVar7) && (cVar13 != '\0')) && (cVar13 == '\x02')) &&
       (((uVar30 == uVar34 && (uVar6 == uVar2)) ||
        (cVar12 = FUN_007c8eac(uVar30,uVar38 | uVar2), cVar12 != '\0')))) {
      lVar25 = *param_1;
LAB_0089d744:
      auVar41 = FUN_007e3d8c(lVar25,0x83,&local_60,cVar7,uVar20,auVar43._0_8_,auVar43._8_8_);
    }
    else {
      plVar22 = *(long **)(param_2 + 0x20);
      local_30 = *(void **)(param_2 + 0x40);
      uVar4 = *(uint *)(plVar22 + 1);
      lVar31 = *(long *)(*(char **)(param_2 + 0x28) + 8);
      lVar33 = *plVar22;
      cVar12 = **(char **)(param_2 + 0x28);
      local_100 = (long *)(ulong)uVar4;
      local_b8 = plVar22[1];
      lVar28 = plVar22[5];
      lVar23 = plVar22[10];
      cVar14 = *(char *)(*(long *)(lVar33 + 0x28) + (ulong)uVar4 * 0x10);
      local_38 = *(long *)(*(long *)(lVar33 + 0x28) + (ulong)uVar4 * 0x10 + 8);
      local_50 = cVar12;
      local_48 = lVar31;
      local_40 = cVar14;
      if (local_30 != (void *)0x0) {
        FUN_00ef4498(&local_30,local_30,2);
      }
      local_28 = *(uint *)(param_2 + 0x3c);
      if (cVar12 == '\0') {
        cVar11 = FUN_00b44b00(&local_50);
      }
      else {
        cVar11 = (byte)(cVar12 - 0xeU) < 0x4c || (byte)(cVar12 - 2U) < 6;
      }
      if (cVar11 == '\0') goto LAB_0089d6d8;
      if ((*(short *)(lVar28 + 0x18) == 10) || (*(short *)(lVar28 + 0x18) == 0x21)) {
        if ((*(short *)(lVar23 + 0x18) == 10) || (*(short *)(lVar23 + 0x18) == 0x21)) {
          if (cVar14 != '\x02') {
            if (cVar14 == '\0') {
              cVar11 = FUN_00b44b00(&local_40);
            }
            else {
LAB_0089d974:
              cVar11 = (byte)(cVar14 - 0xeU) < 0x4c || (byte)(cVar14 - 2U) < 6;
            }
            if (((cVar11 != '\0') && (*(int *)(param_1[1] + 0x38) == 1)) &&
               (*(int *)(param_1[1] + 0x34) == 1)) {
              lVar28 = *(long *)(lVar28 + 0x50);
              uVar5 = *(uint *)(lVar28 + 0x20);
              if (uVar5 < 0x41) {
                bVar10 = *(long *)(lVar28 + 0x18) == 0;
              }
              else {
                uVar18 = FUN_00fd9f6c(lVar28 + 0x18);
                bVar10 = uVar5 == uVar18;
              }
              if ((bVar10) &&
                 (cVar11 = FUN_00846f14(*(long *)(lVar23 + 0x50) + 0x18), cVar11 != '\0')) {
                lVar23 = *param_1;
                FUN_007e2ee4(lVar23,1,&local_30,CONCAT71(uStack_3f,local_40),local_38,0,0);
                in_stack_fffffffffffffe20 = in_stack_fffffffffffffe20 & 0xffffffffffff0000;
                uVar46 = extraout_var;
                auVar41 = FUN_007e3d8c(lVar23,0x84,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                       lVar33,local_b8 & 0xffffffff00000000 | (ulong)uVar4);
                lVar33 = auVar41._0_8_;
                local_20 = (void *)CONCAT71(uStack_3f,local_40);
                local_18 = local_38;
                if ((cVar12 != cVar14) || ((cVar12 == '\0' && (lVar31 != local_38)))) {
                  iVar15 = FUN_0062f470(&local_50);
                  iVar16 = FUN_0062f470(&local_20);
                  if (iVar15 != iVar16) {
                    auVar45 = FUN_007e06b4(*param_1,lVar33,auVar41._8_8_,&local_30,
                                           CONCAT71(uStack_4f,local_50),local_48);
                    lVar33 = auVar45._0_8_;
                    local_100 = (long *)(ulong)auVar45._8_4_;
                    goto LAB_0089d8fc;
                  }
                }
                local_100 = (long *)(auVar41._8_8_ & 0xffffffff);
                goto LAB_0089d8fc;
              }
            }
            goto LAB_0089d6d8;
          }
          if ((char)param_1[3] != '\0') goto LAB_0089d974;
          lVar26 = *(long *)(lVar28 + 0x50);
          lVar31 = lVar26 + 0x18;
          uVar5 = *(uint *)(lVar26 + 0x20);
          if (uVar5 < 0x41) {
            lVar24 = *(long *)(lVar26 + 0x18);
            if (lVar24 == 0) {
LAB_0089dc0c:
              lVar29 = *(long *)(lVar23 + 0x50);
              uVar18 = *(uint *)(lVar29 + 0x20);
              if (uVar18 < 0x41) {
                bVar10 = *(long *)(lVar29 + 0x18) == 1;
              }
              else {
                iVar15 = FUN_00fd9f6c(lVar29 + 0x18);
                bVar10 = iVar15 == uVar18 - 1;
              }
              if (bVar10) {
                auVar41 = FUN_007e53ec(*param_1,&local_30,lVar33,
                                       local_b8 & 0xffffffff00000000 | (ulong)uVar4,2,0);
                if (cVar12 != '\x02') {
                  auVar43 = FUN_007df47c(*param_1,0x9d,&local_30,CONCAT71(uStack_4f,local_50),
                                         local_48,auVar41._0_8_,auVar41._8_8_,0);
                  auVar41._8_8_ = auVar43._8_8_ & 0xffffffff;
                  auVar41._0_8_ = auVar43._0_8_;
                }
              }
              else {
                if (uVar5 < 0x41) {
                  lVar24 = *(long *)(lVar26 + 0x18);
                  if (lVar24 != 0) goto LAB_0089db68;
                }
                else {
                  uVar18 = FUN_00fd9f6c(lVar31);
                  if (uVar5 != uVar18) goto LAB_0089de48;
                }
                uVar18 = *(uint *)(lVar29 + 0x20);
                if (uVar18 < 0x41) {
                  bVar10 = *(ulong *)(lVar29 + 0x18) ==
                           0xffffffffffffffffU >> ((ulong)(0x40 - uVar18) & 0x3f);
                }
                else {
                  uVar17 = FUN_00fda17c(lVar29 + 0x18);
                  bVar10 = uVar18 == uVar17;
                }
                if (!bVar10) {
                  if (0x40 < uVar5) {
                    uVar18 = FUN_00fd9f6c(lVar31);
                    goto LAB_0089de48;
                  }
                  lVar24 = *(long *)(lVar26 + 0x18);
                  goto LAB_0089db68;
                }
                auVar41 = FUN_007e53ec(*param_1,&local_30,lVar33,
                                       local_b8 & 0xffffffff00000000 | (ulong)uVar4,2,0);
                if (cVar12 != '\x02') {
                  auVar43 = FUN_007df47c(*param_1,0x9c,&local_30,CONCAT71(uStack_4f,local_50),
                                         local_48,auVar41._0_8_,auVar41._8_8_,0);
                  auVar41._8_8_ = auVar43._8_8_ & 0xffffffff;
                  auVar41._0_8_ = auVar43._0_8_;
                }
              }
              lVar33 = auVar41._0_8_;
              local_100 = (long *)(auVar41._8_8_ & 0xffffffff);
              goto LAB_0089d8fc;
            }
LAB_0089db68:
            bVar10 = lVar24 == 1;
          }
          else {
            uVar18 = FUN_00fd9f6c();
            if (uVar5 == uVar18) goto LAB_0089dc0c;
LAB_0089de48:
            bVar10 = uVar5 - 1 == uVar18;
          }
          if (bVar10) {
            lVar26 = *(long *)(lVar23 + 0x50);
            uVar5 = *(uint *)(lVar26 + 0x20);
            if (uVar5 < 0x41) {
              bVar10 = *(long *)(lVar26 + 0x18) == 0;
            }
            else {
              uVar18 = FUN_00fd9f6c(lVar26 + 0x18);
              bVar10 = uVar5 == uVar18;
            }
            if (bVar10) {
              if (cVar12 != '\x02') {
                auVar45 = FUN_007df47c(*param_1,0x9d,&local_30,CONCAT71(uStack_4f,local_50),local_48
                                       ,lVar33,local_b8 & 0xffffffff00000000 | (ulong)uVar4,0);
                lVar33 = auVar45._0_8_;
                local_100 = (long *)(ulong)auVar45._8_4_;
              }
              goto LAB_0089d8fc;
            }
          }
          cVar14 = FUN_007c3f24(lVar31);
          if (cVar14 != '\0') {
            lVar31 = *(long *)(lVar23 + 0x50);
            uVar5 = *(uint *)(lVar31 + 0x20);
            if (uVar5 < 0x41) {
              bVar10 = *(long *)(lVar31 + 0x18) == 0;
            }
            else {
              uVar18 = FUN_00fd9f6c(lVar31 + 0x18);
              bVar10 = uVar5 == uVar18;
            }
            if (bVar10) {
              if (cVar12 != '\x02') {
                auVar45 = FUN_007df47c(*param_1,0x9c,&local_30,CONCAT71(uStack_4f,local_50),local_48
                                       ,lVar33,local_b8 & 0xffffffff00000000 | (ulong)uVar4,0);
                lVar33 = auVar45._0_8_;
                local_100 = (long *)(ulong)auVar45._8_4_;
              }
              goto LAB_0089d8fc;
            }
          }
          cVar14 = (**(code **)(*(long *)param_1[1] + 0x2f8))
                             ((long *)param_1[1],CONCAT71(uStack_4f,local_50),local_48);
          if (cVar14 == '\0') goto LAB_0089d6d8;
          uVar5 = *(uint *)(*(long *)(lVar28 + 0x50) + 0x20);
          local_18 = CONCAT44(local_18._4_4_,uVar5);
          if (uVar5 < 0x41) {
            local_20 = *(void **)(*(long *)(lVar28 + 0x50) + 0x18);
          }
          else {
            FUN_00fd8bd8();
          }
          local_c8 = &local_20;
          FUN_00868a74(&local_10,local_c8,1);
          if (local_8 < 0x41) {
            cVar14 = local_10 == *(void **)(*(long *)(lVar23 + 0x50) + 0x18);
          }
          else {
            cVar14 = FUN_00fd9568(&local_10,*(long *)(lVar23 + 0x50) + 0x18);
            if (local_10 != (void *)0x0) {
              operator_delete__(local_10);
            }
          }
          if ((0x40 < (uint)local_18) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
          if (cVar14 == '\0') {
            uVar5 = *(uint *)(*(long *)(lVar28 + 0x50) + 0x20);
            local_18 = CONCAT44(local_18._4_4_,uVar5);
            if (uVar5 < 0x41) {
              local_20 = *(void **)(*(long *)(lVar28 + 0x50) + 0x18);
            }
            else {
              FUN_00fd8bd8(local_c8);
            }
            FUN_0084721c(&local_10,local_c8,1);
            if (local_8 < 0x41) {
              cVar14 = local_10 == *(void **)(*(long *)(lVar23 + 0x50) + 0x18);
            }
            else {
              cVar14 = FUN_00fd9568(&local_10,*(long *)(lVar23 + 0x50) + 0x18);
              if (local_10 != (void *)0x0) {
                operator_delete__(local_10);
              }
            }
            if ((0x40 < (uint)local_18) && (local_20 != (void *)0x0)) {
              operator_delete__(local_20);
            }
            if (cVar14 == '\0') goto LAB_0089d6d8;
            if (cVar12 != '\x02') {
              local_b8 = local_b8 & 0xffffffff00000000 | (ulong)uVar4;
              auVar45 = FUN_007df47c(*param_1,0x9c,&local_30,CONCAT71(uStack_4f,local_50),local_48,
                                     lVar33,local_b8,0);
              lVar33 = auVar45._0_8_;
              local_100 = (long *)(ulong)auVar45._8_4_;
            }
          }
          else if (cVar12 != '\x02') {
            local_b8 = local_b8 & 0xffffffff00000000 | (ulong)uVar4;
            auVar45 = FUN_007df47c(*param_1,0x9d,&local_30,CONCAT71(uStack_4f,local_50),local_48,
                                   lVar33,local_b8,0);
            lVar33 = auVar45._0_8_;
            local_100 = (long *)(ulong)auVar45._8_4_;
          }
          in_stack_fffffffffffffe20 = in_stack_fffffffffffffe20 & 0xffffffffffff0000;
          auVar45 = FUN_007e3d8c(*param_1,0x35,&local_30,CONCAT71(uStack_4f,local_50),local_48,
                                 lVar33,local_b8 & 0xffffffff00000000 | (ulong)local_100);
          lVar33 = auVar45._0_8_;
          uVar46 = (undefined4)((ulong)lVar23 >> 0x20);
          local_100 = (long *)(ulong)auVar45._8_4_;
LAB_0089d8fc:
          if (local_30 != (void *)0x0) goto LAB_0089d688;
LAB_0089d698:
          if (lVar33 != 0) {
            param_2 = lVar33;
            goto LAB_0089d548;
          }
        }
        else {
LAB_0089d6d8:
          if (local_30 != (void *)0x0) {
            lVar33 = 0;
            local_100 = (long *)0x0;
            goto LAB_0089d688;
          }
        }
      }
      else {
        if ((*(short *)(lVar23 + 0x18) == 10) || (*(short *)(lVar23 + 0x18) == 0x21))
        goto LAB_0089d6d8;
        lVar33 = 0;
        local_100 = (long *)0x0;
        if (local_30 != (void *)0x0) {
LAB_0089d688:
          FUN_00ef1b74(&local_30);
          goto LAB_0089d698;
        }
      }
      if (cVar13 == cVar7) {
        if ((cVar13 == '\0') || (cVar13 != '\x02')) {
          uVar38 = uVar38 | uVar2;
          cVar12 = FUN_0089cb34(param_1,param_2,uVar30,uVar38,uVar32,uVar3);
          if (cVar12 == '\0') goto LAB_0089d9d0;
          goto LAB_0089d968;
        }
        cVar12 = FUN_007c8ad4(uVar30,uVar38 | uVar2);
        if (cVar12 == '\0') {
          cVar12 = FUN_007c8eac(uVar32,uVar37);
          if (cVar12 != '\0') {
            local_10 = *(void **)(uVar34 + 0x40);
            lVar25 = *param_1;
            FUN_00620e6c(&local_10);
            local_8 = *(uint *)(uVar34 + 0x3c);
            auVar43 = FUN_007e53ec(lVar25,&local_10,uVar34,uVar40,cVar7,uVar20);
            if (local_10 != (void *)0x0) {
              FUN_00ef1b74(&local_10);
            }
            FUN_0087c148(param_1,auVar43._0_8_);
            lVar25 = *param_1;
            goto LAB_0089d744;
          }
          if ((uVar32 != uVar34) || (uVar6 != uVar3)) {
            uVar37 = uVar36 & 0xffffffff00000000 | (ulong)uVar3;
            cVar12 = FUN_007c8ad4(uVar32,uVar37);
            if (cVar12 == '\0') {
              uVar38 = uVar38 | uVar2;
              cVar12 = FUN_0089cb34(param_1,param_2,uVar30,uVar38,uVar32,uVar3);
              if (cVar12 == '\0') goto LAB_0089da58;
              goto LAB_0089d968;
            }
          }
          auVar44._8_8_ = uVar39 & 0xffffffff00000000 | uVar35;
          auVar44._0_8_ = uVar34;
          lVar25 = *param_1;
        }
        else {
          local_10 = *(void **)(uVar34 + 0x40);
          lVar25 = *param_1;
          FUN_00620e6c(&local_10);
          local_8 = *(uint *)(uVar34 + 0x3c);
          auVar44 = FUN_007e53ec(lVar25,&local_10,uVar34,uVar40,cVar7,uVar20);
          if (local_10 != (void *)0x0) {
            FUN_00ef1b74(&local_10);
          }
          FUN_0087c148(param_1,auVar44._0_8_);
          lVar25 = *param_1;
        }
        auVar41 = FUN_007e3d8c(lVar25,0x82,&local_60,cVar7,uVar20,auVar44._0_8_,auVar44._8_8_);
      }
      else {
        uVar38 = uVar38 | uVar2;
        cVar12 = FUN_0089cb34(param_1,param_2,uVar30,uVar38,uVar32,uVar3);
        if (cVar12 != '\0') {
LAB_0089d968:
          local_100 = (long *)0x0;
          goto LAB_0089d548;
        }
        if (cVar13 == '\x02') {
LAB_0089da58:
          cVar12 = (**(code **)(*(long *)param_1[1] + 0x2f0))
                             ((long *)param_1[1],*(undefined8 *)(*param_1 + 0x30),cVar7,uVar20);
          sVar9 = *(short *)(uVar34 + 0x18);
          if (sVar9 == 0x82) {
            if ((*(long *)(uVar34 + 0x30) != 0) && (*(long *)(*(long *)(uVar34 + 0x30) + 0x20) == 0)
               ) {
              puVar27 = *(undefined8 **)(uVar34 + 0x20);
              lVar23 = (ulong)uVar2 * 0x10;
              uVar47 = *puVar27;
              uVar1 = puVar27[1];
              uVar37 = uVar37 & 0xffffffff00000000 | (ulong)uVar3;
              in_stack_fffffffffffffe30 = in_stack_fffffffffffffe30 & 0xffffffffffff0000;
              uVar36 = uVar30;
              in_stack_fffffffffffffe20 = uVar32;
              in_stack_fffffffffffffe28 = uVar37;
              auVar41 = FUN_007e15d4(*param_1,0x94,&local_60,
                                     *(undefined1 *)(*(long *)(uVar30 + 0x28) + lVar23),
                                     *(undefined8 *)(*(long *)(uVar30 + 0x28) + lVar23 + 8),
                                     puVar27[5],puVar27[6],lVar23,uVar30,uVar38,uVar32,uVar37,
                                     in_stack_fffffffffffffe30);
              uVar46 = (undefined4)(uVar36 >> 0x20);
              if ((cVar12 != '\0') ||
                 (cVar14 = FUN_007c9144(auVar41._0_8_,auVar41._8_8_ & 0xffffffff), cVar14 != '\0'))
              {
                auVar41 = FUN_007e15d4(*param_1,0x94,&local_60,
                                       *(undefined1 *)(*(long *)(uVar30 + 0x28) + lVar23),
                                       *(undefined8 *)(*(long *)(uVar30 + 0x28) + lVar23 + 8),uVar47
                                       ,uVar1,uVar32,auVar41,uVar32,uVar37,
                                       in_stack_fffffffffffffe30 & 0xffffffffffff0000);
                local_100 = auVar41._8_8_;
                param_2 = auVar41._0_8_;
                goto LAB_0089d548;
              }
              sVar9 = *(short *)(uVar34 + 0x18);
              goto LAB_0089da9c;
            }
          }
          else {
LAB_0089da9c:
            if (((sVar9 == 0x83) && (*(long *)(uVar34 + 0x30) != 0)) &&
               (*(long *)(*(long *)(uVar34 + 0x30) + 0x20) == 0)) {
              puVar27 = *(undefined8 **)(uVar34 + 0x20);
              lVar23 = (ulong)uVar2 * 0x10;
              uVar47 = *puVar27;
              uVar1 = puVar27[1];
              uVar38 = uVar38 & 0xffffffff00000000 | (ulong)uVar2;
              uVar37 = uVar37 & 0xffffffff00000000 | (ulong)uVar3;
              in_stack_fffffffffffffe30 = in_stack_fffffffffffffe30 & 0xffffffffffff0000;
              uVar36 = uVar30;
              in_stack_fffffffffffffe20 = uVar32;
              in_stack_fffffffffffffe28 = uVar37;
              auVar41 = FUN_007e15d4(*param_1,0x94,&local_60,
                                     *(undefined1 *)(*(long *)(uVar30 + 0x28) + lVar23),
                                     *(undefined8 *)(*(long *)(uVar30 + 0x28) + lVar23 + 8),
                                     puVar27[5],puVar27[6],lVar23,uVar30,uVar38,uVar32,uVar37,
                                     in_stack_fffffffffffffe30);
              uVar46 = (undefined4)(uVar36 >> 0x20);
              if ((cVar12 != '\0') ||
                 (cVar14 = FUN_007c9144(auVar41._0_8_,auVar41._8_8_ & 0xffffffff), cVar14 != '\0'))
              {
                auVar41 = FUN_007e15d4(*param_1,0x94,&local_60,
                                       *(undefined1 *)(*(long *)(uVar30 + 0x28) + lVar23),
                                       *(undefined8 *)(*(long *)(uVar30 + 0x28) + lVar23 + 8),uVar47
                                       ,uVar1,lVar23,uVar30,uVar38,auVar41,
                                       in_stack_fffffffffffffe30 & 0xffffffffffff0000);
                goto LAB_0089d540;
              }
            }
          }
          if (((*(short *)(uVar30 + 0x18) == 0x94) && (*(long *)(uVar30 + 0x30) != 0)) &&
             (*(long *)(*(long *)(uVar30 + 0x30) + 0x20) == 0)) {
            plVar22 = *(long **)(uVar30 + 0x20);
            lVar28 = *plVar22;
            lVar23 = plVar22[5];
            lVar33 = plVar22[6];
            uVar36 = (ulong)*(uint *)(plVar22 + 1);
            if ((plVar22[10] == uVar32) && (uVar3 == *(uint *)(plVar22 + 0xb))) {
              cVar14 = *(char *)(*(long *)(uVar34 + 0x28) + lVar25);
              lVar31 = *(long *)(*(long *)(uVar34 + 0x28) + lVar25 + 8);
              if ((*(char *)(*(long *)(lVar28 + 0x28) + uVar36 * 0x10) == cVar14) &&
                 ((cVar14 != '\0' ||
                  (lVar31 == *(long *)(*(long *)(lVar28 + 0x28) + uVar36 * 0x10 + 8))))) {
                if (cVar12 == '\0') {
                  uVar38 = uVar37 & 0xffffffff00000000 | (ulong)uVar3;
                  auVar41 = FUN_007e3d8c(*param_1,0x82,&local_60,cVar14,lVar31,uVar34,
                                         uVar39 & 0xffffffff00000000 | uVar35,
                                         CONCAT44(uStack_12c,uVar3),lVar28,
                                         plVar22[1] & 0xffffffff00000000U | uVar36,
                                         in_stack_fffffffffffffe20 & 0xffffffffffff0000);
                  lVar28 = *param_1;
                  lVar25 = *(long *)(uVar30 + 0x28) + (ulong)uVar2 * 0x10;
                  uVar8 = *(undefined1 *)(*(long *)(uVar30 + 0x28) + (ulong)uVar2 * 0x10);
                }
                else {
                  auVar41 = FUN_002172c0(param_1,uVar34,uVar35,lVar28,uVar36,param_2);
                  if (auVar41._0_8_ == 0) goto LAB_0089dab4;
                  lVar25 = *(long *)(uVar30 + 0x28) + (ulong)uVar2 * 0x10;
                  lVar28 = *param_1;
                  uVar38 = uVar37 & 0xffffffff00000000 | (ulong)uVar3;
                  uVar8 = *(undefined1 *)(*(long *)(uVar30 + 0x28) + (ulong)uVar2 * 0x10);
                }
                auVar41 = FUN_007e15d4(lVar28,0x94,&local_60,uVar8,*(undefined8 *)(lVar25 + 8),
                                       auVar41._0_8_,auVar41._8_8_,lVar23,lVar23,lVar33,uVar32,
                                       uVar38,in_stack_fffffffffffffe30 & 0xffffffffffff0000);
                goto LAB_0089d540;
              }
            }
          }
LAB_0089dab4:
          if (((*(short *)(uVar32 + 0x18) == 0x94) && (*(long *)(uVar32 + 0x30) != 0)) &&
             (*(long *)(*(long *)(uVar32 + 0x30) + 0x20) == 0)) {
            plVar22 = *(long **)(uVar32 + 0x20);
            lVar28 = *plVar22;
            lVar23 = plVar22[10];
            lVar33 = plVar22[0xb];
            uVar36 = (ulong)*(uint *)(plVar22 + 1);
            if ((uVar30 == plVar22[5]) && (*(uint *)(plVar22 + 6) == uVar2)) {
              cVar14 = *(char *)(*(long *)(uVar34 + 0x28) + lVar25);
              lVar31 = *(long *)(*(long *)(uVar34 + 0x28) + lVar25 + 8);
              if ((*(char *)(*(long *)(lVar28 + 0x28) + uVar36 * 0x10) == cVar14) &&
                 ((cVar14 != '\0' ||
                  (lVar31 == *(long *)(*(long *)(lVar28 + 0x28) + uVar36 * 0x10 + 8))))) {
                if (cVar12 == '\0') {
                  auVar41 = FUN_007e3d8c(*param_1,0x83,&local_60,cVar14,lVar31,uVar34,
                                         uVar39 & 0xffffffff00000000 | uVar35,lVar28,lVar28,
                                         plVar22[1] & 0xffffffff00000000U | uVar36,
                                         in_stack_fffffffffffffe20 & 0xffffffffffff0000);
                  lVar28 = (ulong)uVar2 * 0x10;
                  lVar31 = *param_1;
                  uVar38 = uVar38 & 0xffffffff00000000 | (ulong)uVar2;
                  lVar25 = *(long *)(uVar30 + 0x28) + lVar28;
                  uVar8 = *(undefined1 *)(*(long *)(uVar30 + 0x28) + lVar28);
                }
                else {
                  auVar41 = FUN_00881660(param_1,uVar34,uVar35,lVar28,uVar36,param_2);
                  if (auVar41._0_8_ == 0) goto LAB_0089dac4;
                  lVar31 = *param_1;
                  lVar28 = (ulong)uVar2 * 0x10;
                  uVar38 = uVar38 & 0xffffffff00000000 | (ulong)uVar2;
                  lVar25 = *(long *)(uVar30 + 0x28) + lVar28;
                  uVar8 = *(undefined1 *)(*(long *)(uVar30 + 0x28) + lVar28);
                }
                auVar41 = FUN_007e15d4(lVar31,0x94,&local_60,uVar8,*(undefined8 *)(lVar25 + 8),
                                       auVar41._0_8_,auVar41._8_8_,lVar23,uVar30,uVar38,lVar23,
                                       lVar33,in_stack_fffffffffffffe30 & 0xffffffffffff0000);
                local_100 = auVar41._8_8_;
                param_2 = auVar41._0_8_;
                goto LAB_0089d548;
              }
            }
          }
LAB_0089dac4:
          cVar12 = FUN_007ca734(uVar34,uVar39 & 0xffffffff00000000 | uVar35);
          if (cVar12 != '\0') {
            auVar41 = FUN_007e15d4(*param_1,0x94,&local_60,cVar7,uVar20,
                                   **(undefined8 **)(uVar34 + 0x20),
                                   (*(undefined8 **)(uVar34 + 0x20))[1]);
            local_100 = auVar41._8_8_;
            param_2 = auVar41._0_8_;
            goto LAB_0089d548;
          }
        }
LAB_0089d9d0:
        uVar48 = (undefined4)(in_stack_fffffffffffffe20 >> 0x20);
        if (*(short *)(uVar34 + 0x18) != 0x97) {
          param_2 = 0;
          local_100 = (long *)0x0;
          goto LAB_0089d548;
        }
        plVar22 = *(long **)(uVar34 + 0x20);
        lVar33 = *plVar22;
        uVar6 = *(uint *)(plVar22 + 1);
        uVar36 = plVar22[1];
        lVar28 = plVar22[6];
        lVar23 = plVar22[5];
        iVar15 = *(int *)(plVar22[10] + 0x4c);
        cVar12 = FUN_007c9100(uVar34,1,uVar35);
        if (cVar12 != '\0') {
          uVar38 = uVar38 & 0xffffffff00000000 | (ulong)uVar2;
          uVar37 = uVar37 & 0xffffffff00000000 | (ulong)uVar3;
          cVar12 = FUN_00864990(*param_1,uVar30,uVar38,uVar32,uVar37);
          if (cVar12 != '\0') {
            in_stack_fffffffffffffe30 = param_1[1];
            uVar36 = uVar36 & 0xffffffff00000000 | (ulong)uVar6;
            in_stack_fffffffffffffe28 = CONCAT44((int)(in_stack_fffffffffffffe28 >> 0x20),iVar15);
            uVar47 = CONCAT44(uVar48,uVar3);
            auVar41 = FUN_0086791c(&local_60,cVar7,uVar20,lVar33,uVar36,lVar23,lVar28,uVar30,
                                   CONCAT44(uVar46,uVar2),uVar32,uVar47,in_stack_fffffffffffffe28,
                                   in_stack_fffffffffffffe30,*param_1);
            uVar48 = (undefined4)((ulong)uVar47 >> 0x20);
            if (auVar41._0_8_ != 0) goto LAB_0089d540;
          }
        }
        local_100 = &local_60;
        if ((char)param_1[3] == '\0') {
          lVar28 = param_1[1];
          cVar12 = FUN_007f5ac4(lVar28,0x48,cVar7,uVar20);
          if ((cVar12 != '\0') && (iVar15 == 10)) {
            cVar12 = FUN_007c9100(uVar34,1,uVar35);
            if (cVar12 != '\0') {
              uVar38 = uVar38 & 0xffffffff00000000 | (ulong)uVar2;
              cVar12 = FUN_007c8e2c(uVar30,uVar38);
              if ((((cVar12 != '\0') && (*(short *)(uVar32 + 0x18) == 0x35)) &&
                  (plVar22 = *(long **)(uVar32 + 0x20), lVar33 == *plVar22)) &&
                 (uVar6 == *(uint *)(plVar22 + 1))) {
                sVar9 = *(short *)(plVar22[5] + 0x18);
                if (((sVar9 == 10) || (sVar9 == 0x21)) &&
                   ((*(short *)(lVar23 + 0x18) == 10 || (*(short *)(lVar23 + 0x18) == 0x21)))) {
                  lVar28 = *(long *)(plVar22[5] + 0x50);
                  local_28 = *(uint *)(*(long *)(lVar23 + 0x50) + 0x20);
                  if (local_28 < 0x41) {
                    local_30 = *(void **)(*(long *)(lVar23 + 0x50) + 0x18);
                  }
                  else {
                    FUN_00fd8bd8(&local_30);
                  }
                  FUN_007c4ae8(&local_10,&local_30);
                  if (*(uint *)(lVar28 + 0x20) < 0x41) {
                    cVar12 = *(void **)(lVar28 + 0x18) == local_10;
                  }
                  else {
                    cVar12 = FUN_00fd9568(lVar28 + 0x18,&local_10);
                  }
                  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
                    operator_delete__(local_10);
                  }
                  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
                    operator_delete__(local_30);
                  }
                  if (cVar12 != '\0') {
                    auVar41 = FUN_007d44b0(*param_1,cVar7,uVar20,cVar13,uVar21);
                    uVar21 = FUN_007e8370(*param_1,0x48,local_100,auVar41._0_8_,auVar41._8_8_,lVar33
                                          ,uVar36 & 0xffffffff00000000 | (ulong)uVar6,*param_1,
                                          *(undefined8 *)(*(long *)(uVar32 + 0x20) + 0x28),
                                          *(undefined8 *)(*(long *)(uVar32 + 0x20) + 0x30));
                    auVar41 = FUN_0084797c(*param_1,local_100,cVar7,uVar20,uVar21,1,uVar30,uVar38,
                                           uVar21,0);
                    local_100 = auVar41._8_8_;
                    param_2 = auVar41._0_8_;
                    goto LAB_0089d548;
                  }
                }
              }
            }
            goto LAB_0089e424;
          }
        }
        else {
LAB_0089e424:
          lVar28 = param_1[1];
        }
        cVar13 = FUN_00864568(lVar28,0x96,cVar7,uVar20);
        if ((cVar13 == '\0') &&
           (((char)param_1[3] != '\0' ||
            (cVar13 = FUN_007f5ac4(lVar28,0x96,cVar7,uVar20), cVar13 == '\0')))) {
          puVar27 = *(undefined8 **)(uVar34 + 0x20);
          auVar41 = FUN_00882588(param_1,local_100,*puVar27,puVar27[1],puVar27[5],puVar27[6],uVar30,
                                 uVar38 & 0xffffffff00000000 | (ulong)uVar2,uVar32,
                                 uVar37 & 0xffffffff00000000 | (ulong)uVar3,
                                 CONCAT44(uVar48,*(undefined4 *)(puVar27[10] + 0x4c)),
                                 in_stack_fffffffffffffe28 & 0xffffffffffffff00);
          uVar38 = auVar41._8_8_;
          param_2 = auVar41._0_8_;
          if (param_2 == 0) {
            param_2 = 0;
            uVar30 = 0;
          }
          else if (*(short *)(param_2 + 0x18) == 0x96) {
            local_10 = *(void **)(uVar34 + 0x40);
            lVar23 = *param_1;
            FUN_00620e6c(&local_10);
            local_8 = *(undefined4 *)(uVar34 + 0x3c);
            puVar27 = *(undefined8 **)(param_2 + 0x20);
            auVar41 = FUN_007e15d4(lVar23,0x97,&local_10,
                                   *(undefined1 *)(*(long *)(uVar34 + 0x28) + lVar25),
                                   *(undefined8 *)(*(long *)(uVar34 + 0x28) + lVar25 + 8),*puVar27,
                                   puVar27[1],puVar27[6],puVar27[5],puVar27[6],puVar27[0x14],
                                   puVar27[0x15],in_stack_fffffffffffffe30 & 0xffffffffffff0000);
            if (local_10 != (void *)0x0) {
              FUN_00ef1b74(&local_10);
            }
            lVar25 = (uVar38 & 0xffffffff) * 0x10;
            FUN_0087c148(param_1,auVar41._0_8_);
            local_10 = *(void **)(param_2 + 0x40);
            lVar33 = *param_1;
            FUN_00620e6c(&local_10);
            local_8 = *(uint *)(param_2 + 0x3c);
            lVar23 = *(long *)(param_2 + 0x20);
            auVar41 = FUN_0084797c(lVar33,&local_10,
                                   *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar25),
                                   *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar25 + 8),
                                   auVar41._0_8_,auVar41._8_8_,*(undefined8 *)(lVar23 + 0x50),
                                   *(undefined8 *)(lVar23 + 0x58),*(undefined8 *)(lVar23 + 0x78),
                                   *(undefined8 *)(lVar23 + 0x80));
            local_88 = auVar41._8_8_;
            param_2 = auVar41._0_8_;
            uVar30 = local_88 & 0xffffffff;
            if (local_10 != (void *)0x0) {
              FUN_00ef1b74(&local_10);
            }
          }
          else {
            uVar30 = uVar38 & 0xffffffff;
            local_88 = uVar38;
          }
          local_100 = (long *)(local_88 & 0xffffffff00000000 | uVar30);
          goto LAB_0089d548;
        }
        auVar41 = FUN_007e7e24(*param_1,0x96,local_100,cVar7,uVar20,lVar33,
                               uVar36 & 0xffffffff00000000 | (ulong)uVar6);
      }
    }
  }
LAB_0089d540:
  local_100 = auVar41._8_8_;
  param_2 = auVar41._0_8_;
LAB_0089d548:
  if (local_60 != 0) {
    FUN_00ef1b74(&local_60);
  }
  auVar42._8_8_ = local_100;
  auVar42._0_8_ = param_2;
  return auVar42;
}

