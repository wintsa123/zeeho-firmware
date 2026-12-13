// 功能：功能未能确认；检查 uVar15 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00c0d9fc
// address: 0xc0d9fc
// body: available
// range: 0xc0d9fc-0xc0e407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00c0d9fc(undefined8 param_1,ulong param_2,long param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  void *pvVar12;
  ulong uVar13;
  ulong *puVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  int iVar20;
  long *plVar21;
  ulong uVar22;
  ulong *puVar23;
  ulong *puVar24;
  size_t __size;
  ulong local_308;
  ulong local_300;
  ulong local_2f8;
  ulong local_2f0;
  long local_2e8;
  long local_2e0;
  char local_2d8;
  undefined7 uStack_2d7;
  undefined1 auStack_2c8 [8];
  int local_2c0;
  undefined8 local_298;
  undefined8 local_290;
  ulong local_288;
  char local_280;
  undefined7 uStack_27f;
  char local_278;
  undefined7 uStack_277;
  undefined1 auStack_268 [8];
  int local_260;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 *local_228;
  uint local_220;
  uint local_21c;
  undefined8 local_218 [12];
  undefined1 auStack_1b8 [32];
  undefined1 auStack_198 [16];
  undefined1 *local_188;
  undefined1 auStack_178 [16];
  undefined8 local_168;
  undefined8 local_160;
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [16];
  undefined1 *local_128;
  undefined1 auStack_118 [16];
  undefined8 local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [48];
  void *local_98;
  void *local_80;
  void *local_78;
  undefined1 auStack_68 [56];
  void *local_30 [3];
  void *local_18 [3];
  
  if ((ulong)*(uint *)(param_3 + 0x10) * 0x18 == 0) {
    return 0;
  }
  FUN_00ecdb60(param_2);
  uVar7 = FUN_00efe4a4();
  uVar6 = FUN_00c09c8c(param_1,param_2,param_3);
  uVar8 = FUN_0074a0f0(uVar7,*(undefined8 *)(param_2 + 0x38));
  if (uVar8 < 0x401) {
    uVar15 = (int)uVar8 + 1;
    if (uVar15 < 0x3a) {
      plVar21 = (long *)((((ulong)uVar15 & 0x3f) << 0x39 |
                         -1L << ((ulong)uVar15 & 0x3f) ^ 0xffffffffffffffffU) * 2 | 1);
    }
    else {
      uVar13 = (ulong)((int)uVar8 + 0x40U >> 6);
      plVar21 = operator_new(0x18);
      __size = uVar13 << 3;
      *(uint *)(plVar21 + 2) = uVar15;
      *plVar21 = 0;
      plVar21[1] = 0;
      pvVar12 = malloc(__size);
      if (pvVar12 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      *plVar21 = (long)pvVar12;
      plVar21[1] = uVar13;
      memset(pvVar12,-1,__size);
      uVar15 = *(uint *)(plVar21 + 2);
      uVar3 = uVar15 + 0x3f >> 6;
      uVar13 = (ulong)uVar3;
      if (uVar13 < (ulong)plVar21[1]) {
        lVar9 = plVar21[1] - uVar13;
        if (lVar9 != 0) {
          memset((void *)(*plVar21 + uVar13 * 8),0,lVar9 * 8);
          uVar15 = *(uint *)(plVar21 + 2);
        }
      }
      if ((uVar15 & 0x3f) != 0) {
        uVar3 = uVar3 - 1;
        *(ulong *)(*plVar21 + (ulong)uVar3 * 8) =
             *(ulong *)(*plVar21 + (ulong)uVar3 * 8) &
             (-1L << (uVar15 & 0x3f) ^ 0xffffffffffffffffU);
      }
    }
    puVar19 = *(undefined8 **)(param_3 + 8);
    puVar1 = puVar19 + (ulong)*(uint *)(param_3 + 0x10) * 3;
    if (puVar19 == puVar1) {
      bVar5 = true;
      if (((ulong)plVar21 & 1) != 0) goto LAB_00c0dbe8;
    }
    else {
      do {
        while( true ) {
          uVar18 = puVar19[1];
          uVar13 = (ulong)((int)*puVar19 + 1);
          if ((uVar13 < uVar18) && (uVar13 < uVar8)) break;
          puVar19 = puVar19 + 3;
          uVar22 = (ulong)plVar21 & 1;
          if (puVar1 == puVar19) goto LAB_00c0db2c;
        }
        do {
          uVar22 = (ulong)plVar21 & 1;
          if (((ulong)plVar21 & 1) == 0) {
            *(ulong *)(*plVar21 + (uVar13 >> 6) * 8) =
                 *(ulong *)(*plVar21 + (uVar13 >> 6) * 8) &
                 (1L << ((uint)uVar13 & 0x3f) ^ 0xffffffffffffffffU);
            uVar18 = puVar19[1];
          }
          else {
            uVar22 = 1;
            plVar21 = (long *)((~(1L << (uVar13 & 0x3f)) & (ulong)plVar21 >> 1 &
                                (-1L << ((ulong)plVar21 >> 0x3a) ^ 0xffffffffffffffffU) |
                               ((ulong)plVar21 >> 0x3a) << 0x39) * 2 | 1);
          }
          uVar13 = (ulong)((uint)uVar13 + 1);
        } while ((uVar13 < uVar18) && (uVar13 < uVar8));
        puVar19 = puVar19 + 3;
      } while (puVar1 != puVar19);
LAB_00c0db2c:
      puVar23 = *(ulong **)(param_3 + 8);
      puVar14 = puVar23 + (ulong)*(uint *)(param_3 + 0x10) * 3;
      if (puVar14 == puVar23) {
        bVar5 = true;
LAB_00c0e318:
        if (uVar22 != 0) goto LAB_00c0dbe4;
      }
      else {
        uVar13 = ~(-1L << ((ulong)plVar21 >> 0x3a)) & (ulong)plVar21 >> 1;
        if (uVar22 != 0) {
          bVar5 = true;
          do {
            uVar18 = puVar23[2];
            if ((((uint)uVar18 >> 2 & 1) != 0) &&
               ((((*puVar23 <= uVar8 && ((uVar13 >> (*puVar23 & 0x3f) & 1) == 0)) ||
                 ((puVar23[1] <= uVar8 && ((uVar13 >> (puVar23[1] & 0x3f) & 1) == 0)))) &&
                (lVar9 = FUN_00f0b6b8(uVar18 & 0xfffffffffffffff8),
                (byte)(*(char *)(lVar9 + 0x10) - 0x37U) < 2)))) {
              bVar5 = false;
              puVar23[2] = uVar18 & 0xfffffffffffffffb;
            }
            puVar23 = puVar23 + 3;
          } while (puVar23 != puVar14);
          goto LAB_00c0e318;
        }
        bVar5 = true;
        do {
          uVar13 = puVar23[2];
          if ((((uint)uVar13 >> 2 & 1) != 0) &&
             ((((uVar18 = *puVar23, uVar18 <= uVar8 &&
                ((*(ulong *)(*plVar21 + (uVar18 >> 6 & 0x3ffffff) * 8) >> ((uint)uVar18 & 0x3f) & 1)
                 == 0)) ||
               ((uVar18 = puVar23[1], uVar18 <= uVar8 &&
                ((*(ulong *)(*plVar21 + (uVar18 >> 6 & 0x3ffffff) * 8) >> ((uint)uVar18 & 0x3f) & 1)
                 == 0)))) &&
              (lVar9 = FUN_00f0b6b8(uVar13 & 0xfffffffffffffff8),
              (byte)(*(char *)(lVar9 + 0x10) - 0x37U) < 2)))) {
            bVar5 = false;
            puVar23[2] = uVar13 & 0xfffffffffffffffb;
          }
          puVar23 = puVar23 + 3;
        } while (puVar14 != puVar23);
      }
      if (plVar21 == (long *)0x0) goto LAB_00c0dbe4;
    }
    free((void *)*plVar21);
    operator_delete(plVar21);
LAB_00c0dbe4:
    if (!bVar5) {
      FUN_00bfb350(*(long *)(param_3 + 8),
                   *(long *)(param_3 + 8) + (ulong)*(uint *)(param_3 + 0x10) * 0x18);
    }
  }
  else {
    bVar5 = true;
    plVar21 = *(long **)(param_3 + 8);
    plVar2 = plVar21 + (ulong)*(uint *)(param_3 + 0x10) * 3;
    if (plVar21 != plVar2) {
      do {
        uVar13 = plVar21[2];
        if ((((uint)uVar13 >> 2 & 1) != 0) &&
           (((*plVar21 != 0 || ((ulong)plVar21[1] < uVar8)) &&
            (lVar9 = FUN_00f0b6b8(uVar13 & 0xfffffffffffffff8),
            (byte)(*(char *)(lVar9 + 0x10) - 0x37U) < 2)))) {
          bVar5 = false;
          plVar21[2] = uVar13 & 0xfffffffffffffffb;
        }
        plVar21 = plVar21 + 3;
      } while (plVar21 != plVar2);
      goto LAB_00c0dbe4;
    }
  }
LAB_00c0dbe8:
  local_21c = 4;
  local_220 = 0;
  local_228 = local_218;
  FUN_00bfe698(auStack_1b8,param_3);
  iVar20 = 0;
  FUN_00c0203c(&local_2e8,auStack_1b8);
  local_298 = local_168;
  local_290 = local_160;
  FUN_00c0203c(&local_288,auStack_158);
  local_238 = local_108;
  local_230 = local_100;
  while ((CONCAT71(uStack_277,local_278) != CONCAT71(uStack_2d7,local_2d8) ||
         ((local_2c0 == 0) != (local_260 == 0)))) {
    uVar8 = FUN_00c0c340(param_1);
    if (uVar8 != 0) {
      if (uVar8 == param_2) {
        uVar6 = 1;
      }
      else {
        uVar6 = 1;
        local_2f0 = FUN_005c7e10(uVar7,*(undefined8 *)(uVar8 + 0x38));
        uVar13 = (local_2e0 - local_2e8) * 8;
        local_2f8 = local_2e8 << 3;
        if (uVar13 < local_2f0) {
          local_2f0 = uVar13;
        }
        local_300 = uVar8;
        if (local_21c <= local_220) {
          FUN_00ffe354(&local_228,local_218,0,0x18);
        }
        puVar23 = local_228 + (ulong)local_220 * 3;
        *puVar23 = local_300;
        puVar23[1] = local_2f8;
        local_220 = local_220 + 1;
        puVar23[2] = local_2f0;
      }
    }
    iVar20 = iVar20 + 1;
    FUN_00bfe2a0(&local_2e8);
  }
  FUN_00bf9a38(auStack_268,param_2,param_3,&local_2e8);
  FUN_00bf9a38(auStack_2c8);
  FUN_00bf9a38(auStack_138);
  FUN_00bf9a38(auStack_198);
  if (iVar20 != 0) {
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x13bbe58,0x10);
      if (bVar5) {
        cVar4 = ExclusiveMonitorsStatus();
        DAT_013bbe58 = DAT_013bbe58 + iVar20;
      }
    } while (cVar4 != '\0');
    if (DAT_013bbe5c == '\0') {
      FUN_01002ae4();
    }
  }
  FUN_00bfc348(&PTR_DAT_013bbde0,iVar20);
  FUN_00cd1580(&local_308,param_2);
  puVar19 = (undefined8 *)(local_308 & 0xfffffffffffffff8);
  if (puVar19 == (undefined8 *)0x0) goto LAB_00c0de94;
  if (((uint)local_308 >> 2 & 1) == 0) {
LAB_00c0def0:
    uVar8 = (ulong)*(uint *)((long)puVar19 + 0x14) & 0xfffffff;
    uVar16 = *(undefined8 *)(*(long *)((long)puVar19 + uVar8 * -0x18 + 0x18) + 0x18);
    uVar13 = *(ulong *)(*(long *)((long)puVar19 + uVar8 * -0x18 + 0x30) + 0x18);
    FUN_00ea54f0(&local_300,uVar16);
    uVar10 = FUN_00ecdb60(param_2);
    FUN_00e9c6d4(auStack_1b8,uVar10,0,0);
    uVar8 = FUN_005c7e10(uVar7,*(undefined8 *)(param_2 + 0x38));
    puVar1 = local_228 + (ulong)local_220 * 3;
    for (puVar19 = local_228; puVar19 != puVar1; puVar19 = puVar19 + 3) {
      uVar22 = puVar19[2];
      uVar7 = *puVar19;
      uVar18 = puVar19[1];
      if ((uVar22 < uVar8) ||
         (FUN_00ea56c4(&local_288,*(undefined8 *)(uVar13 + 0x18),*(undefined8 *)(uVar13 + 0x20)),
         local_278 != '\0')) {
        FUN_00ea56c4(&local_2e8,*(undefined8 *)(uVar13 + 0x18),*(undefined8 *)(uVar13 + 0x20));
        if (local_2d8 == '\0') {
LAB_00c0dfc8:
          FUN_00ea56c4(&local_288,*(undefined8 *)(uVar13 + 0x18),*(undefined8 *)(uVar13 + 0x20));
          if (local_278 != '\0') {
            uVar18 = uVar18 - CONCAT71(uStack_27f,local_280);
          }
          if ((char)local_2f8 != '\0') {
            if (local_300 < uVar22) {
              uVar22 = local_300;
            }
            if ((uVar22 == 0) || (local_300 < uVar18 + uVar22)) goto LAB_00c0e0b8;
            if (local_300 == uVar22) goto LAB_00c0e1ac;
          }
          FUN_00eb01cc(&local_288,uVar13,uVar18 & 0xffffffff,uVar22 & 0xffffffff);
          uVar18 = local_288;
          if (local_280 != '\0') {
            FUN_00cd1580(&local_288,uVar7);
            uVar15 = (uint)local_288;
            goto joined_r0x00c0e024;
          }
        }
        else {
          uVar18 = uVar18 + local_2e0;
          if (uVar18 < (ulong)(local_2e0 + local_2e8)) {
            uVar11 = (local_2e0 + local_2e8) - uVar18;
            if (uVar11 < uVar22) {
              uVar22 = uVar11;
            }
            goto LAB_00c0dfc8;
          }
        }
      }
      else {
LAB_00c0e1ac:
        FUN_00cd1580(&local_288,uVar7);
        uVar15 = (uint)local_288;
        uVar18 = uVar13;
joined_r0x00c0e024:
        if ((uVar15 >> 2 & 1) == 0) {
          if ((local_288 & 0xfffffffffffffff8) != 0) {
            puVar23 = (ulong *)&local_280;
            puVar14 = &local_288;
            goto LAB_00c0e038;
          }
        }
        else {
          puVar17 = (undefined8 *)(local_288 & 0xfffffffffffffff8);
          puVar14 = (ulong *)*puVar17;
          puVar23 = puVar14 + *(uint *)(puVar17 + 1);
          if (puVar14 != puVar23) {
LAB_00c0e038:
            do {
              puVar24 = puVar14 + 1;
              FUN_00ecdbac(*puVar14);
              puVar14 = puVar24;
            } while (puVar23 != puVar24);
            if ((((uint)local_288 >> 2 & 1) == 0) ||
               (puVar17 = (undefined8 *)(local_288 & 0xfffffffffffffff8),
               puVar17 == (undefined8 *)0x0)) goto LAB_00c0e080;
          }
          if ((undefined8 *)*puVar17 != puVar17 + 2) {
            free((undefined8 *)*puVar17);
          }
          operator_delete(puVar17);
        }
LAB_00c0e080:
        if ((((uint)local_308 >> 2 & 1) != 0) ||
           (uVar22 = local_308 & 0xfffffffffffffff8, uVar22 == 0)) {
          uVar22 = **(ulong **)(local_308 & 0xfffffffffffffff8);
        }
        uVar10 = FUN_00eb16b4(uVar22 + 0x30);
        FUN_00e9da4c(auStack_1b8,uVar7,uVar16,uVar18,uVar10,param_2);
      }
LAB_00c0e0b8:
    }
    FUN_00c030f0(local_18);
    operator_delete(local_18[0]);
    FUN_00c030f0(local_30);
    operator_delete(local_30[0]);
    FUN_00c02ecc(auStack_68);
    pvVar12 = local_80;
    if (local_80 != local_78) {
      do {
        if (*(void **)((long)pvVar12 + 0x20) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar12 + 0x20));
        }
        puVar19 = (undefined8 *)((long)pvVar12 + 8);
        pvVar12 = (void *)((long)pvVar12 + 0x38);
        operator_delete((void *)*puVar19);
      } while (local_78 != pvVar12);
      local_78 = local_80;
    }
    if (local_78 != (void *)0x0) {
      operator_delete(local_78);
    }
    operator_delete(local_98);
    FUN_00c02ecc(auStack_c8);
    if (local_f8 != auStack_e8) {
      free(local_f8);
    }
    if (local_128 != auStack_118) {
      free(local_128);
    }
    FUN_00c02ecc(auStack_158);
    if (local_188 != auStack_178) {
      free(local_188);
    }
    if (((uint)local_308 >> 2 & 1) == 0) goto LAB_00c0de94;
  }
  else if (*(int *)(puVar19 + 1) != 0) {
    puVar19 = *(undefined8 **)*puVar19;
    goto LAB_00c0def0;
  }
  puVar19 = (undefined8 *)(local_308 & 0xfffffffffffffff8);
  if (puVar19 != (undefined8 *)0x0) {
    if ((undefined8 *)*puVar19 != puVar19 + 2) {
      free((undefined8 *)*puVar19);
    }
    operator_delete(puVar19);
  }
LAB_00c0de94:
  if (local_228 != local_218) {
    free(local_228);
  }
  return uVar6;
}

