// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0089be94
// address: 0x89be94
// body: available
// range: 0x89be94-0x89cb33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0089be94(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined2 uVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  long lVar18;
  undefined4 uVar19;
  ulong uVar20;
  undefined8 uVar21;
  long lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [12];
  undefined8 in_stack_fffffffffffffe80;
  undefined8 in_stack_fffffffffffffe88;
  undefined4 uVar28;
  undefined8 uVar27;
  undefined8 in_stack_fffffffffffffe90;
  undefined4 uVar29;
  undefined1 *local_b0;
  ulong local_a8;
  byte local_a0;
  undefined7 uStack_9f;
  undefined8 local_98;
  long local_90;
  undefined4 local_88;
  void *local_80;
  uint local_78;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_30 [16];
  undefined1 auStack_20 [32];
  
  uVar11 = (undefined4)((ulong)in_stack_fffffffffffffe80 >> 0x20);
  uVar28 = (undefined4)((ulong)in_stack_fffffffffffffe88 >> 0x20);
  uVar29 = (undefined4)((ulong)in_stack_fffffffffffffe90 >> 0x20);
  local_90 = *(long *)(param_2 + 0x40);
  local_b0 = (undefined1 *)**(long **)(param_2 + 0x20);
  local_a8 = (*(long **)(param_2 + 0x20))[1];
  local_a0 = **(byte **)(param_2 + 0x28);
  local_98 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  if (local_90 != 0) {
    FUN_00ef4498(&local_90,local_90,2);
  }
  local_88 = *(undefined4 *)(param_2 + 0x3c);
  auVar23 = FUN_0087134c(param_2,param_1[1],*param_1,*(undefined1 *)((long)param_1 + 0x19));
  if (auVar23._0_8_ != 0) goto LAB_0089bf10;
  if ((*(ushort *)(local_b0 + 0x18) & 0xfffd) == 0x9c) {
    auVar23 = FUN_007df47c(*param_1,0x9c,&local_90,CONCAT71(uStack_9f,local_a0),local_98,
                           **(undefined8 **)(local_b0 + 0x20),(*(undefined8 **)(local_b0 + 0x20))[1]
                           ,0);
    lVar18 = auVar23._8_8_;
    param_2 = auVar23._0_8_;
    goto LAB_0089bf18;
  }
  if (*(ushort *)(local_b0 + 0x18) != 0x9f) {
    puVar16 = local_b0;
    uVar19 = (undefined4)local_a8;
LAB_0089bf70:
    uVar21 = CONCAT44(uVar29,0x9c);
    uVar27 = CONCAT44(uVar28,2);
    uVar17 = CONCAT44(uVar11,uVar19);
    auVar23 = FUN_0089740c(*param_1,param_1,param_1[1],CONCAT71(uStack_9f,local_a0),local_98,
                           *(undefined1 *)(param_1 + 3),param_2,puVar16,uVar17,uVar27,uVar21);
    uVar29 = (undefined4)((ulong)uVar21 >> 0x20);
    uVar28 = (undefined4)((ulong)uVar27 >> 0x20);
    uVar11 = (undefined4)((ulong)uVar17 >> 0x20);
    if (auVar23._0_8_ == 0) {
      auVar23 = FUN_0089994c(param_1,param_2);
      if (auVar23._0_8_ == 0) {
        uVar17 = CONCAT44(uVar11,(undefined4)local_a8);
        auVar23 = FUN_002170b0(*param_1,param_1,param_1[1],CONCAT71(uStack_9f,local_a0),local_98,
                               *(undefined1 *)(param_1 + 3),param_2,local_b0,uVar17,
                               CONCAT44(uVar28,2));
        bVar4 = local_a0;
        puVar16 = local_b0;
        uVar11 = (undefined4)((ulong)uVar17 >> 0x20);
        if (auVar23._0_8_ == 0) {
          if ((ushort)(*(short *)(local_b0 + 0x18) - 0x82U) < 3) {
            plVar14 = *(long **)(local_b0 + 0x20);
            lVar18 = *plVar14;
            if (((*(short *)(lVar18 + 0x18) == 0xca) && (*(short *)(plVar14[5] + 0x18) == 10)) &&
               (*(char *)(param_1 + 3) == '\0')) {
              lVar22 = param_1[1];
              uVar20 = (ulong)local_a0;
              cVar5 = FUN_00864568(lVar22,*(short *)(local_b0 + 0x18),uVar20,local_98);
              if ((((cVar5 != '\0') && (*(byte *)(lVar18 + 0x50) != 0)) &&
                  ((bVar4 != 0 &&
                   (((*(byte *)(lVar22 + (uVar20 * 0x7c + (ulong)*(byte *)(lVar18 + 0x50) + 0x4000)
                                         * 2 + 0xf55) & 0xf) == 0 &&
                    ((*(byte *)(lVar18 + 0x1b) >> 2 & 3) != 3)))))) &&
                 ((*(ushort *)(lVar18 + 0x1a) >> 7 & 7) == 0)) {
                local_30._0_8_ = auStack_20;
                local_30._8_8_ = 0x400000000;
                cVar5 = FUN_00865a1c(CONCAT71(uStack_9f,local_a0),local_98,puVar16,*plVar14,
                                     (int)plVar14[1],0x9c,local_30,lVar22);
                if (cVar5 != '\0') {
                  local_50._0_8_ = *(long *)(lVar18 + 0x40);
                  uVar17 = *param_1;
                  FUN_00620e6c(local_50);
                  local_50._8_4_ = *(undefined4 *)(lVar18 + 0x3c);
                  puVar15 = *(undefined8 **)(lVar18 + 0x20);
                  auVar23 = FUN_007d7d1c(uVar17,2,local_50,CONCAT71(uStack_9f,local_a0),local_98,
                                         *puVar15,puVar15[1],puVar15[6],puVar15[5],puVar15[6],
                                         *(undefined1 *)(lVar18 + 0x50),
                                         *(undefined8 *)(lVar18 + 0x58),
                                         *(undefined8 *)(lVar18 + 0x60));
                  uVar27 = auVar23._8_8_;
                  uVar17 = auVar23._0_8_;
                  if ((void *)local_50._0_8_ != (void *)0x0) {
                    FUN_00ef1b74(local_50);
                  }
                  lVar22 = *(long *)(*(long *)(*(long *)(local_b0 + 0x20) + 0x28) + 0x50);
                  local_78 = *(uint *)(lVar22 + 0x20);
                  if (local_78 < 0x41) {
                    local_80 = *(void **)(lVar22 + 0x18);
                  }
                  else {
                    FUN_00fd8bd8(&local_80);
                  }
                  uVar11 = FUN_0062f470(&local_a0);
                  FUN_00fda408(local_50,&local_80,uVar11);
                  FUN_007c43d0(&local_80,local_50);
                  if ((0x40 < (uint)local_50._8_4_) && ((void *)local_50._0_8_ != (void *)0x0)) {
                    operator_delete__((void *)local_50._0_8_);
                  }
                  uVar21 = *param_1;
                  uVar3 = *(undefined2 *)(local_b0 + 0x18);
                  FUN_007e2c9c(uVar21,&local_80,&local_90,CONCAT71(uStack_9f,local_a0),local_98,0,0)
                  ;
                  auVar23 = FUN_007e3d8c(uVar21,uVar3,&local_90,CONCAT71(uStack_9f,local_a0),
                                         local_98,uVar17,uVar27);
                  FUN_00892d00(param_1,local_30,**(undefined8 **)(local_b0 + 0x20),
                               *(undefined4 *)(*(undefined8 **)(local_b0 + 0x20) + 1),uVar17,uVar27,
                               0x9c);
                  cVar5 = FUN_007c9100(local_b0,1,local_a8 & 0xffffffff);
                  cVar6 = FUN_007c9100(lVar18,1,0);
                  local_70 = auVar23;
                  FUN_0089269c(param_1,param_2,local_70,1);
                  if (cVar5 == '\0') {
                    lVar22 = (local_a8 & 0xffffffff) * 0x10;
                    local_60 = FUN_007df47c(*param_1,0x9f,&local_90,
                                            *(undefined1 *)(*(long *)(local_b0 + 0x28) + lVar22),
                                            *(undefined8 *)(*(long *)(local_b0 + 0x28) + lVar22 + 8)
                                            ,auVar23._0_8_,auVar23._8_8_,0);
                    FUN_0089269c(param_1,local_b0,local_60,1);
                  }
                  if (cVar6 == '\0') {
                    local_50._0_8_ = *(long *)(lVar18 + 0x40);
                    uVar21 = *param_1;
                    FUN_00620e6c(local_50);
                    local_50._8_4_ = *(undefined4 *)(lVar18 + 0x3c);
                    auVar26 = FUN_007df47c(uVar21,0x9f,local_50,**(undefined1 **)(lVar18 + 0x28),
                                           *(undefined8 *)(*(undefined1 **)(lVar18 + 0x28) + 8),
                                           uVar17,uVar27,0);
                    if (local_50._0_8_ != 0) {
                      FUN_00ef1b74(local_50);
                    }
                    local_50._8_4_ = auVar26._8_4_;
                    local_38 = 1;
                    local_50._0_8_ = auVar26._0_8_;
                    local_40 = uVar17;
                    FUN_00896d80(param_1,lVar18,local_50,1);
                  }
                  else {
                    FUN_007ecae0(*param_1,lVar18,1,uVar17);
                  }
                  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
                    operator_delete__(local_80);
                  }
                  FUN_008779cc(local_30);
                  lVar18 = 0;
                  goto LAB_0089bf18;
                }
                FUN_008779cc(local_30);
              }
            }
          }
          auVar23 = FUN_00212f7c(param_2,*param_1,*(undefined1 *)(param_1 + 3));
          if (auVar23._0_8_ == 0) {
            if (*(short *)(local_b0 + 0x18) != 0x97) goto LAB_0089c020;
            plVar14 = *(long **)(local_b0 + 0x20);
            lVar18 = *plVar14;
            lVar1 = plVar14[1];
            uVar28 = *(undefined4 *)(plVar14[10] + 0x4c);
            lVar22 = plVar14[5];
            lVar2 = plVar14[6];
            local_60._8_8_ =
                 *(undefined8 *)
                  (*(long *)(*plVar14 + 0x28) + (ulong)*(uint *)(plVar14 + 1) * 0x10 + 8);
            local_60[0] = *(undefined1 *)
                           (*(long *)(*plVar14 + 0x28) + (ulong)*(uint *)(plVar14 + 1) * 0x10);
            if (local_a0 == 0) {
              cVar5 = FUN_00b44b3c(&local_a0);
            }
            else {
              cVar5 = (byte)(local_a0 - 0xe) < 0x69;
            }
            auVar23 = local_30;
            if ((cVar5 != '\0') && (*(char *)(param_1 + 3) == '\0')) {
              uVar17 = param_1[1];
              iVar10 = FUN_007c5ea0(uVar17,local_60._0_8_,local_60._8_8_);
              auVar23 = local_30;
              if (iVar10 == 2) {
                auVar23 = FUN_0086450c(param_1,uVar17,local_60._0_8_,local_60._8_8_);
                lVar13 = (local_a8 & 0xffffffff) * 0x10;
                local_30[0] = auVar23[0];
                bVar4 = local_30[0];
                if ((*(byte *)(*(long *)(local_b0 + 0x28) + lVar13) != local_30[0]) ||
                   ((local_30[0] == 0 &&
                    (*(long *)(*(long *)(local_b0 + 0x28) + lVar13 + 8) != auVar23._8_8_)))) {
                  local_30 = auVar23;
                  iVar10 = FUN_0062f470(&local_a0);
                  iVar12 = FUN_0062f470(local_30);
                  if (iVar10 == iVar12) {
                    auVar23 = FUN_0062f480(*param_1,&local_90,CONCAT71(uStack_9f,local_a0),local_98,
                                           lVar18,lVar1,lVar22,lVar2,CONCAT44(uVar11,uVar28));
                    param_2 = auVar23._0_8_;
                    lVar18 = auVar23._8_8_;
                    goto LAB_0089bf18;
                  }
                  auVar24 = FUN_0086f2ec(local_60);
                  auVar23 = local_30;
                  if (((uint)bVar4 == (auVar24._0_4_ & 0xff)) &&
                     ((bVar4 != 0 || (auVar24._8_8_ == local_30._8_8_)))) {
                    auVar23 = FUN_0062f480(*param_1,&local_90,auVar24._0_8_,auVar24._8_8_,lVar18,
                                           lVar1,lVar22,lVar2,CONCAT44(uVar11,uVar28));
                    auVar23 = FUN_007e0588(*param_1,auVar23._0_8_,auVar23._8_8_,&local_90,
                                           CONCAT71(uStack_9f,local_a0),local_98);
                    param_2 = auVar23._0_8_;
                    lVar18 = auVar23._8_8_;
                    goto LAB_0089bf18;
                  }
                }
              }
            }
            local_30 = auVar23;
            iVar10 = FUN_0071b450(&local_b0);
            if (iVar10 == 1) {
              auVar24 = FUN_007e2d00(*param_1,&local_90,CONCAT71(uStack_9f,local_a0),local_98,0,0);
            }
            else {
              auVar24 = FUN_007e376c(*param_1,1,&local_90,CONCAT71(uStack_9f,local_a0),local_98,
                                     local_60._0_8_,local_60._8_8_);
            }
            auVar25 = FUN_007e2ee4(*param_1,0,&local_90,CONCAT71(uStack_9f,local_a0),local_98,0,0);
            uVar11 = auVar25._4_4_;
            auVar23 = FUN_00882588(param_1,&local_90,lVar18,lVar1,lVar22,lVar2,auVar24._0_8_,
                                   auVar24._8_8_,auVar25,CONCAT44(uVar29,uVar28),1);
            if (auVar23._0_8_ != 0) goto LAB_0089bf10;
            if (local_a0 == 0) {
              cVar5 = FUN_00b44b3c(&local_a0);
            }
            else {
              cVar5 = (byte)(local_a0 - 0xe) < 0x69;
            }
            if (cVar5 == '\0') {
              cVar5 = (**(code **)(*(long *)param_1[1] + 0x2f8))
                                ((long *)param_1[1],CONCAT71(uStack_9f,local_a0),local_98);
              if (cVar5 != '\0') goto LAB_0089c020;
              local_50 = FUN_0086450c(param_1,param_1[1],local_60._0_8_,local_60._8_8_);
              auVar23 = FUN_0062f260(local_50);
              local_30 = auVar23;
              iVar10 = FUN_0062f470(local_30);
              if (iVar10 == 1) goto LAB_0089c020;
              cVar5 = *(char *)(param_1 + 3);
              if (cVar5 == '\0') {
LAB_0089c5b4:
                auVar23 = FUN_0062f480(*param_1,&local_90,local_50._0_8_,local_50._8_8_,lVar18,lVar1
                                       ,lVar22,lVar2,CONCAT44(uVar11,uVar28));
                auVar23 = FUN_0084797c(*param_1,&local_90,CONCAT71(uStack_9f,local_a0),local_98,
                                       auVar23._0_8_,auVar23._8_8_,auVar24._0_8_,auVar24._8_8_,
                                       auVar25);
                param_2 = auVar23._0_8_;
                lVar18 = auVar23._8_8_;
                goto LAB_0089bf18;
              }
              cVar6 = FUN_00864568(param_1[1],0x97,(ulong)(byte)local_60[0],local_60._8_8_);
              if (cVar6 != '\0') goto LAB_0089c5b4;
            }
            else {
LAB_0089c020:
              cVar5 = *(char *)(param_1 + 3);
            }
            if (cVar5 == '\0') {
LAB_0089c044:
              cVar5 = FUN_007d007c(*param_1,local_b0,local_a8,0);
              if (cVar5 != '\0') {
                auVar23 = FUN_007df47c(*param_1,0x9d,&local_90,CONCAT71(uStack_9f,local_a0),local_98
                                       ,local_b0,local_a8,0);
                goto LAB_0089bf10;
              }
            }
            else {
              cVar5 = FUN_00864568(param_1[1],0x9d,local_a0,local_98);
              if (cVar5 != '\0') goto LAB_0089c044;
            }
            auVar23 = FUN_0086bee0(param_1,param_2);
            if (auVar23._0_8_ == 0) {
              auVar23 = ZEXT816(0);
            }
            param_2 = auVar23._0_8_;
            lVar18 = auVar23._8_8_;
            goto LAB_0089bf18;
          }
        }
      }
    }
LAB_0089bf10:
    param_2 = auVar23._0_8_;
    lVar18 = auVar23._8_8_;
    goto LAB_0089bf18;
  }
  auVar23 = FUN_0087fc88(param_1,local_b0);
  if (auVar23._0_8_ != (undefined1 *)0x0) {
    uVar17 = **(undefined8 **)(local_b0 + 0x20);
    if (local_b0 != auVar23._0_8_) {
      local_30 = auVar23;
      FUN_0089269c(param_1,local_b0,local_30,1);
      FUN_0087c148(param_1,uVar17);
    }
    lVar18 = 0;
    goto LAB_0089bf18;
  }
  local_50._0_8_ = **(long **)(local_b0 + 0x20);
  local_50._8_8_ = (*(long **)(local_b0 + 0x20))[1];
  uVar7 = FUN_0071b450();
  iVar10 = FUN_0071b450(&local_b0);
  local_30 = FUN_0062f260(&local_a0);
  uVar8 = FUN_0062f470(local_30);
  uVar9 = FUN_007d2328(*param_1,local_50._0_8_,local_50._8_8_,0);
  puVar16 = local_b0;
  uVar19 = (undefined4)local_a8;
  if (uVar7 == uVar8) {
    if (uVar7 - iVar10 < uVar9) {
      param_2 = local_50._0_8_;
      lVar18 = local_50._8_8_;
      goto LAB_0089bf18;
    }
    auVar23 = local_30;
    if (*(char *)(param_1 + 3) != '\0') {
      uVar20 = local_a8 & 0xffffffff;
      cVar5 = FUN_00864568(param_1[1],0xa2,
                           *(undefined1 *)(*(long *)(local_b0 + 0x28) + uVar20 * 0x10),
                           *(undefined8 *)(*(long *)(local_b0 + 0x28) + uVar20 * 0x10 + 8));
      if (cVar5 != '\0') goto LAB_0089c1e0;
      goto LAB_0089bf70;
    }
LAB_0089c1d8:
    uVar20 = local_a8 & 0xffffffff;
    puVar16 = local_b0;
    local_30 = auVar23;
  }
  else {
    if (uVar7 < uVar8) {
      if (uVar7 - iVar10 < uVar9) {
        auVar23 = FUN_007df47c(*param_1,0x9c,&local_90,CONCAT71(uStack_9f,local_a0),local_98,
                               local_50._0_8_,local_50._8_8_,0);
        param_2 = auVar23._0_8_;
        lVar18 = auVar23._8_8_;
        goto LAB_0089bf18;
      }
      if (*(char *)(param_1 + 3) != '\0') {
        lVar18 = (local_a8 & 0xffffffff) * 0x10;
        cVar5 = FUN_00864568(param_1[1],0xa2,*(undefined1 *)(*(long *)(local_b0 + 0x28) + lVar18),
                             *(undefined8 *)(*(long *)(local_b0 + 0x28) + lVar18 + 8));
        if (cVar5 == '\0') goto LAB_0089bf70;
      }
      local_30._0_8_ = *(undefined8 *)(puVar16 + 0x40);
      uVar17 = *param_1;
      FUN_00620e6c(local_30);
      local_30._8_4_ = *(undefined4 *)(puVar16 + 0x3c);
      auVar26 = FUN_007df47c(uVar17,0x9e,local_30,CONCAT71(uStack_9f,local_a0),local_98,
                             local_50._0_8_,local_50._8_8_,0);
      auVar23._8_8_ = local_30._8_8_;
      auVar23._0_8_ = local_30._0_8_;
      local_50._0_8_ = auVar26._0_8_;
      local_50._8_4_ = auVar26._8_4_;
joined_r0x0089c1cc:
      if (local_30._0_8_ != 0) {
        FUN_00ef1b74(local_30);
        auVar23._8_8_ = local_30._8_8_;
        auVar23._0_8_ = local_30._0_8_;
      }
      goto LAB_0089c1d8;
    }
    if (uVar7 - iVar10 < uVar9) {
      auVar23 = FUN_007df47c(*param_1,0x9f,&local_90,CONCAT71(uStack_9f,local_a0),local_98,
                             local_50._0_8_,local_50._8_8_,0);
      param_2 = auVar23._0_8_;
      lVar18 = auVar23._8_8_;
      goto LAB_0089bf18;
    }
    if (*(char *)(param_1 + 3) != '\0') {
      lVar18 = (local_a8 & 0xffffffff) * 0x10;
      cVar5 = FUN_00864568(param_1[1],0xa2,*(undefined1 *)(*(long *)(local_b0 + 0x28) + lVar18),
                           *(undefined8 *)(*(long *)(local_b0 + 0x28) + lVar18 + 8));
      if (cVar5 == '\0') goto LAB_0089bf70;
    }
    uVar20 = local_a8 & 0xffffffff;
    if (uVar8 < uVar7) {
      local_30._0_8_ = *(undefined8 *)(puVar16 + 0x40);
      uVar17 = *param_1;
      FUN_00620e6c(local_30);
      local_30._8_4_ = *(undefined4 *)(puVar16 + 0x3c);
      auVar26 = FUN_007df47c(uVar17,0x9f,local_30,CONCAT71(uStack_9f,local_a0),local_98,
                             local_50._0_8_,local_50._8_8_,0);
      auVar23._8_8_ = local_30._8_8_;
      auVar23._0_8_ = local_30._0_8_;
      local_50._0_8_ = auVar26._0_8_;
      local_50._8_4_ = auVar26._8_4_;
      goto joined_r0x0089c1cc;
    }
  }
LAB_0089c1e0:
  uVar17 = *param_1;
  FUN_007dcf54(uVar17,*(undefined1 *)(*(long *)(puVar16 + 0x28) + uVar20 * 0x10),
               *(undefined8 *)(*(long *)(puVar16 + 0x28) + uVar20 * 0x10 + 8));
  auVar23 = FUN_007e3d8c(uVar17,0xa2,&local_90,CONCAT71(uStack_9f,local_a0),local_98,local_50._0_8_,
                         local_50._8_8_);
  param_2 = auVar23._0_8_;
  lVar18 = auVar23._8_8_;
LAB_0089bf18:
  if (local_90 != 0) {
    FUN_00ef1b74(&local_90);
  }
  auVar24._8_8_ = lVar18;
  auVar24._0_8_ = param_2;
  return auVar24;
}

