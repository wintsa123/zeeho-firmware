// 功能：功能未能确认；可见对 operator_delete__、memcmp 的调用。
// rea decompile_all
// name: FUN_00f388d4
// address: 0xf388d4
// body: available
// range: 0xf388d4-0xf3969f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f39220) */

char FUN_00f388d4(long param_1,long param_2,long *param_3)

{
  bool bVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  undefined1 *puVar6;
  size_t __n;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  char **ppcVar18;
  long lVar19;
  char *pcVar20;
  char *pcVar21;
  undefined4 uVar22;
  long lVar23;
  ulong uVar24;
  undefined4 *puVar25;
  long *plVar26;
  uint uVar27;
  undefined4 *puVar28;
  long *plVar29;
  int iVar30;
  ulong uVar31;
  void *pvVar32;
  undefined8 *puVar33;
  void *pvVar34;
  uint uVar35;
  undefined1 auVar36 [16];
  undefined1 **local_130;
  char *local_120;
  char *local_118;
  char **local_110;
  undefined1 local_108;
  undefined1 local_107;
  char *local_100 [2];
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 auStack_e8 [24];
  long local_d0;
  undefined1 local_c0;
  undefined1 local_bf;
  undefined8 local_b8 [3];
  char *local_a0 [2];
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_88 [8];
  undefined8 local_80;
  long local_78;
  char *local_70;
  uint local_68;
  undefined1 *local_60;
  uint local_58;
  uint local_54;
  undefined1 local_50 [32];
  char *local_30;
  size_t local_28;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if (param_2 == 0) {
    lVar19 = *param_3;
    plVar29 = (long *)param_3[1];
    uVar31 = 0;
    bVar7 = true;
    uVar27 = 0;
    bVar1 = false;
    uVar12 = ((long)plVar29 - lVar19 >> 3) * -0x5555555555555555;
LAB_00f3896c:
    local_60 = local_50;
    local_54 = 4;
    local_58 = 0;
    if (uVar31 < uVar12) {
      plVar2 = (long *)(lVar19 + uVar31 * 0x18);
      if (plVar2 == plVar29) {
        uVar12 = 0;
      }
      else {
        plVar26 = plVar2;
        do {
          pvVar32 = (void *)*plVar26;
          pvVar34 = (void *)plVar26[1];
          if (pvVar32 != pvVar34) {
            do {
              while ((*(uint *)((long)pvVar32 + 0x20) < 0x41 ||
                     (*(void **)((long)pvVar32 + 0x18) == (void *)0x0))) {
                pvVar32 = (void *)((long)pvVar32 + 0x28);
                if (pvVar34 == pvVar32) goto LAB_00f389d4;
              }
              operator_delete__(*(void **)((long)pvVar32 + 0x18));
              pvVar32 = (void *)((long)pvVar32 + 0x28);
            } while (pvVar34 != pvVar32);
LAB_00f389d4:
            pvVar34 = (void *)*plVar26;
          }
          if (pvVar34 != (void *)0x0) {
            operator_delete(pvVar34);
          }
          plVar26 = plVar26 + 3;
        } while (plVar26 != plVar29);
        uVar12 = (ulong)local_58;
      }
      param_3[1] = (long)plVar2;
      goto LAB_00f389f8;
    }
LAB_00f38cd0:
    local_60 = local_50;
    local_54 = 4;
    local_58 = 0;
    uVar12 = 0;
LAB_00f38cd4:
    local_130 = &local_60;
    if (uVar31 <= uVar12) goto LAB_00f38a04;
    if (local_54 < uVar31) {
      FUN_00ffe354(local_130,local_50,uVar31,8);
      uVar12 = (ulong)local_58;
    }
    for (puVar33 = (undefined8 *)(local_60 + uVar12 * 8);
        puVar33 != (undefined8 *)(local_60 + uVar31 * 8); puVar33 = puVar33 + 1) {
      if (puVar33 != (undefined8 *)0x0) {
        *puVar33 = 0;
      }
    }
  }
  else {
    local_60 = local_50;
    lVar19 = *param_3;
    plVar29 = (long *)param_3[1];
    lVar11 = (long)plVar29 - lVar19 >> 3;
    uVar24 = (*(long *)(param_2 + 0x28) - *(long *)(param_2 + 0x20) >> 4) * -0x5555555555555555;
    uVar12 = lVar11 * -0x5555555555555555;
    uVar31 = uVar24 & 0xffffffff;
    local_58 = 0;
    uVar27 = (uint)uVar24;
    local_54 = 4;
    if (uVar31 <= uVar12) {
      bVar7 = uVar27 == 0;
      bVar1 = !bVar7;
      goto LAB_00f3896c;
    }
    uVar24 = uVar31 + lVar11 * 0x5555555555555555;
    if (uVar24 == 0) {
      bVar7 = uVar27 == 0;
      bVar1 = !bVar7;
      goto LAB_00f38cd0;
    }
    if ((ulong)((param_3[2] - (long)plVar29 >> 3) * -0x5555555555555555) < uVar24) {
      FUN_00f2c400(param_3);
      bVar7 = uVar27 == 0;
      uVar12 = (ulong)local_58;
      bVar1 = !bVar7;
    }
    else {
      uVar12 = uVar24;
      do {
        uVar12 = uVar12 - 1;
        if (plVar29 != (long *)0x0) {
          *plVar29 = 0;
          plVar29[1] = 0;
          plVar29[2] = 0;
        }
        plVar29 = plVar29 + 3;
      } while (uVar12 != 0);
      bVar7 = uVar27 == 0;
      bVar1 = !bVar7;
      uVar12 = 0;
      param_3[1] = param_3[1] + uVar24 * 0x18;
    }
LAB_00f389f8:
    if (uVar12 <= uVar31) goto LAB_00f38cd4;
  }
  local_58 = uVar27;
LAB_00f38a04:
  local_130 = &local_60;
  cVar3 = '\0';
  if (uVar27 != 0) {
    cVar3 = *(char *)(*(long *)(param_2 + 0x28) + -7);
  }
  lVar19 = param_1 + 0x28;
  uVar12 = 0;
  bVar5 = false;
LAB_00f38a58:
  pcVar13 = (char *)FUN_00f4ff44(lVar19);
  local_30 = (char *)0x0;
  local_28 = 0;
  local_20 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_8 = 0;
  local_7 = 0;
  iVar30 = (int)uVar12;
  if (**(int **)(param_1 + 0x30) == 2) {
    local_80 = (char *)0x0;
    local_78 = 0;
    local_68 = 1;
    local_70 = (char *)0x0;
    FUN_00f526a8(lVar19,local_88,1,1);
    uVar22 = local_88._0_4_;
    if ((0x40 < local_68) && (local_70 != (char *)0x0)) {
      operator_delete__(local_70);
    }
    if (uVar22 != 0x1b) goto LAB_00f38a90;
    cVar9 = FUN_00f371ec(param_1,&local_30);
    if (cVar9 == '\0') {
      if (**(int **)(param_1 + 0x30) == 0x1b) {
        bVar8 = false;
        FUN_00f31ad4(param_1);
        if (cVar3 != '\0') {
          bVar5 = true;
          goto LAB_00f38a9c;
        }
        goto LAB_00f38ab0;
      }
      local_88 = (undefined1  [8])0x13040f8;
      local_78 = CONCAT62(local_78._2_6_,0x100);
      local_78 = CONCAT71(local_78._1_7_,3);
      cVar9 = FUN_00f50948(param_1,local_88,0,0);
    }
    else {
      local_88 = (undefined1  [8])0x13040c8;
LAB_00f392c4:
      local_78 = CONCAT62(local_78._2_6_,0x100);
      local_78 = CONCAT71(local_78._1_7_,3);
      cVar9 = FUN_00f5035c(param_1,pcVar13,local_88,0,0);
    }
  }
  else {
LAB_00f38a90:
    bVar8 = false;
    if (cVar3 != '\0') {
LAB_00f38a9c:
      bVar8 = iVar30 == uVar27 - 1;
    }
    if (bVar5) {
LAB_00f38ab0:
      if (local_28 == 0) {
        local_88 = (undefined1  [8])0x13041a8;
        goto LAB_00f392c4;
      }
      bVar5 = true;
    }
    pcVar14 = (char *)FUN_00f4ff44(lVar19);
    local_120 = (char *)0x0;
    if (*(char *)(param_1 + 0x2c7) == '\0') {
LAB_00f38ad8:
      if (bVar8) {
        if (**(int **)(param_1 + 0x30) != 9) {
LAB_00f38aec:
          auVar36 = FUN_00f33f9c(param_1);
          local_a0[0] = (char *)CONCAT44(local_a0[0]._4_4_,3);
          _local_88 = auVar36;
          if (local_18 == local_10) {
            FUN_00f3436c(&local_20,local_a0,local_88);
          }
          else {
            if (local_18 != (undefined4 *)0x0) {
              *(long *)(local_18 + 4) = auVar36._8_8_;
              *local_18 = 3;
              *(long *)(local_18 + 2) = auVar36._0_8_;
              *(undefined8 *)(local_18 + 6) = 0;
              local_18[8] = 0x40;
            }
            local_18 = local_18 + 10;
          }
        }
      }
      else {
LAB_00f390dc:
        cVar9 = FUN_00f346fc(param_1,&local_20);
        if (cVar9 != '\0') goto LAB_00f38c58;
      }
LAB_00f38b44:
      if (local_28 == 0) goto LAB_00f38e74;
LAB_00f38b4c:
      __n = local_28;
      pcVar14 = local_30;
      if (bVar1) {
        uVar12 = 0;
        puVar33 = *(undefined8 **)(param_2 + 0x20);
        do {
          if (__n == puVar33[1]) {
            iVar10 = memcmp((void *)*puVar33,pcVar14,__n);
            if (iVar10 == 0) goto code_r0x00f38b98;
          }
          uVar35 = (uint)uVar12 + 1;
          uVar12 = (ulong)uVar35;
          puVar33 = puVar33 + 6;
          if (uVar27 <= uVar35) goto LAB_00f38ba0;
        } while( true );
      }
      uVar12 = 0;
      if (uVar27 != 0) goto LAB_00f38e74;
      goto LAB_00f38ba0;
    }
    if (**(int **)(param_1 + 0x30) != 0x24) {
      if (**(int **)(param_1 + 0x30) != 0x26) goto LAB_00f38ad8;
      cVar9 = *pcVar14;
      if ((cVar9 == '\n') || (cVar9 == '>')) {
        pcVar21 = pcVar14;
LAB_00f38d80:
        if (cVar9 == '>') {
          iVar10 = *(int *)(param_1 + 0xf0);
          pcVar21 = pcVar21 + 1;
          local_120 = pcVar21;
          if (iVar10 == 0) {
            iVar10 = FUN_00ffe9bc(*(undefined8 *)(param_1 + 0xd0),pcVar21);
          }
          *(int *)(param_1 + 0xf0) = iVar10;
          lVar23 = *(long *)(**(long **)(param_1 + 0xd0) + (ulong)(iVar10 - 1) * 0x18);
          lVar11 = *(long *)(lVar23 + 8);
          FUN_00f52934(lVar19,lVar11,*(long *)(lVar23 + 0x10) - lVar11,pcVar21);
          FUN_00f31ad4(param_1);
          uVar22 = 3;
          local_88._0_4_ = 3;
          local_70 = (char *)0x0;
          local_78 = (long)pcVar21 - (long)pcVar14;
          if (local_18 == local_10) goto LAB_00f3920c;
          goto LAB_00f38e10;
        }
      }
      else if ((cVar9 != '\r') && (cVar9 != '\0')) {
        pcVar20 = pcVar14;
        do {
          if (cVar9 == '!') {
            pcVar20 = pcVar20 + 1;
          }
          pcVar21 = pcVar20 + 1;
          cVar9 = pcVar20[1];
          if ((cVar9 == '\n') || (cVar9 == '>')) goto LAB_00f38d80;
        } while ((cVar9 != '\r') && (pcVar20 = pcVar21, cVar9 != '\0'));
      }
      if (bVar8) goto LAB_00f38aec;
      goto LAB_00f390dc;
    }
    FUN_00f31ad4(param_1);
    cVar9 = FUN_00f32208(param_1,local_b8,&local_120);
    uVar15 = local_b8[0];
    if (cVar9 == '\0') {
      uVar16 = (**(code **)(**(long **)(param_1 + 0xc0) + 0x40))(*(long **)(param_1 + 0xc0));
      cVar9 = FUN_00f81578(uVar15,local_a0,uVar16);
      if (cVar9 == '\0') {
        local_88 = (undefined1  [8])0x1302b10;
        pcVar13 = pcVar14;
        goto LAB_00f392c4;
      }
      uVar22 = 4;
      local_78 = (long)local_120 - (long)pcVar14;
      local_88._0_4_ = 4;
      local_70 = local_a0[0];
      if (local_18 == local_10) {
LAB_00f3920c:
        local_68 = 0x40;
        local_80 = pcVar14;
        FUN_00f34528(&local_20,local_88);
      }
      else {
LAB_00f38e10:
        local_68 = 0x40;
        if (local_18 != (undefined4 *)0x0) {
          *local_18 = uVar22;
          *(char **)(local_18 + 2) = pcVar14;
          *(long *)(local_18 + 4) = local_78;
          local_18[8] = 0x40;
          *(char **)(local_18 + 6) = local_70;
        }
        local_18 = local_18 + 10;
        local_80 = pcVar14;
      }
      auVar36._8_8_ = local_80;
      auVar36._0_8_ = local_88;
      if ((local_68 < 0x41) || (_local_88 = auVar36, local_70 == (char *)0x0)) goto LAB_00f38b44;
      operator_delete__(local_70);
      if (local_28 != 0) goto LAB_00f38b4c;
      goto LAB_00f38e74;
    }
    cVar9 = '\0';
  }
  goto LAB_00f38c58;
code_r0x00f38b98:
  if (uVar27 <= (uint)uVar12) {
LAB_00f38ba0:
    local_118 = "parameter named \'";
    local_110 = &local_30;
    local_100[0] = "\' does not exist for macro \'";
    local_108 = 3;
    local_107 = 5;
    local_ef = 1;
    local_f0 = 3;
    FUN_00711e40(auStack_e8,&local_118,local_100);
    local_c0 = 5;
    local_bf = 1;
    local_d0 = param_2;
    FUN_00711e40(local_b8,auStack_e8);
    local_8f = 1;
    local_a0[0] = "\'";
    local_90 = 3;
    FUN_00711e40(local_88,local_b8,local_a0);
    cVar9 = FUN_00f5035c(param_1,pcVar13,local_88,0,0);
    goto LAB_00f38c58;
  }
LAB_00f38e74:
  if (local_18 == local_20) goto LAB_00f38ee8;
  lVar23 = *param_3;
  plVar29 = (long *)param_3[1];
  lVar11 = (long)plVar29 - lVar23 >> 3;
  uVar31 = lVar11 * -0x5555555555555555;
  uVar35 = (uint)uVar12;
  if (uVar31 <= uVar12) {
    uVar24 = (ulong)(uVar35 + 1);
    if (uVar31 < uVar24) {
      uVar24 = uVar24 + lVar11 * 0x5555555555555555;
      if (uVar24 != 0) {
        if ((ulong)((param_3[2] - (long)plVar29 >> 3) * -0x5555555555555555) < uVar24) {
          FUN_00f2c400(param_3);
          lVar23 = *param_3;
        }
        else {
          uVar31 = uVar24;
          do {
            uVar31 = uVar31 - 1;
            if (plVar29 != (long *)0x0) {
              *plVar29 = 0;
              plVar29[1] = 0;
              plVar29[2] = 0;
            }
            plVar29 = plVar29 + 3;
          } while (uVar31 != 0);
          lVar23 = *param_3;
          param_3[1] = param_3[1] + uVar24 * 0x18;
        }
      }
    }
    else if (uVar24 < uVar31) {
      plVar2 = (long *)(lVar23 + uVar24 * 0x18);
      if (plVar29 != plVar2) {
        plVar26 = plVar2;
        do {
          pvVar32 = (void *)*plVar26;
          pvVar34 = (void *)plVar26[1];
          if (pvVar32 != pvVar34) {
            do {
              while ((*(uint *)((long)pvVar32 + 0x20) < 0x41 ||
                     (*(void **)((long)pvVar32 + 0x18) == (void *)0x0))) {
                pvVar32 = (void *)((long)pvVar32 + 0x28);
                if (pvVar34 == pvVar32) goto LAB_00f390ac;
              }
              operator_delete__(*(void **)((long)pvVar32 + 0x18));
              pvVar32 = (void *)((long)pvVar32 + 0x28);
            } while (pvVar34 != pvVar32);
LAB_00f390ac:
            pvVar34 = (void *)*plVar26;
          }
          if (pvVar34 != (void *)0x0) {
            operator_delete(pvVar34);
          }
          plVar26 = plVar26 + 3;
        } while (plVar29 != plVar26);
        lVar23 = *param_3;
      }
      param_3[1] = (long)plVar2;
    }
  }
  FUN_00f30a94(lVar23 + uVar12 * 0x18,&local_20);
  if (uVar35 < local_58) {
LAB_00f38ed4:
  }
  else {
    uVar35 = uVar35 + 1;
    uVar24 = (ulong)uVar35;
    uVar31 = (ulong)local_58;
    if (uVar24 < uVar31) {
      local_58 = uVar35;
      goto LAB_00f38ed4;
    }
    if (uVar24 <= uVar31) goto LAB_00f38ed4;
    if (local_54 < uVar24) {
      FUN_00ffe354(local_130,local_50,uVar24,8);
      uVar31 = (ulong)local_58;
    }
    for (puVar33 = (undefined8 *)(local_60 + uVar31 * 8);
        puVar33 != (undefined8 *)(local_60 + uVar24 * 8); puVar33 = puVar33 + 1) {
      if (puVar33 != (undefined8 *)0x0) {
        *puVar33 = 0;
      }
    }
    local_58 = uVar35;
  }
  puVar6 = local_60;
  uVar15 = FUN_00f4ff44(lVar19);
  *(undefined8 *)(puVar6 + uVar12 * 8) = uVar15;
LAB_00f38ee8:
  if (**(int **)(param_1 + 0x30) == 9) {
    if (bVar1) {
      lVar11 = 0;
      uVar35 = 0;
      cVar9 = '\0';
      do {
        lVar23 = lVar11 * 3;
        if (*(long *)(*param_3 + lVar23) == *(long *)(*param_3 + lVar23 + 8)) {
          lVar4 = lVar11 * 6;
          ppcVar18 = (char **)(*(long *)(param_2 + 0x20) + lVar4);
          if (*(char *)(ppcVar18 + 5) != '\0') {
            lVar17 = *(long *)(local_60 + lVar11);
            if (lVar17 == 0) {
              lVar17 = FUN_00f4ff44(lVar19);
              ppcVar18 = (char **)(*(long *)(param_2 + 0x20) + lVar4);
            }
            local_108 = 3;
            local_f0 = 3;
            local_107 = 5;
            local_118 = "missing value for required parameter \'";
            local_100[0] = "\' in macro \'";
            local_ef = 1;
            local_110 = ppcVar18;
            FUN_00711e40(auStack_e8,&local_118,local_100);
            local_c0 = 5;
            cVar9 = '\x01';
            local_bf = 1;
            local_d0 = param_2;
            FUN_00711e40(local_b8,auStack_e8);
            local_90 = 3;
            local_a0[0] = "\'";
            local_8f = 1;
            FUN_00711e40(local_88,local_b8,local_a0);
            FUN_00f5035c(param_1,lVar17,local_88,0,0);
            ppcVar18 = (char **)(*(long *)(param_2 + 0x20) + lVar4);
          }
          if (ppcVar18[3] != ppcVar18[2]) {
            FUN_00f30a94(*param_3 + lVar23,ppcVar18 + 2);
          }
        }
        lVar11 = lVar11 + 8;
        uVar35 = uVar35 + 1;
      } while (uVar35 < uVar27);
    }
    else {
      cVar9 = '\0';
    }
LAB_00f38c58:
    puVar28 = local_18;
    puVar25 = local_20;
    if (local_20 != local_18) {
      do {
        while (((uint)puVar25[8] < 0x41 || (*(void **)(puVar25 + 6) == (void *)0x0))) {
          puVar25 = puVar25 + 10;
          if (puVar28 == puVar25) goto LAB_00f38ca0;
        }
        operator_delete__(*(void **)(puVar25 + 6));
        puVar25 = puVar25 + 10;
      } while (puVar28 != puVar25);
LAB_00f38ca0:
      puVar28 = local_20;
    }
    if (puVar28 != (undefined4 *)0x0) {
      operator_delete(puVar28);
    }
  }
  else {
    if (**(int **)(param_1 + 0x30) == 0x19) {
      FUN_00f31ad4(param_1);
    }
    puVar28 = local_18;
    puVar25 = local_20;
    if (local_20 != local_18) {
      do {
        while (((uint)puVar25[8] < 0x41 || (*(void **)(puVar25 + 6) == (void *)0x0))) {
          puVar25 = puVar25 + 10;
          if (puVar28 == puVar25) goto LAB_00f38f48;
        }
        operator_delete__(*(void **)(puVar25 + 6));
        puVar25 = puVar25 + 10;
      } while (puVar28 != puVar25);
LAB_00f38f48:
      puVar28 = local_20;
    }
    if (puVar28 != (undefined4 *)0x0) {
      operator_delete(puVar28);
    }
    uVar35 = iVar30 + 1;
    uVar12 = (ulong)uVar35;
    if ((uVar35 < uVar27) || (bVar7)) goto LAB_00f38a58;
    local_30 = "too many positional arguments";
    local_20 = (undefined4 *)CONCAT62(local_20._2_6_,0x100);
    local_20 = (undefined4 *)CONCAT71(local_20._1_7_,3);
    cVar9 = FUN_00f50948(param_1,&local_30,0,0);
  }
  if (local_60 != local_50) {
    free(local_60);
  }
  return cVar9;
}

