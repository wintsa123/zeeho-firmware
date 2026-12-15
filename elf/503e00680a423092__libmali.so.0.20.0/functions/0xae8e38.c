// 功能：功能未能确认；可见对 LZCOUNT、calloc 的调用。
// rea decompile_all
// name: FUN_00ae8e38
// address: 0xae8e38
// body: available
// range: 0xae8e38-0xaea28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00ae8e38(long *param_1,long param_2,long param_3,long param_4,long param_5,char param_6)

{
  int *piVar1;
  long *plVar2;
  void **ppvVar3;
  int iVar4;
  ushort uVar5;
  bool bVar6;
  void *pvVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  void *pvVar14;
  undefined8 uVar15;
  ulong *puVar16;
  undefined8 *puVar17;
  long lVar18;
  short *psVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong *puVar22;
  undefined8 *puVar23;
  uint uVar24;
  int iVar25;
  void *pvVar26;
  ulong uVar27;
  ulong *puVar28;
  ulong *puVar29;
  ulong *puVar30;
  ulong *local_200;
  uint local_1f8;
  uint local_1f4;
  ulong local_1f0 [4];
  void *local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  void *local_1b8;
  void *local_1b0;
  undefined8 local_1a8;
  int local_1a0;
  undefined4 local_19c;
  void *local_198;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  void *local_180;
  void *local_178;
  undefined8 local_170;
  int local_168;
  undefined4 local_164;
  void *local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  void *local_148;
  void *local_140;
  undefined8 local_138;
  int local_130;
  undefined4 local_12c;
  void *local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  void *local_110;
  void *local_108;
  undefined8 local_100;
  int local_f8;
  undefined4 local_f4;
  ulong *local_f0;
  undefined8 local_e8;
  ulong local_e0 [8];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [64];
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  if (DAT_013eda38 < 1) {
    cVar8 = (**(code **)(**(long **)(param_1[4] + 0x10) + 0x130))();
  }
  else {
    cVar8 = DAT_013edac8;
  }
  iVar11 = (int)param_1[0x7e];
  lVar18 = param_2;
  if (cVar8 == '\0') {
    lVar18 = 0;
  }
  param_1[0xfc] = lVar18;
  *(char *)((long)param_1 + 0x3c2) = param_6;
  param_1[0xfd] = 0;
  if (iVar11 == 0) {
    if (*(int *)((long)param_1 + 0x3f4) == 0) goto LAB_00ae8ec4;
    uVar10 = *(uint *)(param_1 + 0x7f);
    uVar12 = (ulong)uVar10;
    if ((uVar10 != 0) && (0x40 < uVar10)) {
      operator_delete((void *)param_1[0x7d]);
      *(undefined4 *)(param_1 + 0x7f) = 0;
      param_1[0x7d] = 0;
      *(undefined4 *)(param_1 + 0x7e) = 0;
      *(undefined4 *)((long)param_1 + 0x3f4) = 0;
      goto LAB_00ae8ec4;
    }
  }
  else {
    uVar10 = *(uint *)(param_1 + 0x7f);
    uVar12 = (ulong)uVar10;
    if (((uint)(iVar11 * 4) < uVar10) && (0x40 < uVar10)) {
      if ((iVar11 + -1 == 0) ||
         (uVar24 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar11 + -1) & 0x1f), (int)uVar24 < 0x41)) {
        uVar24 = 0x40;
      }
      else if (uVar10 == uVar24) {
        puVar17 = (undefined8 *)param_1[0x7d];
        *(undefined4 *)(param_1 + 0x7e) = 0;
        puVar23 = puVar17 + uVar12 * 2;
        *(undefined4 *)((long)param_1 + 0x3f4) = 0;
        for (; puVar17 != puVar23; puVar17 = puVar17 + 2) {
          if (puVar17 != (undefined8 *)0x0) {
            *puVar17 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00ae8ec4;
      }
      operator_delete((void *)param_1[0x7d]);
      uVar10 = (uVar24 << 2) / 3 + 1;
      uVar10 = uVar10 | uVar10 >> 1;
      uVar10 = uVar10 | uVar10 >> 2;
      uVar10 = uVar10 | uVar10 >> 4;
      uVar10 = uVar10 | uVar10 >> 8;
      lVar18 = (ulong)(uVar10 | uVar10 >> 0x10) + 1;
      *(int *)(param_1 + 0x7f) = (int)lVar18;
      puVar17 = operator_new(lVar18 * 0x10);
      *(undefined4 *)(param_1 + 0x7e) = 0;
      param_1[0x7d] = (long)puVar17;
      *(undefined4 *)((long)param_1 + 0x3f4) = 0;
      puVar23 = puVar17 + (ulong)*(uint *)(param_1 + 0x7f) * 2;
      for (; puVar17 != puVar23; puVar17 = puVar17 + 2) {
        if (puVar17 != (undefined8 *)0x0) {
          *puVar17 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00ae8ec4;
    }
  }
  puVar23 = (undefined8 *)param_1[0x7d];
  puVar17 = puVar23 + uVar12 * 2;
  for (; puVar23 != puVar17; puVar23 = puVar23 + 2) {
    *puVar23 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x7e) = 0;
  *(undefined4 *)((long)param_1 + 0x3f4) = 0;
LAB_00ae8ec4:
  FUN_00ae1eb4(param_1);
  FUN_00ae7f4c(param_1);
  if (param_4 != 0) {
    FUN_00ad8404(param_4,(int)(param_1[7] - param_1[6] >> 3) * -0x6eb3e453);
  }
  local_1c0 = 0;
  local_164 = 1;
  local_1d0 = (void *)0x0;
  local_1c8 = 0;
  local_1c4 = 0;
  local_1b8 = (void *)0x0;
  local_1b0 = (void *)0x0;
  local_1a8 = 0;
  local_1a0 = 0;
  local_19c = 0;
  local_188 = 0;
  local_198 = (void *)0x0;
  local_190 = 0;
  local_18c = 0;
  local_180 = (void *)0x0;
  local_178 = (void *)0x0;
  local_170 = 0;
  local_168 = 0;
  local_150 = 0;
  local_160 = (void *)0x0;
  local_158 = 0;
  local_154 = 0;
  local_148 = (void *)0x0;
  local_140 = (void *)0x0;
  local_138 = 0;
  local_130 = 0;
  local_12c = 0;
  local_118 = 0;
  local_128 = (void *)0x0;
  local_120 = 0;
  local_11c = 0;
  local_110 = (void *)0x0;
  local_108 = (void *)0x0;
  local_100 = 0;
  local_f4 = 1;
  local_f8 = 0;
  param_1[0x100] = param_1[0xff];
  param_1[0x102] = 0;
  uVar10 = *(uint *)(param_1[3] + 0x10);
  if ((uVar10 < *(uint *)(param_1 + 0x9b) >> 2) || (*(uint *)(param_1 + 0x9b) < uVar10)) {
    free((void *)param_1[0x9a]);
    pvVar14 = calloc((ulong)uVar10,2);
    if (pvVar14 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    param_1[0x9a] = (long)pvVar14;
    *(uint *)(param_1 + 0x9b) = uVar10;
    uVar10 = *(uint *)(param_1[3] + 0x10);
  }
  if ((uVar10 < *(uint *)(param_1 + 0xb8) >> 2) || (*(uint *)(param_1 + 0xb8) < uVar10)) {
    free((void *)param_1[0xb7]);
    pvVar14 = calloc((ulong)uVar10,2);
    if (pvVar14 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    param_1[0xb7] = (long)pvVar14;
    *(uint *)(param_1 + 0xb8) = uVar10;
  }
  uVar10 = *(uint *)(param_1[5] + 0x20);
  if ((uVar10 < *(uint *)(param_1 + 0xd5) >> 2) || (*(uint *)(param_1 + 0xd5) < uVar10)) {
    free((void *)param_1[0xd4]);
    pvVar14 = calloc((ulong)uVar10,1);
    if (pvVar14 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    param_1[0xd4] = (long)pvVar14;
    *(uint *)(param_1 + 0xd5) = uVar10;
  }
  if ((uVar10 < *(uint *)(param_1 + 0xfa) >> 2) || (*(uint *)(param_1 + 0xfa) < uVar10)) {
    free((void *)param_1[0xf9]);
    pvVar14 = calloc((ulong)uVar10,1);
    if (pvVar14 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    param_1[0xf9] = (long)pvVar14;
    *(uint *)(param_1 + 0xfa) = uVar10;
  }
  FUN_00ae54b0(param_1);
  puVar30 = (ulong *)param_1[0x7b];
  puVar28 = (ulong *)param_1[0x7a];
  puVar20 = (ulong *)0x0;
  if (puVar28 != puVar30) {
    do {
      puVar29 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
      if ((puVar29 == (ulong *)0x0) || (((uint)*puVar29 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar29 + 0x36) >> 2 & 1) != 0) {
          puVar29 = (ulong *)(*puVar29 & 0xfffffffffffffff8);
        }
      }
      if (puVar20 != (ulong *)0x0) {
        puVar17 = (undefined8 *)param_1[0x100];
        local_f0 = puVar20;
        local_e8 = puVar29;
        if (puVar17 == (undefined8 *)param_1[0x101]) {
          FUN_00ae675c(param_1 + 0xff,&local_f0);
        }
        else {
          lVar18 = 0;
          if (puVar17 != (undefined8 *)0x0) {
            *puVar17 = puVar20;
            puVar17[1] = puVar29;
            lVar18 = param_1[0x100];
          }
          param_1[0x100] = lVar18 + 0x10;
        }
      }
      if (*(short *)puVar29[3] == 0xc) {
        puVar20 = puVar29;
      }
      else {
        puVar20 = (ulong *)0x0;
        if (*(short *)puVar29[3] != 0xd) {
          uVar10 = *(uint *)(param_1 + 0x7f);
          lVar18 = param_1[0x7d];
          local_200 = puVar29;
          if (uVar10 == 0) {
LAB_00aea008:
            uVar10 = uVar10 * 2;
LAB_00aea00c:
            FUN_005e90dc(param_1 + 0x7d,uVar10);
            FUN_005e635c(param_1 + 0x7d,&local_200,&local_f0);
            iVar11 = (int)param_1[0x7e] + 1;
            puVar16 = local_f0;
LAB_00ae9c0c:
            *(int *)(param_1 + 0x7e) = iVar11;
            if (*puVar16 != 0xfffffffffffffff8) {
              *(int *)((long)param_1 + 0x3f4) = *(int *)((long)param_1 + 0x3f4) + -1;
            }
            *puVar16 = (ulong)local_200;
            uVar12 = 0;
            puVar16[1] = 0;
          }
          else {
            uVar12 = (ulong)(((uint)((ulong)puVar29 >> 4) & 0xfffffff ^ (uint)puVar29 >> 9) &
                            uVar10 - 1);
            puVar20 = (ulong *)(lVar18 + uVar12 * 0x10);
            puVar21 = *(ulong **)(lVar18 + uVar12 * 0x10);
            if (puVar21 != puVar29) {
              if (puVar21 == (ulong *)&DAT_fffffffffffffff8) {
LAB_00ae9bd4:
                puVar16 = puVar20;
              }
              else {
                iVar11 = 1;
                puVar16 = (ulong *)0x0;
                do {
                  uVar12 = (ulong)((int)uVar12 + iVar11 & uVar10 - 1);
                  if ((puVar16 == (ulong *)0x0) && (puVar21 == (ulong *)&DAT_fffffffffffffff0)) {
                    puVar16 = puVar20;
                  }
                  iVar11 = iVar11 + 1;
                  puVar20 = (ulong *)(lVar18 + uVar12 * 0x10);
                  puVar21 = *(ulong **)(lVar18 + uVar12 * 0x10);
                  if (puVar21 == puVar29) goto LAB_00ae90f4;
                } while (puVar21 != (ulong *)&DAT_fffffffffffffff8);
                if (puVar16 == (ulong *)0x0) goto LAB_00ae9bd4;
              }
              iVar11 = (int)param_1[0x7e] + 1;
              if (uVar10 * 3 <= (uint)(iVar11 * 4)) goto LAB_00aea008;
              if ((uVar10 - *(int *)((long)param_1 + 0x3f4)) - iVar11 <= uVar10 >> 3)
              goto LAB_00aea00c;
              goto LAB_00ae9c0c;
            }
LAB_00ae90f4:
            uVar12 = puVar20[1];
          }
          if (param_3 != 0) {
            local_a0 = auStack_90;
            local_50 = auStack_40;
            local_e8 = (ulong *)&DAT_800000000;
            local_98 = 0;
            local_94 = 8;
            local_48 = 0;
            local_44 = 8;
            local_f0 = local_e0;
            FUN_00ad7330(&local_f0,puVar29,param_1[3],param_1[5],param_6,0);
            if (param_6 != '\0') {
              uVar5 = *(ushort *)((long)puVar29 + 0x36);
              puVar20 = puVar29;
              puVar21 = puVar29;
              if ((uVar5 >> 2 & 1) != 0) {
                do {
                  puVar21 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
                } while ((*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0);
              }
              while ((uVar5 >> 3 & 1) != 0) {
                uVar5 = *(ushort *)((long)puVar20[1] + 0x36);
                puVar20 = (ulong *)puVar20[1];
              }
              while ((puVar21 != (ulong *)puVar20[1] && ((ushort)(*(short *)puVar21[3] - 0xcU) < 2))
                    ) {
                puVar21 = (ulong *)puVar21[1];
              }
              uVar10 = *(uint *)(*(long *)(param_5 + 0x98) + 0x100);
              lVar18 = *(long *)(*(long *)(param_5 + 0x98) + 0xf0);
              if (uVar10 == 0) {
LAB_00ae9f9c:
                lVar13 = lVar18 + (ulong)uVar10 * 0x10;
              }
              else {
                uVar27 = (ulong)(((uint)((ulong)puVar21 >> 4) & 0xfffffff ^ (uint)puVar21 >> 9) &
                                uVar10 - 1);
                lVar13 = lVar18 + uVar27 * 0x10;
                puVar20 = *(ulong **)(lVar18 + uVar27 * 0x10);
                if (puVar21 != puVar20) {
                  if (puVar20 != (ulong *)&DAT_fffffffffffffff8) {
                    iVar11 = 1;
                    do {
                      uVar24 = (int)uVar27 + iVar11;
                      iVar11 = iVar11 + 1;
                      uVar27 = (ulong)(uVar24 & uVar10 - 1);
                      lVar13 = lVar18 + uVar27 * 0x10;
                      puVar20 = *(ulong **)(lVar18 + uVar27 * 0x10);
                      if (puVar21 == puVar20) goto LAB_00ae9a00;
                    } while (puVar20 != (ulong *)&DAT_fffffffffffffff8);
                  }
                  goto LAB_00ae9f9c;
                }
              }
LAB_00ae9a00:
              FUN_00ad81ec(&local_f0,param_5,param_1[5],*(undefined8 *)(lVar13 + 8),0);
            }
            if (param_4 != 0) {
              FUN_00ad8664(param_4,*(undefined4 *)(uVar12 + 0xd8),&local_f0,param_1[5]);
            }
            if ((*(ulong **)(param_3 + 0x40) != puVar29) ||
               ((ulong *)param_1[0x7b] == *(ulong **)(param_3 + 0x40))) {
              FUN_00ad8be4(param_3);
            }
            FUN_00ada51c(param_3,&local_f0,0);
            if (local_50 != auStack_40) {
              free(local_50);
            }
            if (local_a0 != auStack_90) {
              free(local_a0);
            }
            if (local_f0 != local_e0) {
              free(local_f0);
            }
          }
          iVar11 = (int)puVar29[6];
          if (iVar11 == 0) {
            bVar6 = false;
          }
          else {
            lVar18 = 0;
            bVar6 = false;
            iVar25 = 0;
            do {
              while ((lVar13 = puVar29[5] + lVar18, *(char *)(puVar29[5] + lVar18) != '\0' ||
                     ((*(byte *)(lVar13 + 3) & 1) == 0))) {
LAB_00ae9204:
                iVar25 = iVar25 + 1;
                lVar18 = lVar18 + 0x20;
                if (iVar25 == iVar11) goto LAB_00ae9270;
              }
              iVar4 = *(int *)(lVar13 + 4);
              if (0 < iVar4) {
                (**(code **)(*param_1 + 0x90))(param_1,uVar12,iVar25);
                goto LAB_00ae9204;
              }
              if (iVar4 == 0) goto LAB_00ae9204;
              bVar6 = true;
              iVar4 = iVar25 + 1;
              FUN_00ae3e98(param_1,uVar12,iVar25);
              lVar18 = lVar18 + 0x20;
              iVar25 = iVar4;
            } while (iVar4 != iVar11);
LAB_00ae9270:
            iVar11 = (int)puVar29[6];
            if (iVar11 != 0) {
              lVar18 = 0;
              iVar25 = 0;
              do {
                while ((lVar13 = puVar29[5] + lVar18, *(char *)(puVar29[5] + lVar18) != '\0' ||
                       (bVar9 = *(byte *)(lVar13 + 3), (bVar9 & 1) != 0))) {
LAB_00ae9290:
                  iVar25 = iVar25 + 1;
                  lVar18 = lVar18 + 0x20;
                  if (iVar25 == iVar11) goto LAB_00ae92fc;
                }
                iVar4 = *(int *)(lVar13 + 4);
                if (0 < iVar4) {
                  (**(code **)(*param_1 + 0x90))(param_1,uVar12,iVar25);
                  goto LAB_00ae9290;
                }
                if ((iVar4 == 0) || ((bVar9 & 0x30) != 0)) goto LAB_00ae9290;
                FUN_00ae47bc(param_1,uVar12,iVar25);
                iVar25 = iVar25 + 1;
                lVar18 = lVar18 + 0x20;
              } while (iVar25 != iVar11);
            }
          }
LAB_00ae92fc:
          if ((*(int *)(uVar12 + 0xe4) == 0) &&
             (uVar10 = (uint)*(ushort *)(uVar12 + 0xfa), 1 < *(ushort *)(uVar12 + 0xfa))) {
            if ((!bVar6) &&
               ((*(short *)puVar29[3] != 1 ||
                (((uint)*(undefined8 *)(puVar29[5] + 0x30) >> 3 & 1) == 0)))) {
              if (((*(ushort *)((long)puVar29 + 0x36) & 0xc) == 0) ||
                 ((*(ushort *)((long)puVar29 + 0x36) & 4) != 0)) {
                uVar10 = (uint)(*(ulong *)((short *)puVar29[3] + 4) >> 0x11) & 1;
              }
              else {
                uVar10 = FUN_00a59d64(puVar29,0x20000,1);
                uVar10 = uVar10 & 0xff;
              }
              if (uVar10 == 0) goto LAB_00ae9344;
              uVar10 = (uint)*(ushort *)(uVar12 + 0xfa);
            }
            local_f0 = (ulong *)(uVar12 | 6);
            local_e8 = (ulong *)CONCAT44(uVar10 - 1,3);
            FUN_00ae15c0(param_1 + 0x2e,&local_f0,1);
          }
LAB_00ae9344:
          if (((*(ushort *)((long)puVar29 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)puVar29 + 0x36) & 4) != 0)) {
            if ((*(ulong *)(puVar29[3] + 8) >> 5 & 1) == 0) goto LAB_00ae96c4;
          }
          else {
            cVar8 = FUN_00a59d64(puVar29,0x20,1);
            if (cVar8 == '\0') {
LAB_00ae96c4:
              cVar8 = FUN_00a5bbc8(puVar29);
              if (cVar8 == '\0') {
                cVar8 = FUN_00a5bc5c(puVar29);
                if (cVar8 == '\0') {
                  psVar19 = (short *)puVar29[3];
                  if (*psVar19 != 1) goto LAB_00ae96f8;
LAB_00ae98f0:
                  if (((uint)*(undefined8 *)(puVar29[5] + 0x30) >> 4 & 1) == 0) {
                    uVar5 = *(ushort *)((long)puVar29 + 0x36);
                    if ((uVar5 & 0xc) != 0) goto LAB_00ae970c;
                    goto LAB_00ae9710;
                  }
LAB_00ae971c:
                  if (param_1[0xfd] != 0) {
                    FUN_00ae3b90(param_1[0xfd],uVar12);
                  }
                  local_1f8 = 0;
                  lVar18 = param_1[0x54];
                  local_1f4 = 4;
                  local_200 = local_1f0;
                  uVar15 = FUN_00a4f330(param_1[4]);
                  puVar20 = puVar29 + 8;
                  local_f0 = (ulong *)puVar29[8];
                  if (((ulong)local_f0 & 0xfffffffffffffff8) == 0) {
LAB_00ae9764:
                    bVar6 = true;
                  }
                  else {
                    if ((puVar29[8] & 7) != 0) {
                      local_f0 = (ulong *)*puVar20;
                      if (((uint)local_f0 & 7) == 3) {
                        local_f0 = (ulong *)*puVar20;
                        piVar1 = (int *)((ulong)local_f0 & 0xfffffffffffffff8);
                        if (piVar1 != (int *)0x0) {
                          puVar20 = (ulong *)(piVar1 + 2);
                          lVar13 = (long)*piVar1 << 3;
                          goto LAB_00ae9d8c;
                        }
                      }
                      goto LAB_00ae9764;
                    }
                    local_f0 = (ulong *)*puVar20;
                    if (((ulong)local_f0 & 7) == 0) {
                      local_f0 = (ulong *)*puVar20;
                      uVar27 = (ulong)local_f0 & 0xfffffffffffffff8;
                    }
                    else {
                      uVar27 = 0;
                    }
                    puVar29[8] = uVar27;
                    lVar13 = 8;
LAB_00ae9d8c:
                    puVar21 = (ulong *)((long)puVar20 + lVar13);
                    if (puVar21 == puVar20) goto LAB_00ae9764;
                    puVar16 = (ulong *)*puVar20;
                    uVar5 = (ushort)puVar16[4];
                    while (bVar6 = false, (uVar5 >> 2 & 1) == 0) {
                      uVar27 = *puVar16;
                      if (((uint)uVar27 >> 2 & 1) == 0) {
                        if ((uVar27 & 0xfffffffffffffff8) == 0) break;
                        local_e8 = (ulong *)&DAT_400000000;
                        local_f0 = local_e0;
                        cVar8 = FUN_00e43f6c(uVar27 & 0xfffffffffffffff8,&local_f0,uVar15);
                        if (cVar8 == '\0') {
                          if (local_f0 != local_e0) {
                            free(local_f0);
                            local_1f8 = 0;
                            goto LAB_00ae976c;
                          }
                          break;
                        }
                        puVar16 = local_f0 + ((ulong)local_e8 & 0xffffffff);
                        if (local_f0 != puVar16) {
                          puVar22 = local_f0;
                          do {
                            while( true ) {
                              uVar27 = *puVar22;
                              puVar22 = puVar22 + 1;
                              if (local_1f8 < local_1f4) break;
                              FUN_00ffe354(&local_200,local_1f0,0,8);
                              local_200[local_1f8] = uVar27 | 2;
                              local_1f8 = local_1f8 + 1;
                              if (puVar16 == puVar22) goto LAB_00ae9e90;
                            }
                            local_200[local_1f8] = uVar27 | 2;
                            local_1f8 = local_1f8 + 1;
                          } while (puVar16 != puVar22);
                        }
LAB_00ae9e90:
                        if (local_f0 != local_e0) {
                          free(local_f0);
                        }
                      }
                      else {
                        plVar2 = (long *)(uVar27 & 0xfffffffffffffff8);
                        if (((plVar2 == (long *)0x0) || (*(char *)(lVar18 + 0x299) != '\0')) ||
                           (cVar8 = (**(code **)(*plVar2 + 0x20))(plVar2,lVar18), cVar8 != '\0'))
                        break;
                        bVar9 = (**(code **)(*plVar2 + 0x28))(plVar2,lVar18);
                        local_f0 = (ulong *)((ulong)plVar2 | 4 | (ulong)bVar9 * 2);
                        if (local_1f4 <= local_1f8) {
                          FUN_00ffe354(&local_200,local_1f0,0,8);
                        }
                        local_200[local_1f8] = (ulong)local_f0;
                        local_1f8 = local_1f8 + 1;
                      }
                      puVar20 = puVar20 + 1;
                      if (puVar21 == puVar20) goto LAB_00ae9764;
                      puVar16 = (ulong *)*puVar20;
                      uVar5 = (ushort)puVar16[4];
                    }
                    local_1f8 = 0;
                  }
LAB_00ae976c:
                  if ((*(short *)puVar29[3] == 1) &&
                     (((uint)*(undefined8 *)(puVar29[5] + 0x30) >> 4 & 1) != 0)) {
LAB_00ae9c44:
                    if (bVar6) {
                      puVar20 = local_200 + local_1f8;
                      if (local_200 != puVar20) {
                        puVar29 = local_200;
                        do {
                          while (uVar27 = *puVar29 & 0xfffffffffffffffc,
                                ((uint)*puVar29 >> 1 & 1) == 0) {
                            puVar29 = puVar29 + 1;
                            FUN_00ae6580(param_1,uVar12,&local_160,uVar27);
                            FUN_00ae6580(param_1,uVar12,&local_128,uVar27);
                            if (puVar20 == puVar29) goto LAB_00ae9cec;
                          }
                          FUN_00ae6580(param_1,uVar12,&local_1d0,uVar27);
                          puVar29 = puVar29 + 1;
                          FUN_00ae6580(param_1,uVar12,&local_198,uVar27);
                        } while (puVar20 != puVar29);
LAB_00ae9cec:
                        puVar20 = local_200 + local_1f8;
                        for (puVar29 = local_200; puVar29 != puVar20; puVar29 = puVar29 + 1) {
                          ppvVar3 = &local_1d0;
                          if ((*puVar29 & 2) == 0) {
                            ppvVar3 = &local_160;
                          }
                          FUN_00ae7664(ppvVar3,uVar12,*puVar29 & 0xfffffffffffffffc);
                        }
                      }
                      FUN_00ae6580(param_1,uVar12,&local_198,param_1[0xfe]);
LAB_00ae9834:
                      FUN_00ae6580(param_1,uVar12,&local_1d0,param_1[0xfe]);
                    }
                    else {
                      FUN_00ae4af4(param_1,uVar12,&local_1d0);
                      FUN_00ae4af4(param_1,uVar12,&local_160);
                      FUN_00ae4af4(param_1,uVar12,&local_198);
                      FUN_00ae4af4(param_1,uVar12,&local_128);
                      FUN_00ae7664(&local_1d0,uVar12,param_1[0xfe]);
                    }
                  }
                  else {
                    if (((*(ushort *)((long)puVar29 + 0x36) & 0xc) == 0) ||
                       ((*(ushort *)((long)puVar29 + 0x36) & 4) != 0)) {
                      uVar10 = (uint)(*(ulong *)((short *)puVar29[3] + 4) >> 0x12) & 1;
                    }
                    else {
                      uVar10 = FUN_00a59d64(puVar29,0x40000,1);
                      uVar10 = uVar10 & 0xff;
                    }
                    if (uVar10 != 0) goto LAB_00ae9c44;
                    if (bVar6) {
                      puVar29 = local_200 + local_1f8;
                      for (puVar20 = local_200; puVar20 != puVar29; puVar20 = puVar20 + 1) {
                        while (uVar27 = *puVar20 & 0xfffffffffffffffc,
                              ((uint)*puVar20 >> 1 & 1) == 0) {
                          puVar20 = puVar20 + 1;
                          FUN_00ae6580(param_1,uVar12,&local_160,uVar27);
                          FUN_00ae7664(&local_128,uVar12,uVar27);
                          if (puVar29 == puVar20) goto LAB_00ae9834;
                        }
                        FUN_00ae6580(param_1,uVar12,&local_1d0,uVar27);
                        FUN_00ae7664(&local_198,uVar12,uVar27);
                      }
                      goto LAB_00ae9834;
                    }
                    FUN_00ae4af4(param_1,uVar12,&local_1d0);
                    FUN_00ae4af4(param_1,uVar12,&local_160);
                    FUN_00ae7664(&local_198,uVar12,param_1[0xfe]);
                  }
                  if (DAT_013eda10 <= (uint)(local_168 + local_1a0)) {
                    if (DAT_013ed810 == 0) {
                      uVar10 = DAT_013eda10 >> 1;
                    }
                    else {
                      uVar10 = DAT_013ed8a0;
                    }
                    FUN_00ae8a5c(param_1,&local_1d0,&local_198,uVar10);
                  }
                  if (DAT_013eda10 <= (uint)(local_f8 + local_130)) {
                    if (DAT_013ed810 == 0) {
                      uVar10 = DAT_013eda10 >> 1;
                    }
                    else {
                      uVar10 = DAT_013ed8a0;
                    }
                    FUN_00ae8a5c(param_1,&local_160,&local_128,uVar10);
                  }
                  if (local_200 != local_1f0) {
                    free(local_200);
                  }
                }
                else {
                  cVar8 = FUN_00a5b8f0(puVar29,param_2);
                  if (cVar8 == '\0') goto LAB_00ae9368;
                  psVar19 = (short *)puVar29[3];
                  if (*psVar19 == 1) goto LAB_00ae98f0;
LAB_00ae96f8:
                  uVar5 = *(ushort *)((long)puVar29 + 0x36);
                  if ((uVar5 & 0xc) == 0) {
LAB_00ae9710:
                    if ((*(ulong *)(psVar19 + 4) >> 0x12 & 1) != 0) goto LAB_00ae971c;
                  }
                  else {
LAB_00ae970c:
                    if ((uVar5 & 4) != 0) goto LAB_00ae9710;
                    cVar8 = FUN_00a59d64(puVar29,0x40000,1);
                    if (cVar8 != '\0') goto LAB_00ae971c;
                  }
                  if ((*(short *)puVar29[3] == 1) &&
                     (((uint)*(undefined8 *)(puVar29[5] + 0x30) >> 3 & 1) != 0)) {
LAB_00ae9b40:
                    cVar8 = FUN_00a5b8f0(puVar29,param_2);
                    if (cVar8 != '\0') {
                      puVar20 = (ulong *)0x0;
                      goto LAB_00ae9414;
                    }
                    goto LAB_00ae971c;
                  }
                  if (((*(ushort *)((long)puVar29 + 0x36) & 0xc) == 0) ||
                     ((*(ushort *)((long)puVar29 + 0x36) >> 2 & 1) != 0)) {
                    uVar10 = (uint)(*(ulong *)((short *)puVar29[3] + 4) >> 0x11) & 1;
                  }
                  else {
                    uVar10 = FUN_00a59d64(puVar29,0x20000,1);
                    uVar10 = uVar10 & 0xff;
                  }
                  if (uVar10 != 0) goto LAB_00ae9b40;
                }
                puVar20 = (ulong *)0x0;
                goto LAB_00ae9414;
              }
            }
          }
LAB_00ae9368:
          lVar18 = param_1[0xfd];
          if (lVar18 != 0) {
            local_f0 = (ulong *)(uVar12 | 6);
            local_e8 = (ulong *)0x0;
            lVar13 = *(long *)(uVar12 + 8);
            if ((**(short **)(lVar13 + 0x18) == 1) &&
               (((uint)*(undefined8 *)(*(long *)(lVar13 + 0x28) + 0x30) >> 4 & 1) != 0)) {
LAB_00ae992c:
              lVar13 = *(long *)(lVar18 + 8);
              if (**(short **)(lVar13 + 0x18) == 1) {
                uVar10 = 1;
                if (((uint)*(undefined8 *)(*(long *)(lVar13 + 0x28) + 0x30) >> 3 & 1) != 0)
                goto LAB_00ae93c4;
                uVar5 = *(ushort *)(lVar13 + 0x36);
              }
              else {
                uVar5 = *(ushort *)(lVar13 + 0x36);
              }
              if (((uVar5 & 0xc) == 0) || ((uVar5 & 4) != 0)) {
                uVar10 = (uint)(*(ulong *)(*(short **)(lVar13 + 0x18) + 4) >> 0x11) & 1;
              }
              else {
                bVar9 = FUN_00a59d64(lVar13,0x20000,1);
                uVar10 = (uint)bVar9;
              }
            }
            else {
              if (((*(ushort *)(lVar13 + 0x36) & 0xc) == 0) ||
                 ((*(ushort *)(lVar13 + 0x36) & 4) != 0)) {
                if ((*(ulong *)(*(short **)(lVar13 + 0x18) + 4) >> 0x12 & 1) != 0)
                goto LAB_00ae992c;
              }
              else {
                cVar8 = FUN_00a59d64(lVar13,0x40000,1);
                if (cVar8 != '\0') goto LAB_00ae992c;
              }
              uVar10 = 0;
            }
LAB_00ae93c4:
            local_e8 = (ulong *)CONCAT44(uVar10,(undefined4)local_e8);
            FUN_00ae15c0(lVar18,&local_f0,1);
          }
          param_1[0xfd] = uVar12;
          FUN_00ae4bd4(param_1,&local_1d0);
          FUN_00ae4bd4(param_1,&local_198);
          FUN_00ae4bd4(param_1,&local_160);
          FUN_00ae4bd4(param_1,&local_128);
          puVar20 = (ulong *)0x0;
        }
      }
LAB_00ae9414:
      puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
      if ((puVar30 == (ulong *)0x0) || (((uint)*puVar30 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar30 + 0x36) >> 2 & 1) != 0) {
          puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
        }
      }
    } while (puVar28 != puVar30);
    if (puVar20 != (ulong *)0x0) {
      param_1[0x102] = (long)puVar20;
    }
  }
  pvVar7 = local_108;
  *(undefined4 *)(param_1 + 0x81) = 0;
  *(undefined4 *)((long)param_1 + 0x4e4) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9e) = 0;
  *(undefined4 *)((long)param_1 + 0x5cc) = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbb) = 0;
  *(undefined4 *)((long)param_1 + 0x6b4) = 0;
  *(undefined4 *)(param_1 + 0xd6) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)((long)param_1 + 0x7dc) = 0;
  *(undefined4 *)(param_1 + 0xfb) = 0xffffffff;
  pvVar14 = local_110;
  pvVar26 = local_108;
  if (local_110 != local_108) {
    do {
      puVar17 = *(void **)((long)pvVar14 + 8);
      pvVar26 = local_110;
      while (local_110 = pvVar26, (undefined8 *)((long)pvVar14 + 8) != puVar17) {
        puVar23 = (undefined8 *)*puVar17;
        operator_delete(puVar17);
        pvVar26 = local_110;
        puVar17 = puVar23;
      }
      pvVar14 = (void *)((long)pvVar14 + 0x18);
    } while (pvVar7 != pvVar14);
  }
  if (pvVar26 != (void *)0x0) {
    operator_delete(pvVar26);
  }
  operator_delete(local_128);
  pvVar7 = local_140;
  pvVar14 = local_148;
  pvVar26 = local_140;
  if (local_148 != local_140) {
    do {
      puVar17 = *(void **)((long)pvVar14 + 8);
      pvVar26 = local_148;
      while (local_148 = pvVar26, (undefined8 *)((long)pvVar14 + 8) != puVar17) {
        puVar23 = (undefined8 *)*puVar17;
        operator_delete(puVar17);
        pvVar26 = local_148;
        puVar17 = puVar23;
      }
      pvVar14 = (void *)((long)pvVar14 + 0x18);
    } while (pvVar7 != pvVar14);
  }
  if (pvVar26 != (void *)0x0) {
    operator_delete(pvVar26);
  }
  operator_delete(local_160);
  pvVar7 = local_178;
  pvVar14 = local_180;
  pvVar26 = local_178;
  if (local_180 != local_178) {
    do {
      puVar17 = *(void **)((long)pvVar14 + 8);
      pvVar26 = local_180;
      while (local_180 = pvVar26, puVar17 != (undefined8 *)((long)pvVar14 + 8)) {
        puVar23 = (undefined8 *)*puVar17;
        operator_delete(puVar17);
        pvVar26 = local_180;
        puVar17 = puVar23;
      }
      pvVar14 = (void *)((long)pvVar14 + 0x18);
    } while (pvVar7 != pvVar14);
  }
  if (pvVar26 != (void *)0x0) {
    operator_delete(pvVar26);
  }
  operator_delete(local_198);
  pvVar7 = local_1b0;
  pvVar14 = local_1b8;
  pvVar26 = local_1b0;
  if (local_1b8 != local_1b0) {
    do {
      puVar17 = *(void **)((long)pvVar14 + 8);
      pvVar26 = local_1b8;
      while (local_1b8 = pvVar26, (undefined8 *)((long)pvVar14 + 8) != puVar17) {
        puVar23 = (undefined8 *)*puVar17;
        operator_delete(puVar17);
        pvVar26 = local_1b8;
        puVar17 = puVar23;
      }
      pvVar14 = (void *)((long)pvVar14 + 0x18);
    } while (pvVar7 != pvVar14);
  }
  if (pvVar26 != (void *)0x0) {
    operator_delete(pvVar26);
  }
  operator_delete(local_1d0);
  return;
}

