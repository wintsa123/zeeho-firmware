// 功能：功能未能确认；检查 *puVar16 与掩码 0x81000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00adaf90
// address: 0xadaf90
// body: available
// range: 0xadaf90-0xadb58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00adaf90(long param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  uint *puVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong *puVar11;
  code *pcVar12;
  ulong *puVar13;
  ulong uVar14;
  uint uVar15;
  uint *puVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  ulong uVar21;
  uint *puVar22;
  ulong uVar23;
  uint *local_f0;
  uint local_e8;
  undefined4 local_e4;
  uint local_e0 [16];
  uint *local_a0;
  uint local_98;
  undefined4 local_94;
  uint local_90 [16];
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  uVar21 = 0;
  if (*(char *)(param_1 + 0x38) != '\0') {
    uVar4 = *(ushort *)((long)param_2 + 0x36);
    lVar9 = *(long *)(*(long *)(param_1 + 0x20) + 0x98);
    puVar13 = param_2;
    puVar11 = param_2;
    if ((uVar4 >> 2 & 1) != 0) {
      do {
        puVar11 = (ulong *)(*puVar11 & 0xfffffffffffffff8);
      } while ((*(ushort *)((long)puVar11 + 0x36) >> 2 & 1) != 0);
    }
    while ((uVar4 >> 3 & 1) != 0) {
      uVar4 = *(ushort *)((long)puVar13[1] + 0x36);
      puVar13 = (ulong *)puVar13[1];
    }
    while (((ulong *)puVar13[1] != puVar11 && ((ushort)(*(short *)puVar11[3] - 0xcU) < 2))) {
      puVar11 = (ulong *)puVar11[1];
    }
    uVar7 = *(uint *)(lVar9 + 0x100);
    lVar9 = *(long *)(lVar9 + 0xf0);
    if (uVar7 != 0) {
      uVar21 = (ulong)(((uint)((ulong)puVar11 >> 4) & 0xfffffff ^ (uint)puVar11 >> 9) & uVar7 - 1);
      lVar17 = uVar21 * 0x10;
      if (*(ulong **)(lVar9 + lVar17) == puVar11) {
LAB_00adb500:
        uVar21 = *(ulong *)(lVar9 + lVar17 + 8) & 0xfffffffffffffff8 | 4;
        goto LAB_00adafb8;
      }
      if (*(ulong **)(lVar9 + lVar17) != (ulong *)&DAT_fffffffffffffff8) {
        iVar19 = 1;
        do {
          uVar2 = (int)uVar21 + iVar19;
          iVar19 = iVar19 + 1;
          uVar21 = (ulong)(uVar2 & uVar7 - 1);
          lVar17 = uVar21 * 0x10;
          if (*(ulong **)(lVar9 + lVar17) == puVar11) goto LAB_00adb500;
        } while (*(ulong **)(lVar9 + lVar17) != (ulong *)&DAT_fffffffffffffff8);
      }
    }
    uVar21 = *(ulong *)(lVar9 + (ulong)uVar7 * 0x10 + 8) & 0xfffffffffffffff8 | 4;
  }
LAB_00adafb8:
  local_f0 = local_e0;
  local_a0 = local_90;
  local_50 = auStack_40;
  local_e8 = 0;
  local_e4 = 8;
  local_98 = 0;
  local_94 = 8;
  local_48 = 0;
  local_44 = 8;
  FUN_00ad7330(&local_f0,param_2,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),
               *(undefined1 *)(param_1 + 0x3a),0);
  if (*(char *)(param_1 + 0x3a) != '\0') {
    FUN_00ad6a74(&local_f0,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x18),uVar21);
  }
  if ((*(char *)(param_1 + 0x38) != '\0') &&
     (puVar5 = local_f0 + (ulong)local_e8 * 2, local_f0 != puVar5)) {
    puVar22 = local_f0;
    do {
      while( true ) {
        uVar2 = *puVar22;
        uVar23 = (ulong)uVar2;
        uVar7 = FUN_00ad9840(param_1,uVar23,uVar21);
        if (uVar7 == 0) break;
        uVar8 = FUN_00ad6f40(param_1);
        plVar10 = *(long **)(param_1 + 0x18);
        lVar9 = 0;
        lVar17 = *(long *)(param_1 + 0x20);
        pcVar12 = *(code **)(**(long **)(*plVar10 + 0x10) + 0x70);
        if (pcVar12 == (code *)&LAB_005bb30c) {
          if (-1 < (int)uVar2) goto LAB_00adb0a8;
LAB_00adb3e8:
          puVar16 = *(uint **)(plVar10[3] + (uVar23 & 0x7fffffff) * 0x10 + 8);
          if (puVar16 == (uint *)0x0) goto LAB_00adb3fc;
LAB_00adb0b4:
          if ((*puVar16 & 0x81000000) != 0) {
            puVar16 = *(uint **)(puVar16 + 6);
            if (puVar16 == (uint *)0x0) goto LAB_00adb3fc;
            bVar3 = *(byte *)((long)puVar16 + 3);
            while (((bVar3 & 0x81) != 0 &&
                   (puVar16 = *(uint **)(puVar16 + 6), puVar16 != (uint *)0x0))) {
              bVar3 = *(byte *)((long)puVar16 + 3);
            }
          }
        }
        else {
          lVar9 = (*pcVar12)(*(long **)(*plVar10 + 0x10));
          if ((int)uVar2 < 0) goto LAB_00adb3e8;
LAB_00adb0a8:
          puVar16 = *(uint **)(plVar10[0x1f] + uVar23 * 8);
          if (puVar16 != (uint *)0x0) goto LAB_00adb0b4;
LAB_00adb3fc:
          puVar16 = (uint *)0x0;
        }
        while (puVar16 != (uint *)0x0) {
          if ((*(byte *)((long)puVar16 + 3) >> 4 & 1) == 0) {
            puVar13 = *(ulong **)(puVar16 + 2);
            lVar18 = *(long *)(lVar17 + 0x98);
            uVar4 = *(ushort *)((long)puVar13 + 0x36);
            puVar11 = puVar13;
            if ((uVar4 >> 2 & 1) != 0) {
              do {
                puVar11 = (ulong *)(*puVar11 & 0xfffffffffffffff8);
              } while ((*(ushort *)((long)puVar11 + 0x36) >> 2 & 1) != 0);
            }
            while ((uVar4 >> 3 & 1) != 0) {
              puVar13 = (ulong *)puVar13[1];
              uVar4 = *(ushort *)((long)puVar13 + 0x36);
            }
            while ((puVar11 != (ulong *)puVar13[1] && ((ushort)(*(short *)puVar11[3] - 0xcU) < 2)))
            {
              puVar11 = (ulong *)puVar11[1];
            }
            uVar15 = *(uint *)(lVar18 + 0x100);
            lVar18 = *(long *)(lVar18 + 0xf0);
            if (uVar15 == 0) {
LAB_00adb43c:
              lVar20 = lVar18 + (ulong)uVar15 * 0x10;
            }
            else {
              uVar14 = (ulong)(((uint)((ulong)puVar11 >> 4) & 0xfffffff ^ (uint)puVar11 >> 9) &
                              uVar15 - 1);
              lVar20 = lVar18 + uVar14 * 0x10;
              puVar13 = *(ulong **)(lVar18 + uVar14 * 0x10);
              if (puVar13 != puVar11) {
                if (puVar13 != (ulong *)&DAT_fffffffffffffff8) {
                  iVar19 = 1;
                  do {
                    uVar1 = (int)uVar14 + iVar19;
                    iVar19 = iVar19 + 1;
                    uVar14 = (ulong)(uVar1 & uVar15 - 1);
                    lVar20 = lVar18 + uVar14 * 0x10;
                    puVar13 = *(ulong **)(lVar18 + uVar14 * 0x10);
                    if (puVar13 == puVar11) goto LAB_00adb188;
                  } while (puVar13 != (ulong *)&DAT_fffffffffffffff8);
                }
                goto LAB_00adb43c;
              }
            }
LAB_00adb188:
            uVar15 = *(uint *)((*(ulong *)(lVar20 + 8) & 0xfffffffffffffff8) + 0x18) | 2;
            if (((((uint)(uVar8 >> 1) & 3 | *(uint *)((uVar8 & 0xfffffffffffffff8) + 0x18)) <=
                  uVar15) &&
                (uVar15 < ((uint)((long)uVar21 >> 1) & 2 |
                          *(uint *)((uVar21 & 0xfffffffffffffff8) + 0x18)))) &&
               (uVar7 = uVar7 & (*(uint *)(*(long *)(lVar9 + 0xe8) +
                                          ((ulong)(*puVar16 >> 8) & 0xfff) * 4) ^ 0xffffffff),
               uVar7 == 0)) goto LAB_00adb04c;
          }
          puVar16 = *(uint **)(puVar16 + 6);
          while( true ) {
            if (puVar16 == (uint *)0x0) goto LAB_00adb1f0;
            if ((*puVar16 & 0x81000000) == 0) break;
            puVar16 = *(uint **)(puVar16 + 6);
          }
        }
LAB_00adb1f0:
        if ((int)uVar2 < 0) {
          uVar23 = (ulong)((uVar2 & 0x7fffffff) + *(int *)(param_1 + 0xc0));
        }
        uVar15 = *(uint *)(param_1 + 0x68);
        bVar3 = *(byte *)(*(long *)(param_1 + 0xb0) + uVar23);
        uVar8 = (ulong)bVar3;
        if (bVar3 < uVar15) {
          lVar17 = *(long *)(param_1 + 0x60);
          lVar9 = uVar8 * 8;
          iVar19 = *(int *)(lVar17 + lVar9);
          while ((int)uVar23 != iVar19) {
            uVar1 = (int)uVar8 + 0x100;
            uVar8 = (ulong)uVar1;
            lVar9 = uVar8 * 8;
            if (uVar15 <= uVar1) goto LAB_00adb248;
            iVar19 = *(int *)(lVar17 + lVar9);
          }
          if (lVar17 + lVar9 == lVar17 + (ulong)uVar15 * 8) goto LAB_00adb248;
          uVar15 = *(uint *)(lVar17 + lVar9 + 4);
          uVar7 = uVar15 & (uVar7 ^ 0xffffffff);
        }
        else {
LAB_00adb248:
          uVar7 = 0;
          uVar15 = 0;
        }
        puVar22 = puVar22 + 2;
        FUN_00ad634c(param_1 + 0x48,*(undefined8 *)(param_1 + 0x18),uVar2,uVar15,uVar7);
        if (puVar5 == puVar22) goto LAB_00adb26c;
      }
LAB_00adb04c:
      puVar22 = puVar22 + 2;
    } while (puVar5 != puVar22);
  }
LAB_00adb26c:
  puVar22 = local_a0 + (ulong)local_98 * 2;
  puVar5 = local_a0;
  do {
    if (puVar5 == puVar22) {
      FUN_00ad8a1c(param_1,local_50,local_48);
      if (local_50 != auStack_40) {
        free(local_50);
      }
      if (local_a0 != local_90) {
        free(local_a0);
      }
      if (local_f0 != local_e0) {
        free(local_f0);
      }
      return;
    }
    uVar7 = *puVar5;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 & 0x7fffffff) + *(int *)(param_1 + 0xc0);
    }
    uVar2 = *(uint *)(param_1 + 0x68);
    bVar3 = *(byte *)(*(long *)(param_1 + 0xb0) + (ulong)uVar7);
    uVar21 = (ulong)bVar3;
    if (bVar3 < uVar2) {
      lVar17 = *(long *)(param_1 + 0x60);
      lVar9 = uVar21 * 8;
      uVar15 = *(uint *)(lVar17 + lVar9);
      while (uVar7 != uVar15) {
        uVar15 = (int)uVar21 + 0x100;
        uVar21 = (ulong)uVar15;
        lVar9 = uVar21 * 8;
        if (uVar2 <= uVar15) goto LAB_00adb2e4;
        uVar15 = *(uint *)(lVar17 + lVar9);
      }
      if (lVar17 + lVar9 == lVar17 + (ulong)uVar2 * 8) goto LAB_00adb2e4;
      iVar19 = *(int *)(lVar17 + lVar9 + 4);
      bVar6 = iVar19 != 0;
    }
    else {
LAB_00adb2e4:
      bVar6 = false;
      iVar19 = 0;
    }
    if ((iVar19 != 0 || puVar5[1] != 0) && (!bVar6)) {
      FUN_00ad6460(param_1);
    }
    puVar5 = puVar5 + 2;
  } while( true );
}

