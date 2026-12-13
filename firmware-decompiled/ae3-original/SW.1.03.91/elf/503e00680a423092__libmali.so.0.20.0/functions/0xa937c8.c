// 功能：功能未能确认；可见对 LZCOUNT、std::__detail::_List_node_base::_M_hook 的调用。
// rea decompile_all
// name: FUN_00a937c8
// address: 0xa937c8
// body: available
// range: 0xa937c8-0xa949f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00a937c8(long param_1,long param_2)

{
  _List_node_base *p_Var1;
  char *pcVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  undefined1 uVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  _List_node_base *this;
  ulong uVar16;
  short sVar17;
  ulong uVar18;
  ulong uVar19;
  long *plVar20;
  int iVar21;
  code *pcVar22;
  ulong *puVar23;
  char *pcVar24;
  undefined8 *puVar25;
  uint uVar26;
  uint uVar27;
  _List_node_base *p_Var28;
  ulong *puVar29;
  _List_node_base *p_Var30;
  ulong *puVar31;
  undefined1 local_a9;
  char *local_a8;
  char local_a0 [8];
  undefined1 auStack_98 [8];
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined4 *local_80;
  undefined4 *local_78;
  undefined8 local_70;
  uint local_68 [2];
  uint local_60;
  int local_5c;
  undefined8 local_58;
  undefined8 local_50;
  uint local_40;
  undefined8 local_38;
  long local_30;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  uVar10 = 0;
  pcVar22 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar22 != (code *)&LAB_005bb2fc) {
    uVar10 = (*pcVar22)(*(long **)(param_2 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x70) = uVar10;
  uVar10 = 0;
  pcVar22 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar22 != (code *)&LAB_005bb30c) {
    uVar10 = (*pcVar22)(*(long **)(param_2 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x78) = uVar10;
  puVar11 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x28);
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar25 = (undefined8 *)puVar11[1];
    if (puVar25 == (undefined8 *)puVar11[2]) goto LAB_00a938a8;
    if ((undefined *)*puVar25 != &DAT_013eac10) {
      do {
        puVar25 = puVar25 + 2;
        if ((undefined8 *)puVar11[2] == puVar25) goto LAB_00a938a8;
      } while ((undefined *)*puVar25 != &DAT_013eac10);
    }
    plVar12 = (long *)puVar25[1];
  }
  else {
    plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013eac10);
  }
  uVar10 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013eac10);
  *(undefined8 *)(param_1 + 0x88) = uVar10;
  puVar11 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar25 = (undefined8 *)puVar11[1];
    if (puVar25 == (undefined8 *)puVar11[2]) goto LAB_00a938a8;
    if ((undefined *)*puVar25 != &DAT_013eb178) {
      do {
        puVar25 = puVar25 + 2;
        if ((undefined8 *)puVar11[2] == puVar25) goto LAB_00a938a8;
      } while ((undefined *)*puVar25 != &DAT_013eb178);
    }
    plVar12 = (long *)puVar25[1];
  }
  else {
    plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013eb178);
  }
  uVar10 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013eb178);
  *(undefined8 *)(param_1 + 0x90) = uVar10;
  puVar11 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar25 = (undefined8 *)puVar11[1];
    if (puVar25 == (undefined8 *)puVar11[2]) goto LAB_00a938a8;
    if ((undefined *)*puVar25 != &DAT_013eb090) {
      do {
        puVar25 = puVar25 + 2;
        if ((undefined8 *)puVar11[2] == puVar25) goto LAB_00a938a8;
      } while ((undefined *)*puVar25 != &DAT_013eb090);
    }
    plVar12 = (long *)puVar25[1];
  }
  else {
    plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013eb090);
  }
  uVar10 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013eb090);
  *(undefined8 *)(param_1 + 0x98) = uVar10;
  uVar10 = 0;
  if (DAT_013ebf10 != '\0') {
    puVar11 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
      puVar25 = (undefined8 *)puVar11[1];
      if (puVar25 == (undefined8 *)puVar11[2]) goto LAB_00a938a8;
      if ((undefined *)*puVar25 != &DAT_013e9a22) {
        do {
          puVar25 = puVar25 + 2;
          if ((undefined8 *)puVar11[2] == puVar25) goto LAB_00a938a8;
        } while ((undefined *)*puVar25 != &DAT_013e9a22);
      }
      plVar12 = (long *)puVar25[1];
    }
    else {
      plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013e9a22);
    }
    uVar10 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013e9a22);
  }
  puVar11 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0xa0) = uVar10;
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar25 = (undefined8 *)puVar11[1];
    if (puVar25 == (undefined8 *)puVar11[2]) goto LAB_00a938a8;
    if ((undefined *)*puVar25 != &DAT_013eaa68) {
      do {
        puVar25 = puVar25 + 2;
        if ((undefined8 *)puVar11[2] == puVar25) goto LAB_00a938a8;
      } while ((undefined *)*puVar25 != &DAT_013eaa68);
    }
    plVar12 = (long *)puVar25[1];
  }
  else {
    plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013eaa68);
  }
  uVar10 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013eaa68);
  *(undefined8 *)(param_1 + 0xa8) = uVar10;
  puVar11 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar25 = (undefined8 *)puVar11[1];
    if (puVar25 == (undefined8 *)puVar11[2]) {
LAB_00a938a8:
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1000,0xa938b4);
      (*pcVar22)();
    }
    if ((undefined *)*puVar25 != &DAT_013f4188) {
      do {
        puVar25 = puVar25 + 2;
        if ((undefined8 *)puVar11[2] == puVar25) goto LAB_00a938a8;
      } while ((undefined *)*puVar25 != &DAT_013f4188);
    }
    plVar12 = (long *)puVar25[1];
  }
  else {
    plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013f4188);
  }
  uVar6 = 0;
  p_Var1 = (_List_node_base *)(param_1 + 0x1a8);
  lVar13 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013f4188);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(lVar13 + 0x28);
  do {
    *(undefined4 *)(param_1 + 0xc0) = 0;
    FUN_00a91918(param_1 + 0x148,*(undefined8 *)(param_1 + 0x158));
    *(undefined8 *)(param_1 + 0x158) = 0;
    *(long *)(param_1 + 0x160) = param_1 + 0x150;
    *(long *)(param_1 + 0x168) = param_1 + 0x150;
    *(undefined8 *)(param_1 + 0x170) = 0;
    iVar21 = *(int *)(param_1 + 0x180);
    if (iVar21 == 0) {
      if (*(int *)(param_1 + 0x184) != 0) {
        uVar9 = *(uint *)(param_1 + 0x188);
        uVar18 = (ulong)uVar9;
        if ((uVar9 == 0) || (uVar9 < 0x41)) goto LAB_00a94394;
        operator_delete(*(void **)(param_1 + 0x178));
        *(undefined4 *)(param_1 + 0x188) = 0;
        *(undefined8 *)(param_1 + 0x178) = 0;
        *(undefined4 *)(param_1 + 0x180) = 0;
        *(undefined4 *)(param_1 + 0x184) = 0;
      }
LAB_00a93b94:
      *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_1 + 400);
      uVar18 = *(ulong *)(param_2 + 0x148);
    }
    else {
      uVar9 = *(uint *)(param_1 + 0x188);
      uVar18 = (ulong)uVar9;
      if ((uVar9 <= (uint)(iVar21 * 4)) || (uVar9 < 0x41)) {
LAB_00a94394:
        plVar12 = *(long **)(param_1 + 0x178);
        plVar20 = plVar12 + uVar18 * 2;
        for (; plVar12 != plVar20; plVar12 = plVar12 + 2) {
          while ((*plVar12 == -8 && (plVar12[1] == -8))) {
            plVar12 = plVar12 + 2;
            if (plVar20 == plVar12) goto LAB_00a943e8;
          }
          *plVar12 = -8;
          plVar12[1] = -8;
        }
LAB_00a943e8:
        *(undefined4 *)(param_1 + 0x180) = 0;
        *(undefined4 *)(param_1 + 0x184) = 0;
        goto LAB_00a93b94;
      }
      if (iVar21 + -1 == 0) {
LAB_00a94458:
        uVar27 = 0x40;
LAB_00a9445c:
        operator_delete(*(void **)(param_1 + 0x178));
        uVar9 = (uVar27 << 2) / 3 + 1;
        uVar9 = uVar9 | uVar9 >> 1;
        uVar9 = uVar9 | uVar9 >> 2;
        uVar9 = uVar9 | uVar9 >> 4;
        uVar9 = uVar9 | uVar9 >> 8;
        lVar13 = (ulong)(uVar9 | uVar9 >> 0x10) + 1;
        *(int *)(param_1 + 0x188) = (int)lVar13;
        puVar11 = operator_new(lVar13 * 0x10);
        *(undefined4 *)(param_1 + 0x180) = 0;
        *(undefined8 **)(param_1 + 0x178) = puVar11;
        *(undefined4 *)(param_1 + 0x184) = 0;
        puVar25 = puVar11 + (ulong)*(uint *)(param_1 + 0x188) * 2;
        for (; puVar11 != puVar25; puVar11 = puVar11 + 2) {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
            puVar11[1] = 0xfffffffffffffff8;
          }
        }
        goto LAB_00a93b94;
      }
      uVar27 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar21 + -1) & 0x1f);
      if ((int)uVar27 < 0x41) goto LAB_00a94458;
      if (uVar27 != uVar9) goto LAB_00a9445c;
      puVar11 = *(undefined8 **)(param_1 + 0x178);
      *(undefined4 *)(param_1 + 0x180) = 0;
      puVar25 = puVar11 + (ulong)uVar27 * 2;
      *(undefined4 *)(param_1 + 0x184) = 0;
      if (puVar11 == puVar25) goto LAB_00a93b94;
      do {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
          puVar11[1] = 0xfffffffffffffff8;
        }
        puVar11 = puVar11 + 2;
      } while (puVar25 != puVar11);
      *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_1 + 400);
      uVar18 = *(ulong *)(param_2 + 0x148);
    }
    if (uVar18 == param_2 + 0x140U) break;
    bVar3 = false;
    do {
      if (((uint)(*(long *)(uVar18 + 0x60) - *(long *)(uVar18 + 0x58) >> 3) < 2) ||
         (uVar18 + 0x18 == (*(ulong *)(uVar18 + 0x18) & 0xfffffffffffffff8))) {
LAB_00a93c4c:
        bVar5 = 0;
      }
      else {
        lVar13 = *(long *)(param_1 + 0x88);
        FUN_00a4d360(lVar13);
        lVar13 = *(long *)(lVar13 + 0x4a0);
        uVar9 = *(uint *)(lVar13 + 0x28);
        lVar13 = *(long *)(lVar13 + 0x18);
        if (uVar9 == 0) goto LAB_00a93c4c;
        uVar19 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar9 - 1);
        lVar15 = uVar19 * 0x10;
        if (uVar18 != *(ulong *)(lVar13 + lVar15)) {
          if (*(ulong *)(lVar13 + lVar15) != 0xfffffffffffffff8) {
            iVar21 = 1;
            do {
              uVar27 = (int)uVar19 + iVar21;
              iVar21 = iVar21 + 1;
              uVar19 = (ulong)(uVar27 & uVar9 - 1);
              lVar15 = uVar19 * 0x10;
              if (uVar18 == *(ulong *)(lVar13 + lVar15)) goto LAB_00a93c34;
            } while (*(ulong *)(lVar13 + lVar15) != 0xfffffffffffffff8);
          }
          goto LAB_00a93c4c;
        }
LAB_00a93c34:
        if ((lVar13 + lVar15 == lVar13 + (ulong)uVar9 * 0x10) ||
           (*(long *)(lVar13 + lVar15 + 8) == 0)) goto LAB_00a93c4c;
        local_70 = 0;
        local_90[0] = 0;
        local_88 = 0;
        puVar29 = (ulong *)(*(ulong *)(uVar18 + 0x18) & 0xfffffffffffffff8);
        if ((puVar29 == (ulong *)0x0) || (((uint)*puVar29 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar29 + 0x36) >> 2 & 1) != 0) {
            puVar29 = (ulong *)(*puVar29 & 0xfffffffffffffff8);
          }
        }
        puVar23 = *(ulong **)(uVar18 + 0x20);
        local_a9 = 0;
        bVar5 = 0;
        local_80 = local_90;
        local_78 = local_90;
LAB_00a93d40:
        bVar7 = puVar29 == puVar23;
        puVar31 = puVar29;
        if (!bVar7) goto LAB_00a93db4;
LAB_00a93d4c:
        sVar17 = *(short *)puVar29[3];
        if (1 < (ushort)(sVar17 - 0xcU)) {
          puVar31 = puVar29;
          do {
            if (sVar17 == 0xf) {
              uVar9 = *(uint *)(puVar31[5] + 0x24);
              uVar27 = *(uint *)(puVar31[5] + 4);
              if ((-1 < (int)uVar9) || (-1 < (int)uVar27)) goto LAB_00a93d70;
              cVar8 = FUN_00a81010(*(undefined8 *)(param_1 + 0x80),uVar9);
              if ((cVar8 == '\0') ||
                 (lVar13 = *(long *)(*(long *)(param_1 + 0x80) + 0x18),
                 (*(ulong *)(lVar13 + ((ulong)uVar9 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8) !=
                 (*(ulong *)(lVar13 + ((ulong)uVar27 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8)))
              goto LAB_00a93d70;
              lVar13 = FUN_00a80f10(*(long *)(param_1 + 0x80),(ulong)uVar9);
              if ((**(short **)(lVar13 + 0x18) == 0xf) || (**(short **)(lVar13 + 0x18) == 10))
              goto LAB_00a93d70;
              FUN_00a80e4c(*(undefined8 *)(param_1 + 0x80),uVar27,uVar9);
              FUN_00a5a078(puVar31);
              FUN_00a810d0(*(undefined8 *)(param_1 + 0x80),uVar9);
              do {
                cVar8 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(0x13bb018,0x10);
                if (bVar4) {
                  cVar8 = ExclusiveMonitorsStatus();
                  DAT_013bb018 = DAT_013bb018 + 1;
                }
              } while (cVar8 != '\0');
              if (DAT_013bb01c == '\0') {
                FUN_01002ae4();
                bVar5 = 1;
                goto joined_r0x00a93d9c;
              }
LAB_00a941d4:
              bVar5 = 1;
            }
            else {
LAB_00a93d70:
              pcVar22 = *(code **)(**(long **)(param_1 + 0x70) + 0xa0);
              if ((((pcVar22 == (code *)&LAB_00661610) ||
                   (cVar8 = (*pcVar22)(*(long **)(param_1 + 0x70),puVar31), cVar8 != '\0')) &&
                  (cVar8 = FUN_00a5bf68(puVar31,*(undefined8 *)(param_1 + 0xb0),&local_a9),
                  cVar8 != '\0')) &&
                 ((*(short *)puVar31[3] != 1 ||
                  (((uint)*(undefined8 *)(puVar31[5] + 0x30) >> 5 & 1) == 0)))) {
                if (((*(ushort *)((long)puVar31 + 0x36) & 0xc) == 0) ||
                   ((*(ushort *)((long)puVar31 + 0x36) & 4) != 0)) {
                  uVar9 = (uint)((ulong)*(undefined8 *)((short *)puVar31[3] + 4) >> 0x21) & 1;
                }
                else {
                  uVar9 = FUN_00a59d64(puVar31,0x200000000,1);
                  uVar9 = uVar9 & 0xff;
                }
                if (uVar9 == 0) {
                  plVar12 = *(long **)(param_1 + 0x70);
                  uVar10 = *(undefined8 *)(param_1 + 0x78);
                  plVar20 = *(long **)(puVar31[4] + 0x40);
                  if (((((int)(*(long *)(puVar31[4] + 0x48) - (long)plVar20 >> 3) == 1) &&
                       (lVar13 = *plVar20, *(long *)(lVar13 + 0x28) != 0)) &&
                      ((lVar15 = FUN_00e7d0bc(), *(long *)(lVar15 + 0x30) != 0 ||
                       (*(short *)(lVar15 + 0x12) < 0)))) &&
                     ((((lVar15 = FUN_00efc268(lVar15,0xe), lVar15 != 0 &&
                        (*(code **)(*plVar12 + 0x230) != (code *)&LAB_006616fc)) &&
                       (cVar8 = (**(code **)(*plVar12 + 0x230))
                                          (plVar12,puVar31,&local_a8,local_a0,uVar10), cVar8 != '\0'
                       )) && (*local_a8 == '\0')))) {
                    if ((*(short *)puVar31[3] != 1) ||
                       (((uint)*(undefined8 *)(puVar31[5] + 0x30) >> 3 & 1) == 0)) {
                      if (((*(ushort *)((long)puVar31 + 0x36) & 0xc) == 0) ||
                         ((*(ushort *)((long)puVar31 + 0x36) >> 2 & 1) != 0)) {
                        uVar9 = (uint)(*(ulong *)((short *)puVar31[3] + 4) >> 0x11) & 1;
                      }
                      else {
                        uVar9 = FUN_00a59d64(puVar31,0x20000,1);
                        uVar9 = uVar9 & 0xff;
                      }
                      if (uVar9 == 0) goto LAB_00a93e68;
                    }
                    if (((*(ushort *)((long)puVar31 + 0x36) & 0xc) == 0) ||
                       ((*(ushort *)((long)puVar31 + 0x36) & 4) != 0)) {
                      uVar9 = (uint)(*(ulong *)(puVar31[3] + 8) >> 0x13) & 1;
                    }
                    else {
                      uVar9 = FUN_00a59d64(puVar31,0x80000,2);
                      uVar9 = uVar9 & 0xff;
                    }
                    if (uVar9 == 0) {
                      local_40 = CONCAT31(local_40._1_3_,1);
                      local_60 = CONCAT31(local_60._1_3_,1);
                      local_40 = local_40 & 0xfff000ff;
                      local_68[0] = 2;
                      local_60 = local_60 & 0xfff000ff;
                      local_58 = 0;
                      local_50 = 0;
                      local_38 = 0;
                      local_30 = 0;
                      local_20 = 0;
                      local_18 = 0;
                      local_10 = 0;
                      local_8 = 0;
                      cVar8 = (**(code **)(*plVar12 + 0xf0))(plVar12,lVar13,local_68,0);
                      if ((((cVar8 == '\0') && ((char)local_60 == '\0')) &&
                          ((char)local_40 == '\x01')) &&
                         (((local_30 == 0 && (local_68[0] < 2)) &&
                          (local_5c == *(int *)(local_a8 + 4))))) goto joined_r0x00a93d9c;
                    }
                  }
LAB_00a93e68:
                  local_a0[0] = '\0';
                  uVar19 = puVar31[4];
                  uVar14 = FUN_00a9204c(param_1,puVar31,uVar19,local_a0,auStack_98);
                  if (uVar14 != 0) {
                    uVar16 = puVar31[6];
                    if ((int)uVar16 != 0) {
                      lVar13 = 0;
                      do {
                        if (((*(char *)(puVar31[5] + lVar13) == '\0') &&
                            (iVar21 = *(int *)(puVar31[5] + lVar13 + 4), 0 < iVar21)) &&
                           (cVar8 = FUN_00a24b68(uVar14,iVar21,0xffffffff), cVar8 != '\0'))
                        goto joined_r0x00a93d9c;
                        lVar13 = lVar13 + 0x20;
                      } while (lVar13 != ((ulong)((int)uVar16 - 1) + 1) * 0x20);
                    }
                    if ((uint)(*(long *)(uVar14 + 0x48) - *(long *)(uVar14 + 0x40) >> 3) < 2) {
LAB_00a94570:
                      if (local_a0[0] == '\0') {
                        for (puVar11 = *(undefined8 **)(uVar14 + 0x20);
                            (puVar11 != (undefined8 *)(uVar14 + 0x18) &&
                            ((*(short *)puVar11[3] == 0 || (*(short *)puVar11[3] == 0x2d))));
                            puVar11 = (undefined8 *)puVar11[1]) {
                          if (((uint)*puVar11 >> 2 & 1) == 0) {
                            while ((*(ushort *)((long)puVar11 + 0x36) >> 3 & 1) != 0) {
                              puVar11 = (undefined8 *)puVar11[1];
                            }
                          }
                        }
                        FUN_00a8e240(puVar31,uVar14,puVar11,0);
                        pcVar24 = (char *)puVar31[5];
                        pcVar2 = pcVar24 + (ulong)(uint)puVar31[6] * 0x20;
                        if (pcVar24 != pcVar2) {
                          do {
                            if ((*pcVar24 == '\0') && ((pcVar24[3] & 1U) == 0)) {
                              p_Var30 = *(_List_node_base **)p_Var1;
                              uVar9 = *(uint *)(pcVar24 + 4);
                              uVar27 = uVar9 >> 7;
                              if (p_Var30 == p_Var1) {
                                this = operator_new(0x28);
                                p_Var28 = p_Var1;
LAB_00a94680:
                                *(undefined8 *)this = 0;
                                *(undefined8 *)(this + 8) = 0;
                                *(uint *)(this + 0x10) = uVar27;
                                *(undefined8 *)(this + 0x18) = 0;
                                *(undefined8 *)(this + 0x20) = 0;
                                std::__detail::_List_node_base::_M_hook(this,p_Var28);
                              }
                              else {
                                p_Var28 = *(_List_node_base **)(param_1 + 0x1b8);
                                if (p_Var1 == p_Var28) {
                                  this = *(_List_node_base **)(param_1 + 0x1b0);
                                  *(_List_node_base **)(param_1 + 0x1b8) = this;
                                  uVar26 = *(uint *)(this + 0x10);
                                  if (uVar27 != uVar26) {
                                    p_Var28 = this;
                                    goto LAB_00a9463c;
                                  }
                                  if (p_Var1 == this) goto LAB_00a9466c;
                                }
                                else {
                                  uVar26 = *(uint *)(p_Var28 + 0x10);
                                  if (uVar27 != uVar26) {
LAB_00a9463c:
                                    if (uVar27 < uVar26) {
                                      if (p_Var30 == p_Var28) goto LAB_00a94654;
                                      do {
                                        p_Var28 = *(_List_node_base **)(p_Var28 + 8);
                                        if (p_Var30 == p_Var28) goto LAB_00a94654;
                                      } while (uVar27 < *(uint *)(p_Var28 + 0x10));
                                      *(_List_node_base **)(param_1 + 0x1b8) = p_Var28;
                                      if (p_Var1 == p_Var28) goto LAB_00a9466c;
LAB_00a94658:
                                      if (uVar27 == *(uint *)(p_Var28 + 0x10)) goto LAB_00a9476c;
                                      if (*(uint *)(p_Var28 + 0x10) < uVar27) {
                                        p_Var28 = *(_List_node_base **)p_Var28;
                                      }
                                    }
                                    else {
                                      if (p_Var1 != p_Var28) {
                                        while (uVar26 < uVar27) {
                                          p_Var28 = *(_List_node_base **)p_Var28;
                                          if (p_Var1 == p_Var28) goto LAB_00a94720;
                                          uVar26 = *(uint *)(p_Var28 + 0x10);
                                        }
LAB_00a94654:
                                        *(_List_node_base **)(param_1 + 0x1b8) = p_Var28;
                                        goto LAB_00a94658;
                                      }
LAB_00a94720:
                                      *(_List_node_base **)(param_1 + 0x1b8) = p_Var28;
                                    }
LAB_00a9466c:
                                    this = operator_new(0x28);
                                    goto LAB_00a94680;
                                  }
LAB_00a9476c:
                                  this = p_Var28;
                                }
                              }
                              uVar19 = (ulong)(uVar9 >> 6) & 1;
                              *(_List_node_base **)(param_1 + 0x1b8) = this;
                              *(ulong *)(this + uVar19 * 8 + 0x18) =
                                   *(ulong *)(this + uVar19 * 8 + 0x18) | 1L << (uVar9 & 0x3f);
                            }
                            pcVar24 = pcVar24 + 0x20;
                          } while (pcVar2 != pcVar24);
                        }
                        do {
                          cVar8 = '\x01';
                          bVar4 = (bool)ExclusiveMonitorPass(0x13baff8,0x10);
                          if (bVar4) {
                            cVar8 = ExclusiveMonitorsStatus();
                            DAT_013baff8 = DAT_013baff8 + 1;
                          }
                        } while (cVar8 != '\0');
                        if (DAT_013baffc != '\0') goto LAB_00a941d4;
                        bVar5 = 1;
                        FUN_01002ae4(&PTR_s_machine_sink_0129fe08_8_013bafe0);
                        goto joined_r0x00a93d9c;
                      }
                      cVar8 = '\x01';
                    }
                    else {
                      local_68[0] = CONCAT31(local_68[0]._1_3_,1);
                      cVar8 = FUN_00a5bf68(puVar31,*(undefined8 *)(param_1 + 0xb0),local_68);
                      if (cVar8 != '\0') {
                        lVar13 = *(long *)(param_1 + 0x88);
                        FUN_00a4d360(lVar13);
                        cVar8 = FUN_00a4c9a8(*(undefined8 *)(lVar13 + 0x4a0),uVar19,uVar14);
                        if (cVar8 != '\0') {
                          iVar21 = *(int *)(*(long *)(param_1 + 0x98) + 0x80);
                          lVar13 = *(long *)(*(long *)(param_1 + 0x98) + 0x70);
                          if (iVar21 != 0) {
                            uVar9 = iVar21 - 1;
                            uVar16 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) &
                                            uVar9);
                            lVar15 = uVar16 * 0x10;
                            if (uVar14 == *(ulong *)(lVar13 + lVar15)) {
LAB_00a94864:
                              lVar13 = *(long *)(lVar13 + lVar15 + 8);
                              if ((lVar13 != 0) && (uVar14 == **(ulong **)(lVar13 + 0x20)))
                              goto LAB_00a93f50;
                            }
                            else if (*(ulong *)(lVar13 + lVar15) != 0xfffffffffffffff8) {
                              iVar21 = 1;
                              do {
                                uVar27 = (int)uVar16 + iVar21;
                                iVar21 = iVar21 + 1;
                                uVar16 = (ulong)(uVar27 & uVar9);
                                lVar15 = uVar16 * 0x10;
                                if (uVar14 == *(ulong *)(lVar13 + lVar15)) goto LAB_00a94864;
                              } while (*(ulong *)(lVar13 + lVar15) != 0xfffffffffffffff8);
                            }
                          }
                          goto LAB_00a94570;
                        }
                      }
LAB_00a93f50:
                      cVar8 = local_a0[0];
                    }
                    FUN_00a92b88(param_1,puVar31,uVar19,uVar14,cVar8);
                  }
                }
              }
            }
joined_r0x00a93d9c:
            if (bVar7) break;
            puVar23 = *(ulong **)(uVar18 + 0x20);
            bVar7 = puVar29 == puVar23;
            puVar31 = puVar29;
            if (bVar7) goto LAB_00a93d4c;
LAB_00a93db4:
            puVar29 = (ulong *)(*puVar31 & 0xfffffffffffffff8);
            if ((puVar29 == (ulong *)0x0) || (((uint)*puVar29 >> 2 & 1) == 0)) {
              while ((*(ushort *)((long)puVar29 + 0x36) >> 2 & 1) != 0) {
                puVar29 = (ulong *)(*puVar29 & 0xfffffffffffffff8);
              }
            }
            sVar17 = *(short *)puVar31[3];
            if ((ushort)(sVar17 - 0xcU) < 2) goto LAB_00a93d40;
          } while( true );
        }
        FUN_00a91c54(auStack_98,local_88);
      }
      uVar18 = *(ulong *)(uVar18 + 8);
      bVar3 = (bool)(bVar5 | bVar3);
    } while (uVar18 != param_2 + 0x140U);
    puVar11 = *(undefined8 **)(param_1 + 400);
    puVar25 = *(undefined8 **)(param_1 + 0x198);
    if (puVar11 != puVar25) {
      do {
        lVar13 = FUN_00a298d8(*puVar11,puVar11[1],param_1);
        if (lVar13 != 0) {
          do {
            cVar8 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(0x13bb058,0x10);
            if (bVar3) {
              cVar8 = ExclusiveMonitorsStatus();
              DAT_013bb058 = DAT_013bb058 + 1;
            }
          } while (cVar8 != '\0');
          bVar3 = true;
          if (DAT_013bb05c == '\0') {
            FUN_01002ae4(&PTR_s_machine_sink_0129fe08_8_013bb040);
          }
        }
        puVar11 = puVar11 + 2;
      } while (puVar25 != puVar11);
    }
    if (!bVar3) break;
    uVar6 = 1;
  } while( true );
  p_Var30 = *(_List_node_base **)(param_1 + 0x1a8);
  if (p_Var1 == p_Var30) {
LAB_00a9491c:
    p_Var30 = *(_List_node_base **)(param_1 + 0x1a8);
    while (p_Var1 != p_Var30) {
      p_Var28 = *(_List_node_base **)p_Var30;
      operator_delete(p_Var30);
      p_Var30 = p_Var28;
    }
    *(_List_node_base **)(param_1 + 0x1a8) = p_Var1;
    *(_List_node_base **)(param_1 + 0x1b0) = p_Var1;
    return uVar6;
  }
  uVar18 = *(ulong *)(p_Var30 + 0x18);
  if (uVar18 == 0) {
    uVar18 = *(ulong *)(p_Var30 + 0x20);
    iVar21 = 0x40;
  }
  else {
    iVar21 = 0;
  }
  uVar18 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
  uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
  uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
  uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
  uVar9 = iVar21 + (int)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20);
  uVar27 = uVar9 + *(int *)(p_Var30 + 0x10) * 0x80;
  uVar18 = *(ulong *)(p_Var30 + 0x10 + ((ulong)(uVar27 >> 6) & 1) * 8 + 8) >> (uVar9 & 0x3f);
LAB_00a942d8:
  do {
    uVar9 = uVar27 + 1;
    while( true ) {
      uVar26 = uVar9;
      uVar18 = uVar18 >> 1;
      FUN_00a810d0(*(undefined8 *)(param_1 + 0x80),uVar27);
      if (uVar18 == 0) break;
      if ((uVar18 & 1) == 0) {
        uVar9 = uVar27 + 2;
        do {
          uVar26 = uVar9;
          uVar18 = uVar18 >> 1;
          if (uVar18 == 0) goto LAB_00a94310;
          uVar9 = uVar26 + 1;
          uVar27 = uVar26;
        } while ((uVar18 & 1) == 0);
      }
      else {
        uVar9 = uVar26 + 1;
        uVar27 = uVar26;
      }
    }
LAB_00a94310:
    uVar9 = (uVar26 & 0x7f) >> 6;
    uVar18 = -1L << (uVar26 & 0x3f) & *(ulong *)(p_Var30 + (ulong)uVar9 * 8 + 0x18);
    if (uVar18 == 0) {
      if ((uVar9 == 0) && (uVar18 = *(ulong *)(p_Var30 + 0x20), uVar18 != 0)) {
        uVar18 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
        uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
        uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
        uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
        uVar9 = (int)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) + 0x40;
        goto LAB_00a947e0;
      }
LAB_00a94344:
      p_Var30 = *(_List_node_base **)p_Var30;
      if (p_Var1 != p_Var30) {
        uVar18 = *(ulong *)(p_Var30 + 0x18);
        if (uVar18 == 0) {
          uVar18 = *(ulong *)(p_Var30 + 0x20);
          iVar21 = 0x40;
        }
        else {
          iVar21 = 0;
        }
        uVar18 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
        uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
        uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
        uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
        uVar9 = iVar21 + (int)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20);
        uVar27 = uVar9 + *(int *)(p_Var30 + 0x10) * 0x80;
        uVar18 = *(ulong *)(p_Var30 + 0x10 + ((ulong)(uVar27 >> 6) & 1) * 8 + 8) >> (uVar9 & 0x3f);
        goto LAB_00a942d8;
      }
      goto LAB_00a9491c;
    }
    uVar18 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
    uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
    uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
    uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
    uVar9 = (int)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) + uVar9 * 0x40;
LAB_00a947e0:
    if ((uVar26 & 0x7f) == 0) goto LAB_00a94344;
    uVar27 = uVar9 + *(int *)(p_Var30 + 0x10) * 0x80;
    uVar18 = *(ulong *)(p_Var30 + (ulong)(uVar9 >> 6) * 8 + 0x18) >> (uVar9 & 0x3f);
  } while( true );
}

