// 功能：功能未能确认；检查 uVar7 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0021e8f0
// address: 0x21e8f0
// body: available
// range: 0x21e8f0-0x21f6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021e8f0(long param_1)

{
  ulong *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  void **ppvVar13;
  void **extraout_x1;
  void **extraout_x1_00;
  void **extraout_x1_01;
  void *pvVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  ulong *puVar18;
  void *pvVar19;
  long *plVar20;
  ulong uVar21;
  long lVar22;
  undefined8 *puVar23;
  long lVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  ulong local_d8;
  ulong local_d0;
  ulong local_c8;
  ulong local_c0;
  byte local_9c;
  void *local_90;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  ulong local_78;
  float local_70;
  long *local_60;
  long *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  long local_40 [8];
  
  uVar7 = FUN_0021b1f8();
  if (DAT_013f2af0 <= uVar7) {
    uVar5 = *(uint *)(param_1 + 0x170);
    for (local_c0 = 0; local_c0 != uVar5; local_c0 = local_c0 + 1) {
      bVar2 = false;
      lVar24 = *(long *)(param_1 + 0x168) + local_c0 * 0x770;
      local_d8 = (ulong)*(uint *)(lVar24 + 0x2a8);
      for (uVar7 = 0; uVar7 != local_d8; uVar7 = uVar7 + 1) {
        plVar20 = (long *)(*(long *)(lVar24 + 0x2a0) + uVar7 * 0x60);
        plVar10 = (long *)plVar20[4];
        plVar11 = plVar10 + *(uint *)(plVar20 + 5);
        for (; plVar10 != plVar11; plVar10 = plVar10 + 1) {
          lVar22 = *plVar10;
          if (*(short *)(lVar22 + 0x18) == 0) {
            FUN_00be67fc(&local_60,plVar20);
            lVar22 = *(long *)(lVar22 + 0x20);
            if (*(uint *)(lVar22 + 0x20) < 0x41) {
              uVar17 = (ulong)(0x40 - *(uint *)(lVar22 + 0x20));
              lVar22 = (*(long *)(lVar22 + 0x18) << (uVar17 & 0x3f)) >> (uVar17 & 0x3f);
            }
            else {
              lVar22 = **(long **)(lVar22 + 0x18);
            }
            local_58 = (long *)((long)local_58 + lVar22);
            lVar22 = local_40[0] - plVar20[4];
LAB_0021ea24:
            FUN_00be44b0(local_40,(long)plVar10 + lVar22);
            cVar3 = FUN_0021e86c(lVar24,&local_60);
            if (cVar3 != '\0') {
              uVar7 = uVar7 - 1;
              local_d8 = local_d8 - 1;
              FUN_0021b920(lVar24,plVar20);
              bVar2 = true;
              FUN_00be1d18(local_40);
              break;
            }
            FUN_00be1d18(local_40);
          }
          else if ((((*(short *)(lVar22 + 0x18) == 10) && (lVar22 != 0x20)) &&
                   (plVar15 = *(long **)(lVar22 + -8), *(byte *)(plVar15 + 2) < 4)) &&
                  (*plVar20 == 0)) {
            FUN_00be67fc(&local_60,plVar20);
            lVar22 = local_40[0] - plVar20[4];
            local_60 = plVar15;
            goto LAB_0021ea24;
          }
        }
      }
      if (bVar2) {
        FUN_0021b678(lVar24,local_c0,param_1 + 0x7878);
      }
    }
  }
  uVar7 = FUN_0021b1f8(param_1);
  if (uVar7 < DAT_013f2af0) {
LAB_0021ea9c:
    uVar7 = FUN_0021b1f8(param_1);
    if (DAT_013f2af0 <= uVar7) {
      FUN_0021debc(param_1);
    }
    if (DAT_013f2c60 != '\0') {
      FUN_0021cb70(param_1);
    }
    if (DAT_013f2ba8 == '\0') {
      ppvVar13 = (void **)0x4;
      local_4c = 0;
      local_60 = local_40;
      local_50 = 4;
      lVar24 = param_1 + 0x7878;
      local_48 = 0;
      local_58 = local_60;
      while (uVar7 = FUN_0021b1f8(param_1,ppvVar13), DAT_013f2af0 <= uVar7) {
        uVar5 = 0;
        pvVar14 = (void *)0x0;
        plVar10 = *(long **)(param_1 + 0x7890);
        plVar11 = plVar10 + *(uint *)(param_1 + 0x7898);
        for (; plVar10 != plVar11; plVar10 = plVar10 + 1) {
          pvVar19 = (void *)*plVar10;
          iVar4 = FUN_00be33fc(&local_60,pvVar19);
          if (iVar4 == 0) {
            if (pvVar14 == (void *)0x0) {
              lVar22 = FUN_0021b16c(lVar24,pvVar19);
              uVar5 = FUN_00be0dbc(lVar22 + 8);
              pvVar14 = pvVar19;
            }
            else {
              lVar22 = FUN_0021b16c(lVar24,pvVar19);
              uVar6 = FUN_00be0dbc(lVar22 + 8);
              if (uVar5 < uVar6) {
                pvVar14 = pvVar19;
                uVar5 = uVar6;
              }
            }
          }
        }
        FUN_00be3240(&local_78,&local_60,pvVar14);
        uVar5 = *(uint *)(param_1 + 0x170);
        ppvVar13 = extraout_x1;
        for (uVar7 = 0; uVar7 != uVar5; uVar7 = uVar7 + 1) {
          lVar22 = *(long *)(param_1 + 0x168) + uVar7 * 0x770;
          iVar4 = FUN_00be33fc(lVar22 + 0x730,pvVar14);
          ppvVar13 = extraout_x1_00;
          if (iVar4 != 0) {
            uVar21 = (ulong)*(uint *)(lVar22 + 0x2a8);
            bVar2 = false;
            for (uVar17 = 0; uVar17 != uVar21; uVar17 = uVar17 + 1) {
              lVar9 = *(long *)(lVar22 + 0x2a0) + uVar17 * 0x60;
              local_90 = pvVar14;
              if ((pvVar14 != *(void **)(lVar9 + 0x50)) &&
                 (cVar3 = FUN_00be2be4(lVar9 + 0x20), cVar3 == '\0')) {
                FUN_0021b920(lVar22,lVar9);
                uVar21 = uVar21 - 1;
                uVar17 = uVar17 - 1;
                bVar2 = true;
              }
            }
            ppvVar13 = &local_90;
            if (bVar2) {
              FUN_0021b678(lVar22,uVar7,lVar24);
              ppvVar13 = extraout_x1_01;
            }
          }
        }
      }
      if (local_60 == local_58) {
        return;
      }
    }
    else {
      uVar7 = FUN_0021b1f8(param_1);
      if (uVar7 < DAT_013f2af0) {
        return;
      }
      local_50 = 4;
      puVar18 = *(ulong **)(param_1 + 0x7890);
      local_60 = local_40;
      local_4c = 0;
      local_48 = 0;
      puVar1 = puVar18 + *(uint *)(param_1 + 0x7898);
      local_80 = 0;
      local_90 = (void *)0x0;
      local_88 = 0;
      local_84 = 0;
      local_58 = local_60;
      for (; puVar18 != puVar1; puVar18 = puVar18 + 1) {
        uVar7 = *puVar18;
        iVar4 = FUN_00be33fc(&local_60,uVar7);
        if (iVar4 == 0) {
          lVar24 = *(long *)(param_1 + 0x168);
          fVar27 = 1.0;
          lVar22 = lVar24 + (ulong)*(uint *)(param_1 + 0x170) * 0x770;
          for (; lVar24 != lVar22; lVar24 = lVar24 + 0x770) {
            iVar4 = FUN_00be33fc(lVar24 + 0x730,uVar7);
            if (iVar4 != 0) {
              fVar25 = (float)FUN_0021b444(lVar24,uVar7);
              if (fVar25 == 0.0) {
                FUN_00be3240(&local_78,&local_60,uVar7);
              }
              else {
                fVar27 = fVar27 * fVar25;
              }
            }
          }
          local_78 = uVar7;
          local_70 = fVar27;
          if (local_80 == 0) {
            pvVar14 = (void *)0x0;
LAB_0021ef8c:
            puVar8 = (ulong *)FUN_00beaac4(&local_90,&local_78,&local_78,pvVar14);
            *puVar8 = local_78;
            *(float *)(puVar8 + 1) = local_70;
          }
          else {
            uVar5 = (uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9;
            iVar4 = 1;
            pvVar14 = (void *)0x0;
            while( true ) {
              uVar5 = uVar5 & local_80 - 1U;
              lVar24 = (ulong)uVar5 * 0x10;
              pvVar19 = (void *)((long)local_90 + lVar24);
              uVar17 = *(ulong *)((long)local_90 + lVar24);
              if (uVar7 == uVar17) break;
              if (uVar17 == 0xfffffffffffffff8) {
                if (pvVar14 == (void *)0x0) {
                  pvVar14 = pvVar19;
                }
                goto LAB_0021ef8c;
              }
              uVar5 = iVar4 + uVar5;
              iVar4 = iVar4 + 1;
              if ((uVar17 != 0xfffffffffffffff0) || (pvVar14 != (void *)0x0)) {
                pvVar19 = pvVar14;
              }
              pvVar14 = pvVar19;
            }
          }
        }
      }
      uVar5 = *(uint *)(param_1 + 0x170);
      for (local_c0 = 0; local_c0 != uVar5; local_c0 = local_c0 + 1) {
        lVar24 = *(long *)(param_1 + 0x168) + local_c0 * 0x770;
        uVar6 = *(uint *)(lVar24 + 0x2a8);
        if (1 < uVar6) {
          uVar7 = 0;
          local_c8 = 0;
          uVar17 = (ulong)*(uint *)(*(long *)(lVar24 + 0x2a0) + 0x28);
          if (*(long *)(*(long *)(lVar24 + 0x2a0) + 0x50) != 0) {
            uVar17 = uVar17 + 1;
          }
          fVar27 = (float)uVar17;
          fVar25 = (float)uVar17;
          while( true ) {
            fVar29 = 0.0;
            lVar22 = *(long *)(lVar24 + 0x2a0) + uVar7 * 0x60;
            fVar28 = 0.0;
            puVar18 = *(ulong **)(lVar22 + 0x20);
            puVar1 = puVar18 + *(uint *)(lVar22 + 0x28);
            while (puVar18 != puVar1) {
              local_78 = *puVar18;
              puVar18 = puVar18 + 1;
              iVar4 = FUN_00be33fc(&local_60);
              if (iVar4 == 0) {
                lVar9 = FUN_00beac70(&local_90,&local_78);
                uVar17 = local_78;
                fVar26 = (float)FUN_0021b444(lVar24,local_78);
                fVar28 = fVar28 + *(float *)(lVar9 + 8) / fVar26;
                if (*(short *)(uVar17 + 0x18) == 7) {
                  lVar9 = FUN_00beac70(&local_90,&local_78);
                  fVar26 = (float)FUN_0021b444(lVar24,local_78);
                  fVar29 = fVar29 + *(float *)(lVar9 + 8) / fVar26;
                }
              }
            }
            local_78 = *(ulong *)(lVar22 + 0x50);
            if ((local_78 != 0) && (iVar4 = FUN_00be33fc(&local_60), iVar4 == 0)) {
              lVar22 = FUN_00beac70(&local_90,&local_78);
              uVar17 = local_78;
              fVar26 = (float)FUN_0021b444(lVar24,local_78);
              fVar28 = fVar28 + *(float *)(lVar22 + 8) / fVar26;
              if (*(short *)(uVar17 + 0x18) == 7) {
                lVar22 = FUN_00beac70(&local_90,&local_78);
                fVar26 = (float)FUN_0021b444(lVar24,local_78);
                fVar29 = fVar29 + *(float *)(lVar22 + 8) / fVar26;
              }
            }
            if ((fVar28 < fVar27) || ((fVar27 == fVar28 && (fVar29 < fVar25)))) {
              local_c8 = uVar7;
            }
            else {
              fVar28 = fVar27;
              fVar29 = fVar25;
            }
            uVar7 = uVar7 + 1;
            if (uVar7 == uVar6) break;
            fVar27 = fVar28;
            fVar25 = fVar29;
          }
          if (local_c8 != 0) {
            FUN_0021b814(*(long *)(lVar24 + 0x2a0) + local_c8 * 0x60);
          }
          while (uVar6 = *(int *)(lVar24 + 0x2a8) - 1, *(int *)(lVar24 + 0x2a8) != 1) {
            *(uint *)(lVar24 + 0x2a8) = uVar6;
            FUN_00be1d18(*(long *)(lVar24 + 0x2a0) + (ulong)uVar6 * 0x60 + 0x20);
          }
          FUN_0021b678(lVar24,local_c0,param_1 + 0x7878);
          lVar24 = *(long *)(lVar24 + 0x2a0);
          puVar23 = *(undefined8 **)(lVar24 + 0x20);
          puVar12 = puVar23 + *(uint *)(lVar24 + 0x28);
          for (; puVar23 != puVar12; puVar23 = puVar23 + 1) {
            FUN_00be3240(&local_78,&local_60,*puVar23);
          }
          if (*(long *)(lVar24 + 0x50) != 0) {
            FUN_00be3240(&local_78,&local_60);
          }
        }
      }
      operator_delete(local_90);
      if (local_60 == local_58) {
        return;
      }
    }
    free(local_58);
    return;
  }
  local_d0 = 0;
  local_c8 = (ulong)*(uint *)(param_1 + 0x170);
LAB_0021eb14:
  if (local_d0 != local_c8) {
    lVar24 = *(long *)(param_1 + 0x168) + local_d0 * 0x770;
    plVar10 = *(long **)(lVar24 + 0x2a0);
    plVar11 = plVar10 + (ulong)*(uint *)(lVar24 + 0x2a8) * 0xc;
    while( true ) {
      if (plVar10 == plVar11) goto LAB_0021edf0;
      if ((plVar10[1] != 0) && ((ulong)plVar10[3] < 2)) break;
LAB_0021ec24:
      plVar10 = plVar10 + 0xc;
    }
    uVar5 = *(uint *)(param_1 + 0x170);
    uVar7 = 0;
    while( true ) {
      if (uVar7 == uVar5) goto LAB_0021ec24;
      lVar22 = *(long *)(param_1 + 0x168) + uVar7 * 0x770;
      if ((((lVar24 != lVar22) && (*(int *)(lVar22 + 0x18) != 3)) &&
          ((*(int *)(lVar22 + 0x18) == *(int *)(lVar24 + 0x18) &&
           (((*(long *)(lVar22 + 0x20) == *(long *)(lVar24 + 0x20) &&
             (*(int *)(lVar22 + 0x28) == *(int *)(lVar24 + 0x28))) &&
            (*(long *)(lVar22 + 0x298) == *(long *)(lVar24 + 0x298))))))) &&
         (cVar3 = FUN_0021e86c(lVar22,plVar10), cVar3 != '\0')) break;
LAB_0021ec1c:
      uVar7 = uVar7 + 1;
    }
    plVar20 = *(long **)(lVar22 + 0x2a0);
    plVar15 = plVar20 + (ulong)*(uint *)(lVar22 + 0x2a8) * 0xc;
LAB_0021ec0c:
    if (plVar20 == plVar15) goto LAB_0021ec1c;
    cVar3 = FUN_00be33b4(plVar20 + 4,plVar10 + 4);
    if (((cVar3 == '\0') || (plVar20[10] != plVar10[10])) ||
       ((*plVar20 != *plVar10 || ((plVar20[3] != plVar10[3] || (plVar20[0xb] != plVar10[0xb]))))))
    goto LAB_0021f474;
    if (plVar20[1] != 0) goto LAB_0021ec1c;
    cVar3 = FUN_00bdf35c(param_1 + 0x20,lVar22,plVar10[1],0,*(undefined4 *)(lVar24 + 0x18),
                         *(undefined8 *)(lVar24 + 0x20),*(undefined4 *)(lVar24 + 0x28));
    if (cVar3 == '\0') goto LAB_0021ec24;
    *(byte *)(lVar22 + 0x290) = *(byte *)(lVar24 + 0x290) & *(byte *)(lVar22 + 0x290);
    puVar12 = *(undefined8 **)(lVar24 + 0x30);
    puVar23 = puVar12 + (ulong)*(uint *)(lVar24 + 0x38) * 9;
    while (puVar12 != puVar23) {
      puVar12[8] = puVar12[8] + plVar10[1];
      if (*(uint *)(lVar22 + 0x3c) <= *(uint *)(lVar22 + 0x38)) {
        FUN_00bdef80(lVar22 + 0x30,0);
      }
      lVar16 = (ulong)*(uint *)(lVar22 + 0x38) * 0x48;
      lVar9 = *(long *)(lVar22 + 0x30) + lVar16;
      if (lVar9 != 0) {
        *(undefined8 *)(*(long *)(lVar22 + 0x30) + lVar16) = *puVar12;
        *(undefined8 *)(lVar9 + 8) = puVar12[1];
        FUN_00ffe074(lVar9 + 0x10,lVar9 + 0x30,puVar12 + 2);
        *(undefined8 *)(lVar9 + 0x40) = puVar12[8];
      }
      *(int *)(lVar22 + 0x38) = *(int *)(lVar22 + 0x38) + 1;
      if (*(long *)(lVar22 + 0x288) < (long)puVar12[8]) {
        *(undefined8 *)(lVar22 + 0x288) = puVar12[8];
      }
      plVar11 = puVar12 + 8;
      puVar12 = puVar12 + 9;
      if (*plVar11 < *(long *)(lVar22 + 0x280)) {
        *(long *)(lVar22 + 0x280) = *plVar11;
      }
    }
    uVar17 = (ulong)*(uint *)(lVar22 + 0x2a8);
    bVar2 = false;
    for (uVar7 = 0; uVar7 != uVar17; uVar7 = uVar7 + 1) {
      lVar9 = *(long *)(lVar22 + 0x2a0) + uVar7 * 0x60;
      cVar3 = FUN_0021b078(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(lVar22 + 0x280),
                           *(undefined8 *)(lVar22 + 0x288),*(undefined4 *)(lVar22 + 0x18),
                           *(undefined8 *)(lVar22 + 0x20),*(undefined4 *)(lVar22 + 0x28),
                           *(undefined8 *)(*(long *)(lVar22 + 0x2a0) + uVar7 * 0x60),
                           *(undefined8 *)(lVar9 + 8),*(undefined1 *)(lVar9 + 0x10),
                           *(undefined8 *)(lVar9 + 0x18));
      if (cVar3 == '\0') {
        uVar7 = uVar7 - 1;
        uVar17 = uVar17 - 1;
        bVar2 = true;
        FUN_0021b920(lVar22,lVar9);
      }
    }
    if (bVar2) {
      FUN_0021b678(lVar22,(lVar22 - *(long *)(param_1 + 0x168) >> 4) * -0x26b90226b90226b9,
                   param_1 + 0x7878);
    }
    if (lVar24 != *(long *)(param_1 + 0x168) + (ulong)*(uint *)(param_1 + 0x170) * 0x770 + -0x770) {
      FUN_0021ca64(lVar24);
    }
    uVar5 = *(int *)(param_1 + 0x170) - 1;
    *(uint *)(param_1 + 0x170) = uVar5;
    FUN_0021b36c(*(long *)(param_1 + 0x168) + (ulong)uVar5 * 0x770);
    uVar5 = *(uint *)(param_1 + 0x170);
    uVar17 = (ulong)uVar5;
    plVar10 = *(long **)(param_1 + 0x7878);
    uVar7 = (ulong)*(uint *)(param_1 + 0x7888);
    if (*(int *)(param_1 + 0x7880) == 0) {
      plVar20 = plVar10 + uVar7 * 2;
    }
    else {
      plVar11 = plVar10;
      do {
        plVar20 = plVar11;
        if (plVar20 == plVar10 + uVar7 * 2) {
          plVar20 = plVar10 + uVar7 * 2;
          break;
        }
        plVar11 = plVar20 + 2;
      } while ((*plVar20 == -8) || (*plVar20 == -0x10));
    }
    plVar10 = plVar10 + uVar7 * 2;
    lVar24 = ((local_d0 & 0xffffffc0) >> 6) * 8;
    local_9c = (byte)uVar5 & 0x3f;
    do {
      if (plVar20 == plVar10) {
        local_d0 = local_d0 - 1;
        local_c8 = local_c8 - 1;
        goto LAB_0021edf0;
      }
      plVar11 = (long *)plVar20[1];
      puVar18 = (ulong *)(plVar20 + 1);
      if (((ulong)plVar11 & 1) == 0) {
        if (local_d0 < *(uint *)(plVar11 + 2)) {
          if ((*(uint *)(plVar11 + 2) <= uVar17) ||
             (lVar22 = *plVar11, (*(ulong *)(lVar22 + (ulong)(uVar5 >> 6) * 8) >> local_9c & 1) == 0
             )) goto LAB_0021f6a4;
          *(ulong *)(lVar22 + lVar24) = *(ulong *)(lVar22 + lVar24) | 1L << ((uint)local_d0 & 0x3f);
        }
      }
      else {
        uVar7 = (ulong)plVar11 >> 0x3a;
        if (local_d0 < uVar7) {
          if (uVar17 < uVar7) {
            uVar21 = ~(-1L << uVar7) & (ulong)plVar11 >> 1;
            if ((uVar21 >> (uVar17 & 0x3f) & 1) != 0) {
              *puVar18 = ((1L << (local_d0 & 0x3f) | uVar21) & ~(-1L << uVar7) | uVar7 << 0x39) << 1
                         | 1;
              goto LAB_0021f624;
            }
          }
LAB_0021f6a4:
          FUN_00be0fb8(puVar18,local_d0 & 0xffffffff);
        }
      }
LAB_0021f624:
      uVar7 = *puVar18;
      if ((uVar7 & 1) == 0) {
        uVar7 = (ulong)*(uint *)(uVar7 + 0x10);
      }
      else {
        uVar7 = uVar7 >> 0x3a;
      }
      if (uVar17 < uVar7) {
        uVar7 = uVar17;
      }
      FUN_00be0128(puVar18,uVar7);
      plVar11 = plVar20 + 2;
      do {
        plVar20 = plVar11;
        if (plVar20 == plVar10) {
          plVar20 = plVar10;
          break;
        }
        plVar11 = plVar20 + 2;
      } while ((*plVar20 == -8) || (*plVar20 == -0x10));
    } while( true );
  }
  goto LAB_0021ea9c;
LAB_0021f474:
  plVar20 = plVar20 + 0xc;
  goto LAB_0021ec0c;
LAB_0021edf0:
  local_d0 = local_d0 + 1;
  goto LAB_0021eb14;
}

