// 功能：功能未能确认；可见将 0 写入 param_2 偏移 9 处的操作。
// rea decompile_all
// name: FUN_00a11618
// address: 0xa11618
// body: available
// range: 0xa11618-0xa11ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a11618(long *param_1,long *param_2,char param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  long *plVar10;
  int *piVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  ulong *puVar15;
  code *pcVar16;
  ulong *puVar17;
  uint *puVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  size_t sVar22;
  ulong uVar23;
  long lVar24;
  uint uVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  long local_2c0;
  int *local_290;
  undefined8 uStack_288;
  code *local_280;
  code *local_278;
  long local_270;
  void *local_268;
  undefined8 local_260;
  undefined4 local_258;
  long *local_250;
  undefined4 local_248;
  undefined4 local_244;
  uint local_240;
  undefined8 *local_238;
  undefined4 local_230;
  undefined4 local_22c;
  undefined8 local_228;
  undefined8 local_220;
  undefined1 *local_210;
  undefined4 local_208;
  undefined4 local_204;
  undefined1 auStack_200 [512];
  
  plVar13 = (long *)param_1[1];
  local_2c0 = 0;
  pcVar16 = *(code **)(**(long **)(*plVar13 + 0x10) + 0x70);
  if (pcVar16 == (code *)&LAB_005bb30c) {
    uVar23 = (ulong)*(uint *)(param_2 + 0xe);
    if (-1 < (int)*(uint *)(param_2 + 0xe)) goto LAB_00a11674;
LAB_00a11e58:
    puVar18 = *(uint **)(plVar13[3] + (uVar23 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    local_2c0 = (*pcVar16)();
    uVar23 = (ulong)*(uint *)(param_2 + 0xe);
    plVar13 = (long *)param_1[1];
    if ((int)*(uint *)(param_2 + 0xe) < 0) goto LAB_00a11e58;
LAB_00a11674:
    puVar18 = *(uint **)(plVar13[0x1f] + uVar23 * 8);
  }
  if (puVar18 == (uint *)0x0) {
LAB_00a116fc:
    FUN_009fb678(param_2);
    lVar24 = param_2[0xd];
    if (lVar24 == 0) {
      FUN_00a0e338(param_1);
      FUN_00a111ec(param_1,param_2,uVar23,0xffffffff,0);
    }
    else {
      do {
        local_290 = (int *)*param_1;
        local_268 = (void *)0x0;
        local_260 = 0;
        local_258 = 0;
        local_240 = 0;
        local_250 = (long *)0x0;
        local_248 = 0;
        local_244 = 0;
        local_230 = 0;
        local_22c = 0;
        local_228 = 0;
        local_220 = 0;
        local_208 = 0;
        local_204 = 0x10;
        local_280 = (code *)param_1[2];
        uStack_288 = *(undefined8 *)(local_290 + 10);
        local_278 = (code *)param_1[3];
        local_270 = param_1[4];
        local_238 = &local_228;
        local_210 = auStack_200;
        FUN_00a0e338(&local_290);
        local_208 = 0;
        FUN_00a111ec(&local_290,lVar24,uVar23,*(undefined4 *)(lVar24 + 0x70),param_2);
        if (local_210 != auStack_200) {
          free(local_210);
        }
        if (local_238 != &local_228) {
          free(local_238);
        }
        if (local_240 == 0) {
LAB_00a11814:
          plVar20 = local_250;
        }
        else {
          plVar20 = local_250 + (ulong)local_240 * 7;
          plVar13 = local_250;
          if (local_250 != plVar20) {
            do {
              if ((*plVar13 != -8) && (*plVar13 != -0x10)) {
                free((void *)plVar13[4]);
                free((void *)plVar13[1]);
              }
              plVar13 = plVar13 + 7;
            } while (plVar20 != plVar13);
            goto LAB_00a11814;
          }
        }
        operator_delete(plVar20);
        free(local_268);
        lVar24 = *(long *)(lVar24 + 0x68);
      } while (lVar24 != 0);
      lVar24 = param_2[0xd];
      *(undefined4 *)(param_2 + 9) = 0;
      *(undefined4 *)(param_2 + 1) = 0;
      for (; lVar24 != 0; lVar24 = *(long *)(lVar24 + 0x68)) {
        plVar13 = *(long **)(lVar24 + 0x40);
        plVar20 = plVar13 + *(uint *)(lVar24 + 0x48);
        for (; plVar13 != plVar20; plVar13 = plVar13 + 1) {
          uVar23 = *(ulong *)(*plVar13 + 8);
          if (((uVar23 & 0xfffffffffffffff8) != 0) && ((uVar23 >> 1 & 3) != 0)) {
            FUN_009ffc48(param_2,uVar23,param_1[4]);
          }
        }
      }
      FUN_00a0e338(param_1);
      FUN_00a111ec(param_1,param_2,(int)param_2[0xe],0xffffffff,param_2);
    }
    return;
  }
  bVar5 = *(byte *)((long)puVar18 + 3);
  if ((char)bVar5 < '\0') {
    puVar18 = *(uint **)(puVar18 + 6);
    if (puVar18 == (uint *)0x0) goto LAB_00a116fc;
    bVar5 = *(byte *)((long)puVar18 + 3);
    while ((char)bVar5 < '\0') {
      puVar18 = *(uint **)(puVar18 + 6);
      if (puVar18 == (uint *)0x0) goto LAB_00a116fc;
      bVar5 = *(byte *)((long)puVar18 + 3);
    }
  }
  do {
    if (((bVar5 & 1) != 0) || ((bVar5 & 0x30) == 0)) {
      lVar24 = param_2[0xd];
      uVar14 = (ulong)(*puVar18 >> 8) & 0xfff;
      iVar12 = (int)uVar14;
      if (lVar24 == 0) {
        if ((param_3 != '\0') && (iVar12 != 0)) goto LAB_00a118e4;
        if ((bVar5 & 1) == 0) goto LAB_00a116f4;
      }
      else {
        if (iVar12 == 0) {
          uVar6 = FUN_00a811e8(param_1[1],uVar23);
          lVar24 = param_2[0xd];
        }
        else {
LAB_00a118e4:
          uVar6 = *(undefined4 *)(*(long *)(local_2c0 + 0xe8) + uVar14 * 4);
        }
        if ((lVar24 == 0) && ((int)param_2[1] != 0)) {
          uVar7 = FUN_00a811e8(param_1[1],uVar23);
          plVar13 = (long *)param_1[4];
          lVar19 = *plVar13;
          lVar24 = (lVar19 + 0xfU & 0xfffffffffffffff0) - lVar19;
          plVar13[10] = plVar13[10] + 0x78;
          if ((ulong)(plVar13[1] - lVar19) < lVar24 + 0x78U) {
            uVar25 = *(uint *)(plVar13 + 3);
            sVar22 = 0x40000000000;
            if (uVar25 >> 7 < 0x1e) {
              sVar22 = 0x1000L << ((ulong)(uVar25 >> 7) & 0x3f);
            }
            piVar9 = malloc(sVar22);
            if (piVar9 == (int *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar25 = *(uint *)(plVar13 + 3);
            }
            local_290 = piVar9;
            if (*(uint *)((long)plVar13 + 0x1c) <= uVar25) {
              FUN_00ffe354(plVar13 + 2,plVar13 + 4,0,8);
              uVar25 = *(uint *)(plVar13 + 3);
            }
            plVar20 = (long *)((long)piVar9 + 0xfU & 0xfffffffffffffff0);
            *(int **)(plVar13[2] + (ulong)uVar25 * 8) = local_290;
            plVar13[1] = (long)piVar9 + sVar22;
            *plVar13 = (long)(plVar20 + 0xf);
            *(int *)(plVar13 + 3) = (int)plVar13[3] + 1;
          }
          else {
            plVar20 = (long *)(lVar19 + lVar24);
            *plVar13 = (long)(plVar20 + 0xf);
          }
          *plVar20 = (long)(plVar20 + 2);
          *(undefined4 *)(plVar20 + 1) = 0;
          *(undefined4 *)((long)plVar20 + 0xc) = 2;
          plVar20[8] = (long)(plVar20 + 10);
          *(undefined4 *)(plVar20 + 9) = 0;
          *(undefined4 *)((long)plVar20 + 0x4c) = 2;
          plVar20[0xc] = 0;
          if (param_2 != plVar20) {
            plVar10 = (long *)param_2[8];
            iVar12 = 0;
            plVar2 = plVar10 + *(uint *)(param_2 + 9);
            if (plVar10 != plVar2) {
              do {
                lVar19 = *plVar13;
                lVar24 = (lVar19 + 0xfU & 0xfffffffffffffff0) - lVar19;
                lVar21 = *plVar10;
                plVar13[10] = plVar13[10] + 0x10;
                if ((ulong)(plVar13[1] - lVar19) < lVar24 + 0x10U) {
                  uVar25 = *(uint *)(plVar13 + 3);
                  sVar22 = 0x40000000000;
                  if (uVar25 >> 7 < 0x1e) {
                    sVar22 = 0x1000L << ((ulong)(uVar25 >> 7) & 0x3f);
                  }
                  piVar9 = malloc(sVar22);
                  if (piVar9 == (int *)0x0) {
                    FUN_00fec3b8("Allocation failed",1);
                    uVar25 = *(uint *)(plVar13 + 3);
                  }
                  local_290 = piVar9;
                  if (*(uint *)((long)plVar13 + 0x1c) <= uVar25) {
                    FUN_00ffe354(plVar13 + 2,plVar13 + 4,0,8);
                    uVar25 = *(uint *)(plVar13 + 3);
                  }
                  piVar11 = (int *)((long)piVar9 + 0xfU & 0xfffffffffffffff0);
                  *(int **)(plVar13[2] + (ulong)uVar25 * 8) = local_290;
                  *plVar13 = (long)(piVar11 + 4);
                  plVar13[1] = (long)piVar9 + sVar22;
                  *(int *)(plVar13 + 3) = (int)plVar13[3] + 1;
                  *piVar11 = iVar12;
                  *(undefined8 *)(piVar11 + 2) = *(undefined8 *)(lVar21 + 8);
                  uVar25 = *(uint *)(plVar20 + 9);
                  local_290 = piVar11;
                  if (*(uint *)((long)plVar20 + 0x4c) <= uVar25) goto LAB_00a11cac;
                }
                else {
                  local_290 = (int *)(lVar19 + lVar24);
                  *plVar13 = (long)(local_290 + 4);
                  *local_290 = iVar12;
                  *(undefined8 *)(local_290 + 2) = *(undefined8 *)(lVar21 + 8);
                  uVar25 = *(uint *)(plVar20 + 9);
                  if (*(uint *)((long)plVar20 + 0x4c) <= uVar25) {
LAB_00a11cac:
                    FUN_00ffe354(plVar20 + 8,plVar20 + 10,0,8);
                    uVar25 = *(uint *)(plVar20 + 9);
                  }
                }
                plVar10 = plVar10 + 1;
                *(int **)(plVar20[8] + (ulong)uVar25 * 8) = local_290;
                iVar12 = (int)plVar20[9] + 1;
                *(int *)(plVar20 + 9) = iVar12;
              } while (plVar2 != plVar10);
            }
            uVar25 = *(uint *)(param_2 + 1);
            puVar26 = (undefined8 *)*param_2;
            if (puVar26 != puVar26 + (ulong)uVar25 * 3) {
              uVar8 = *(uint *)(plVar20 + 1);
              puVar27 = puVar26;
              do {
                puVar1 = puVar27 + 3;
                uStack_288 = puVar27[1];
                local_290 = (int *)*puVar27;
                local_280 = *(code **)(plVar20[8] + (ulong)*(uint *)puVar27[2] * 8);
                if (*(uint *)((long)plVar20 + 0xc) <= uVar8) {
                  FUN_00ffe354(plVar20,plVar20 + 2,0,0x18);
                  uVar8 = *(uint *)(plVar20 + 1);
                }
                puVar27 = (undefined8 *)(*plVar20 + (ulong)uVar8 * 0x18);
                *puVar27 = local_290;
                puVar27[1] = uStack_288;
                puVar27[2] = local_280;
                uVar8 = (int)plVar20[1] + 1;
                *(uint *)(plVar20 + 1) = uVar8;
                puVar27 = puVar1;
              } while (puVar26 + (ulong)uVar25 * 3 != puVar1);
            }
          }
          plVar20[0xd] = 0;
          *(undefined4 *)(plVar20 + 0xe) = uVar7;
          plVar20[0xd] = param_2[0xd];
          param_2[0xd] = (long)plVar20;
        }
        lVar24 = param_1[4];
        local_280 = (code *)0x0;
        local_290 = operator_new(0x10);
        *(uint **)local_290 = puVar18;
        *(long **)(local_290 + 2) = param_1;
        local_278 = FUN_00a0d2dc;
        local_280 = FUN_00a0d250;
        FUN_009fadec(param_2,lVar24,uVar6,&local_290);
        if (local_280 != (code *)0x0) {
          (*local_280)(&local_290,&local_290,3);
        }
        bVar5 = *(byte *)((long)puVar18 + 3);
        if (((bVar5 & 1) == 0) || (param_2[0xd] != 0)) goto LAB_00a116f4;
      }
      puVar17 = *(ulong **)(puVar18 + 2);
      uVar3 = *(ushort *)((long)puVar17 + 0x36);
      puVar15 = puVar17;
      uVar4 = uVar3;
      while ((uVar4 >> 2 & 1) != 0) {
        puVar15 = (ulong *)(*puVar15 & 0xfffffffffffffff8);
        uVar4 = *(ushort *)((long)puVar15 + 0x36);
      }
      while ((uVar3 >> 3 & 1) != 0) {
        puVar17 = (ulong *)puVar17[1];
        uVar3 = *(ushort *)((long)puVar17 + 0x36);
      }
      while (((ulong *)puVar17[1] != puVar15 && ((ushort)(*(short *)puVar15[3] - 0xcU) < 2))) {
        puVar15 = (ulong *)puVar15[1];
      }
      uVar25 = *(uint *)(param_1[2] + 0x100);
      lVar24 = *(long *)(param_1[2] + 0xf0);
      if (uVar25 == 0) {
LAB_00a11ddc:
        lVar19 = lVar24 + (ulong)uVar25 * 0x10;
      }
      else {
        uVar14 = (ulong)(((uint)((ulong)puVar15 >> 4) & 0xfffffff ^ (uint)puVar15 >> 9) & uVar25 - 1
                        );
        lVar19 = lVar24 + uVar14 * 0x10;
        puVar17 = *(ulong **)(lVar24 + uVar14 * 0x10);
        if (puVar15 != puVar17) {
          if (puVar17 != (ulong *)&DAT_fffffffffffffff8) {
            iVar12 = 1;
            do {
              uVar8 = (int)uVar14 + iVar12;
              iVar12 = iVar12 + 1;
              uVar14 = (ulong)(uVar8 & uVar25 - 1);
              lVar19 = lVar24 + uVar14 * 0x10;
              puVar17 = *(ulong **)(lVar24 + uVar14 * 0x10);
              if (puVar15 == puVar17) goto LAB_00a11a00;
            } while (puVar17 != (ulong *)&DAT_fffffffffffffff8);
          }
          goto LAB_00a11ddc;
        }
      }
LAB_00a11a00:
      uVar14 = 2;
      if ((bVar5 & 0x40) == 0) {
        uVar14 = 4;
      }
      FUN_009ffc48(param_2,uVar14 | *(ulong *)(lVar19 + 8) & 0xfffffffffffffff8,param_1[4]);
    }
LAB_00a116f4:
    do {
      puVar18 = *(uint **)(puVar18 + 6);
      if (puVar18 == (uint *)0x0) goto LAB_00a116fc;
      bVar5 = *(byte *)((long)puVar18 + 3);
    } while ((char)bVar5 < '\0');
  } while( true );
}

