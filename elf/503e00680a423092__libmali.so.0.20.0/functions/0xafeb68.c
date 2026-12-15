// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00afeb68
// address: 0xafeb68
// body: available
// range: 0xafeb68-0xaff2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afeb68(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  int *piVar17;
  int *piVar18;
  long *plVar19;
  ulong uVar20;
  long *plVar21;
  int iVar22;
  undefined8 *puVar23;
  undefined4 *puVar24;
  int iVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  undefined8 local_90;
  undefined1 *local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  long *local_50;
  uint local_48;
  undefined4 local_44;
  char local_40 [64];
  
  do {
    cVar6 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x13bb4f8,0x10);
    if (bVar5) {
      cVar6 = ExclusiveMonitorsStatus();
      DAT_013bb4f8 = DAT_013bb4f8 + 1;
    }
  } while (cVar6 != '\0');
  if (DAT_013bb4fc == '\0') {
    FUN_01002ae4();
  }
  puVar23 = *(undefined8 **)(*(long *)(param_1[9] + 8) + 0x40);
  puVar1 = puVar23 + *(uint *)(*(long *)(param_1[9] + 8) + 0x48);
  if (puVar23 != puVar1) {
    do {
      puVar24 = (undefined4 *)*puVar23;
      uVar27 = *(ulong *)(puVar24 + 2);
      if ((uVar27 & 0xfffffffffffffff8) != 0) {
        iVar7 = FUN_00af730c(param_1 + 0x19,uVar27);
        lVar11 = FUN_009ecf78(param_1[2],
                              *(undefined4 *)
                               (**(long **)(param_1[9] + 0x10) +
                               (ulong)(uint)(iVar7 + *(int *)(param_1[9] + 0x40)) * 4));
        uVar3 = *(undefined4 *)(lVar11 + 0x48);
        plVar12 = (long *)FUN_005c90c4(param_1[2] + 0xb0,0x10);
        *(undefined4 *)plVar12 = uVar3;
        plVar12[1] = uVar27;
        uVar8 = *(uint *)(lVar11 + 0x48);
        local_50 = plVar12;
        if (*(uint *)(lVar11 + 0x4c) <= uVar8) {
          FUN_00ffe354(lVar11 + 0x40,lVar11 + 0x50,0,8);
          uVar8 = *(uint *)(lVar11 + 0x48);
        }
        *(long **)(*(long *)(lVar11 + 0x40) + (ulong)uVar8 * 8) = local_50;
        *(int *)(lVar11 + 0x48) = *(int *)(lVar11 + 0x48) + 1;
        if (*(long *)(lVar11 + 0x68) == 0) {
          local_88 = (undefined1 *)((ulong)plVar12 & 0xfffffffffffffffb);
          local_90 = CONCAT44(*puVar24,iVar7);
          FUN_00afc564(&local_50,param_1 + 0x32,&local_90,&local_88);
          if (local_40[0] == '\0') {
            lVar28 = 0;
            goto LAB_00afec30;
          }
        }
        else {
          lVar28 = 4;
          local_90 = CONCAT44(*puVar24,iVar7);
          local_88 = (undefined1 *)0x4;
          FUN_00afc564(&local_50,param_1 + 0x32,&local_90,&local_88);
LAB_00afec30:
          plVar10 = local_50;
          if ((local_50[1] & 0xfffffffffffffff8U) != 0) {
            FUN_00af49e0(param_1,lVar11,local_50[1] & 0xfffffffffffffff8U);
            plVar10[1] = lVar28;
          }
          FUN_00af49e0(param_1,lVar11,plVar12);
        }
        lVar11 = param_1[9];
        plVar12 = *(long **)(lVar11 + 0x90);
        if (plVar12 == *(long **)(lVar11 + 0x98)) {
          plVar19 = plVar12 + *(uint *)(lVar11 + 0xa4);
          plVar10 = plVar12;
          if (plVar12 == plVar19) {
            plVar19 = plVar12;
          }
          else {
            puVar13 = (undefined4 *)*plVar12;
            while (puVar24 != puVar13) {
              plVar10 = plVar10 + 1;
              if (plVar19 == plVar10) {
                plVar10 = plVar19;
                goto LAB_00afede4;
              }
              puVar13 = (undefined4 *)*plVar10;
            }
          }
LAB_00afede4:
          if (plVar10 != plVar19) {
            plVar21 = plVar12;
            plVar9 = plVar10;
            if (*plVar10 + 2U < 2) goto LAB_00afee40;
LAB_00afedfc:
            plVar9 = plVar10;
            if (plVar12 == plVar21) goto LAB_00afee68;
LAB_00afee04:
            plVar10 = plVar9;
            plVar19 = plVar21 + *(uint *)(lVar11 + 0xa0);
          }
        }
        else {
          plVar9 = (long *)FUN_00ffdd34(lVar11 + 0x90,puVar24);
          if (puVar24 == (undefined4 *)*plVar9) {
            plVar12 = *(long **)(lVar11 + 0x90);
            plVar21 = *(long **)(lVar11 + 0x98);
            if (plVar12 == plVar21) {
              plVar10 = plVar9;
              plVar19 = plVar12 + *(uint *)(lVar11 + 0xa4);
              goto LAB_00afede4;
            }
            plVar10 = plVar21 + *(uint *)(lVar11 + 0xa0);
            plVar19 = plVar10;
            if (plVar9 == plVar10) goto LAB_00afecb0;
            if (1 < (long)puVar24 + 2U) goto LAB_00afee04;
LAB_00afee40:
            do {
              plVar10 = plVar9 + 1;
              if (plVar10 == plVar19) goto LAB_00afedfc;
              plVar9 = plVar10;
            } while (*plVar10 + 2U < 2);
            if (plVar12 != plVar21) goto LAB_00afee04;
LAB_00afee68:
            plVar19 = plVar12 + *(uint *)(lVar11 + 0xa4);
          }
          else {
            plVar12 = *(long **)(lVar11 + 0x90);
            if (plVar12 == *(long **)(lVar11 + 0x98)) {
              plVar10 = plVar12 + *(uint *)(lVar11 + 0xa4);
              plVar19 = plVar12 + *(uint *)(lVar11 + 0xa4);
              goto LAB_00afede4;
            }
            plVar10 = *(long **)(lVar11 + 0x98) + *(uint *)(lVar11 + 0xa0);
            plVar19 = plVar10;
          }
        }
LAB_00afecb0:
        if (plVar19 != plVar10) {
          FUN_00afc93c(param_1,puVar24);
        }
      }
      puVar23 = puVar23 + 1;
    } while (puVar1 != puVar23);
  }
  if (*(int *)((long)param_1 + 0x54) - 1U < 2) {
    FUN_00afe158(param_1);
  }
  cVar6 = FUN_00af8df0(param_1);
  FUN_00af7424(param_1,cVar6);
  if (cVar6 == '\0') {
    do {
      cVar6 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x13bb498,0x10);
      if (bVar5) {
        cVar6 = ExclusiveMonitorsStatus();
        DAT_013bb498 = DAT_013bb498 + 1;
      }
    } while (cVar6 != '\0');
    if (DAT_013bb49c == '\0') {
      FUN_01002ae4();
    }
  }
  else {
    FUN_00af79cc(param_1);
    FUN_00af650c(param_1);
  }
  plVar12 = *(long **)(param_1[9] + 0x10);
  uVar8 = *(uint *)(plVar12 + 1);
  lVar11 = *plVar12;
  for (puVar24 = (undefined4 *)(lVar11 + (ulong)*(uint *)(param_1[9] + 0x40) * 4);
      puVar24 != (undefined4 *)(lVar11 + (ulong)uVar8 * 4); puVar24 = puVar24 + 1) {
    uVar14 = FUN_009ecf78(param_1[2],*puVar24);
    FUN_009fb678();
    FUN_009f91a0(uVar14);
  }
  if (param_2 != (long *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0;
    local_50 = (long *)((ulong)local_50 & 0xffffffff00000000);
    iVar7 = *(int *)(*(long *)(param_1[9] + 0x10) + 8) - *(int *)(param_1[9] + 0x40);
    if (iVar7 != 0) {
      iVar22 = 1;
      uVar8 = 0;
      do {
        if (*(uint *)((long)param_2 + 0xc) <= uVar8) {
          FUN_00ffe354(param_2,param_2 + 2,0,4);
          uVar8 = *(uint *)(param_2 + 1);
        }
        *(undefined4 *)(*param_2 + (ulong)uVar8 * 4) = local_50._0_4_;
        local_50 = (long *)CONCAT44(local_50._4_4_,iVar22);
        iVar22 = iVar22 + 1;
        uVar8 = (int)param_2[1] + 1;
        *(uint *)(param_2 + 1) = uVar8;
      } while (iVar22 != iVar7 + 1);
    }
  }
  local_90 = param_1[2];
  local_88 = auStack_78;
  local_80 = 0;
  local_58 = 0;
  local_7c = 8;
  FUN_00ff1c1c(&local_88,0);
  lVar11 = param_1[9];
  plVar12 = *(long **)(lVar11 + 0x10);
  iVar7 = *(int *)(lVar11 + 0x40);
  iVar22 = (int)plVar12[1] - iVar7;
  if ((int)plVar12[1] == iVar7) {
LAB_00aff1f8:
    FUN_00b6dafc(lVar11,*(undefined8 *)(param_1[3] + 0x88),*(undefined8 *)(*param_1 + 0x18),
                 param_1[8]);
    if (local_88 != auStack_78) {
      free(local_88);
    }
    return;
  }
  iVar25 = 0;
  do {
    uVar4 = *(uint *)(*plVar12 + (ulong)(uint)(iVar7 + iVar25) * 4);
    uVar14 = FUN_009ecf78(param_1[2],uVar4);
    local_48 = 0;
    local_44 = 8;
    local_50 = (long *)local_40;
    FUN_00a066d0(param_1[2],uVar14,&local_50);
    lVar11 = *(long *)(param_1[3] + 0xc0);
    uVar8 = *(uint *)(lVar11 + (ulong)(uVar4 & 0x7fffffff) * 4);
    if (uVar8 == 0) {
      uVar8 = uVar4;
    }
    plVar12 = local_50;
    if (local_50 != local_50 + local_48) {
      while( true ) {
        *(uint *)(lVar11 + (ulong)(*(uint *)(*plVar12 + 0x70) & 0x7fffffff) * 4) = uVar8;
        if (local_50 + local_48 == plVar12 + 1) break;
        lVar11 = *(long *)(param_1[3] + 0xc0);
        plVar12 = plVar12 + 1;
      }
    }
    if (param_2 != (long *)0x0) {
      uVar27 = (ulong)*(uint *)(param_2 + 1);
      uVar8 = *(int *)(*(long *)(param_1[9] + 0x10) + 8) - *(int *)(param_1[9] + 0x40);
      uVar26 = (ulong)uVar8;
      if (uVar27 <= uVar26) {
        if (uVar26 <= uVar27) goto LAB_00aff1bc;
        if (*(uint *)((long)param_2 + 0xc) < uVar26) {
          FUN_00ffe354(param_2,param_2 + 2,uVar26,4);
          uVar27 = (ulong)*(uint *)(param_2 + 1);
        }
        lVar11 = *param_2;
        piVar2 = (int *)(lVar11 + uVar26 * 4);
        piVar18 = (int *)(lVar11 + uVar27 * 4);
        if (piVar18 == piVar2) goto LAB_00aff1b8;
        piVar17 = piVar18 + 1;
        uVar20 = (ulong)((long)piVar2 - (long)piVar17) >> 2;
        uVar15 = -((ulong)piVar18 >> 2 & 3) & 3;
        uVar26 = uVar20 + 1;
        uVar16 = uVar26;
        if (uVar15 < uVar26) {
          uVar16 = uVar15;
        }
        if (uVar26 < 7) {
          uVar16 = uVar26;
LAB_00aff0ec:
          *(int *)(lVar11 + uVar27 * 4) = iVar25;
          if (uVar16 != 1) {
            piVar18[1] = iVar25;
            piVar17 = piVar18 + 2;
            if (uVar16 != 2) {
              piVar18[2] = iVar25;
              piVar17 = piVar18 + 3;
              if (uVar16 != 3) {
                piVar18[3] = iVar25;
                piVar17 = piVar18 + 4;
                if (uVar16 != 4) {
                  piVar18[4] = iVar25;
                  piVar17 = piVar18 + 5;
                  if (uVar16 == 6) {
                    piVar18[5] = iVar25;
                    piVar17 = piVar18 + 6;
                  }
                }
              }
            }
          }
          piVar18 = piVar17;
          if (uVar16 == uVar26) goto LAB_00aff1b8;
        }
        else if (uVar16 != 0) goto LAB_00aff0ec;
        uVar15 = ((uVar26 - uVar16) - 4 >> 2) + 1;
        if (2 < uVar20 - uVar16) {
          uVar20 = 0;
          puVar23 = (undefined8 *)(lVar11 + (uVar16 + uVar27) * 4);
          do {
            puVar23[1] = CONCAT44(iVar25,iVar25);
            *puVar23 = CONCAT44(iVar25,iVar25);
            uVar20 = uVar20 + 1;
            puVar23 = puVar23 + 2;
          } while (uVar20 < uVar15);
          piVar18 = piVar18 + uVar15 * 4;
          if (uVar15 * 4 == uVar26 - uVar16) goto LAB_00aff1b8;
        }
        *piVar18 = iVar25;
        if ((piVar2 != piVar18 + 1) && (piVar18[1] = iVar25, piVar2 != piVar18 + 2)) {
          piVar18[2] = iVar25;
        }
      }
LAB_00aff1b8:
      *(uint *)(param_2 + 1) = uVar8;
    }
LAB_00aff1bc:
    if (local_50 != (long *)local_40) {
      free(local_50);
    }
    iVar25 = iVar25 + 1;
    lVar11 = param_1[9];
    if (iVar25 == iVar22) goto LAB_00aff1f8;
    plVar12 = *(long **)(lVar11 + 0x10);
    iVar7 = *(int *)(lVar11 + 0x40);
  } while( true );
}

