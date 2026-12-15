// 功能：功能未能确认；可见将 1 写入 lVar16 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00cb6260
// address: 0xcb6260
// body: available
// range: 0xcb6260-0xcb740b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 ******* FUN_00cb6260(long param_1,ulong param_2,long *param_3)

{
  byte bVar1;
  ulong uVar2;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *******pppppppuVar11;
  long lVar12;
  long *plVar13;
  ulong *puVar14;
  ulong *puVar15;
  long lVar16;
  undefined8 *puVar17;
  int extraout_w1;
  ulong uVar18;
  long *plVar19;
  undefined1 uVar20;
  undefined8 ******ppppppuVar21;
  long lVar22;
  ulong *puVar23;
  long lVar24;
  ulong *puVar25;
  ulong *puVar26;
  long lVar27;
  uint uVar28;
  long *plVar29;
  undefined8 ******ppppppuVar30;
  long *plVar31;
  undefined8 *puVar32;
  undefined8 *******pppppppuVar33;
  undefined1 auVar34 [16];
  long local_e0;
  long local_d0;
  ulong local_98;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined8 *******local_70;
  char *local_68;
  char local_60;
  char local_5f;
  undefined8 *******local_58;
  undefined8 ******local_50;
  char local_48;
  char local_47;
  undefined8 *******local_40;
  undefined8 local_38;
  undefined8 local_30;
  ulong uStack_28;
  undefined8 *******local_20;
  undefined8 ******ppppppuStack_18;
  
  cVar4 = FUN_00d60db0(param_1,param_2,(char)param_3[3]);
  if (cVar4 == '\0') {
    return (undefined8 *******)0x0;
  }
  pppppppuVar33 = *(undefined8 ********)(param_1 + 0x28);
  local_98 = FUN_00ecf01c(param_1,param_2 & 0xffffffff);
  lVar9 = FUN_00e7d184();
  uVar8 = *(byte *)(lVar9 + 0x10) - 0x18;
  if (uVar8 < 0x34) {
    if (0x31 < uVar8) {
      return (undefined8 *******)0x0;
    }
    if (uVar8 == 10) {
      return (undefined8 *******)0x0;
    }
  }
  else if (uVar8 == 0x41) {
    return (undefined8 *******)0x0;
  }
  uVar10 = FUN_00f0e9b0(param_1);
  local_90 = FUN_00f0c9c8(pppppppuVar33);
  local_60 = '\x05';
  local_70 = (undefined8 *******)local_90;
  local_5f = '\x03';
  local_68 = ".";
  local_80 = FUN_00f0c9c8(local_98);
  if (local_60 == '\0') {
    local_48 = '\0';
    local_47 = '\x01';
    local_30 = (undefined8 *******)CONCAT62(local_30._2_6_,0x100);
  }
  else {
    if (local_60 == '\x01') {
      local_40 = (undefined8 *******)local_80;
      local_47 = local_60;
      local_48 = '\x05';
      uVar20 = 5;
      local_58 = local_40;
    }
    else {
      if (local_5f == '\x01') {
        local_58 = local_70;
        local_48 = local_60;
      }
      else {
        local_48 = '\x02';
        local_58 = &local_70;
      }
      local_50 = (undefined8 ******)local_80;
      uVar20 = 2;
      local_47 = '\x05';
      local_40 = &local_58;
    }
    local_38 = "_crit_edge";
    local_30._0_2_ = CONCAT11(3,uVar20);
  }
  pppppppuVar11 = operator_new(0x40);
  FUN_00e7e364(pppppppuVar11,uVar10,&local_40,0,0);
  uVar18 = local_98;
  lVar9 = FUN_00f0bbf8(0x38,1);
  FUN_00ed26a8(lVar9,uVar18,pppppppuVar11);
  local_40 = *(undefined8 ********)(param_1 + 0x30);
  if (local_40 == (undefined8 *******)0x0) {
    if ((undefined8 ********)(lVar9 + 0x30) == &local_40) goto LAB_00cb63c0;
  }
  else {
    FUN_00ef4498(&local_40,local_40,2);
    if ((undefined8 ********)(lVar9 + 0x30) == &local_40) {
      if (local_40 != (undefined8 *******)0x0) {
        FUN_00ef1b74(&local_40);
      }
      goto LAB_00cb63c0;
    }
  }
  plVar29 = (long *)(lVar9 + 0x30);
  if (*plVar29 != 0) {
    FUN_00ef1b74(plVar29);
  }
  *(undefined8 ********)(lVar9 + 0x30) = local_40;
  if (local_40 != (undefined8 *******)0x0) {
    FUN_00ef4ba0(&local_40,local_40,plVar29);
  }
LAB_00cb63c0:
  FUN_00ecf0e8(param_1,param_2 & 0xffffffff,pppppppuVar11);
  ppppppuVar30 = pppppppuVar33[4];
  FUN_00ec4b68(pppppppuVar33[7] + 9,pppppppuVar11);
  ppppppuVar21 = (undefined8 ******)*ppppppuVar30;
  pppppppuVar11[3] = ppppppuVar21;
  uVar18 = 0;
  pppppppuVar11[4] = ppppppuVar30;
  ppppppuVar21[1] = pppppppuVar11 + 3;
  *ppppppuVar30 = pppppppuVar11 + 3;
  lVar9 = *(long *)(local_98 + 0x30);
joined_r0x00cb640c:
  if (lVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xcb64cc);
    (*pcVar3)();
  }
  if (*(char *)(lVar9 + -8) == 'N') {
    lVar27 = lVar9 + -0x18;
    bVar1 = *(byte *)(lVar9 + -1) & 0x40;
    if (bVar1 == 0) {
      lVar22 = lVar27 + ((ulong)*(uint *)(lVar9 + -4) & 0xfffffff) * -0x18;
    }
    else {
      lVar22 = *(long *)(lVar9 + -0x20);
    }
    lVar12 = (ulong)*(uint *)(lVar9 + 0x20) * 0x18;
    lVar16 = lVar12 + 8 + uVar18 * 8;
    if (pppppppuVar33 != *(undefined8 ********)(lVar22 + lVar16)) {
      uVar2 = (ulong)*(uint *)(lVar9 + -4) & 0xfffffff;
      uVar8 = (uint)uVar2;
      if (uVar8 != 0) {
        if (bVar1 == 0) {
          uVar18 = 0;
          lVar22 = lVar27 + lVar12 + uVar2 * -0x18;
          do {
            if (pppppppuVar33 == *(undefined8 ********)(lVar22 + 8)) goto LAB_00cb64a0;
            uVar28 = (int)uVar18 + 1;
            uVar18 = (ulong)uVar28;
            lVar22 = lVar22 + 8;
          } while (uVar8 != uVar28);
        }
        else {
          uVar18 = 0;
          lVar22 = *(long *)(lVar9 + -0x20) + lVar12;
          do {
            if (pppppppuVar33 == *(undefined8 ********)(lVar22 + 8)) goto LAB_00cb64a0;
            uVar28 = (int)uVar18 + 1;
            uVar18 = (ulong)uVar28;
            lVar22 = lVar22 + 8;
          } while (uVar8 != uVar28);
        }
      }
      uVar18 = 0xffffffff;
      lVar16 = lVar12 + 0x800000000;
    }
    goto LAB_00cb64a4;
  }
  if ((char)param_3[3] != '\0') {
    iVar6 = (int)param_2;
    iVar7 = FUN_00ecef9c(param_1);
    while (iVar6 = iVar6 + 1, iVar6 != iVar7) {
      uVar18 = FUN_00ecf01c(param_1,iVar6);
      if (local_98 == uVar18) {
        FUN_00e7d96c(uVar18,pppppppuVar33,*(undefined1 *)((long)param_3 + 0x19));
        FUN_00ecf0e8(param_1,iVar6,pppppppuVar11);
      }
    }
  }
  lVar9 = *param_3;
  lVar27 = param_3[2];
  plVar29 = (long *)param_3[1];
  if (lVar27 != 0) {
    local_40 = pppppppuVar33;
    FUN_00dcfb68(lVar27,local_98,pppppppuVar11,&local_40,1,(char)param_3[3]);
  }
  if ((plVar29 == (long *)0x0) && (lVar9 == 0)) {
    return pppppppuVar11;
  }
  if (lVar9 != 0) {
    uStack_28 = (ulong)pppppppuVar11 & 0xfffffffffffffffb;
    local_50 = (undefined8 ******)(local_98 & 0xfffffffffffffffb);
    local_40 = (undefined8 *******)&local_30;
    local_38 = (char *)0x300000002;
    local_58 = pppppppuVar11;
    local_30 = pppppppuVar33;
    local_20 = pppppppuVar11;
    ppppppuStack_18 = local_50;
    lVar22 = FUN_00e7d0bc(pppppppuVar33);
    if (lVar22 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ecef9c();
    }
    FUN_00cb605c(lVar22,0,lVar22,uVar5,&local_98,0);
    lVar22 = FUN_00e7d0bc(pppppppuVar33);
    if (lVar22 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00ecef9c();
    }
    if (iVar6 == extraout_w1) {
      local_50 = (undefined8 ******)(local_98 | 4);
      local_58 = pppppppuVar33;
      if (local_38._4_4_ <= (uint)local_38) {
        FUN_00ffe354(&local_40,&local_30,0);
      }
      local_40[(ulong)(uint)local_38 * 2] = local_58;
      (local_40 + (ulong)(uint)local_38 * 2)[1] = local_50;
      uVar8 = (uint)local_38 + 1;
      local_38 = (char *)CONCAT44(local_38._4_4_,uVar8);
    }
    else {
      uVar8 = (uint)local_38;
    }
    thunk_FUN_00ec2afc(lVar9,local_40,uVar8);
    if (local_40 != (undefined8 *******)&local_30) {
      free(local_40);
    }
  }
  if (plVar29 == (long *)0x0) {
    return pppppppuVar11;
  }
  lVar22 = *plVar29;
  if ((int)plVar29[2] == 0) {
    return pppppppuVar11;
  }
  uVar8 = (int)plVar29[2] - 1;
  uVar18 = (ulong)(((uint)((ulong)pppppppuVar33 >> 4) & 0xfffffff ^ (uint)pppppppuVar33 >> 9) &
                  uVar8);
  lVar16 = uVar18 * 0x10;
  if (pppppppuVar33 != *(undefined8 ********)(lVar22 + lVar16)) {
    if (*(undefined8 ********)(lVar22 + lVar16) == (undefined8 *******)&DAT_fffffffffffffff8) {
      return pppppppuVar11;
    }
    iVar6 = 1;
    while( true ) {
      uVar28 = (int)uVar18 + iVar6;
      iVar6 = iVar6 + 1;
      uVar18 = (ulong)(uVar28 & uVar8);
      lVar16 = uVar18 * 0x10;
      if (pppppppuVar33 == *(undefined8 ********)(lVar22 + lVar16)) break;
      if (*(undefined8 ********)(lVar22 + lVar16) == (undefined8 *******)&DAT_fffffffffffffff8) {
        return pppppppuVar11;
      }
    }
  }
  plVar31 = *(long **)(lVar22 + lVar16 + 8);
  if (plVar31 == (long *)0x0) {
    return pppppppuVar11;
  }
  uVar18 = (ulong)(((uint)(local_98 >> 4) & 0xfffffff ^ (uint)local_98 >> 9) & uVar8);
  lVar16 = uVar18 * 0x10;
  if (local_98 == *(ulong *)(lVar22 + lVar16)) {
LAB_00cb66c0:
    plVar13 = *(long **)(lVar22 + lVar16 + 8);
    if (plVar13 != (long *)0x0) {
      plVar19 = plVar13;
      if (plVar31 != plVar13) {
        do {
          plVar19 = (long *)*plVar19;
          if (plVar31 == plVar19) goto LAB_00cb66e8;
        } while (plVar19 != (long *)0x0);
        if (plVar31 != plVar13) {
          plVar19 = plVar31;
          do {
            plVar19 = (long *)*plVar19;
            if (plVar13 == plVar19) goto LAB_00cb69a4;
          } while (plVar19 != (long *)0x0);
          plVar13 = (long *)*plVar13;
          if (plVar13 == (long *)0x0) goto LAB_00cb66fc;
        }
LAB_00cb69a4:
        FUN_00db5094(plVar13,pppppppuVar11,plVar29);
        goto LAB_00cb66fc;
      }
LAB_00cb66e8:
      FUN_00db5094(plVar31,pppppppuVar11,plVar29);
    }
  }
  else if (*(ulong *)(lVar22 + lVar16) != 0xfffffffffffffff8) {
    iVar6 = 1;
    do {
      uVar28 = (int)uVar18 + iVar6;
      iVar6 = iVar6 + 1;
      uVar18 = (ulong)(uVar28 & uVar8);
      lVar16 = uVar18 * 0x10;
      if (local_98 == *(ulong *)(lVar22 + lVar16)) goto LAB_00cb66c0;
    } while (*(ulong *)(lVar22 + lVar16) != 0xfffffffffffffff8);
  }
LAB_00cb66fc:
  uVar18 = local_98;
  puVar25 = (ulong *)plVar31[7];
  if (puVar25 == (ulong *)plVar31[8]) {
    puVar23 = puVar25 + *(uint *)((long)plVar31 + 0x4c);
    puVar15 = puVar25;
    if (puVar25 == puVar23) {
      puVar23 = puVar25;
    }
    else {
      uVar18 = *puVar25;
      while (local_98 != uVar18) {
        puVar15 = puVar15 + 1;
        if (puVar23 == puVar15) {
          puVar15 = puVar23;
          goto LAB_00cb6a2c;
        }
        uVar18 = *puVar15;
      }
    }
LAB_00cb6a2c:
    puVar26 = puVar25;
    if (puVar15 != puVar23) {
      do {
        puVar14 = puVar15;
        if (1 < *puVar15 + 2) break;
LAB_00cb6ab8:
        puVar15 = puVar14 + 1;
      } while (puVar15 != puVar23);
      puVar14 = puVar15;
      if (puVar25 != puVar26) goto LAB_00cb6a4c;
      puVar23 = puVar25 + *(uint *)((long)plVar31 + 0x4c);
    }
  }
  else {
    puVar14 = (ulong *)FUN_00ffdd34(plVar31 + 7,local_98);
    if (*puVar14 == uVar18) {
      puVar25 = (ulong *)plVar31[7];
      puVar26 = (ulong *)plVar31[8];
      if (puVar25 == puVar26) {
        puVar15 = puVar14;
        puVar23 = puVar25 + *(uint *)((long)plVar31 + 0x4c);
        goto LAB_00cb6a2c;
      }
      puVar15 = puVar26 + *(uint *)(plVar31 + 9);
      puVar23 = puVar15;
      if (puVar14 == puVar15) goto LAB_00cb6744;
      if (uVar18 + 2 < 2) goto LAB_00cb6ab8;
LAB_00cb6a4c:
      puVar15 = puVar14;
      puVar23 = puVar26 + *(uint *)(plVar31 + 9);
    }
    else {
      puVar25 = (ulong *)plVar31[7];
      if (puVar25 == (ulong *)plVar31[8]) {
        puVar15 = puVar25 + *(uint *)((long)plVar31 + 0x4c);
        puVar23 = puVar25 + *(uint *)((long)plVar31 + 0x4c);
        goto LAB_00cb6a2c;
      }
      puVar15 = (ulong *)plVar31[8] + *(uint *)(plVar31 + 9);
      puVar23 = puVar15;
    }
  }
LAB_00cb6744:
  if (puVar23 != puVar15) {
    return pppppppuVar11;
  }
  if (*(char *)((long)param_3 + 0x1a) != '\0') {
    auVar34 = FUN_00e7d928(local_98);
    puVar32 = auVar34._0_8_;
joined_r0x00cb6b90:
    if (puVar32 == auVar34._8_8_) goto LAB_00cb6758;
    uVar18 = (ulong)*(uint *)((long)puVar32 + 0x14) & 0xfffffff;
    uVar8 = (uint)uVar18;
    if (uVar8 == 0) {
      local_d0 = 0x17ffffffe8;
    }
    else {
      if ((*(byte *)((long)puVar32 + 0x17) & 0x40) == 0) {
        uVar28 = 0;
        puVar17 = puVar32 + uVar18 * -3 + (ulong)*(uint *)(puVar32 + 7) * 3;
        do {
          if (pppppppuVar11 == (undefined8 *******)puVar17[1]) goto LAB_00cb6bf8;
          uVar28 = uVar28 + 1;
          puVar17 = puVar17 + 1;
        } while (uVar8 != uVar28);
      }
      else {
        uVar28 = 0;
        lVar22 = puVar32[-1] + (ulong)*(uint *)(puVar32 + 7) * 0x18;
        do {
          if (pppppppuVar11 == *(undefined8 ********)(lVar22 + 8)) goto LAB_00cb6bf8;
          uVar28 = uVar28 + 1;
          lVar22 = lVar22 + 8;
        } while (uVar8 != uVar28);
      }
      local_d0 = 0x17ffffffe8;
    }
    goto LAB_00cb6c00;
  }
LAB_00cb6758:
  local_40 = (undefined8 *******)&local_30;
  local_38 = (char *)0x400000000;
  lVar22 = *(long *)(local_98 + 8);
  if (lVar22 == 0) {
    lVar22 = 0;
  }
  else {
    do {
      lVar16 = FUN_00f0b6b8(lVar22);
      if ((byte)(*(char *)(lVar16 + 0x10) - 0x19U) < 10) break;
      lVar22 = *(long *)(lVar22 + 8);
    } while (lVar22 != 0);
  }
  while (lVar22 != 0) {
    lVar16 = FUN_00f0b6b8(lVar22);
    local_58 = *(undefined8 ********)(lVar16 + 0x28);
    if (pppppppuVar11 != local_58) {
      lVar16 = *plVar29;
      if ((int)plVar29[2] != 0) {
        uVar8 = (int)plVar29[2] - 1;
        uVar18 = (ulong)(((uint)((ulong)local_58 >> 4) & 0xfffffff ^ (uint)local_58 >> 9) & uVar8);
        lVar12 = uVar18 * 0x10;
        if (local_58 != *(undefined8 ********)(lVar16 + lVar12)) {
          if (*(undefined8 ********)(lVar16 + lVar12) == (undefined8 *******)&DAT_fffffffffffffff8)
          goto LAB_00cb6aec;
          iVar6 = 1;
          while( true ) {
            uVar28 = (int)uVar18 + iVar6;
            iVar6 = iVar6 + 1;
            uVar18 = (ulong)(uVar28 & uVar8);
            lVar12 = uVar18 * 0x10;
            if (local_58 == *(undefined8 ********)(lVar16 + lVar12)) break;
            if (*(undefined8 ********)(lVar16 + lVar12) == (undefined8 *******)&DAT_fffffffffffffff8
               ) {
              local_38 = (char *)((ulong)local_38._4_4_ << 0x20);
              goto LAB_00cb6884;
            }
          }
        }
        if (plVar31 == *(long **)(lVar16 + lVar12 + 8)) {
          if (local_38._4_4_ <= (uint)local_38) {
            FUN_00ffe354(&local_40,&local_30,0,8);
          }
          local_40[(uint)local_38] = local_58;
          local_38 = (char *)CONCAT44(local_38._4_4_,(uint)local_38 + 1);
          goto LAB_00cb6818;
        }
      }
LAB_00cb6aec:
      local_38 = (char *)((ulong)local_38._4_4_ << 0x20);
      goto LAB_00cb6884;
    }
LAB_00cb6818:
    lVar22 = *(long *)(lVar22 + 8);
    while( true ) {
      if (lVar22 == 0) goto LAB_00cb6844;
      lVar16 = FUN_00f0b6b8(lVar22);
      if ((byte)(*(char *)(lVar16 + 0x10) - 0x19U) < 10) break;
      lVar22 = *(long *)(lVar22 + 8);
    }
  }
LAB_00cb6844:
  if ((uint)local_38 == 0) goto LAB_00cb6884;
  lVar9 = FUN_00cb30c8(local_98,local_40,(ulong)local_38 & 0xffffffff,"split",lVar9,plVar29,lVar27,
                       *(undefined1 *)((long)param_3 + 0x1a));
  pppppppuVar33 = local_40;
  if (*(char *)((long)param_3 + 0x1a) == '\0') goto LAB_00cb6884;
  iVar6 = (uint)local_38;
  auVar34 = FUN_00e7d928(local_98);
  puVar32 = auVar34._0_8_;
  if (puVar32 == auVar34._8_8_) goto LAB_00cb6884;
LAB_00cb7034:
  uVar18 = (ulong)*(uint *)((long)puVar32 + 0x14) & 0xfffffff;
  uVar8 = (uint)uVar18;
  if (uVar8 == 0) {
    local_e0 = 0x17ffffffe8;
  }
  else {
    if ((*(byte *)((long)puVar32 + 0x17) & 0x40) == 0) {
      uVar28 = 0;
      puVar17 = puVar32 + uVar18 * -3 + (ulong)*(uint *)(puVar32 + 7) * 3;
      do {
        if (lVar9 == puVar17[1]) goto LAB_00cb7088;
        uVar28 = uVar28 + 1;
        puVar17 = puVar17 + 1;
      } while (uVar8 != uVar28);
    }
    else {
      uVar28 = 0;
      lVar27 = puVar32[-1] + (ulong)*(uint *)(puVar32 + 7) * 0x18;
      do {
        if (lVar9 == *(long *)(lVar27 + 8)) goto LAB_00cb7088;
        uVar28 = uVar28 + 1;
        lVar27 = lVar27 + 8;
      } while (uVar8 != uVar28);
    }
    local_e0 = 0x17ffffffe8;
  }
  goto LAB_00cb7090;
LAB_00cb64a0:
  lVar16 = uVar18 * 8 + lVar12 + 8;
LAB_00cb64a4:
  if (bVar1 == 0) {
    lVar27 = lVar27 + ((ulong)*(uint *)(lVar9 + -4) & 0xfffffff) * -0x18;
  }
  else {
    lVar27 = *(long *)(lVar9 + -0x20);
  }
  *(undefined8 ********)(lVar27 + lVar16) = pppppppuVar11;
  lVar9 = *(long *)(lVar9 + 8);
  goto joined_r0x00cb640c;
LAB_00cb6bf8:
  local_d0 = (ulong)uVar28 * 0x18;
LAB_00cb6c00:
  if ((*(byte *)((long)puVar32 + 0x17) & 0x40) == 0) {
    puVar17 = puVar32 + uVar18 * -3;
  }
  else {
    puVar17 = (undefined8 *)puVar32[-1];
  }
  lVar22 = *(long *)((long)puVar17 + local_d0);
  if ((*(char *)(lVar22 + 0x10) == 'N') && (pppppppuVar11 == *(undefined8 ********)(lVar22 + 0x28)))
  goto LAB_00cb6e4c;
  uVar10 = *puVar32;
  local_30._2_6_ = (undefined6)((ulong)local_30 >> 0x10);
  local_30 = (undefined8 *******)CONCAT62(local_30._2_6_,0x100);
  local_40 = (undefined8 *******)0x12a72d0;
  local_30 = (undefined8 *******)CONCAT71(local_30._1_7_,3);
  cVar4 = FUN_00e7df24(pppppppuVar11);
  if (cVar4 == '\0') {
    ppppppuVar21 = (undefined8 ******)FUN_00e7d0bc(pppppppuVar11);
  }
  else if (pppppppuVar11[6] == (undefined8 ******)0x0) {
    ppppppuVar21 = (undefined8 ******)0x0;
  }
  else {
    ppppppuVar21 = pppppppuVar11[6] + -3;
  }
  lVar16 = FUN_00f0bd04(0x40);
  FUN_00ecda34(lVar16,uVar10,0x36,0,0,ppppppuVar21);
  *(undefined4 *)(lVar16 + 0x38) = 1;
  FUN_00f115ec(lVar16,&local_40,1);
  FUN_00f0b9ec(lVar16,*(undefined4 *)(lVar16 + 0x38),1);
  uVar8 = *(uint *)(lVar16 + 0x14) & 0xfffffff;
  if (uVar8 == *(uint *)(lVar16 + 0x38)) {
    FUN_00ed10c4(lVar16);
    uVar8 = *(uint *)(lVar16 + 0x14) & 0xfffffff;
  }
  uVar8 = uVar8 + 1 & 0xfffffff;
  *(uint *)(lVar16 + 0x14) = *(uint *)(lVar16 + 0x14) & 0xf0000000 | uVar8;
  if ((*(byte *)(lVar16 + 0x17) >> 6 & 1) == 0) {
    lVar12 = lVar16 + (ulong)uVar8 * -0x18;
  }
  else {
    lVar12 = *(long *)(lVar16 + -8);
  }
  lVar24 = (ulong)(uVar8 - 1) * 0x18;
  plVar13 = (long *)(lVar12 + lVar24);
  if (*(long *)(lVar12 + lVar24) != 0) {
    uVar18 = plVar13[2];
    *(long *)(uVar18 & 0xfffffffffffffffc) = plVar13[1];
    lVar12 = plVar13[1];
    if (lVar12 != 0) {
      *(ulong *)(lVar12 + 0x10) = *(ulong *)(lVar12 + 0x10) & 3 | uVar18 & 0xfffffffffffffffc;
    }
  }
  *plVar13 = lVar22;
  lVar12 = *(long *)(lVar22 + 8);
  plVar13[1] = lVar12;
  if (lVar12 != 0) {
    *(ulong *)(lVar12 + 0x10) = *(ulong *)(lVar12 + 0x10) & 3 | (ulong)(plVar13 + 1);
  }
  plVar13[2] = lVar22 + 8U | plVar13[2] & 3U;
  *(long **)(lVar22 + 8) = plVar13;
  uVar18 = (ulong)*(uint *)(lVar16 + 0x14) & 0xfffffff;
  uVar8 = (int)uVar18 - 1;
  if ((*(byte *)(lVar16 + 0x17) >> 6 & 1) == 0) {
    *(undefined8 ********)
     (lVar16 + uVar18 * -0x18 + (ulong)*(uint *)(lVar16 + 0x38) * 0x18 + 8 + (ulong)uVar8 * 8) =
         pppppppuVar33;
    if ((*(byte *)((long)puVar32 + 0x17) >> 6 & 1) == 0) goto LAB_00cb6dc8;
LAB_00cb6e98:
    puVar17 = (undefined8 *)puVar32[-1];
  }
  else {
    *(undefined8 ********)
     (*(long *)(lVar16 + -8) + (ulong)*(uint *)(lVar16 + 0x38) * 0x18 + 8 + (ulong)uVar8 * 8) =
         pppppppuVar33;
    if ((*(byte *)((long)puVar32 + 0x17) >> 6 & 1) != 0) goto LAB_00cb6e98;
LAB_00cb6dc8:
    puVar17 = puVar32 + ((ulong)*(uint *)((long)puVar32 + 0x14) & 0xfffffff) * -3;
  }
  plVar13 = (long *)((long)puVar17 + local_d0);
  if (*(long *)((long)puVar17 + local_d0) != 0) {
    uVar18 = plVar13[2];
    *(long *)(uVar18 & 0xfffffffffffffffc) = plVar13[1];
    lVar22 = plVar13[1];
    if (lVar22 != 0) {
      *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | uVar18 & 0xfffffffffffffffc;
    }
  }
  *plVar13 = lVar16;
  lVar22 = *(long *)(lVar16 + 8);
  plVar13[1] = lVar22;
  if (lVar22 != 0) {
    *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | (ulong)(plVar13 + 1);
  }
  plVar13[2] = lVar16 + 8U | plVar13[2] & 3U;
  *(long **)(lVar16 + 8) = plVar13;
LAB_00cb6e4c:
  lVar22 = puVar32[4];
  if (lVar22 == 0) goto LAB_00cb6f1c;
  puVar32 = (undefined8 *)0x0;
  if (*(char *)(lVar22 + -8) == 'N') {
    puVar32 = (undefined8 *)(lVar22 + -0x18);
  }
  goto joined_r0x00cb6b90;
LAB_00cb7088:
  local_e0 = (ulong)uVar28 * 0x18;
LAB_00cb7090:
  if ((*(byte *)((long)puVar32 + 0x17) & 0x40) == 0) {
    puVar17 = puVar32 + uVar18 * -3;
  }
  else {
    puVar17 = (undefined8 *)puVar32[-1];
  }
  lVar27 = *(long *)((long)puVar17 + local_e0);
  if ((*(char *)(lVar27 + 0x10) != 'N') || (lVar9 != *(long *)(lVar27 + 0x28))) {
    uVar10 = *puVar32;
    local_47 = '\x01';
    local_58 = (undefined8 *******)0x12a72d0;
    local_48 = '\x03';
    cVar4 = FUN_00e7df24(lVar9);
    if (cVar4 == '\0') {
      lVar22 = FUN_00e7d0bc(lVar9);
    }
    else if (*(long *)(lVar9 + 0x30) == 0) {
      lVar22 = 0;
    }
    else {
      lVar22 = *(long *)(lVar9 + 0x30) + -0x18;
    }
    lVar16 = 0;
    lVar12 = FUN_00f0bd04(0x40);
    FUN_00ecda34(lVar12,uVar10,0x36,0,0,lVar22);
    *(int *)(lVar12 + 0x38) = iVar6;
    FUN_00f115ec(lVar12,&local_58,1);
    FUN_00f0b9ec(lVar12,*(undefined4 *)(lVar12 + 0x38),1);
    if (iVar6 != 0) {
      do {
        uVar8 = *(uint *)(lVar12 + 0x14) & 0xfffffff;
        ppppppuVar21 = pppppppuVar33[lVar16];
        if (uVar8 == *(uint *)(lVar12 + 0x38)) {
          FUN_00ed10c4(lVar12);
          uVar8 = *(uint *)(lVar12 + 0x14) & 0xfffffff;
        }
        uVar8 = uVar8 + 1 & 0xfffffff;
        *(uint *)(lVar12 + 0x14) = *(uint *)(lVar12 + 0x14) & 0xf0000000 | uVar8;
        if ((*(byte *)(lVar12 + 0x17) >> 6 & 1) == 0) {
          lVar22 = lVar12 + (ulong)uVar8 * -0x18;
        }
        else {
          lVar22 = *(long *)(lVar12 + -8);
        }
        lVar24 = (ulong)(uVar8 - 1) * 0x18;
        plVar29 = (long *)(lVar22 + lVar24);
        if (*(long *)(lVar22 + lVar24) != 0) {
          uVar18 = plVar29[2];
          *(long *)(uVar18 & 0xfffffffffffffffc) = plVar29[1];
          lVar22 = plVar29[1];
          if (lVar22 != 0) {
            *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | uVar18 & 0xfffffffffffffffc;
          }
        }
        *plVar29 = lVar27;
        lVar22 = *(long *)(lVar27 + 8);
        plVar29[1] = lVar22;
        if (lVar22 != 0) {
          *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | (ulong)(plVar29 + 1);
        }
        plVar29[2] = plVar29[2] & 3U | lVar27 + 8U;
        *(long **)(lVar27 + 8) = plVar29;
        uVar18 = (ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff;
        if ((*(byte *)(lVar12 + 0x17) >> 6 & 1) == 0) {
          lVar22 = lVar12 + uVar18 * -0x18;
        }
        else {
          lVar22 = *(long *)(lVar12 + -8);
        }
        lVar16 = lVar16 + 1;
        *(undefined8 *******)
         (lVar22 + (ulong)*(uint *)(lVar12 + 0x38) * 0x18 + 8 + (ulong)((int)uVar18 - 1) * 8) =
             ppppppuVar21;
      } while (iVar6 != (int)lVar16);
    }
    if ((*(byte *)((long)puVar32 + 0x17) >> 6 & 1) == 0) {
      puVar17 = puVar32 + ((ulong)*(uint *)((long)puVar32 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar17 = (undefined8 *)puVar32[-1];
    }
    plVar29 = (long *)((long)puVar17 + local_e0);
    if (*(long *)((long)puVar17 + local_e0) != 0) {
      uVar18 = plVar29[2];
      *(long *)(uVar18 & 0xfffffffffffffffc) = plVar29[1];
      lVar27 = plVar29[1];
      if (lVar27 != 0) {
        *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | uVar18 & 0xfffffffffffffffc;
      }
    }
    *plVar29 = lVar12;
    lVar27 = *(long *)(lVar12 + 8);
    plVar29[1] = lVar27;
    if (lVar27 != 0) {
      *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | (ulong)(plVar29 + 1);
    }
    plVar29[2] = lVar12 + 8U | plVar29[2] & 3U;
    *(long **)(lVar12 + 8) = plVar29;
  }
  lVar27 = puVar32[4];
  if (lVar27 == 0) {
LAB_00cb6f1c:
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xcb6f24);
    (*pcVar3)();
  }
  puVar32 = (undefined8 *)0x0;
  if (*(char *)(lVar27 + -8) == 'N') {
    puVar32 = (undefined8 *)(lVar27 + -0x18);
  }
  if (auVar34._8_8_ == puVar32) {
LAB_00cb6884:
    if (local_40 != (undefined8 *******)&local_30) {
      free(local_40);
    }
    return pppppppuVar11;
  }
  goto LAB_00cb7034;
}

