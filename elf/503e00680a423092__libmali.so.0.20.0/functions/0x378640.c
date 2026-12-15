// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00378640
// address: 0x378640
// body: available
// range: 0x378640-0x379273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00378640(long param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 *__dest;
  void *__dest_00;
  int *piVar12;
  long lVar13;
  long lVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  char *pcVar18;
  undefined4 uVar19;
  long lVar20;
  long lVar21;
  undefined1 **ppuVar22;
  undefined1 **ppuVar23;
  uint uVar24;
  undefined1 *__n;
  char *__s;
  size_t __n_00;
  long local_4b0;
  undefined4 local_4a8 [6];
  undefined8 local_490 [6];
  long local_460 [6];
  undefined1 auStack_430 [56];
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined1 *local_398;
  undefined1 *local_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  uint *local_348;
  undefined8 local_340;
  long local_338;
  undefined1 *local_330 [2];
  uint *local_320;
  undefined8 local_318;
  long local_310 [3];
  uint *local_2f8;
  undefined8 local_2f0;
  long local_2e8 [3];
  uint *local_2d0;
  undefined8 local_2c8;
  long local_2c0 [3];
  uint *local_2a8;
  undefined8 local_2a0;
  long local_298 [3];
  uint *local_280;
  undefined8 local_278;
  long local_270 [3];
  undefined1 auStack_258 [8];
  uint local_250 [2];
  undefined1 *local_248 [28];
  undefined4 local_168 [2];
  undefined8 local_160;
  bool local_158;
  undefined4 local_150 [2];
  undefined8 local_148;
  undefined1 local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined1 local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined1 local_110;
  undefined8 local_100;
  undefined1 local_f8;
  undefined8 local_e8;
  undefined1 local_e0;
  undefined8 local_d0;
  undefined1 local_c8;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined8 local_a0;
  undefined1 local_98;
  undefined8 local_88;
  undefined1 local_80;
  
  memset(&local_348,0,0xf0);
  bVar1 = *(byte *)(param_2 + 0xe);
  cVar4 = *(char *)(param_2[1] + 0x74);
  bVar2 = bVar1;
  if ((bVar1 & 1) == 0) {
joined_r0x00378d8c:
    if ((bVar2 >> 1 & 1) == 0) {
      if ((bVar2 >> 2 & 1) != 0) goto LAB_00378e44;
LAB_00378698:
      if ((bVar2 >> 3 & 1) != 0) goto LAB_00378da0;
LAB_0037869c:
      if ((bVar2 >> 4 & 1) != 0) goto LAB_00378cd4;
LAB_003786a0:
      if ((bVar2 >> 5 & 1) == 0) goto LAB_003786a4;
LAB_00378dd4:
      local_280 = (uint *)param_2[5];
      FUN_003813c0(local_280,&local_278,local_270);
      if (local_270[0] != 0) goto LAB_003786a4;
      iVar6 = FUN_003814e0(param_1,local_280,param_2[6],0,0);
      FUN_003813c0(local_280,&local_278,local_270);
      local_4b0 = 0;
      thunk_FUN_003d45a0(auStack_430,0);
      lVar14 = local_4b0;
      if (iVar6 != 0) goto joined_r0x00378d40;
    }
    else {
      local_320 = (uint *)param_2[1];
      FUN_003813c0(local_320,&local_318,local_310);
      if (local_310[0] == 0) {
        iVar6 = FUN_003814e0(param_1,local_320,param_2[6],0,0);
        FUN_003813c0(local_320,&local_318,local_310);
        if (iVar6 != 0) goto LAB_00378d2c;
        bVar2 = *(byte *)(param_2 + 0xe);
      }
      else {
        bVar2 = *(byte *)(param_2 + 0xe);
      }
      if ((bVar2 >> 2 & 1) == 0) goto LAB_00378698;
LAB_00378e44:
      local_2f8 = (uint *)param_2[2];
      FUN_003813c0(local_2f8,&local_2f0,local_2e8);
      if (local_2e8[0] == 0) {
        iVar6 = FUN_003814e0(param_1,local_2f8,param_2[6],0,0);
        FUN_003813c0(local_2f8,&local_2f0,local_2e8);
        if (iVar6 != 0) goto LAB_00378d2c;
        bVar2 = *(byte *)(param_2 + 0xe);
      }
      else {
        bVar2 = *(byte *)(param_2 + 0xe);
      }
      if ((bVar2 >> 3 & 1) == 0) goto LAB_0037869c;
LAB_00378da0:
      local_2d0 = (uint *)param_2[3];
      FUN_003813c0(local_2d0,&local_2c8,local_2c0);
      if (local_2c0[0] == 0) {
        iVar6 = FUN_003814e0(param_1,local_2d0,param_2[6],0,0);
        FUN_003813c0(local_2d0,&local_2c8,local_2c0);
        if (iVar6 != 0) goto LAB_00378d2c;
        bVar2 = *(byte *)(param_2 + 0xe);
      }
      else {
        bVar2 = *(byte *)(param_2 + 0xe);
      }
      if ((bVar2 >> 4 & 1) == 0) goto LAB_003786a0;
LAB_00378cd4:
      local_2a8 = (uint *)param_2[4];
      FUN_003813c0(local_2a8,&local_2a0,local_298);
      if (local_298[0] == 0) {
        iVar6 = FUN_003814e0(param_1,local_2a8,param_2[6],0,0);
        FUN_003813c0(local_2a8,&local_2a0,local_298);
        if (iVar6 != 0) goto LAB_00378d2c;
      }
      if ((*(byte *)(param_2 + 0xe) >> 5 & 1) != 0) goto LAB_00378dd4;
LAB_003786a4:
      local_4b0 = 0;
      thunk_FUN_003d45a0(auStack_430,0);
    }
    iVar6 = 3;
    cVar5 = thunk_FUN_003d4640(auStack_430,0xc,*(undefined1 *)((long)param_2 + 0xdb));
    lVar14 = local_4b0;
    if (cVar5 == '\0') goto joined_r0x00378d40;
    local_3f8 = 0;
    uStack_3f0 = 0;
    local_3e8 = 0;
    uStack_3e0 = 0;
    local_3d8 = 0;
    uStack_3d0 = 0;
    local_3c8 = 0;
    uStack_3c0 = 0;
    local_3b8 = 0;
    uStack_3b0 = 0;
    local_3a8 = 0;
    uStack_3a0 = 0;
    local_398 = &LAB_00378620;
    local_390 = &LAB_00378600;
    local_388 = 0;
    uStack_380 = 0;
    local_378 = 0;
    uStack_370 = 0;
    local_368 = 0;
    uStack_360 = 0;
    local_358 = 0;
    uStack_350 = 0;
    memset(auStack_258,0,0xf0);
    memset(local_168,0,0x168);
    if (local_348 == (uint *)0x0) {
      uVar10 = 0;
    }
    else {
      local_490[0] = local_340;
      local_460[0] = local_338;
      if (*local_348 < 6) {
        local_4a8[0] = *(undefined4 *)(&DAT_011a0b70 + (ulong)*local_348 * 4);
        uVar24 = local_348[0xc];
      }
      else {
        uVar24 = local_348[0xc];
        local_4a8[0] = 0;
      }
      local_248[2] = auStack_430;
      if (uVar24 < 2) {
        uVar10 = 1;
      }
      else {
        local_248[0] = *(undefined1 **)(local_348 + 10);
        uVar10 = 1;
        local_250[0] = uVar24;
      }
    }
    uVar11 = uVar10;
    if (local_320 != (uint *)0x0) {
      local_490[uVar10] = local_318;
      local_460[uVar10] = local_310[0];
      if (*local_320 < 6) {
        uVar7 = *(undefined4 *)(&DAT_011a0b70 + (ulong)*local_320 * 4);
      }
      else {
        uVar7 = 0;
      }
      uVar11 = (ulong)((int)uVar10 + 1);
      local_4a8[uVar10] = uVar7;
      local_248[uVar10 * 5 + 2] = auStack_430;
      if (1 < local_320[0xc]) {
        local_250[uVar10 * 10] = local_320[0xc];
        local_248[uVar10 * 5] = *(undefined1 **)(local_320 + 10);
      }
    }
    uVar10 = uVar11;
    if (local_2f8 != (uint *)0x0) {
      local_490[uVar11] = local_2f0;
      local_460[uVar11] = local_2e8[0];
      if (*local_2f8 < 6) {
        uVar7 = *(undefined4 *)(&DAT_011a0b70 + (ulong)*local_2f8 * 4);
      }
      else {
        uVar7 = 0;
      }
      uVar10 = (ulong)((int)uVar11 + 1);
      local_4a8[uVar11] = uVar7;
      local_248[uVar11 * 5 + 2] = auStack_430;
      if (1 < local_2f8[0xc]) {
        local_250[uVar11 * 10] = local_2f8[0xc];
        local_248[uVar11 * 5] = *(undefined1 **)(local_2f8 + 10);
      }
    }
    uVar24 = (uint)uVar10;
    if (local_2d0 != (uint *)0x0) {
      local_490[uVar10] = local_2c8;
      local_460[uVar10] = local_2c0[0];
      if (*local_2d0 < 6) {
        uVar7 = *(undefined4 *)(&DAT_011a0b70 + (ulong)*local_2d0 * 4);
      }
      else {
        uVar7 = 0;
      }
      uVar24 = uVar24 + 1;
      local_4a8[uVar10] = uVar7;
      local_248[uVar10 * 5 + 2] = auStack_430;
      if (1 < local_2d0[0xc]) {
        local_250[uVar10 * 10] = local_2d0[0xc];
        local_248[uVar10 * 5] = *(undefined1 **)(local_2d0 + 10);
      }
    }
    if (local_2a8 != (uint *)0x0) {
      uVar10 = (ulong)uVar24;
      local_490[uVar10] = local_2a0;
      local_460[uVar10] = local_298[0];
      if (*local_2a8 < 6) {
        uVar7 = *(undefined4 *)(&DAT_011a0b70 + (ulong)*local_2a8 * 4);
      }
      else {
        uVar7 = 0;
      }
      uVar24 = uVar24 + 1;
      local_4a8[uVar10] = uVar7;
      local_248[uVar10 * 5 + 2] = auStack_430;
      if (1 < local_2a8[0xc]) {
        local_250[uVar10 * 10] = local_2a8[0xc];
        local_248[uVar10 * 5] = *(undefined1 **)(local_2a8 + 10);
      }
    }
    if (local_280 != (uint *)0x0) {
      uVar10 = (ulong)uVar24;
      uVar7 = 0;
      local_490[uVar10] = local_278;
      local_460[uVar10] = local_270[0];
      if (*local_280 < 6) {
        uVar7 = *(undefined4 *)(&DAT_011a0b70 + (ulong)*local_280 * 4);
      }
      uVar24 = uVar24 + 1;
      local_248[uVar10 * 5 + 2] = auStack_430;
      local_4a8[uVar10] = uVar7;
      if (1 < local_280[0xc]) {
        local_250[uVar10 * 10] = local_280[0xc];
        local_248[uVar10 * 5] = *(undefined1 **)(local_280 + 10);
      }
    }
    if (cVar4 == '\0') {
      bVar2 = *(byte *)(param_2 + 0xe);
      uVar17 = (uint)bVar2;
      uVar16 = (uint)bVar2;
      if ((bVar2 >> 1 & 1) != 0) {
        local_138 = 1;
        uVar7 = 3;
        local_150[0] = 0x100;
        uVar16 = uVar17;
        if ((bVar1 >> 3 & 1) == 0) goto LAB_0037912c;
LAB_003791a0:
        lVar14 = 0x90;
        uVar10 = 7;
        lVar13 = 0x78;
        lVar20 = 0x60;
        lVar21 = 0x48;
        uVar11 = 3;
        goto LAB_00379148;
      }
      if ((bVar2 >> 5 & 1) == 0) goto LAB_00378a34;
      lVar14 = 0x60;
      lVar20 = 0x30;
      lVar21 = 0x18;
      lVar13 = 0x48;
      uVar10 = 5;
      uVar7 = 0x840;
      uVar19 = 0x2800;
      uVar8 = 0x820;
      uVar9 = 0x1820;
LAB_00378ef0:
      *(undefined4 *)((long)local_168 + lVar21) = uVar9;
      *(undefined4 *)((long)local_168 + lVar20) = uVar8;
      *(undefined4 *)((long)local_168 + lVar13) = uVar19;
      *(undefined4 *)((long)local_168 + lVar14) = uVar7;
      uVar11 = uVar10;
    }
    else {
      bVar2 = *(byte *)(param_2 + 0xe);
      uVar16 = (uint)bVar2;
      local_168[0] = 0x80;
      if ((bVar2 >> 1 & 1) == 0) {
        uVar17 = uVar16;
        if ((bVar2 >> 5 & 1) != 0) {
          lVar14 = 0x60;
          lVar20 = 0x30;
          lVar21 = 0x18;
          lVar13 = 0x48;
          uVar10 = 5;
          uVar7 = 0x8c0;
          uVar19 = 0x2880;
          uVar8 = 0x8a0;
          uVar9 = 0x18a0;
          goto LAB_00378ef0;
        }
LAB_00378a34:
        uVar16 = uVar17;
        uVar11 = 1;
      }
      else {
        local_138 = 0x81;
        uVar7 = 0x83;
        local_150[0] = 0x180;
        if ((bVar1 >> 3 & 1) != 0) goto LAB_003791a0;
LAB_0037912c:
        lVar14 = 0xa8;
        uVar10 = 8;
        lVar13 = 0x90;
        lVar20 = 0x78;
        lVar21 = 0x60;
        uVar11 = 4;
        local_120 = uVar7;
LAB_00379148:
        if ((uVar16 >> 5 & 1) != 0) {
          bVar3 = cVar4 == '\0';
          uVar7 = 0x8c0;
          if (bVar3) {
            uVar7 = 0x840;
          }
          uVar8 = 0x8a0;
          if (bVar3) {
            uVar8 = 0x820;
          }
          uVar19 = 0x2880;
          if (bVar3) {
            uVar19 = 0x2800;
          }
          uVar9 = 0x18a0;
          if (bVar3) {
            uVar9 = 0x1820;
          }
          goto LAB_00378ef0;
        }
      }
    }
    uVar10 = uVar11;
    if ((((int)uVar16 >> 2 | uVar16 >> 3) & 1) != 0) {
      uVar10 = (ulong)((int)uVar11 + 1);
      local_168[uVar11 * 6] = 0x400;
    }
    uVar11 = uVar10;
    if ((uVar16 >> 4 & 1) != 0) {
      uVar11 = (ulong)((int)uVar10 + 1);
      local_168[uVar10 * 6] = 4;
    }
    local_160 = param_2[6];
    piVar12 = (int *)param_2[7];
    uVar17 = (uint)uVar11;
    if (piVar12 == (int *)0x0) {
      local_158 = false;
      if (1 < uVar17) {
        local_140 = 0;
        local_148 = local_160;
        if (uVar17 != 2) {
          local_128 = 0;
          local_130 = local_160;
          if (uVar17 != 3) {
            local_110 = 0;
            local_118 = local_160;
            if (uVar17 != 4) {
              local_f8 = 0;
              local_100 = local_160;
              if (uVar17 != 5) {
                local_e0 = 0;
                local_e8 = local_160;
                if (uVar17 != 6) {
                  local_c8 = 0;
                  local_d0 = local_160;
                  if (uVar17 != 7) {
                    local_b0 = 0;
                    local_b8 = local_160;
                    if (uVar17 != 8) {
                      local_98 = 0;
                      local_a0 = local_160;
                      if (uVar17 != 9) {
                        local_80 = 0;
                        local_88 = local_160;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      local_158 = *piVar12 != 0;
      if (1 < uVar17) {
        local_140 = *piVar12 != 0;
        local_148 = local_160;
        if (uVar17 != 2) {
          local_128 = *piVar12 != 0;
          local_130 = local_160;
          if (uVar17 != 3) {
            local_110 = *piVar12 != 0;
            local_118 = local_160;
            if (uVar17 != 4) {
              local_f8 = *piVar12 != 0;
              local_100 = local_160;
              if (uVar17 != 5) {
                local_e0 = *piVar12 != 0;
                local_e8 = local_160;
                if (uVar17 != 6) {
                  local_c8 = *piVar12 != 0;
                  local_d0 = local_160;
                  if (uVar17 != 7) {
                    local_b0 = *piVar12 != 0;
                    local_b8 = local_160;
                    if (uVar17 != 8) {
                      local_98 = *piVar12 != 0;
                      local_a0 = local_160;
                      if (uVar17 != 9) {
                        local_80 = *piVar12 != 0;
                        local_88 = local_160;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar6 = FUN_003d6420(&local_3f8,uVar24,local_490,local_460,auStack_258,local_4a8,4,uVar11,
                         local_168,&local_4b0);
    lVar14 = local_4b0;
    if (iVar6 != 0) {
      if (uVar24 == 0) {
LAB_00378ff8:
        lVar14 = local_4b0;
      }
      else {
        uVar17 = 0;
        pcVar18 = (char *)0x0;
        do {
          lVar13 = lVar14 + (ulong)uVar17 * 0x38;
          if ((lVar13 == 0) || (__s = *(char **)(lVar13 + 8), __s == (char *)0x0)) {
            __n_00 = 0;
            __s = pcVar18;
            cVar4 = cVar5;
          }
          else {
            __n_00 = strlen(__s);
            cVar4 = __n_00 == 0;
          }
          uVar17 = uVar17 + 1;
        } while ((cVar4 != '\0') && (pcVar18 = __s, uVar17 < uVar24));
        iVar6 = 2;
        if (__n_00 != 0) {
          __dest_00 = (void *)FUN_003a45c0(param_1 + 0x84f90,__n_00);
          lVar14 = local_4b0;
          if (__dest_00 != (void *)0x0) {
            iVar6 = 3;
            memcpy(__dest_00,__s,__n_00);
            param_2[9] = __dest_00;
            lVar14 = local_4b0;
          }
          goto joined_r0x00378d40;
        }
      }
      iVar6 = 2;
      goto joined_r0x00378d40;
    }
    uVar24 = 0;
    iVar6 = 1;
    lVar13 = 0;
    ppuVar22 = local_330;
    puVar15 = local_348;
    while( true ) {
      lVar14 = local_4b0;
      if (puVar15 != (uint *)0x0) {
        uVar24 = uVar24 + 1;
        lVar13 = local_4b0 + lVar13;
        __n = *(undefined1 **)(lVar13 + 0x18);
        __dest = (undefined1 *)FUN_003a45c0(param_1 + 0x84f90,__n);
        if (__dest == (undefined1 *)0x0) goto LAB_00378ff8;
        *ppuVar22 = __dest;
        ppuVar22[1] = __n;
        memcpy(__dest,*(void **)(lVar13 + 0x10),(size_t)__n);
        lVar14 = local_4b0;
      }
      local_4b0 = lVar14;
      if (iVar6 == 6) break;
      puVar15 = (uint *)ppuVar22[2];
      iVar6 = iVar6 + 1;
      lVar13 = (ulong)uVar24 * 0x38;
      ppuVar22 = ppuVar22 + 5;
    }
    iVar6 = 0;
    if (lVar14 != 0) goto LAB_00378c68;
LAB_00378c74:
    ppuVar22 = local_330;
    do {
      if (ppuVar22[-3] != (undefined1 *)0x0) {
        FUN_003812a0(ppuVar22[-3],*ppuVar22,*(undefined4 *)(ppuVar22 + 1),1,0);
      }
      ppuVar22 = ppuVar22 + 5;
    } while (ppuVar22 != local_248 + 1);
    iVar6 = 0;
  }
  else {
    local_348 = (uint *)*param_2;
    FUN_003813c0(local_348,&local_340,&local_338);
    if (local_338 != 0) {
      bVar2 = *(byte *)(param_2 + 0xe);
      goto joined_r0x00378d8c;
    }
    iVar6 = FUN_003814e0(param_1,local_348,param_2[6],0,0);
    FUN_003813c0(local_348,&local_340,&local_338);
    if (iVar6 == 0) {
      bVar2 = *(byte *)(param_2 + 0xe);
      goto joined_r0x00378d8c;
    }
LAB_00378d2c:
    local_4b0 = 0;
    thunk_FUN_003d45a0(auStack_430,0);
    lVar14 = local_4b0;
joined_r0x00378d40:
    if (lVar14 != 0) {
LAB_00378c68:
      FUN_003d8180(lVar14);
      if (iVar6 == 0) goto LAB_00378c74;
    }
    ppuVar22 = local_330;
    do {
      ppuVar23 = ppuVar22 + 5;
      FUN_003a4640(*ppuVar22);
      ppuVar22 = ppuVar23;
    } while (ppuVar23 != local_248 + 1);
  }
  return iVar6;
}

