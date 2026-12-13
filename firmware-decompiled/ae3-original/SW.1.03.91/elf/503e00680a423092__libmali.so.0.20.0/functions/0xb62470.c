// 功能：功能未能确认；可见将 0 写入 puVar37 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b62470
// address: 0xb62470
// body: available
// range: 0xb62470-0xb644ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00b62470(long param_1,undefined8 param_2)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined8 *puVar16;
  long *plVar17;
  int iVar18;
  long lVar19;
  long *plVar20;
  ulong uVar21;
  undefined8 uVar22;
  long *plVar23;
  long lVar24;
  code *pcVar25;
  ulong uVar26;
  long *plVar27;
  ulong *puVar28;
  ulong uVar29;
  ulong uVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  uint uVar33;
  uint uVar34;
  ulong uVar35;
  long lVar36;
  ulong *puVar37;
  long lVar38;
  ulong *puVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  long *local_470;
  undefined4 local_3c0;
  undefined4 local_3bc;
  ulong local_3b8;
  long local_3b0;
  ulong local_3a8;
  ulong *local_3a0;
  long *local_398;
  int local_390;
  int local_38c;
  uint local_388;
  long *local_380;
  int local_378;
  int local_374;
  uint local_370;
  void *local_368;
  int local_360;
  int local_35c;
  uint local_358;
  undefined1 *local_350;
  undefined4 local_348;
  undefined4 local_344;
  undefined1 auStack_340 [16];
  long *local_330;
  undefined8 local_328;
  uint local_320;
  uint local_31c;
  undefined4 local_318;
  long alStack_310 [8];
  undefined8 local_2d0;
  ulong *local_2c8;
  uint local_2c0;
  uint local_2bc;
  undefined4 local_2b8;
  ulong local_2b0 [8];
  long *local_270;
  uint local_268;
  uint uStack_264;
  long local_260 [16];
  undefined **local_1e0;
  undefined8 local_1d8;
  undefined1 **local_1d0;
  long local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  long local_1a8;
  undefined4 local_1a0;
  undefined1 local_19c;
  undefined8 local_198;
  undefined1 *local_190;
  undefined1 *local_188;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined1 auStack_170 [32];
  undefined1 *local_150;
  undefined1 *local_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined1 auStack_130 [32];
  long *local_110;
  uint local_108;
  uint local_104;
  long local_100 [32];
  
  local_1d0 = &local_350;
  local_350 = auStack_340;
  local_1c0 = *(undefined8 *)(param_1 + 0x10);
  local_1b8 = *(undefined8 *)(param_1 + 0x38);
  local_1c8 = *(long *)(*(long *)(param_1 + 8) + 0x28);
  local_344 = 4;
  local_1e0 = &PTR_LAB_013aa030;
  local_348 = 0;
  local_1d8 = 0;
  pcVar25 = *(code **)(**(long **)(*(long *)(param_1 + 8) + 0x10) + 0x28);
  if (pcVar25 == (code *)&LAB_005bb2fc) {
    local_1b0 = 0;
  }
  else {
    local_1b0 = (*pcVar25)();
  }
  local_190 = auStack_170;
  local_150 = auStack_130;
  local_19c = 0;
  local_17c = 0;
  local_178 = 0;
  local_13c = 0;
  local_138 = 0;
  local_180 = 4;
  local_140 = 4;
  *(undefined ****)(local_1c8 + 8) = &local_1e0;
  lVar19 = *(long *)(param_1 + 0x40);
  iVar18 = *(int *)(lVar19 + 0x20);
  local_1a8 = param_1;
  local_1a0 = local_348;
  local_198 = param_2;
  local_188 = local_190;
  local_148 = local_150;
  if (iVar18 != 0) {
    uVar33 = 0;
    do {
      local_2d0 = (ulong *)(CONCAT44(local_2d0._4_4_,uVar33) | 0x80000000);
      local_270 = (long *)CONCAT44(local_270._4_4_,
                                   *(undefined4 *)
                                    (*(long *)(*(long *)(param_1 + 0x38) + 0xc0) +
                                    (ulong)(uVar33 & 0x7fffffff) * 4));
      lVar19 = *(long *)(*(long *)(lVar19 + 0x18) + (ulong)(uVar33 & 0x7fffffff) * 0x10 + 8);
      if ((lVar19 != 0) &&
         (((*(byte *)(lVar19 + 3) & 1) != 0 ||
          ((*(long *)(lVar19 + 0x18) != 0 && ((*(byte *)(*(long *)(lVar19 + 0x18) + 3) & 1) != 0))))
         )) {
        lVar6 = FUN_00b5ea8c(param_1 + 0x140,&local_270);
        lVar19 = lVar6 + 8;
        cVar4 = FUN_00b5dd5c(lVar19,&local_2d0,&local_110);
        if (cVar4 == '\0') {
          iVar5 = (*(uint *)(lVar6 + 8) >> 1) + 1;
          if ((*(byte *)(lVar6 + 8) & 1) == 0) {
            uVar34 = *(uint *)(lVar6 + 0x18);
            if ((uint)(iVar5 * 4) < uVar34 * 3) goto LAB_00b62634;
LAB_00b62a68:
            uVar34 = uVar34 * 2;
LAB_00b62a6c:
            FUN_00b62100(lVar19,uVar34);
            FUN_00b5dd5c(lVar19,&local_2d0,&local_110);
            iVar5 = (*(uint *)(lVar6 + 8) >> 1) + 1;
          }
          else {
            uVar34 = 0x10;
            if (0x2f < (uint)(iVar5 * 4)) goto LAB_00b62a68;
LAB_00b62634:
            if (uVar34 - (iVar5 + *(int *)(lVar6 + 0xc)) <= uVar34 >> 3) goto LAB_00b62a6c;
          }
          *(uint *)(lVar6 + 8) = *(uint *)(lVar6 + 8) & 1 | iVar5 << 1;
          if ((int)*local_110 != -1) {
            *(int *)(lVar6 + 0xc) = *(int *)(lVar6 + 0xc) + -1;
          }
          *(int *)local_110 = (int)local_2d0;
          FUN_005f7ce4(lVar6 + 0x50,&local_2d0);
        }
      }
      if (uVar33 + 1 == iVar18) break;
      uVar33 = uVar33 + 1;
      lVar19 = *(long *)(param_1 + 0x40);
    } while( true );
  }
  plVar20 = *(long **)(param_1 + 0x130);
  if (*(long **)(param_1 + 0x128) != plVar20) {
    local_470 = *(long **)(param_1 + 0x128) + 2;
    do {
      local_3c0 = (undefined4)local_470[-2];
      lVar19 = FUN_00b5e3c4(param_1 + 0xf8,&local_3c0);
      lVar19 = *(long *)(lVar19 + 8);
      lVar6 = local_470[-1];
      if (*(int *)((long)local_470 + 0x14) != (int)local_470[3]) {
        local_268 = 0;
        local_104 = 0x20;
        local_388 = 0;
        local_398 = (long *)0x0;
        local_390 = 0;
        local_38c = 0;
        local_108 = 0;
        local_370 = 0;
        local_380 = (long *)0x0;
        local_378 = 0;
        local_374 = 0;
        local_358 = 0;
        local_368 = (void *)0x0;
        local_360 = 0;
        local_35c = 0;
        uStack_264 = 0x10;
        local_270 = local_260;
        local_110 = local_100;
        auVar40 = FUN_00b5d3cc(local_470,local_470[1]);
        plVar11 = auVar40._0_8_;
        plVar7 = (long *)FUN_00b5d118(local_470);
joined_r0x00b627c0:
        if (plVar11 != plVar7) {
          puVar37 = (ulong *)*plVar11;
          uVar35 = puVar37[4];
          lVar8 = FUN_00950444(*(undefined8 *)(param_1 + 0x28));
          uVar33 = *(uint *)(lVar8 + 0x28);
          local_3a8 = 0;
          lVar8 = *(long *)(lVar8 + 0x18);
          uVar34 = (uint)uVar35;
          if (uVar33 != 0) {
            uVar9 = (ulong)(uVar33 - 1 & ((uint)(uVar35 >> 4) & 0xfffffff ^ uVar34 >> 9));
            lVar38 = uVar9 * 0x10;
            if (uVar35 == *(ulong *)(lVar8 + lVar38)) {
LAB_00b62808:
              if (lVar8 + lVar38 == lVar8 + (ulong)uVar33 * 0x10) {
LAB_00b640e8:
                local_3a8 = 0;
              }
              else {
                local_3a8 = *(ulong *)(lVar8 + lVar38 + 8);
              }
            }
            else if (*(ulong *)(lVar8 + lVar38) != 0xfffffffffffffff8) {
              iVar18 = 1;
              do {
                uVar1 = (int)uVar9 + iVar18;
                iVar18 = iVar18 + 1;
                uVar9 = (ulong)(uVar1 & uVar33 - 1);
                lVar38 = uVar9 * 0x10;
                if (uVar35 == *(ulong *)(lVar8 + lVar38)) goto LAB_00b62808;
              } while (*(ulong *)(lVar8 + lVar38) != 0xfffffffffffffff8);
              goto LAB_00b640e8;
            }
          }
          if (local_358 == 0) {
LAB_00b64048:
            uVar33 = local_358 * 2;
LAB_00b6404c:
            FUN_00b5ec54(&local_368,uVar33);
            FUN_00b5dafc(&local_368,&local_3a8,&local_2d0);
            iVar18 = local_360 + 1;
            puVar28 = local_2d0;
LAB_00b62b64:
            if (*puVar28 != 0xfffffffffffffff8) {
              local_35c = local_35c + -1;
            }
            *puVar28 = local_3a8;
            puVar28[1] = 0;
            local_360 = iVar18;
LAB_00b62b88:
            lVar8 = FUN_00950444(*(undefined8 *)(param_1 + 0x28));
            uVar33 = *(uint *)(lVar8 + 0x28);
            local_2d0 = (ulong *)0x0;
            lVar8 = *(long *)(lVar8 + 0x18);
            if (uVar33 != 0) {
              uVar9 = (ulong)(uVar33 - 1 & (uVar34 >> 4 ^ uVar34 >> 9));
              lVar38 = uVar9 * 0x10;
              if (uVar35 == *(ulong *)(lVar8 + lVar38)) {
LAB_00b62bc4:
                if (lVar8 + lVar38 == lVar8 + (ulong)uVar33 * 0x10) {
LAB_00b64228:
                  local_2d0 = (ulong *)0x0;
                }
                else {
                  local_2d0 = *(ulong **)(lVar8 + lVar38 + 8);
                }
              }
              else if (*(ulong *)(lVar8 + lVar38) != 0xfffffffffffffff8) {
                iVar18 = 1;
                do {
                  uVar34 = (int)uVar9 + iVar18;
                  iVar18 = iVar18 + 1;
                  uVar9 = (ulong)(uVar34 & uVar33 - 1);
                  lVar38 = uVar9 * 0x10;
                  if (uVar35 == *(ulong *)(lVar8 + lVar38)) goto LAB_00b62bc4;
                } while (*(ulong *)(lVar8 + lVar38) != 0xfffffffffffffff8);
                goto LAB_00b64228;
              }
            }
            lVar8 = FUN_00b5edf0(&local_368,&local_2d0);
            *(ulong **)(lVar8 + 8) = puVar37;
          }
          else {
            uVar9 = (ulong)(((uint)(local_3a8 >> 4) & 0xfffffff ^ (uint)local_3a8 >> 9) &
                           local_358 - 1);
            puVar39 = (ulong *)((long)local_368 + uVar9 * 0x10);
            uVar26 = *(ulong *)((long)local_368 + uVar9 * 0x10);
            if (local_3a8 != uVar26) {
              if (uVar26 == 0xfffffffffffffff8) {
LAB_00b62b34:
                puVar28 = puVar39;
              }
              else {
                iVar18 = 1;
                puVar28 = (ulong *)0x0;
                do {
                  uVar9 = (ulong)((int)uVar9 + iVar18 & local_358 - 1);
                  if ((puVar28 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                    puVar28 = puVar39;
                  }
                  iVar18 = iVar18 + 1;
                  puVar39 = (ulong *)((long)local_368 + uVar9 * 0x10);
                  uVar26 = *(ulong *)((long)local_368 + uVar9 * 0x10);
                  if (local_3a8 == uVar26) goto LAB_00b62850;
                } while (uVar26 != 0xfffffffffffffff8);
                if (puVar28 == (ulong *)0x0) goto LAB_00b62b34;
              }
              iVar18 = local_360 + 1;
              if (local_358 * 3 <= (uint)(iVar18 * 4)) goto LAB_00b64048;
              uVar33 = local_358;
              if ((local_358 - local_35c) - iVar18 <= local_358 >> 3) goto LAB_00b6404c;
              goto LAB_00b62b64;
            }
LAB_00b62850:
            puVar39 = (ulong *)puVar39[1];
            if (puVar39 == (ulong *)0x0) goto LAB_00b62b88;
            uVar22 = *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98);
            uVar9 = FUN_009ec9b0(uVar22,puVar39);
            uVar26 = FUN_009ec9b0(uVar22,puVar37);
            puVar28 = puVar37;
            local_3a0 = puVar39;
            if ((*(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3) <
                (*(uint *)((uVar26 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar26 >> 1) & 3)) {
              puVar28 = puVar39;
              local_3a0 = puVar37;
            }
            if (uStack_264 <= local_268) {
              FUN_00ffe354(&local_270,local_260,0,8);
            }
            local_270[local_268] = (long)local_3a0;
            local_268 = local_268 + 1;
            lVar8 = FUN_00950444(*(undefined8 *)(param_1 + 0x28));
            uVar33 = *(uint *)(lVar8 + 0x28);
            local_330 = (long *)0x0;
            lVar8 = *(long *)(lVar8 + 0x18);
            if (uVar33 != 0) {
              uVar9 = (ulong)(uVar33 - 1 & (uVar34 >> 4 ^ uVar34 >> 9));
              lVar38 = uVar9 * 0x10;
              if (uVar35 == *(ulong *)(lVar8 + lVar38)) {
LAB_00b6291c:
                if (lVar8 + lVar38 == lVar8 + (ulong)uVar33 * 0x10) {
LAB_00b640ac:
                  local_330 = (long *)0x0;
                }
                else {
                  local_330 = *(long **)(lVar8 + lVar38 + 8);
                }
              }
              else if (*(ulong *)(lVar8 + lVar38) != 0xfffffffffffffff8) {
                iVar18 = 1;
                do {
                  uVar34 = (int)uVar9 + iVar18;
                  iVar18 = iVar18 + 1;
                  uVar9 = (ulong)(uVar34 & uVar33 - 1);
                  lVar38 = uVar9 * 0x10;
                  if (uVar35 == *(ulong *)(lVar8 + lVar38)) goto LAB_00b6291c;
                } while (*(ulong *)(lVar8 + lVar38) != 0xfffffffffffffff8);
                goto LAB_00b640ac;
              }
            }
            if (local_358 == 0) {
LAB_00b63f6c:
              uVar33 = local_358 * 2;
LAB_00b63f70:
              FUN_00b5ec54(&local_368,uVar33);
              FUN_00b5dafc(&local_368,&local_330,&local_2d0);
              iVar18 = local_360 + 1;
              puVar37 = local_2d0;
LAB_00b62ad0:
              if (*puVar37 != 0xfffffffffffffff8) {
                local_35c = local_35c + -1;
              }
              puVar37[1] = 0;
              *puVar37 = (ulong)local_330;
              puVar37[1] = (ulong)puVar28;
              local_360 = iVar18;
            }
            else {
              uVar35 = (ulong)(((uint)((ulong)local_330 >> 4) & 0xfffffff ^ (uint)local_330 >> 9) &
                              local_358 - 1);
              puVar37 = (ulong *)((long)local_368 + uVar35 * 0x10);
              plVar27 = *(long **)((long)local_368 + uVar35 * 0x10);
              if (local_330 != plVar27) {
                if (plVar27 != (long *)&DAT_fffffffffffffff8) {
                  iVar18 = 1;
                  puVar39 = (ulong *)0x0;
                  do {
                    uVar35 = (ulong)((int)uVar35 + iVar18 & local_358 - 1);
                    if ((puVar39 == (ulong *)0x0) && (plVar27 == (long *)&DAT_fffffffffffffff0)) {
                      puVar39 = puVar37;
                    }
                    iVar18 = iVar18 + 1;
                    puVar37 = (ulong *)((long)local_368 + uVar35 * 0x10);
                    plVar27 = *(long **)((long)local_368 + uVar35 * 0x10);
                    if (local_330 == plVar27) goto LAB_00b62964;
                  } while (plVar27 != (long *)&DAT_fffffffffffffff8);
                  if (puVar39 != (ulong *)0x0) {
                    puVar37 = puVar39;
                  }
                }
                iVar18 = local_360 + 1;
                if (local_358 * 3 <= (uint)(iVar18 * 4)) goto LAB_00b63f6c;
                uVar33 = local_358;
                if ((local_358 - local_35c) - iVar18 <= local_358 >> 3) goto LAB_00b63f70;
                goto LAB_00b62ad0;
              }
LAB_00b62964:
              puVar37[1] = (ulong)puVar28;
            }
          }
          do {
            plVar11 = plVar11 + 1;
            if (auVar40._8_8_ == plVar11) break;
          } while (*plVar11 + 2U < 2);
          goto joined_r0x00b627c0;
        }
        plVar7 = local_270 + local_268;
        for (plVar11 = local_270; plVar11 != plVar7; plVar11 = plVar11 + 1) {
          plVar27 = (long *)*local_470;
          lVar8 = *plVar11;
          if (plVar27 == (long *)local_470[1]) {
            plVar17 = plVar27 + *(uint *)((long)local_470 + 0x14);
            if (plVar27 == plVar17) {
              plVar17 = plVar27;
            }
            else {
              do {
                if (lVar8 == *plVar27) goto LAB_00b629f0;
                plVar27 = plVar27 + 1;
              } while (plVar17 != plVar27);
              plVar27 = plVar17;
            }
          }
          else {
            plVar27 = (long *)FUN_00ffdd34(local_470,lVar8);
            if (lVar8 == *plVar27) {
              if (*local_470 == local_470[1]) {
                plVar17 = (long *)(*local_470 + (ulong)*(uint *)((long)local_470 + 0x14) * 8);
              }
              else {
                plVar17 = (long *)(local_470[1] + (ulong)*(uint *)(local_470 + 2) * 8);
              }
            }
            else if (*local_470 == local_470[1]) {
              plVar27 = (long *)(*local_470 + (ulong)*(uint *)((long)local_470 + 0x14) * 8);
              plVar17 = plVar27;
            }
            else {
              plVar27 = (long *)(local_470[1] + (ulong)*(uint *)(local_470 + 2) * 8);
              plVar17 = plVar27;
            }
          }
LAB_00b629f0:
          if (plVar17 != plVar27) {
            *plVar27 = -2;
            *(int *)(local_470 + 3) = (int)local_470[3] + 1;
          }
        }
        uVar22 = FUN_009ece00(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),
                              *(undefined8 *)(lVar6 + 8));
        lVar8 = *(long *)(param_1 + 0x28);
        local_2d0 = local_2b0;
        local_320 = 8;
        local_2c0 = 8;
        local_31c = 0;
        local_318 = 0;
        local_2bc = 0;
        local_2b8 = 0;
        local_330 = alStack_310;
        local_328 = alStack_310;
        local_2c8 = local_2d0;
        FUN_00a4d360(lVar8);
        lVar8 = FUN_00a4bc44(*(undefined8 *)(lVar8 + 0x4a0),uVar22);
        uVar35 = *(ulong *)(lVar8 + 8);
        auVar40 = FUN_00b5d3cc(local_470,local_470[1]);
        plVar11 = auVar40._0_8_;
        plVar7 = (long *)FUN_00b5d118(local_470);
joined_r0x00b62d40:
        if (plVar11 != plVar7) {
          lVar8 = *(long *)(param_1 + 0x28);
          uVar9 = *(ulong *)(*plVar11 + 0x20);
          FUN_00a4d360(lVar8);
          local_3b8 = FUN_00a4bc44(*(undefined8 *)(lVar8 + 0x4a0),uVar9);
          local_3b0 = 0;
          if (uVar35 == local_3b8) {
LAB_00b63108:
            lVar8 = *(long *)(param_1 + 0x28);
            FUN_00a4d360(lVar8);
            local_3a8 = FUN_00a4bc44(*(undefined8 *)(lVar8 + 0x4a0),uVar9);
            cVar4 = FUN_00a68554(&local_380,&local_3a8,&local_3a0);
            puVar37 = local_3a0;
            if (cVar4 == '\0') {
              puVar37 = (ulong *)FUN_00b5f050(&local_380,&local_3a8,&local_3a8);
              *puVar37 = local_3a8;
              *(undefined4 *)(puVar37 + 1) = 0;
            }
            *(undefined4 *)(puVar37 + 1) = 0;
            auVar41 = FUN_00a4d888(&local_2d0,local_2c8);
            plVar17 = (long *)FUN_00b5d2bc(&local_2d0);
            plVar27 = auVar41._0_8_;
LAB_00b6319c:
            if (plVar17 != plVar27) {
              uVar10 = FUN_005deaf0(&local_330,*plVar27);
              FUN_00a4d888(&local_330,uVar10);
              do {
                plVar27 = plVar27 + 1;
                if (plVar27 == auVar41._8_8_) {
                  plVar27 = auVar41._8_8_;
                  break;
                }
              } while (*plVar27 + 2U < 2);
              goto LAB_00b6319c;
            }
          }
          else {
            do {
              lVar8 = *(long *)(param_1 + 0x28);
              FUN_00a4d360(lVar8);
              lVar8 = *(long *)(lVar8 + 0x4a0);
              uVar26 = 0;
              uVar33 = *(uint *)(lVar8 + 0x28);
              lVar8 = *(long *)(lVar8 + 0x18);
              if (uVar33 != 0) {
                uVar29 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar33 - 1);
                lVar38 = uVar29 * 0x10;
                if (uVar9 == *(ulong *)(lVar8 + lVar38)) {
LAB_00b62db8:
                  if (lVar8 + lVar38 == lVar8 + (ulong)uVar33 * 0x10) {
LAB_00b6320c:
                    uVar26 = 0;
                  }
                  else {
                    uVar26 = *(ulong *)(lVar8 + lVar38 + 8);
                  }
                }
                else if (*(ulong *)(lVar8 + lVar38) != 0xfffffffffffffff8) {
                  iVar18 = 1;
                  do {
                    uVar34 = (int)uVar29 + iVar18;
                    iVar18 = iVar18 + 1;
                    uVar29 = (ulong)(uVar34 & uVar33 - 1);
                    lVar38 = uVar29 * 0x10;
                    if (uVar9 == *(ulong *)(lVar8 + lVar38)) goto LAB_00b62db8;
                  } while (*(ulong *)(lVar8 + lVar38) != 0xfffffffffffffff8);
                  goto LAB_00b6320c;
                }
              }
              if (local_3b8 != uVar26) {
                if (local_358 == 0) {
LAB_00b632d0:
                  uVar33 = local_358 * 2;
LAB_00b632dc:
                  FUN_00b5ec54(&local_368,uVar33);
                  FUN_00b5dafc(&local_368,&local_3b8,&local_3a0);
                  iVar18 = local_360 + 1;
                  puVar39 = local_3a0;
                }
                else {
                  uVar26 = (ulong)(((uint)(local_3b8 >> 4) & 0xfffffff ^ (uint)local_3b8 >> 9) &
                                  local_358 - 1);
                  puVar37 = (ulong *)((long)local_368 + uVar26 * 0x10);
                  uVar29 = *(ulong *)((long)local_368 + uVar26 * 0x10);
                  if (local_3b8 == uVar29) {
LAB_00b62e08:
                    uVar26 = local_3b8;
                    if (puVar37[1] == 0) goto LAB_00b62e10;
                    lVar8 = *(long *)(param_1 + 0x28);
                    FUN_00a4d360(lVar8);
                    local_3a0 = (ulong *)FUN_00a4bc44(*(undefined8 *)(lVar8 + 0x4a0),uVar9);
                    lVar8 = FUN_00b5edf0(&local_368,&local_3a0);
                    local_3b0 = *(long *)(lVar8 + 8);
                    break;
                  }
                  if (uVar29 == 0xfffffffffffffff8) {
LAB_00b6321c:
                    puVar39 = puVar37;
                    if (local_358 * 3 <= (uint)((local_360 + 1) * 4)) goto LAB_00b632d0;
                  }
                  else {
                    iVar18 = 1;
                    puVar39 = (ulong *)0x0;
                    do {
                      uVar26 = (ulong)((int)uVar26 + iVar18 & local_358 - 1);
                      if ((puVar39 == (ulong *)0x0) && (uVar29 == 0xfffffffffffffff0)) {
                        puVar39 = puVar37;
                      }
                      iVar18 = iVar18 + 1;
                      puVar37 = (ulong *)((long)local_368 + uVar26 * 0x10);
                      uVar29 = *(ulong *)((long)local_368 + uVar26 * 0x10);
                      if (local_3b8 == uVar29) goto LAB_00b62e08;
                    } while (uVar29 != 0xfffffffffffffff8);
                    if (puVar39 == (ulong *)0x0) goto LAB_00b6321c;
                    if (local_358 * 3 <= (uint)((local_360 + 1) * 4)) goto LAB_00b632d0;
                  }
                  iVar18 = local_360 + 1;
                  uVar33 = local_358;
                  if ((local_358 - local_35c) - iVar18 <= local_358 >> 3) goto LAB_00b632dc;
                }
                if (*puVar39 != 0xfffffffffffffff8) {
                  local_35c = local_35c + -1;
                }
                *puVar39 = local_3b8;
                puVar39[1] = 0;
                uVar26 = local_3b8;
                local_360 = iVar18;
              }
LAB_00b62e10:
              plVar27 = (long *)FUN_009b6720(&local_330,uVar26);
              if (local_330 == local_328) {
                plVar17 = local_330 + local_31c;
                if (plVar27 == plVar17) goto LAB_00b630cc;
                if (*plVar27 + 2U < 2) goto LAB_00b63000;
LAB_00b63090:
                plVar17 = local_330 + local_31c;
              }
              else {
                plVar17 = local_328 + local_320;
                if (plVar27 == plVar17) {
LAB_00b630cc:
                  plVar17 = plVar27;
                }
                else {
                  if (*plVar27 + 2U < 2) {
LAB_00b63000:
                    do {
                      plVar27 = plVar27 + 1;
                      if (plVar27 == plVar17) break;
                    } while (*plVar27 + 2U < 2);
                    if (local_330 == local_328) goto LAB_00b63090;
                  }
                  plVar17 = local_328 + local_320;
                }
              }
              if (plVar17 != plVar27) break;
              puVar37 = (ulong *)FUN_005deaf0(&local_2d0,local_3b8);
              if (local_2d0 == local_2c8) {
                puVar39 = local_2d0 + local_2bc;
              }
              else {
                puVar39 = local_2c8 + local_2c0;
              }
              if (puVar37 != puVar39) {
                uVar26 = *puVar37;
                while ((uVar26 + 2 < 2 && (puVar37 = puVar37 + 1, puVar37 != puVar39))) {
                  uVar26 = *puVar37;
                }
              }
              local_3b8 = *(ulong *)(local_3b8 + 8);
            } while (uVar35 != local_3b8);
            if (local_3b0 == 0) goto LAB_00b63108;
            FUN_00b5c6dc(&local_270,&local_3b0);
          }
          FUN_009b65bc(&local_2d0);
          do {
            plVar11 = plVar11 + 1;
            if (auVar40._8_8_ == plVar11) break;
          } while (*plVar11 + 2U < 2);
          goto joined_r0x00b62d40;
        }
        uVar10 = FUN_00950444(*(undefined8 *)(param_1 + 0x28));
        local_3a0 = (ulong *)FUN_00a4bc44(uVar10,uVar22);
        if (local_104 <= local_108) {
          FUN_00ffe354(&local_110,local_100,0,8);
        }
        local_110[local_108] = (long)local_3a0;
        local_108 = local_108 + 1;
        uVar33 = 0;
        uVar34 = local_108;
        do {
          uVar1 = uVar33 + 1;
          lVar8 = local_110[uVar33];
          iVar18 = (int)(*(long *)(lVar8 + 0x20) - (long)*(undefined8 **)(lVar8 + 0x18) >> 3);
          if (iVar18 != 0) {
            lVar38 = 0;
            local_3a0 = (ulong *)**(undefined8 **)(lVar8 + 0x18);
            plVar11 = (long *)FUN_009b6720(&local_330);
            if (local_330 == local_328) goto LAB_00b62fb8;
LAB_00b62f34:
            plVar7 = local_328 + local_320;
            if (plVar11 == plVar7) goto LAB_00b636c8;
            if (*plVar11 + 2U < 2) goto LAB_00b6330c;
LAB_00b62f54:
            plVar7 = local_328 + local_320;
            do {
              while( true ) {
                while( true ) {
                  if (plVar7 != plVar11) {
                    if (local_104 <= local_108) {
                      FUN_00ffe354(&local_110,local_100,0,8);
                    }
                    local_110[local_108] = (long)local_3a0;
                    local_108 = local_108 + 1;
                  }
                  lVar38 = lVar38 + 8;
                  if (lVar38 == ((ulong)(iVar18 - 1) + 1) * 8) {
                    uVar34 = local_108;
                    goto LAB_00b6334c;
                  }
                  local_3a0 = *(ulong **)(*(long *)(lVar8 + 0x18) + lVar38);
                  plVar11 = (long *)FUN_009b6720(&local_330);
                  if (local_330 != local_328) goto LAB_00b62f34;
LAB_00b62fb8:
                  plVar7 = local_330 + local_31c;
                  if (plVar11 != plVar7) break;
LAB_00b636c8:
                  plVar7 = plVar11;
                }
                if (*plVar11 + 2U < 2) break;
                plVar7 = local_330 + local_31c;
              }
LAB_00b6330c:
              do {
                plVar11 = plVar11 + 1;
                if (plVar7 == plVar11) break;
              } while (*plVar11 + 2U < 2);
              if (local_330 != local_328) goto LAB_00b62f54;
              plVar7 = local_330 + local_31c;
            } while( true );
          }
LAB_00b6334c:
          uVar33 = uVar1;
        } while (uVar1 != uVar34);
        if (local_2d0 != local_2c8) {
          free(local_2c8);
        }
        if (local_330 != local_328) {
          free(local_328);
        }
        local_320 = 0;
        plVar11 = local_110 + local_108;
        local_330 = (long *)0x0;
        local_328 = (long *)0x0;
        if (local_110 != plVar11) {
LAB_00b6341c:
          plVar11 = plVar11 + -1;
          lVar8 = *(long *)*plVar11;
          plVar7 = (long *)FUN_00b5d2ec(&local_380,(long *)*plVar11);
          if ((local_380 + (ulong)local_370 * 2 == plVar7) ||
             (lVar38 = FUN_00a6a190(&local_380,plVar11), *(int *)(lVar38 + 8) != 0)) {
            lVar38 = *plVar11;
            lVar12 = *(long *)(lVar38 + 0x18);
            iVar18 = (int)(*(long *)(lVar38 + 0x20) - lVar12 >> 3);
            if (iVar18 != 0) {
              lVar36 = 0;
              do {
                local_3a0 = *(ulong **)(lVar12 + lVar36);
                if (local_320 != 0) {
                  uVar33 = ((uint)((ulong)local_3a0 >> 4) & 0xfffffff ^ (uint)local_3a0 >> 9) &
                           local_320 - 1;
                  uVar35 = (ulong)uVar33;
                  if (local_3a0 == (ulong *)local_330[uVar35 * 0x16]) {
LAB_00b634d8:
                    if (local_330 + uVar35 * 0x16 != local_330 + (ulong)local_320 * 0x16) {
                      lVar12 = FUN_00b5f394(&local_330,plVar11);
                      lVar13 = FUN_00b5f394(&local_330,plVar11);
                      lVar14 = FUN_00b5f394(&local_330,&local_3a0);
                      FUN_00fe3480(lVar13 + 0xa8,*(undefined8 *)(lVar14 + 0xa8));
                      lVar13 = FUN_00b5f394(&local_330,&local_3a0);
                      plVar7 = *(long **)(lVar13 + 0x10);
                      if (plVar7 == *(long **)(lVar13 + 8)) {
                        uVar33 = *(uint *)(lVar13 + 0x1c);
                      }
                      else {
                        uVar33 = *(uint *)(lVar13 + 0x18);
                      }
                      plVar27 = plVar7 + uVar33;
                      if (plVar7 == plVar27) {
LAB_00b6369c:
                        lVar13 = FUN_00b5f394(&local_330,&local_3a0);
                        lVar24 = *(long *)(lVar13 + 8);
                        lVar14 = *(long *)(lVar13 + 0x10);
                        plVar7 = plVar27;
                        if (lVar24 != lVar14) goto LAB_00b63584;
LAB_00b636bc:
                        plVar17 = (long *)(lVar24 + (ulong)*(uint *)(lVar13 + 0x1c) * 8);
                      }
                      else {
                        if (*plVar7 + 2U < 2) {
                          do {
                            plVar7 = plVar7 + 1;
                            if (plVar7 == plVar27) goto LAB_00b6369c;
                          } while (*plVar7 + 2U < 2);
                        }
                        lVar13 = FUN_00b5f394(&local_330,&local_3a0);
                        lVar24 = *(long *)(lVar13 + 8);
                        lVar14 = *(long *)(lVar13 + 0x10);
                        if (lVar24 == lVar14) goto LAB_00b636bc;
LAB_00b63584:
                        plVar17 = (long *)(lVar14 + (ulong)*(uint *)(lVar13 + 0x18) * 8);
                      }
joined_r0x00b63594:
                      if (plVar17 != plVar7) {
                        plVar15 = (long *)FUN_005deaf0(lVar12 + 8,*plVar7);
                        if (*(long *)(lVar12 + 8) == *(long *)(lVar12 + 0x10)) {
                          plVar23 = (long *)(*(long *)(lVar12 + 8) +
                                            (ulong)*(uint *)(lVar12 + 0x1c) * 8);
                        }
                        else {
                          plVar23 = (long *)(*(long *)(lVar12 + 0x10) +
                                            (ulong)*(uint *)(lVar12 + 0x18) * 8);
                        }
                        if (plVar15 != plVar23) {
                          lVar13 = *plVar15;
                          while ((lVar13 + 2U < 2 && (plVar15 = plVar15 + 1, plVar15 != plVar23))) {
                            lVar13 = *plVar15;
                          }
                        }
                        do {
                          plVar7 = plVar7 + 1;
                          if (plVar27 == plVar7) break;
                        } while (*plVar7 + 2U < 2);
                        goto joined_r0x00b63594;
                      }
                      cVar4 = FUN_00b5d4f8(&local_330,&local_3a0,&local_2d0);
                      puVar37 = local_2d0;
                      if (cVar4 != '\0') {
                        if ((void *)local_2d0[1] != (void *)local_2d0[2]) {
                          free((void *)local_2d0[2]);
                        }
                        *puVar37 = 0xfffffffffffffff0;
                        local_328 = (long *)CONCAT44(local_328._4_4_ + 1,(int)local_328 + -1);
                      }
                    }
                  }
                  else if ((ulong *)local_330[uVar35 * 0x16] != (ulong *)&DAT_fffffffffffffff8) {
                    iVar5 = 1;
                    do {
                      uVar33 = uVar33 + iVar5 & local_320 - 1;
                      iVar5 = iVar5 + 1;
                      uVar35 = (ulong)uVar33;
                      if (local_3a0 == (ulong *)local_330[uVar35 * 0x16]) goto LAB_00b634d8;
                    } while ((ulong *)local_330[uVar35 * 0x16] != (ulong *)&DAT_fffffffffffffff8);
                  }
                }
                lVar36 = lVar36 + 8;
                if (lVar36 == ((ulong)(iVar18 - 1) + 1) * 8) break;
                lVar12 = *(long *)(lVar38 + 0x18);
              } while( true );
            }
            lVar38 = FUN_00b5f394(&local_330,plVar11);
            lVar12 = FUN_00b5f394(&local_330,plVar11);
            if (*(int *)(lVar38 + 0x1c) != *(int *)(lVar38 + 0x20)) {
              local_3a0 = (ulong *)CONCAT44(local_3a0._4_4_,*(undefined4 *)(lVar19 + 0x70));
              lVar36 = FUN_00af5098(param_1 + 0x60,lVar19,lVar8);
              if (lVar36 == lVar8 + 0x18) {
                uVar35 = *(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0x10) + 0x98) + 0x108) +
                                    (ulong)*(uint *)(lVar8 + 0x30) * 0x10 + 8);
                uVar9 = uVar35 >> 1 & 3;
                if (uVar9 == 0) {
                  uVar35 = *(ulong *)(uVar35 & 0xfffffffffffffff8) | 6;
                  goto LAB_00b63754;
                }
                uVar34 = (int)uVar9 - 1;
                uVar33 = *(uint *)(param_1 + 0x150);
                uVar35 = -(ulong)(uVar34 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar34 << 1 |
                         uVar35 & 0xfffffffffffffff8;
                lVar36 = *(long *)(param_1 + 0x140);
                if (uVar33 != 0) goto LAB_00b63764;
LAB_00b64168:
                uVar33 = uVar33 * 2;
LAB_00b6416c:
                FUN_00b5e500(param_1 + 0x140,uVar33);
                FUN_00b5da4c(param_1 + 0x140,&local_3a0,&local_2d0);
                iVar18 = *(int *)(param_1 + 0x148) + 1;
                puVar39 = local_2d0;
LAB_00b643cc:
                *(int *)(param_1 + 0x148) = iVar18;
                if ((int)*puVar39 != -1) {
                  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + -1;
                }
                *(int *)puVar39 = (int)local_3a0;
                puVar39[0x13] = 0;
                puVar39[1] = 0;
                puVar39[2] = 0;
                puVar39[3] = 0;
                puVar39[4] = 0;
                puVar39[5] = 0;
                puVar39[6] = 0;
                puVar39[7] = 0;
                puVar39[8] = 0;
                puVar39[9] = 0;
                puVar39[10] = 0;
                puVar39[0xb] = 0;
                puVar39[0xc] = 0;
                puVar39[0xd] = 0;
                puVar39[0xe] = 0;
                puVar39[0xf] = 0;
                puVar39[0x10] = 0;
                puVar39[0x11] = 0;
                puVar39[0x12] = 0;
                *(undefined1 *)(puVar39 + 1) = 1;
                *(int *)((long)puVar39 + 0xc) = 0;
                uVar33 = (uint)puVar39[1] & 1;
                *(uint *)(puVar39 + 1) = uVar33;
                if (uVar33 == 0) {
                  puVar37 = (ulong *)puVar39[2];
                  lVar36 = (ulong)(uint)puVar39[3] << 2;
                }
                else {
                  puVar37 = puVar39 + 2;
                  lVar36 = 0x40;
                }
                puVar28 = (ulong *)((long)puVar37 + lVar36);
                for (; puVar37 != puVar28; puVar37 = (ulong *)((long)puVar37 + 4)) {
                  if (puVar37 != (ulong *)0x0) {
                    *(int *)puVar37 = -1;
                  }
                }
                puVar28 = puVar39 + 0xc;
                *(int *)(puVar39 + 0xb) = 0;
                lVar36 = 0;
                puVar39[10] = (ulong)puVar28;
                *(int *)((long)puVar39 + 0x5c) = 0x10;
              }
              else {
                uVar35 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),lVar36);
LAB_00b63754:
                uVar33 = *(uint *)(param_1 + 0x150);
                lVar36 = *(long *)(param_1 + 0x140);
                if (uVar33 == 0) goto LAB_00b64168;
LAB_00b63764:
                uVar34 = uVar33 - 1 & (int)local_3a0 * 0x25;
                puVar37 = (ulong *)(lVar36 + (ulong)uVar34 * 0xa0);
                iVar18 = *(int *)(lVar36 + (ulong)uVar34 * 0xa0);
                if ((int)local_3a0 != iVar18) {
                  if (iVar18 == -1) {
LAB_00b6439c:
                    puVar39 = puVar37;
                  }
                  else {
                    iVar5 = 1;
                    puVar39 = (ulong *)0x0;
                    do {
                      uVar34 = uVar34 + iVar5 & uVar33 - 1;
                      if ((puVar39 == (ulong *)0x0) && (iVar18 == -2)) {
                        puVar39 = puVar37;
                      }
                      iVar5 = iVar5 + 1;
                      puVar37 = (ulong *)(lVar36 + (ulong)uVar34 * 0xa0);
                      iVar18 = *(int *)(lVar36 + (ulong)uVar34 * 0xa0);
                      if ((int)local_3a0 == iVar18) goto LAB_00b63790;
                    } while (iVar18 != -1);
                    if (puVar39 == (ulong *)0x0) goto LAB_00b6439c;
                  }
                  iVar18 = *(int *)(param_1 + 0x148) + 1;
                  if (uVar33 * 3 <= (uint)(iVar18 * 4)) goto LAB_00b64168;
                  if ((uVar33 - *(int *)(param_1 + 0x14c)) - iVar18 <= uVar33 >> 3)
                  goto LAB_00b6416c;
                  goto LAB_00b643cc;
                }
LAB_00b63790:
                puVar28 = (ulong *)puVar37[10];
                lVar36 = (ulong)(uint)puVar37[0xb] << 2;
              }
              puVar37 = (ulong *)((long)puVar28 + lVar36);
              if (puVar37 != puVar28) {
                do {
                  lVar36 = *(long *)(param_1 + 0x10);
                  uVar34 = (uint)*puVar28;
                  uVar1 = *(uint *)(lVar36 + 0x120);
                  uVar9 = (ulong)uVar1;
                  uVar33 = uVar34 & 0x7fffffff;
                  if ((uVar1 <= uVar33) ||
                     (plVar7 = *(long **)(*(long *)(lVar36 + 0x118) + (ulong)uVar33 * 8),
                     plVar7 == (long *)0x0)) {
                    lVar13 = (ulong)uVar33 * 8;
                    uVar33 = uVar33 + 1;
                    if (uVar1 < uVar33) {
                      uVar26 = (ulong)uVar33;
                      if (uVar26 < uVar9) {
                        *(uint *)(lVar36 + 0x120) = uVar33;
                        lVar14 = *(long *)(lVar36 + 0x118);
                      }
                      else {
                        if (uVar26 <= uVar9) goto LAB_00b63860;
                        if (*(uint *)(lVar36 + 0x124) < uVar26) {
                          FUN_00ffe354(lVar36 + 0x118,lVar36 + 0x128,uVar26,8);
                          uVar9 = (ulong)*(uint *)(lVar36 + 0x120);
                        }
                        lVar14 = *(long *)(lVar36 + 0x118);
                        uVar22 = *(undefined8 *)(lVar36 + 0x128);
                        puVar16 = (undefined8 *)(lVar14 + uVar26 * 8);
                        puVar32 = (undefined8 *)(lVar14 + uVar9 * 8);
                        if (puVar32 != puVar16) {
                          puVar31 = puVar32 + 1;
                          uVar21 = (ulong)puVar32 >> 3 & 1;
                          uVar30 = (ulong)((long)puVar16 - (long)puVar31) >> 3;
                          uVar26 = uVar30 + 1;
                          uVar29 = uVar26;
                          if (uVar21 < uVar26) {
                            uVar29 = uVar21;
                          }
                          if (uVar26 < 7) {
                            uVar29 = uVar26;
LAB_00b63910:
                            *puVar32 = uVar22;
                            if (uVar29 != 1) {
                              puVar32[1] = uVar22;
                              puVar31 = puVar32 + 2;
                              if (uVar29 != 2) {
                                puVar32[2] = uVar22;
                                puVar31 = puVar32 + 3;
                                if (uVar29 != 3) {
                                  puVar32[3] = uVar22;
                                  puVar31 = puVar32 + 4;
                                  if (uVar29 != 4) {
                                    puVar32[4] = uVar22;
                                    puVar31 = puVar32 + 5;
                                    if (uVar29 == 6) {
                                      puVar32[5] = uVar22;
                                      puVar31 = puVar32 + 6;
                                    }
                                  }
                                }
                              }
                            }
                            puVar32 = puVar31;
                            if (uVar29 != uVar26) goto LAB_00b6396c;
                          }
                          else {
                            if (uVar29 != 0) goto LAB_00b63910;
LAB_00b6396c:
                            uVar21 = ((uVar26 - uVar29) - 2 >> 1) + 1;
                            if (uVar29 != uVar30) {
                              uVar30 = 0;
                              puVar16 = (undefined8 *)(lVar14 + (uVar29 + uVar9) * 8);
                              do {
                                puVar16[1] = uVar22;
                                *puVar16 = uVar22;
                                uVar30 = uVar30 + 1;
                                puVar16 = puVar16 + 2;
                              } while (uVar30 < uVar21);
                              puVar32 = puVar32 + uVar21 * 2;
                              if (uVar21 * 2 == uVar26 - uVar29) goto LAB_00b639b8;
                            }
                            *puVar32 = uVar22;
                          }
LAB_00b639b8:
                          lVar14 = *(long *)(lVar36 + 0x118);
                        }
                        *(uint *)(lVar36 + 0x120) = uVar33;
                      }
                    }
                    else {
LAB_00b63860:
                      lVar14 = *(long *)(lVar36 + 0x118);
                    }
                    uVar22 = FUN_00a016b8(uVar34);
                    *(undefined8 *)(lVar14 + lVar13) = uVar22;
                    plVar7 = *(long **)(*(long *)(lVar36 + 0x118) + lVar13);
                    FUN_00a01eb0(lVar36,plVar7);
                  }
                  puVar39 = (ulong *)FUN_009f8ac0(plVar7,uVar35);
                  if (((puVar39 != (ulong *)(*plVar7 + (ulong)*(uint *)(plVar7 + 1) * 0x18)) &&
                      ((*(uint *)((*puVar39 & 0xfffffffffffffff8) + 0x18) |
                       (uint)(*puVar39 >> 1) & 3) <=
                       ((uint)(uVar35 >> 1) & 3 | *(uint *)((uVar35 & 0xfffffffffffffff8) + 0x18))))
                     && (puVar39[2] != 0)) {
                    if ((uint)(*(int *)(lVar38 + 0x1c) - *(int *)(lVar38 + 0x20)) < 2) {
                      FUN_00fe35c0(&local_3a8,1);
                    }
                    else {
                      FUN_00fe35c0(&local_3a8,9,10);
                    }
                    local_2d0 = (ulong *)FUN_00a2c5e8(*(undefined8 *)(param_1 + 0x58),lVar8);
                    uVar35 = FUN_00fe340c(&local_2d0,local_3a8 & 0xffffffff);
                    if (uVar35 < *(ulong *)(lVar12 + 0xa8)) {
                      lVar36 = lVar38 + 8;
                      auVar40 = FUN_00a4d888(lVar36,*(undefined8 *)(lVar38 + 0x10));
                      plVar7 = auVar40._0_8_;
                      plVar27 = (long *)FUN_00b5d2bc(lVar36);
                      goto joined_r0x00b63d54;
                    }
                    break;
                  }
                  puVar28 = (ulong *)((long)puVar28 + 4);
                } while (puVar37 != puVar28);
              }
            }
          }
          else {
            lVar38 = FUN_00b5f394(&local_330,plVar11);
            FUN_00b5d148(&local_2d0,lVar38 + 8,*plVar11);
            lVar38 = FUN_00b5f394(&local_330,plVar11);
            uVar22 = FUN_00a2c5e8(*(undefined8 *)(param_1 + 0x58),lVar8);
            *(undefined8 *)(lVar38 + 0xa8) = uVar22;
          }
          goto joined_r0x00b63a70;
        }
LAB_00b63a74:
        if (local_378 == 0) {
          plVar11 = local_380 + (ulong)local_370 * 2;
          plVar7 = plVar11;
        }
        else {
          plVar11 = local_380 + (ulong)local_370 * 2;
          if (local_380 == plVar11) {
            plVar7 = plVar11;
          }
          else if ((*local_380 == -8) || (plVar7 = local_380, *local_380 == -0x10)) {
            plVar27 = local_380 + 2;
            do {
              plVar7 = plVar27;
              if (plVar11 == plVar7) break;
              plVar27 = plVar7 + 2;
            } while ((*plVar7 == -8) || (*plVar7 == -0x10));
          }
        }
        plVar27 = local_330;
joined_r0x00b63ab0:
        local_330 = plVar27;
        if (plVar11 != plVar7) {
          iVar18 = (int)plVar7[1];
          if (iVar18 != 0) {
            local_3a0 = *(ulong **)*plVar7;
            cVar4 = FUN_00b5dba8(&local_398,&local_3a0,&local_2d0);
            if (cVar4 == '\0') {
              iVar5 = local_390 + 1;
              if ((uint)(iVar5 * 4) < local_388 * 3) {
                uVar33 = local_388;
                if ((local_388 - local_38c) - iVar5 <= local_388 >> 3) goto LAB_00b64284;
                local_390 = iVar5;
                if (*local_2d0 != 0xfffffffffffffff8) goto LAB_00b63ecc;
LAB_00b642b8:
                *local_2d0 = (ulong)local_3a0;
                *(int *)(local_2d0 + 1) = 0;
              }
              else {
                uVar33 = local_388 * 2;
LAB_00b64284:
                FUN_009ebda0(&local_398,uVar33);
                FUN_00b5dba8(&local_398,&local_3a0,&local_2d0);
                local_390 = local_390 + 1;
                if (*local_2d0 == 0xfffffffffffffff8) goto LAB_00b642b8;
LAB_00b63ecc:
                local_38c = local_38c + -1;
                *local_2d0 = (ulong)local_3a0;
                *(int *)(local_2d0 + 1) = 0;
              }
              *(int *)(local_2d0 + 1) = iVar18;
            }
            else {
              *(int *)(local_2d0 + 1) = iVar18;
            }
          }
          plVar17 = plVar7 + 2;
          do {
            plVar7 = plVar17;
            plVar27 = local_330;
            if (plVar11 == plVar7) break;
            plVar17 = plVar7 + 2;
          } while ((*plVar7 == -8) || (*plVar7 == -0x10));
          goto joined_r0x00b63ab0;
        }
        if (local_320 == 0) {
LAB_00b63b40:
          plVar11 = local_330;
        }
        else {
          plVar11 = plVar27 + (ulong)local_320 * 0x16;
          if (plVar27 != plVar11) {
            do {
              if (((*plVar27 != -8) && (*plVar27 != -0x10)) &&
                 ((void *)plVar27[1] != (void *)plVar27[2])) {
                free((void *)plVar27[2]);
              }
              plVar27 = plVar27 + 0x16;
            } while (plVar11 != plVar27);
            goto LAB_00b63b40;
          }
        }
        operator_delete(plVar11);
        operator_delete(local_368);
        operator_delete(local_380);
        if (local_110 != local_100) {
          free(local_110);
        }
        local_3bc = local_3c0;
        lVar8 = FUN_00b5d370(*(long *)(param_1 + 0x18) + 0xe0,&local_3bc);
        if (((local_390 == 0) && (local_268 == 0)) ||
           (FUN_009fe28c(lVar8 + 0x10,lVar19,lVar6,**(undefined8 **)(lVar8 + 0x50)), local_390 == 0)
           ) {
          plVar11 = local_398 + (ulong)local_388 * 2;
          plVar7 = plVar11;
        }
        else {
          plVar11 = local_398 + (ulong)local_388 * 2;
          if (local_398 == plVar11) {
            plVar7 = plVar11;
          }
          else if ((*local_398 == -8) || (plVar7 = local_398, *local_398 == -0x10)) {
            plVar27 = local_398 + 2;
            do {
              plVar7 = plVar27;
              if (plVar11 == plVar7) break;
              plVar27 = plVar7 + 2;
            } while ((*plVar7 == -8) || (*plVar7 == -0x10));
          }
        }
LAB_00b63bb4:
        if (plVar11 != plVar7) {
          lVar6 = *plVar7;
          uVar33 = *(uint *)(plVar7 + 1);
          puVar39 = (ulong *)FUN_00af5098(param_1 + 0x60,lVar19,lVar6);
          (**(code **)(**(long **)(param_1 + 0x48) + 0x178))
                    (*(long **)(param_1 + 0x48),lVar6,puVar39,(ulong)uVar33,0,local_3c0,
                     *(ulong *)(*(long *)(*(long *)(param_1 + 0x40) + 0x18) +
                               ((ulong)uVar33 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,
                     *(undefined8 *)(param_1 + 0x50));
          lVar6 = *(long *)(param_1 + 0x10);
          puVar37 = (ulong *)(*puVar39 & 0xfffffffffffffff8);
          if ((puVar37 == (ulong *)0x0) || (((uint)*puVar37 >> 2 & 1) == 0)) {
            while ((*(ushort *)((long)puVar37 + 0x36) >> 2 & 1) != 0) {
              puVar37 = (ulong *)(*puVar37 & 0xfffffffffffffff8);
            }
          }
          for (; puVar39 != puVar37; puVar37 = (ulong *)puVar37[1]) {
            FUN_00b5de14(*(undefined8 *)(lVar6 + 0x98),puVar37);
            if ((puVar37 == (ulong *)0x0) || (((uint)*puVar37 >> 2 & 1) == 0)) {
              while ((*(ushort *)((long)puVar37 + 0x36) >> 3 & 1) != 0) {
                puVar37 = (ulong *)puVar37[1];
              }
            }
          }
          do {
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(0x13bb8d8,0x10);
            if (bVar3) {
              cVar4 = ExclusiveMonitorsStatus();
              DAT_013bb8d8 = DAT_013bb8d8 + 1;
            }
          } while (cVar4 != '\0');
          if (DAT_013bb8dc == '\0') {
            FUN_01002ae4(&PTR_s_regalloc_013bb8c0);
          }
          plVar27 = plVar7 + 2;
          do {
            plVar7 = plVar27;
            if (plVar11 == plVar7) break;
            plVar27 = plVar7 + 2;
          } while ((*plVar7 == -8) || (*plVar7 == -0x10));
          goto LAB_00b63bb4;
        }
        if (local_268 != 0) {
          do {
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(0x13bb8d8,0x10);
            if (bVar3) {
              cVar4 = ExclusiveMonitorsStatus();
              DAT_013bb8d8 = DAT_013bb8d8 - local_268;
            }
          } while (cVar4 != '\0');
          if (DAT_013bb8dc == '\0') {
            FUN_01002ae4();
          }
          plVar7 = local_270 + local_268;
          for (plVar11 = local_270; plVar11 != plVar7; plVar11 = plVar11 + 1) {
            lVar19 = *plVar11;
            uVar35 = (ulong)*(uint *)(lVar19 + 0x30);
            *(long *)(lVar19 + 0x18) = *(long *)(*(long *)(param_1 + 0x48) + 8) + 0x180;
LAB_00b63ff4:
            if ((int)uVar35 != 0) {
              while( true ) {
                uVar33 = (int)uVar35 - 1;
                uVar35 = (ulong)uVar33;
                if (*(char *)(*(long *)(lVar19 + 0x28) + uVar35 * 0x20) != '\0') break;
                bVar2 = *(byte *)(*(long *)(lVar19 + 0x28) + uVar35 * 0x20 + 3);
                if (((bVar2 & 3) != 3) || ((bVar2 & bVar2 >> 2 & 1) != 0)) break;
                FUN_00a5ab64(lVar19,uVar35);
                if (uVar33 == 0) goto LAB_00b64038;
              }
              goto LAB_00b63ff4;
            }
LAB_00b64038:
          }
        }
        FUN_00b6ff08(&local_1e0,&local_270,0,0,*(undefined8 *)(param_1 + 0x20));
        operator_delete(local_398);
        if (local_270 != local_260) {
          free(local_270);
        }
      }
      plVar11 = local_470 + 0x14;
      local_470 = local_470 + 0x16;
    } while (plVar20 != plVar11);
  }
  *(undefined8 *)(local_1c8 + 8) = 0;
  local_1e0 = &PTR_LAB_013aa030;
  if (local_150 != local_148) {
    free(local_148);
  }
  if (local_190 != local_188) {
    free(local_188);
  }
  if (local_350 != auStack_340) {
    free(local_350);
  }
  return;
joined_r0x00b63d54:
  if (plVar7 != plVar27) {
    local_3a0 = (ulong *)*plVar7;
    plVar17 = (long *)FUN_00b5d2ec(&local_380);
    if ((local_380 + (ulong)local_370 * 2 != plVar17) &&
       (lVar38 = FUN_00a6a190(&local_380,&local_3a0), *(int *)(lVar38 + 8) == 0)) {
      lVar38 = FUN_00b5ef20(&local_368,&local_3a0);
      local_2d0 = *(ulong **)(lVar38 + 8);
      FUN_00b5c6dc(&local_270,&local_2d0);
    }
    cVar4 = FUN_00a68554(&local_380,&local_3a0,&local_2d0);
    if (cVar4 != '\0') {
      *local_2d0 = 0xfffffffffffffff0;
      local_378 = local_378 + -1;
      local_374 = local_374 + 1;
    }
    do {
      plVar7 = plVar7 + 1;
      if (auVar40._8_8_ == plVar7) break;
    } while (*plVar7 + 2U < 2);
    goto joined_r0x00b63d54;
  }
  lVar38 = FUN_00a6a190(&local_380,plVar11);
  *(uint *)(lVar38 + 8) = uVar34;
  FUN_009b65bc(lVar36);
  FUN_00b5d148(&local_2d0,lVar36,*plVar11);
  uVar22 = FUN_00a2c5e8(*(undefined8 *)(param_1 + 0x58),lVar8);
  *(undefined8 *)(lVar12 + 0xa8) = uVar22;
joined_r0x00b63a70:
  if (local_110 == plVar11) goto LAB_00b63a74;
  goto LAB_00b6341c;
}

