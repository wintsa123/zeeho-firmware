// 功能：功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b60b64
// address: 0xb60b64
// body: available
// range: 0xb60b64-0xb61703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b60b64(long param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  bool bVar6;
  char cVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  ulong *puVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  undefined **ppuVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  ulong *puVar21;
  code *pcVar22;
  ulong *puVar23;
  undefined8 uVar24;
  undefined8 *puVar25;
  long *plVar26;
  ulong uVar27;
  ulong uVar28;
  ulong *puVar29;
  long lVar30;
  long local_f0;
  undefined1 auStack_d0 [24];
  undefined8 *local_b8;
  undefined1 local_b0;
  undefined1 uStack_af;
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  long *local_90;
  uint local_88;
  undefined4 local_84;
  long local_80 [16];
  
  uVar11 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10));
  lVar12 = FUN_00b5bc04(*(undefined8 *)(param_1 + 0x40),param_2);
joined_r0x00b60bc4:
  do {
    if (lVar12 == 0) {
      return;
    }
    puVar21 = *(ulong **)(lVar12 + 8);
    uVar4 = *(ushort *)((long)puVar21 + 0x36) & 4;
    puVar23 = puVar21;
    uVar3 = uVar4;
    while (uVar3 != 0) {
      puVar23 = (ulong *)(*puVar23 & 0xfffffffffffffff8);
      uVar3 = *(ushort *)((long)puVar23 + 0x36) >> 2 & 1;
    }
    do {
      lVar12 = *(long *)(lVar12 + 0x18);
      if (lVar12 == 0) break;
      puVar13 = *(ulong **)(lVar12 + 8);
      uVar3 = *(ushort *)((long)puVar13 + 0x36);
      while ((uVar3 >> 2 & 1) != 0) {
        puVar13 = (ulong *)(*puVar13 & 0xfffffffffffffff8);
        uVar3 = *(ushort *)((long)puVar13 + 0x36);
      }
    } while (puVar13 == puVar23);
    while (uVar4 != 0) {
      puVar21 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
      uVar4 = *(ushort *)((long)puVar21 + 0x36) >> 2 & 1;
    }
    if (*(short *)puVar21[3] != 0xc) {
      iVar9 = FUN_00b5c738(param_1 + 0xa8);
      if (iVar9 == 0) {
        plVar14 = *(long **)(param_1 + 0x48);
        local_90 = (long *)((ulong)local_90 & 0xffffffff00000000);
        pcVar22 = *(code **)(*plVar14 + 0x40);
        if (pcVar22 == (code *)&LAB_006615c0) {
          pcVar22 = *(code **)(*plVar14 + 0x60);
joined_r0x00b60ef8:
          if (pcVar22 == (code *)&LAB_006615e0) {
            bVar6 = false;
            iVar9 = 0;
          }
          else {
            iVar9 = (*pcVar22)(plVar14,puVar21,&local_90);
            bVar6 = false;
          }
        }
        else {
          iVar9 = (*pcVar22)(plVar14,puVar21,&local_90);
          bVar6 = true;
          if (iVar9 == 0) {
            plVar14 = *(long **)(param_1 + 0x48);
            pcVar22 = *(code **)(*plVar14 + 0x60);
            goto joined_r0x00b60ef8;
          }
        }
        if ((param_2 == iVar9) && (*(int *)(param_1 + 0x70) == (int)local_90)) {
          if (bVar6) {
            FUN_00af0b50(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),puVar21);
            FUN_00a5a078(puVar21);
            FUN_007a21bc(&PTR_s_regalloc_013bb8e0);
            ppuVar17 = &PTR_s_regalloc_013bb940;
            do {
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(0x13bb958,0x10);
              if (bVar6) {
                cVar5 = ExclusiveMonitorsStatus();
                DAT_013bb958 = DAT_013bb958 + -1;
              }
            } while (cVar5 != '\0');
          }
          else {
            FUN_00b5f964(param_1 + 0x1b8,puVar21);
            FUN_00af0b50(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),puVar21);
            FUN_00a5a078(puVar21);
            FUN_007a21bc(&PTR_s_regalloc_013bb920);
            ppuVar17 = &PTR_s_regalloc_013bb8c0;
            do {
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(0x13bb8d8,0x10);
              if (bVar6) {
                cVar5 = ExclusiveMonitorsStatus();
                DAT_013bb8d8 = DAT_013bb8d8 + -1;
              }
            } while (cVar5 != '\0');
          }
          if (*(char *)((long)ppuVar17 + 0x1c) == '\0') {
            FUN_01002ae4();
          }
        }
        else {
          local_88 = 0;
          local_84 = 8;
          local_90 = local_80;
          FUN_00b5bab4(&local_b0,puVar21);
          uVar8 = FUN_00a62df0(&local_b0,param_2,&local_90);
          cVar5 = (char)((ushort)uVar8 >> 8);
          uVar15 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),puVar21);
          uVar15 = uVar15 & 0xfffffffffffffff8;
          uVar28 = uVar15 | 4;
          lVar16 = FUN_009ecefc(uVar11,uVar15 | 2);
          if (lVar16 != 0) {
            if (uVar15 == (*(ulong *)(lVar16 + 8) & 0xfffffffffffffff8)) {
              uVar28 = *(ulong *)(lVar16 + 8);
            }
          }
          uVar10 = FUN_00b5b668(puVar21,param_2);
          if ((int)uVar10 < 0) {
            uVar1 = *(uint *)(*(long *)(*(long *)(param_1 + 0x38) + 0xc0) +
                             (ulong)(uVar10 & 0x7fffffff) * 4);
            if (uVar1 == 0) {
              uVar1 = uVar10;
            }
            if (*(uint *)(param_1 + 0x74) != uVar1) goto LAB_00b60d5c;
            cVar7 = FUN_00b5c024(param_1 + 0x78);
            if (cVar7 == '\0') {
              if (cVar5 != '\0') {
                lVar16 = *(long *)(param_1 + 0x10);
                uVar28 = FUN_009ec9b0(*(undefined8 *)(lVar16 + 0x98),puVar21);
                uVar15 = 0;
                uVar27 = (ulong)*(uint *)(puVar21[5] + 0x24);
                plVar14 = (long *)FUN_009ecf78(lVar16,uVar27);
                puVar23 = (ulong *)FUN_009f8ac0(plVar14,uVar28);
                if (puVar23 != (ulong *)(*plVar14 + (ulong)*(uint *)(plVar14 + 1) * 0x18)) {
                  if ((*(uint *)((uVar28 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar28 >> 1) & 3) <
                      (*(uint *)((*puVar23 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar23 >> 1) & 3
                      )) {
                    uVar15 = 0;
                  }
                  else {
                    uVar15 = puVar23[2];
                  }
                }
                uVar18 = uVar28 & 0xfffffffffffffff8;
                puVar13 = (ulong *)FUN_009f8ac0(plVar14,uVar18);
                puVar23 = (ulong *)(*plVar14 + (ulong)*(uint *)(plVar14 + 1) * 0x18);
                if ((puVar13 != puVar23) &&
                   ((*(uint *)((*puVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar13 >> 1) & 3)
                    <= *(uint *)(uVar18 + 0x18))) {
                  bVar6 = false;
                  if ((uVar18 == (puVar13[1] & 0xfffffffffffffff8)) &&
                     (bVar6 = true, puVar23 == puVar13 + 3)) {
                    local_f0 = *(long *)(param_1 + 0x10);
                    uVar18 = FUN_009ece00(*(undefined8 *)(local_f0 + 0x98),
                                          *(undefined8 *)(uVar15 + 8));
                    if (puVar21[4] != uVar18) {
                      cVar7 = FUN_00b6050c(param_1,local_90,local_88,0);
                      goto joined_r0x00b60d74;
                    }
                  }
                  else {
                    local_f0 = *(long *)(param_1 + 0x10);
                    uVar18 = FUN_009ece00(*(undefined8 *)(local_f0 + 0x98),
                                          *(undefined8 *)(uVar15 + 8));
                    if ((puVar21[4] != uVar18) || (!bVar6)) goto LAB_00b60d5c;
                  }
                  uVar24 = FUN_009ecf78(local_f0,*(undefined4 *)(param_1 + 0x74));
                  uVar19 = FUN_009ecefc(uVar24,uVar28);
                  FUN_009fe28c(*(long *)(param_1 + 0x68),uVar24,uVar19,
                               **(undefined8 **)(*(long *)(param_1 + 0x68) + 0x40));
                  FUN_00b5fb74(param_1,plVar14,uVar15);
                  uVar28 = *(ulong *)(uVar15 + 8);
                  lVar16 = FUN_009ece00(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),uVar28);
                  if ((uVar28 >> 1 & 3) == 0) {
                    puVar23 = (ulong *)FUN_00a242c0(lVar16,*(undefined8 *)(lVar16 + 0x20));
                  }
                  else {
                    if (((uVar28 & 0xfffffffffffffff8) == 0) ||
                       (puVar20 = *(undefined8 **)((uVar28 & 0xfffffffffffffff8) + 0x10),
                       puVar20 == (undefined8 *)0x0)) {
                    /* WARNING: Does not return */
                      pcVar22 = (code *)SoftwareBreakpoint(1000,0xb6160c);
                      (*pcVar22)();
                    }
                    if (((uint)*puVar20 >> 2 & 1) == 0) {
                      while ((*(ushort *)((long)puVar20 + 0x36) >> 3 & 1) != 0) {
                        puVar20 = (undefined8 *)puVar20[1];
                      }
                    }
                    puVar23 = (ulong *)puVar20[1];
                  }
                  (**(code **)(**(long **)(param_1 + 0x48) + 0x178))
                            (*(long **)(param_1 + 0x48),lVar16,puVar23,uVar27,0,
                             *(undefined4 *)(param_1 + 0x70),
                             *(ulong *)(*(long *)(*(long *)(param_1 + 0x40) + 0x18) +
                                       (uVar27 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,
                             *(undefined8 *)(param_1 + 0x50));
                  puVar23 = (ulong *)(*puVar23 & 0xfffffffffffffff8);
                  if ((puVar23 == (ulong *)0x0) || (((uint)*puVar23 >> 2 & 1) == 0)) {
                    uVar4 = *(ushort *)((long)puVar23 + 0x36);
                    while ((uVar4 >> 2 & 1) != 0) {
                      puVar23 = (ulong *)(*puVar23 & 0xfffffffffffffff8);
                      uVar4 = *(ushort *)((long)puVar23 + 0x36);
                    }
                  }
                  FUN_00b5de14(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),puVar23);
                  FUN_00b5fecc(param_1 + 0x1b8,puVar23,*(undefined4 *)(param_1 + 0x70),
                               *(undefined4 *)(param_1 + 0x74));
                  do {
                    cVar5 = '\x01';
                    bVar6 = (bool)ExclusiveMonitorPass(0x13bb8d8,0x10);
                    if (bVar6) {
                      cVar5 = ExclusiveMonitorsStatus();
                      DAT_013bb8d8 = DAT_013bb8d8 + 1;
                    }
                  } while (cVar5 != '\0');
                  if (DAT_013bb8dc == '\0') {
                    FUN_01002ae4();
                  }
                  *(byte *)(puVar21[5] + 3) = *(byte *)(puVar21[5] + 3) | 4;
                  FUN_00b5c6dc(param_1 + 0x168);
                  goto LAB_00b60d7c;
                }
                FUN_009ece00(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),
                             *(undefined8 *)(uVar15 + 8));
                cVar7 = FUN_00b6050c(param_1,local_90,local_88,0);
                goto joined_r0x00b60d74;
              }
              uVar24 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),uVar10);
              uVar19 = FUN_009ecefc(uVar24,uVar28);
              FUN_00b5fb74(param_1,uVar24,uVar19);
              cVar7 = FUN_00b6050c(param_1,local_90,local_88,0);
              if (cVar7 != '\0') goto LAB_00b60d7c;
              goto LAB_00b60f10;
            }
            FUN_00acfadc(&local_b0,param_1 + 0xa8,puVar21);
          }
          else {
LAB_00b60d5c:
            cVar7 = FUN_00b6050c(param_1,local_90,local_88,0);
joined_r0x00b60d74:
            if (cVar7 == '\0') {
LAB_00b60f10:
              uVar28 = FUN_00b6c6cc(*(undefined8 *)(param_1 + 0x60),param_2);
              uVar15 = uVar28 & 0xffffffff;
              if ((char)uVar8 != '\0') {
                uVar27 = puVar21[4];
                FUN_00b5bb54(&local_b0,puVar21);
                (**(code **)(**(long **)(param_1 + 0x48) + 0x180))
                          (*(long **)(param_1 + 0x48),uVar27,puVar21,uVar15,
                           *(undefined4 *)(param_1 + 0x70),
                           *(ulong *)(*(long *)(*(long *)(param_1 + 0x40) + 0x18) +
                                     (uVar28 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,
                           *(undefined8 *)(param_1 + 0x50));
                lVar30 = *(long *)(param_1 + 0x10);
                lVar16 = CONCAT44(uStack_ac,
                                  CONCAT13(uStack_ad,
                                           CONCAT12(uStack_ae,CONCAT11(uStack_af,local_b0))));
                if (local_a0 == (undefined8 *)(lVar16 + 0x18)) {
                  puVar23 = *(ulong **)(lVar16 + 0x20);
                }
                else {
                  puVar20 = local_a0;
                  if ((local_a0 == (undefined8 *)0x0) || (((uint)*local_a0 >> 2 & 1) == 0)) {
                    while ((*(ushort *)((long)puVar20 + 0x36) >> 3 & 1) != 0) {
                      puVar20 = (undefined8 *)puVar20[1];
                    }
                  }
                  puVar23 = (ulong *)puVar20[1];
                }
                while (puVar21 != puVar23) {
                  FUN_00b5de14(*(undefined8 *)(lVar30 + 0x98),puVar23);
                  if (puVar23 == (ulong *)0x0) {
                    /* WARNING: Does not return */
                    pcVar22 = (code *)SoftwareBreakpoint(1000,0xb614a4);
                    (*pcVar22)();
                  }
                  if (((uint)*puVar23 >> 2 & 1) == 0) {
                    while ((*(ushort *)((long)puVar23 + 0x36) >> 3 & 1) != 0) {
                      puVar23 = (ulong *)puVar23[1];
                    }
                    puVar23 = (ulong *)puVar23[1];
                  }
                  else {
                    puVar23 = (ulong *)puVar23[1];
                  }
                }
                FUN_007a21bc(&PTR_s_regalloc_013bb940);
              }
              plVar14 = local_90 + (ulong)local_88 * 2;
              if (local_90 != plVar14) {
                bVar6 = false;
                plVar26 = local_90;
                do {
                  while( true ) {
                    lVar16 = *(long *)(*plVar26 + 0x28) + (ulong)*(uint *)(plVar26 + 1) * 0x20;
                    FUN_00a78440(lVar16,uVar15);
                    bVar2 = *(byte *)(lVar16 + 3);
                    if ((bVar2 & 1) == 0) break;
                    if ((bVar2 & bVar2 >> 2 & 1) == 0) {
                      bVar6 = true;
                    }
LAB_00b60f5c:
                    plVar26 = plVar26 + 2;
                    if (plVar14 == plVar26) goto LAB_00b60fd4;
                  }
                  lVar30 = *(long *)(*plVar26 + 0x28) + (ulong)*(uint *)(plVar26 + 1) * 0x20;
                  if (((*(char *)(*(long *)(*plVar26 + 0x28) + (ulong)*(uint *)(plVar26 + 1) * 0x20)
                        == '\0') && ((*(byte *)(lVar30 + 3) & 1) == 0)) &&
                     ((*(byte *)(lVar30 + 2) & 0xf0) != 0)) goto LAB_00b60f5c;
                  plVar26 = plVar26 + 2;
                  *(byte *)(lVar16 + 3) = *(byte *)(lVar16 + 3) | 4;
                } while (plVar14 != plVar26);
LAB_00b60fd4:
                if ((bVar6) && (cVar5 != '\0')) {
                  uVar27 = puVar21[4];
                  FUN_00b5bb54(auStack_d0,puVar21);
                  if ((*(short *)puVar21[3] == 9) && ((*(uint *)puVar21[5] >> 8 & 0xfff) == 0)) {
                    puVar23 = puVar21;
                    if (((uint)*puVar21 >> 2 & 1) == 0) {
                      uVar4 = *(ushort *)((long)puVar21 + 0x36);
                      while ((uVar4 >> 3 & 1) != 0) {
                        puVar23 = (ulong *)puVar23[1];
                        uVar4 = *(ushort *)((long)puVar23 + 0x36);
                      }
                    }
                    puVar13 = (ulong *)puVar23[1];
                    uVar24 = *(undefined8 *)(uVar27 + 0x38);
                    bVar6 = false;
                    puVar23 = (ulong *)FUN_00a510d4(uVar24,*(long *)(*(long *)(param_1 + 0x48) + 8)
                                                           + 0x180,puVar21 + 9,0);
                    FUN_00a240d8(uVar27 + 0x10,puVar23);
                    uVar15 = *puVar13;
                    puVar23[1] = (ulong)puVar13;
                    *puVar23 = *puVar23 & 7 | uVar15 & 0xfffffffffffffff8;
                    *(ulong **)((uVar15 & 0xfffffffffffffff8) + 8) = puVar23;
                    *puVar13 = (ulong)puVar23 | *puVar13 & 7;
                    local_a8 = 0;
                    uStack_ac = (undefined4)uVar28;
                    local_b0 = 0;
                    uStack_af = 0;
                    local_a0 = (undefined8 *)0x0;
                    local_98 = 0;
                    uStack_ad = 4;
                    uStack_ae = 0;
                    FUN_00a5f49c(puVar23,uVar24,&local_b0);
                  }
                  else {
                    puVar23 = puVar21;
                    if ((((uint)*puVar21 >> 2 & 1) == 0) &&
                       ((*(ushort *)((long)puVar21 + 0x36) >> 3 & 1) != 0)) {
                      do {
                        puVar23 = (ulong *)puVar23[1];
                      } while ((*(ushort *)((long)puVar23 + 0x36) >> 3 & 1) != 0);
                    }
                    bVar6 = true;
                    (**(code **)(**(long **)(param_1 + 0x48) + 0x178))
                              (*(long **)(param_1 + 0x48),uVar27,puVar23[1],uVar15,1,
                               *(undefined4 *)(param_1 + 0x70),
                               *(ulong *)(*(long *)(*(long *)(param_1 + 0x40) + 0x18) +
                                         (uVar28 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,
                               *(undefined8 *)(param_1 + 0x50));
                  }
                  puVar20 = local_b8;
                  lVar16 = *(long *)(param_1 + 0x10);
                  puVar23 = puVar21;
                  if ((((uint)*puVar21 >> 2 & 1) == 0) &&
                     ((*(ushort *)((long)puVar21 + 0x36) >> 3 & 1) != 0)) {
                    do {
                      puVar23 = (ulong *)puVar23[1];
                    } while ((*(ushort *)((long)puVar23 + 0x36) >> 3 & 1) != 0);
                  }
                  for (puVar25 = (undefined8 *)puVar23[1]; puVar25 != puVar20;
                      puVar25 = (undefined8 *)puVar25[1]) {
                    FUN_00b5de14(*(undefined8 *)(lVar16 + 0x98),puVar25);
                    if ((puVar25 == (undefined8 *)0x0) || (((uint)*puVar25 >> 2 & 1) == 0)) {
                      while ((*(ushort *)((long)puVar25 + 0x36) >> 3 & 1) != 0) {
                        puVar25 = (undefined8 *)puVar25[1];
                      }
                    }
                  }
                  FUN_007a21bc(&PTR_s_regalloc_013bb8c0);
                  if (bVar6) {
                    if (((uint)*puVar21 >> 2 & 1) == 0) {
                      while ((*(ushort *)((long)puVar21 + 0x36) >> 3 & 1) != 0) {
                        puVar21 = (ulong *)puVar21[1];
                      }
                    }
                    FUN_00b5fecc(param_1 + 0x1b8,puVar21[1],*(undefined4 *)(param_1 + 0x70),
                                 *(undefined4 *)(param_1 + 0x74));
                  }
                }
              }
            }
          }
LAB_00b60d7c:
          if (local_90 != local_80) {
            free(local_90);
          }
        }
      }
      goto joined_r0x00b60bc4;
    }
    uVar28 = puVar21[4];
    FUN_00a60c70(uVar28,puVar21,puVar21,*(undefined4 *)(param_1 + 0x70));
    if (puVar21 == (ulong *)0x0) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1000,0xb60e60);
      (*pcVar22)();
    }
    puVar23 = puVar21;
    if ((((uint)*puVar21 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar21 + 0x36) >> 3 & 1) != 0)) {
      do {
        puVar23 = (ulong *)puVar23[1];
      } while ((*(ushort *)((long)puVar23 + 0x36) >> 3 & 1) != 0);
    }
    puVar23 = (ulong *)puVar23[1];
    lVar16 = uVar28 + 0x10;
    while (puVar21 != puVar23) {
      puVar29 = (ulong *)puVar21[1];
      FUN_00a24118(lVar16,puVar21);
      puVar13 = (ulong *)puVar21[1];
      uVar28 = *puVar21;
      *puVar13 = *puVar13 & 7 | uVar28 & 0xfffffffffffffff8;
      *(ulong **)((uVar28 & 0xfffffffffffffff8) + 8) = puVar13;
      puVar21[1] = 0;
      *puVar21 = *puVar21 & 7;
      FUN_00a24174(lVar16,puVar21);
      puVar21 = puVar29;
    }
  } while( true );
}

