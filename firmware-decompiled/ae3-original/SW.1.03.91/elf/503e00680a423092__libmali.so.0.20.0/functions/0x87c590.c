// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0087c590
// address: 0x87c590
// body: available
// range: 0x87c590-0x87d1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0087c590(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  short sVar4;
  int iVar5;
  long lVar7;
  undefined4 uVar6;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  short sVar13;
  long *plVar14;
  long *plVar15;
  undefined1 (*pauVar16) [16];
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  long local_50;
  ulong local_48;
  char local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  void *local_20;
  uint local_18;
  undefined1 local_10 [16];
  
  plVar14 = *(long **)(param_2 + 0x20);
  local_30 = *(long *)(param_2 + 0x40);
  lVar17 = *plVar14;
  uVar1 = *(uint *)(plVar14 + 1);
  uVar18 = (ulong)uVar1;
  uVar19 = plVar14[1];
  local_50 = plVar14[5];
  local_48 = plVar14[6];
  local_40 = *(char *)(*(long *)(lVar17 + 0x28) + uVar18 * 0x10);
  local_38 = *(undefined8 *)(*(long *)(lVar17 + 0x28) + uVar18 * 0x10 + 8);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  if (local_40 == '\0') {
    cVar3 = FUN_00b44b3c(&local_40);
    if (cVar3 == '\0') goto LAB_0087c628;
LAB_0087c6c8:
    auVar24 = FUN_0087c2dc(param_1,param_2);
    if (auVar24._0_8_ != 0) goto LAB_0087c700;
    cVar3 = FUN_007c6358(local_50);
    uVar20 = uVar19;
    if (cVar3 == '\0') goto LAB_0087c628;
LAB_0087c6e8:
    auVar23._8_8_ = uVar20 & 0xffffffff00000000 | uVar18;
    auVar23._0_8_ = lVar17;
    goto LAB_0087c680;
  }
  if ((byte)(local_40 - 0xeU) < 0x69) goto LAB_0087c6c8;
LAB_0087c628:
  if ((local_50 == lVar17) && (uVar1 == (uint)local_48)) {
    auVar24 = FUN_00866074(&local_30,param_1[1],CONCAT71(uStack_3f,local_40),local_38,*param_1,
                           *(undefined1 *)(param_1 + 3));
    goto LAB_0087c700;
  }
  uVar20 = uVar19 & 0xffffffff00000000 | uVar18;
  auVar25._8_8_ = uVar20;
  auVar25._0_8_ = lVar17;
  auVar2._8_8_ = uVar20;
  auVar2._0_8_ = lVar17;
  auVar23._8_8_ = uVar20;
  auVar23._0_8_ = lVar17;
  lVar7 = FUN_007d25b8(*param_1,lVar17,uVar20);
  if ((lVar7 != 0) && (lVar7 = FUN_007d25b8(*param_1,local_50,local_48), lVar7 != 0)) {
    auVar23 = FUN_007e61a4(*param_1,0x36,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar17,
                           local_50);
    goto LAB_0087c680;
  }
  auVar24 = FUN_00875134(param_1,param_2);
  if (auVar24._0_8_ != 0) goto LAB_0087c700;
  if (((*(short *)(local_50 + 0x18) == 10) || (*(short *)(local_50 + 0x18) == 0x21)) &&
     ((*(byte *)(local_50 + 0x1a) >> 3 & 1) == 0)) {
    uVar22 = *param_1;
    local_18 = *(uint *)(*(long *)(local_50 + 0x50) + 0x20);
    if (local_18 < 0x41) {
      local_20 = *(void **)(*(long *)(local_50 + 0x50) + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_20);
    }
    FUN_00868a08(local_10,&local_20);
    FUN_007e2c9c(uVar22,local_10,&local_30,CONCAT71(uStack_3f,local_40),local_38,0,0);
    auVar23 = FUN_007e3d8c(uVar22,0x35,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar17,uVar20
                          );
    if ((0x40 < (uint)local_10._8_4_) && ((void *)local_10._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_10._0_8_);
    }
    auVar24._8_8_ = local_10._8_8_;
    auVar24._0_8_ = local_10._0_8_;
    if ((0x40 < local_18) && (local_10 = auVar24, local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    goto LAB_0087c680;
  }
  cVar3 = FUN_007ca7f0(lVar17,uVar20);
  if (cVar3 != '\0') {
    local_10 = FUN_0062f260(&local_40);
    iVar5 = FUN_0062f470(local_10);
    if ((ushort)(*(short *)(local_50 + 0x18) - 0x87U) < 2) {
      lVar10 = FUN_007ca5e8(*(undefined8 *)(*(long *)(local_50 + 0x20) + 0x28),
                            *(undefined8 *)(*(long *)(local_50 + 0x20) + 0x30),0);
      lVar7 = local_50;
      if (lVar10 == 0) goto LAB_0087c794;
      puVar21 = *(undefined8 **)(*(long *)(lVar10 + 0x50) + 0x18);
      if (0x40 < *(uint *)(*(long *)(lVar10 + 0x50) + 0x20)) {
        puVar21 = (undefined8 *)*puVar21;
      }
      if ((undefined8 *)(ulong)(iVar5 - 1) != puVar21) goto LAB_0087c794;
      uVar6 = 0x88;
      if (*(short *)(local_50 + 0x18) != 0x87) {
        uVar6 = 0x87;
      }
      if (*(char *)(param_1 + 3) != '\0') {
        cVar3 = FUN_00864568(param_1[1],uVar6,local_40,local_38);
        if (cVar3 == '\0') goto LAB_0087c794;
      }
      pauVar16 = *(undefined1 (**) [16])(lVar7 + 0x20);
      uVar22 = CONCAT71(uStack_3f,local_40);
      uVar8 = *param_1;
      plVar14 = (long *)(pauVar16[2] + 8);
LAB_0087caa0:
      auVar23 = FUN_007e3d8c(uVar8,uVar6,&local_30,uVar22,local_38,*(undefined8 *)*pauVar16,
                             *(undefined8 *)(*pauVar16 + 8),plVar14[1],*plVar14,plVar14[1],0);
      goto LAB_0087c680;
    }
LAB_0087c794:
    if ((*(ushort *)(param_2 + 0x48) >> 1 & 1) != 0) goto LAB_0087c680;
    uVar22 = *param_1;
    FUN_007c3ff4(&local_20,iVar5);
    FUN_007c4ae8(local_10,&local_20);
    cVar3 = FUN_007cf4f0(uVar22,local_50,local_48,local_10,0);
    if ((0x40 < (uint)local_10._8_4_) && ((void *)local_10._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_10._0_8_);
    }
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if (cVar3 == '\0') goto LAB_0087c8e8;
    auVar23 = auVar2;
    if ((*(ushort *)(param_2 + 0x48) >> 2 & 1) != 0) goto LAB_0087c680;
LAB_0087c814:
    auVar23._8_8_ = local_48;
    auVar23._0_8_ = local_50;
    goto LAB_0087c680;
  }
LAB_0087c8e8:
  cVar3 = FUN_007ca97c(lVar17,uVar20);
  if (cVar3 != '\0') {
    auVar23 = FUN_007e3d8c(*param_1,0x84,&local_30,CONCAT71(uStack_3f,local_40),local_38,local_50,
                           local_48);
    goto LAB_0087c680;
  }
  sVar13 = *(short *)(local_50 + 0x18);
  if (sVar13 == 0x36) {
    cVar3 = FUN_007ca7f0(**(undefined8 **)(local_50 + 0x20),(*(undefined8 **)(local_50 + 0x20))[1]);
    if (cVar3 != '\0') {
      uVar22 = CONCAT71(uStack_3f,local_40);
      uVar8 = *param_1;
      uVar12 = 0x35;
      puVar21 = (undefined8 *)(*(long *)(local_50 + 0x20) + 0x28);
LAB_0087cbb8:
      auVar23 = FUN_007e3d8c(uVar8,uVar12,&local_30,uVar22,local_38,auVar25._0_8_,auVar25._8_8_,
                             puVar21,*puVar21,puVar21[1],0);
      goto LAB_0087c680;
    }
    sVar13 = *(short *)(local_50 + 0x18);
    if (sVar13 != 0x36) goto LAB_0087c90c;
    plVar14 = *(long **)(local_50 + 0x20);
    if ((*plVar14 == lVar17) && (uVar1 == *(uint *)(plVar14 + 1))) {
      auVar23 = *(undefined1 (*) [16])(plVar14 + 5);
      goto LAB_0087c680;
    }
    sVar4 = *(short *)(lVar17 + 0x18);
    if (sVar4 == 0x35) goto LAB_0087caec;
LAB_0087cbfc:
    if (sVar4 != 0x35) goto LAB_0087c924;
    pauVar16 = *(undefined1 (**) [16])(lVar17 + 0x20);
LAB_0087cb14:
    sVar13 = *(short *)(*(long *)(pauVar16[2] + 8) + 0x18);
    if ((ushort)(sVar13 - 0x35U) < 2) {
      plVar14 = *(long **)(*(long *)(pauVar16[2] + 8) + 0x20);
      if ((*plVar14 == local_50) && ((int)plVar14[1] == (uint)local_48)) {
        auVar23 = FUN_007e3d8c(*param_1,sVar13,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                               *(undefined8 *)*pauVar16,*(undefined8 *)(*pauVar16 + 8),sVar13,
                               plVar14[5],plVar14[6],0);
        goto LAB_0087c680;
      }
      if (((sVar13 == 0x35) && (plVar14[5] == local_50)) && ((int)plVar14[6] == (uint)local_48)) {
        uVar22 = CONCAT71(uStack_3f,local_40);
        uVar8 = *param_1;
        uVar6 = 0x35;
        goto LAB_0087caa0;
      }
    }
  }
  else {
LAB_0087c90c:
    sVar4 = *(short *)(lVar17 + 0x18);
    if (sVar4 == 0x35) {
LAB_0087caec:
      pauVar16 = *(undefined1 (**) [16])(lVar17 + 0x20);
      if ((local_50 == *(long *)*pauVar16) && (*(int *)(*pauVar16 + 8) == (uint)local_48)) {
        auVar23 = *(undefined1 (*) [16])(pauVar16[2] + 8);
        goto LAB_0087c680;
      }
      if ((local_50 == *(long *)(pauVar16[2] + 8)) && (*(int *)pauVar16[3] == (uint)local_48)) {
        auVar23 = *pauVar16;
        goto LAB_0087c680;
      }
      if (sVar13 == 0x35) goto LAB_0087ce1c;
      goto LAB_0087cb14;
    }
    if (sVar13 == 0x35) {
LAB_0087ce1c:
      uVar22 = *(undefined8 *)(*(long *)(local_50 + 0x20) + 0x28);
      uVar8 = *(undefined8 *)(*(long *)(local_50 + 0x20) + 0x30);
      cVar3 = FUN_0087281c(lVar17,uVar20,1);
      if (cVar3 != '\0') {
        cVar3 = FUN_0087281c(uVar22,uVar8,1);
        if (cVar3 != '\0') {
          auVar25 = FUN_007e3d8c(*param_1,0x36,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                 lVar17,uVar20);
          uVar8 = *param_1;
          uVar22 = CONCAT71(uStack_3f,local_40);
          puVar21 = *(undefined8 **)(local_50 + 0x20);
          uVar12 = 0x36;
          goto LAB_0087cbb8;
        }
      }
      sVar4 = *(short *)(lVar17 + 0x18);
      goto LAB_0087cbfc;
    }
LAB_0087c924:
    if (sVar4 == 0x36) {
      puVar21 = *(undefined8 **)(lVar17 + 0x20);
      if (((*(short *)(puVar21[5] + 0x18) == 0x36) &&
          (lVar7 = *(long *)(puVar21[5] + 0x20), *(long *)(lVar7 + 0x28) == local_50)) &&
         (*(int *)(lVar7 + 0x30) == (uint)local_48)) {
        auVar23 = FUN_007e3d8c(*param_1,0x36,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                               *puVar21,puVar21[1]);
        goto LAB_0087c680;
      }
    }
  }
  if (*(short *)(local_50 + 0x18) == 0x36) {
    cVar3 = FUN_007c9100(local_50,1,local_48 & 0xffffffff);
    if (cVar3 != '\0') {
      uVar22 = *param_1;
      FUN_007e3d8c(uVar22,0x36,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                   *(undefined8 *)(*(long *)(local_50 + 0x20) + 0x28),
                   *(undefined8 *)(*(long *)(local_50 + 0x20) + 0x30));
      auVar23 = FUN_007e3d8c(uVar22,0x35,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar17,
                             uVar19 & 0xffffffff00000000 | uVar18);
      goto LAB_0087c680;
    }
  }
  if (*(short *)(local_50 + 0x18) == 0x37) {
    cVar3 = FUN_007c9100(local_50,1,local_48 & 0xffffffff);
    if (cVar3 == '\0') goto LAB_0087c948;
    if (*(short *)(**(long **)(local_50 + 0x20) + 0x18) != 0x36) {
LAB_0087cf04:
      lVar7 = *(long *)(*(long *)(local_50 + 0x20) + 0x28);
      if (*(short *)(lVar7 + 0x18) == 0x36) {
        puVar21 = *(undefined8 **)(lVar7 + 0x20);
        cVar3 = FUN_007ca7f0(*puVar21,puVar21[1]);
        if (cVar3 != '\0') {
          uVar9 = *param_1;
          uVar12 = CONCAT71(uStack_3f,local_40);
          uVar11 = 0x37;
          uVar18 = uVar19 & 0xffffffff00000000 | uVar18;
          uVar22 = **(undefined8 **)(local_50 + 0x20);
          uVar8 = (*(undefined8 **)(local_50 + 0x20))[1];
          goto LAB_0087ccfc;
        }
      }
      goto LAB_0087c948;
    }
    puVar21 = *(undefined8 **)(**(long **)(local_50 + 0x20) + 0x20);
    cVar3 = FUN_007ca7f0(*puVar21,puVar21[1]);
    if (cVar3 == '\0') goto LAB_0087cf04;
    uVar9 = *param_1;
    uVar12 = CONCAT71(uStack_3f,local_40);
    uVar11 = 0x37;
    uVar18 = uVar19 & 0xffffffff00000000 | uVar18;
    lVar7 = *(long *)(**(long **)(local_50 + 0x20) + 0x20);
    uVar22 = *(undefined8 *)(lVar7 + 0x28);
    uVar8 = *(undefined8 *)(lVar7 + 0x30);
    goto LAB_0087ccfc;
  }
LAB_0087c948:
  if (*(short *)(lVar17 + 0x18) == 0x31) goto LAB_0087c6e8;
  if (*(short *)(local_50 + 0x18) == 0x31) goto LAB_0087c814;
  auVar24 = FUN_00212698(param_2,*param_1);
  if (auVar24._0_8_ == 0) {
    auVar24 = FUN_00212cb4(param_2,*param_1);
    if (auVar24._0_8_ == 0) {
      cVar3 = FUN_007f5ac4(param_1[1],0x85,CONCAT71(uStack_3f,local_40),local_38);
      if ((cVar3 == '\0') || (*(short *)(lVar17 + 0x18) != 0x84)) {
LAB_0087c9a8:
        if ((((ushort)(*(short *)(lVar17 + 0x18) - 0xcU) < 2) ||
            ((ushort)(*(short *)(lVar17 + 0x18) - 0x23U) < 2)) && (*(char *)(param_1 + 3) == '\0'))
        {
          cVar3 = (**(code **)(*(long *)param_1[1] + 0x470))((long *)param_1[1],lVar17);
          if ((cVar3 != '\0') &&
             ((((ushort)(*(short *)(local_50 + 0x18) - 0xcU) < 2 ||
               ((ushort)(*(short *)(local_50 + 0x18) - 0x23U) < 2)) &&
              (*(long *)(lVar17 + 0x50) == *(long *)(local_50 + 0x50))))) {
            auVar24 = FUN_007e2ee4(*param_1,*(long *)(lVar17 + 0x58) - *(long *)(local_50 + 0x58),
                                   &local_30,CONCAT71(uStack_3f,local_40),local_38,0,0);
            goto LAB_0087c700;
          }
        }
      }
      else if (*(short *)(local_50 + 0x18) == 0x87) {
        plVar14 = *(long **)(lVar17 + 0x20);
        plVar15 = *(long **)(local_50 + 0x20);
        lVar7 = *plVar15;
        uVar1 = *(uint *)(plVar15 + 1);
        uVar20 = plVar15[1];
        if ((((lVar7 == *plVar14 && uVar1 == *(uint *)(plVar14 + 1)) && (local_50 == plVar14[5])) &&
            (*(uint *)(plVar14 + 6) == (uint)local_48)) ||
           (((local_50 == *plVar14 && ((uint)local_48 == *(uint *)(plVar14 + 1))) &&
            ((plVar14[5] == lVar7 && (*(uint *)(plVar14 + 6) == uVar1)))))) {
          auVar24 = FUN_0062f260(&local_40);
          local_10 = auVar24;
          iVar5 = FUN_0062f470(local_10);
          lVar10 = FUN_007ca5e8(*(undefined8 *)(*(long *)(local_50 + 0x20) + 0x28),
                                *(undefined8 *)(*(long *)(local_50 + 0x20) + 0x30),0);
          if (lVar10 != 0) {
            cVar3 = FUN_007c4698(*(long *)(lVar10 + 0x50) + 0x18,iVar5 + -1);
            if (cVar3 != '\0') {
              local_10._0_8_ = *(long *)(param_2 + 0x40);
              uVar22 = *param_1;
              FUN_00620e6c(local_10);
              local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              auVar23 = FUN_007df47c(uVar22,0x85,local_10,CONCAT71(uStack_3f,local_40),local_38,
                                     lVar7,uVar20 & 0xffffffff00000000 | (ulong)uVar1,0);
              if (local_10._0_8_ != 0) {
                FUN_00ef1b74(local_10);
              }
              goto LAB_0087c680;
            }
          }
        }
        goto LAB_0087c9a8;
      }
      if (*(short *)(local_50 + 0x18) == 0xa2) {
        puVar21 = *(undefined8 **)(local_50 + 0x20);
        if (*(char *)(puVar21[5] + 0x50) == '\x02') {
          uVar9 = *param_1;
          uVar18 = uVar19 & 0xffffffff00000000 | uVar18;
          FUN_007e2ee4(uVar9,1,&local_30,CONCAT71(uStack_3f,local_40),local_38,0,0);
          uVar12 = CONCAT71(uStack_3f,local_40);
          uVar22 = *puVar21;
          uVar8 = puVar21[1];
          uVar11 = 0x82;
LAB_0087ccfc:
          auVar24 = FUN_007e3d8c(uVar9,uVar11,&local_30,uVar12,local_38,uVar22,uVar8);
          auVar24 = FUN_007e3d8c(*param_1,0x35,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                 lVar17,uVar18,*param_1,auVar24,0);
          goto LAB_0087c700;
        }
      }
      else if (*(byte *)(param_1 + 3) < (*(short *)(local_50 + 0x18) == 0x88)) {
        cVar3 = FUN_007c9100(local_50,1,local_48 & 0xffffffff);
        if (cVar3 != '\0') {
          lVar7 = FUN_007ca5e8(*(undefined8 *)(*(long *)(local_50 + 0x20) + 0x28),
                               *(undefined8 *)(*(long *)(local_50 + 0x20) + 0x30),0);
          if (lVar7 != 0) {
            lVar7 = *(long *)(lVar7 + 0x50);
            if (*(uint *)(lVar7 + 0x20) < 0x41) {
              uVar20 = *(ulong *)(lVar7 + 0x18);
            }
            else {
              uVar20 = **(ulong **)(lVar7 + 0x18);
            }
            iVar5 = FUN_0071b450(&local_50);
            if (iVar5 - 1 == uVar20) {
              uVar9 = *param_1;
              uVar12 = CONCAT71(uStack_3f,local_40);
              uVar11 = 0x87;
              uVar18 = uVar19 & 0xffffffff00000000 | uVar18;
              uVar22 = **(undefined8 **)(local_50 + 0x20);
              uVar8 = (*(undefined8 **)(local_50 + 0x20))[1];
              goto LAB_0087ccfc;
            }
          }
        }
      }
      auVar23 = ZEXT816(0);
      goto LAB_0087c680;
    }
  }
LAB_0087c700:
  auVar23 = auVar24;
LAB_0087c680:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return auVar23;
}

