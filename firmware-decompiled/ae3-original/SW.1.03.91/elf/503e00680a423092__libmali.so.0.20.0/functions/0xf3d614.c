// 功能：功能未能确认；可见对 qsort、std::string::string 的调用。
// rea decompile_all
// name: FUN_00f3d614
// address: 0xf3d614
// body: available
// range: 0xf3d614-0xf3f1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f3e354) */
/* WARNING: Removing unreachable block (ram,0x00f3e500) */
/* WARNING: Removing unreachable block (ram,0x00f3e4dc) */
/* WARNING: Removing unreachable block (ram,0x00f3e4f0) */
/* WARNING: Removing unreachable block (ram,0x00f3e4f8) */
/* WARNING: Removing unreachable block (ram,0x00f3eb00) */
/* WARNING: Removing unreachable block (ram,0x00f3eb14) */
/* WARNING: Removing unreachable block (ram,0x00f3eb28) */
/* WARNING: Removing unreachable block (ram,0x00f3eb3c) */
/* WARNING: Removing unreachable block (ram,0x00f3eb0c) */
/* WARNING: Removing unreachable block (ram,0x00f3ed78) */
/* WARNING: Removing unreachable block (ram,0x00f3ede8) */
/* WARNING: Removing unreachable block (ram,0x00f3edc4) */
/* WARNING: Removing unreachable block (ram,0x00f3edd8) */
/* WARNING: Removing unreachable block (ram,0x00f3ede0) */
/* WARNING: Removing unreachable block (ram,0x00f3e3e0) */
/* WARNING: Removing unreachable block (ram,0x00f3e8e0) */
/* WARNING: Removing unreachable block (ram,0x00f3e8bc) */
/* WARNING: Removing unreachable block (ram,0x00f3e8d0) */
/* WARNING: Removing unreachable block (ram,0x00f3e8d8) */

undefined8
FUN_00f3d614(long param_1,undefined8 param_2,string *param_3,uint *param_4,uint *param_5,
            long *param_6,long *param_7,long *param_8,long *param_9,long *param_10,
            undefined8 param_11)

{
  undefined4 *puVar1;
  uint uVar2;
  ulong uVar3;
  string *psVar4;
  undefined8 *puVar5;
  int iVar6;
  bool bVar7;
  ushort *puVar8;
  char cVar9;
  undefined1 uVar10;
  int iVar11;
  undefined4 uVar12;
  ulong uVar13;
  long lVar14;
  allocator *paVar15;
  ulong uVar16;
  ushort *puVar17;
  int *piVar18;
  size_t sVar19;
  char *pcVar20;
  int *piVar21;
  int *piVar22;
  uint uVar23;
  ulong *puVar24;
  int *piVar25;
  code *pcVar26;
  long lVar27;
  int *piVar28;
  void *pvVar29;
  ushort *puVar30;
  ulong uVar31;
  ulong uVar32;
  undefined8 uVar33;
  ulong uVar34;
  char **ppcVar35;
  long *plVar36;
  ushort *puVar37;
  char **ppcVar38;
  void *pvVar39;
  uint uVar40;
  string *psVar41;
  long *plVar42;
  undefined8 uVar43;
  undefined1 auVar44 [16];
  string *local_3e0;
  int local_368;
  undefined1 auStack_360 [8];
  long local_358;
  undefined1 *local_350;
  long local_348;
  undefined8 local_340;
  undefined1 *local_338;
  uint local_330;
  uint local_32c;
  undefined1 local_328 [8];
  undefined1 *local_320;
  uint local_318;
  uint local_314;
  undefined1 local_310 [8];
  char *local_308;
  long *local_300;
  undefined1 local_2f8;
  undefined1 local_2f7;
  int *local_2f0;
  uint local_2e8;
  uint local_2e4;
  int local_2e0 [4];
  undefined1 *local_2d0;
  uint local_2c8;
  uint local_2c4;
  undefined1 local_2c0 [32];
  undefined1 *local_2a0;
  uint local_298;
  uint local_294;
  undefined1 local_290 [32];
  long *local_270;
  uint local_268;
  uint local_264;
  long alStack_260 [4];
  long *local_240;
  uint local_238;
  uint local_234;
  long alStack_230 [4];
  char **local_210;
  char *local_208;
  char *local_200;
  char *local_1f8;
  undefined4 local_1f0;
  string *local_1e8;
  uint local_1c0;
  char local_1bc;
  int **local_1b8;
  int *local_1b0;
  uint local_1a8;
  uint local_1a4;
  int local_1a0 [104];
  
  local_2d0 = local_2c0;
  local_2a0 = local_290;
  local_338 = local_328;
  local_2c4 = 4;
  local_294 = 4;
  local_32c = 4;
  local_320 = local_310;
  local_2c8 = 0;
  local_298 = 0;
  local_330 = 0;
  local_318 = 0;
  local_270 = alStack_260;
  local_240 = alStack_230;
  local_2f0 = local_2e0;
  local_1b0 = local_1a0;
  local_314 = 4;
  local_264 = 4;
  local_234 = 4;
  local_2e4 = 4;
  local_1a4 = 4;
  local_268 = 0;
  local_238 = 0;
  local_2e8 = 0;
  local_1a8 = 0;
  FUN_00f31ad4();
  local_368 = 0;
LAB_00f3d760:
  do {
    iVar11 = **(int **)(param_1 + 0x30);
    while( true ) {
      if (iVar11 == 0) {
        *param_4 = local_298;
        lVar14 = (ulong)local_2e8 << 2;
        *param_5 = local_2c8;
        if (1 < (ulong)(lVar14 >> 2)) {
          qsort(local_2f0,lVar14 >> 2,4,FUN_0098e104);
          lVar14 = (ulong)local_2e8 << 2;
        }
        piVar18 = (int *)((long)local_2f0 + lVar14);
        if (piVar18 == local_2f0) goto LAB_00f3dc7c;
        piVar25 = local_2f0;
        goto LAB_00f3dc6c;
      }
      if (iVar11 - 0x15U < 2) break;
      local_210 = &local_200;
      local_1c0 = 0xffffffff;
      local_208 = &DAT_800000000;
      local_1bc = '\0';
      local_1b8 = &local_1b0;
      cVar9 = FUN_00f396a0(param_1,(string *)&local_210,param_11);
      ppcVar35 = local_210;
      if ((cVar9 != '\0') || (local_1bc != '\0')) {
        FUN_00f2e6d0(param_1);
        ppcVar38 = local_210;
        ppcVar35 = local_210 + ((ulong)local_208 & 0xffffffff);
        while (ppcVar38 != ppcVar35) {
          ppcVar35 = ppcVar35 + -1;
          if ((long *)*ppcVar35 != (long *)0x0) {
            (**(code **)(*(long *)*ppcVar35 + 8))();
          }
        }
        if (local_210 != &local_200) {
          free(local_210);
        }
        uVar33 = 1;
        goto LAB_00f3e300;
      }
      uVar23 = (uint)local_208;
      if (local_1c0 == 0xffffffff) {
        ppcVar38 = local_210 + ((ulong)local_208 & 0xffffffff);
        while (ppcVar35 != ppcVar38) {
          ppcVar38 = ppcVar38 + -1;
          if ((long *)*ppcVar38 != (long *)0x0) {
            (**(code **)(*(long *)*ppcVar38 + 8))();
          }
        }
      }
      else {
        lVar14 = *param_9 + (ulong)local_1c0 * 0x40;
        if ((uint)local_208 != 1) {
          uVar40 = 1;
          do {
            while( true ) {
              plVar36 = (long *)local_210[uVar40];
              cVar9 = (**(code **)(*plVar36 + 0x28))(plVar36);
              if (cVar9 == '\0') break;
LAB_00f3d7f4:
              uVar40 = uVar40 + 1;
              if (uVar23 == uVar40) goto LAB_00f3d9e4;
            }
            cVar9 = (**(code **)(*plVar36 + 0x30))(plVar36);
            if (cVar9 != '\0') {
              lVar27 = *plVar36;
              if (*(code **)(lVar27 + 0x58) != (code *)&LAB_00f2bb98) {
                cVar9 = (**(code **)(lVar27 + 0x58))(plVar36);
                if (cVar9 != '\0') goto LAB_00f3d838;
                lVar27 = *plVar36;
              }
              plVar42 = *(long **)(param_1 + 8);
              pcVar26 = *(code **)(*plVar42 + 0x50);
              uVar12 = (**(code **)(lVar27 + 0x38))(plVar36);
              if ((pcVar26 == (code *)&LAB_00f2bbb4) ||
                 (cVar9 = (*pcVar26)(plVar42,uVar12), cVar9 == '\0')) {
                if ((*(byte *)(lVar14 + 4) != 0) &&
                   (*(uint *)(plVar36 + 1) < (uint)*(byte *)(lVar14 + 4))) {
                  uVar12 = (**(code **)(*plVar36 + 0x38))(plVar36);
                  local_308 = (char *)CONCAT44(local_308._4_4_,uVar12);
                  if (local_2e4 <= local_2e8) {
                    FUN_00ffe354(&local_2f0,local_2e0,0,4);
                  }
                  local_2f0[local_2e8] = (int)local_308;
                  local_2e8 = local_2e8 + 1;
                }
                goto LAB_00f3d7f4;
              }
            }
LAB_00f3d838:
            if (*(code **)(*plVar36 + 0x10) == (code *)&UNK_00f2bb84) goto LAB_00f3d7f4;
            auVar44 = (**(code **)(*plVar36 + 0x10))(plVar36);
            if (((auVar44._8_8_ == 0) || (*(code **)(*plVar36 + 0x18) == (code *)&LAB_00f2bb90)) ||
               (local_358 = (**(code **)(*plVar36 + 0x18))(plVar36), local_358 == 0))
            goto LAB_00f3d7f4;
            if ((uVar40 == 1) && (((uint)*(undefined8 *)(lVar14 + 8) >> 0x12 & 1) != 0)) {
              local_368 = local_368 + 1;
              if (local_294 <= local_298) {
                FUN_00ffe354(&local_2a0,local_290,0,8);
              }
              uVar10 = 0;
              *(long *)(local_2a0 + (ulong)local_298 * 8) = local_358;
              local_298 = local_298 + 1;
              if (*(code **)(*plVar36 + 0x58) != (code *)&LAB_00f2bb98) {
                uVar10 = (**(code **)(*plVar36 + 0x58))(plVar36);
              }
              if (local_314 <= local_318) {
                FUN_00ffe354(&local_320,local_310,0,1);
              }
              local_320[local_318] = uVar10;
              local_348 = plVar36[2];
              local_318 = local_318 + 1;
              local_340 = *(undefined8 *)(local_348 + -0x18);
              local_308 = "=";
              local_2f8 = 3;
              local_300 = &local_348;
              local_2f7 = 5;
              FUN_01010fb4(&local_350,&local_308);
              if (local_234 <= local_238) {
                FUN_00a81798(&local_240,0);
              }
              if (local_240 + local_238 != (long *)0x0) {
                local_240[local_238] = (long)local_350;
                local_350 = &DAT_0140e830;
              }
              local_238 = local_238 + 1;
              if ((undefined8 *)(local_350 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
                FUN_00f2bf04(local_350 + -0x18,auStack_360);
              }
              if (local_1a4 <= local_1a8) {
                FUN_00ffe354(&local_1b0,local_1a0,0,0x68);
              }
              uVar16 = (ulong)local_1a8;
              piVar18 = local_1b0 + uVar16 * 0x1a;
              if (piVar18 != (int *)0x0) {
                iVar11 = 4;
                goto LAB_00f3d98c;
              }
            }
            else {
              if (local_2c4 <= local_2c8) {
                FUN_00ffe354(&local_2d0,local_2c0,0,8);
              }
              uVar10 = 0;
              *(long *)(local_2d0 + (ulong)local_2c8 * 8) = local_358;
              local_2c8 = local_2c8 + 1;
              if (*(code **)(*plVar36 + 0x58) != (code *)&LAB_00f2bb98) {
                uVar10 = (**(code **)(*plVar36 + 0x58))(plVar36);
              }
              if (local_32c <= local_330) {
                FUN_00ffe354(&local_338,local_328,0,1);
              }
              local_338[local_330] = uVar10;
              local_330 = local_330 + 1;
              std::string::string((string *)&local_308,(char *)plVar36[2],
                                  *(ulong *)((char *)plVar36[2] + -0x18),(allocator *)&local_348);
              if (local_264 <= local_268) {
                FUN_00a81798(&local_270,0);
              }
              if (local_270 + local_268 != (long *)0x0) {
                local_270[local_268] = (long)local_308;
                local_308 = &DAT_0140e830;
              }
              local_268 = local_268 + 1;
              if (local_308 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
                FUN_00f2bf04(local_308 + -0x18,(allocator *)&local_348);
              }
              if (local_1a4 <= local_1a8) {
                FUN_00ffe354(&local_1b0,local_1a0,0,0x68);
              }
              uVar16 = (ulong)local_1a8;
              piVar18 = local_1b0 + uVar16 * 0x1a;
              if (piVar18 != (int *)0x0) {
                iVar11 = 3;
LAB_00f3d98c:
                local_1b0[uVar16 * 0x1a] = iVar11;
                *(long *)(piVar18 + 2) = auVar44._0_8_;
                piVar18[4] = auVar44._8_4_;
                piVar18[6] = 0;
                piVar18[7] = 0;
                piVar18[8] = 0;
                piVar18[9] = 0;
                piVar18[10] = 0;
                piVar18[0xb] = 0;
                *(undefined1 *)(piVar18 + 0xc) = 0;
                piVar18[0xe] = 0;
                piVar18[0xf] = 0;
                piVar18[0x10] = 0;
                piVar18[0x11] = 0;
                piVar18[0x12] = 0;
                piVar18[0x13] = 0;
                piVar18[0x14] = 0;
                piVar18[0x15] = 0;
                piVar18[0x16] = 0;
                piVar18[0x17] = 0;
                piVar18[0x18] = 1;
              }
            }
            uVar40 = uVar40 + 1;
            local_1a8 = local_1a8 + 1;
          } while (uVar23 != uVar40);
        }
LAB_00f3d9e4:
        puVar37 = *(ushort **)(lVar14 + 0x20);
        if ((puVar37 == (ushort *)0x0) || (*puVar37 == 0)) {
          uVar16 = (ulong)local_2e8;
LAB_00f3de9c:
          local_2e8 = (uint)uVar16;
          ppcVar35 = local_210 + ((ulong)local_208 & 0xffffffff);
          ppcVar38 = local_210;
          if (local_210 == ppcVar35) goto LAB_00f3dbdc;
        }
        else {
          uVar16 = 0;
          do {
            uVar16 = (ulong)((int)uVar16 + 1);
          } while (puVar37[uVar16] != 0);
          uVar34 = (long)(uVar16 * 2) >> 1;
          uVar16 = (ulong)local_2e8;
          if (local_2e4 - uVar16 < uVar34) {
            FUN_00ffe354(&local_2f0,local_2e0,uVar16 + uVar34,4);
            uVar16 = (ulong)local_2e8;
          }
          puVar17 = (ushort *)(local_2f0 + uVar16);
          if (uVar34 == 0) goto LAB_00f3de9c;
          if ((puVar37 < local_2f0 + uVar34 + uVar16 && puVar17 < puVar37 + uVar34) ||
             (uVar34 < 0xd)) {
            uVar16 = 0;
            do {
              *(uint *)(puVar17 + uVar16 * 2) = (uint)puVar37[uVar16];
              uVar16 = uVar16 + 1;
            } while (uVar16 != uVar34);
          }
          else {
            uVar13 = -((ulong)puVar17 >> 2 & 3) & 3;
            if (uVar34 < uVar13) {
              uVar13 = uVar34;
            }
            if (uVar13 == 0) {
              puVar30 = puVar37;
              uVar32 = uVar34;
            }
            else {
              uVar32 = uVar34 - 1;
              puVar30 = puVar37 + 1;
              local_2f0[uVar16] = (uint)*puVar37;
              puVar8 = puVar17 + 2;
              if (uVar13 != 1) {
                *(uint *)(puVar17 + 2) = (uint)puVar37[1];
                puVar30 = puVar37 + 2;
                uVar32 = uVar34 - 2;
                puVar8 = puVar17 + 4;
                if (uVar13 == 3) {
                  *(uint *)(puVar17 + 4) = (uint)puVar37[2];
                  puVar17 = puVar17 + 6;
                  puVar30 = puVar37 + 3;
                  uVar32 = uVar34 - 3;
                  goto LAB_00f3dad0;
                }
              }
              puVar17 = puVar8;
            }
LAB_00f3dad0:
            uVar31 = 0;
            uVar3 = ((uVar34 - uVar13) - 8 >> 3) + 1;
            puVar24 = (ulong *)(local_2f0 + uVar13 + uVar16);
            puVar37 = puVar37 + uVar13;
            do {
              uVar43 = *(undefined8 *)(puVar37 + 4);
              uVar33 = *(undefined8 *)puVar37;
              uVar31 = uVar31 + 1;
              puVar24[1] = (ulong)CONCAT24((short)((ulong)uVar33 >> 0x30),
                                           (uint)(ushort)((ulong)uVar33 >> 0x20));
              *puVar24 = (ulong)CONCAT24((short)((ulong)uVar33 >> 0x10),(uint)(ushort)uVar33);
              puVar24[3] = (ulong)CONCAT24((short)((ulong)uVar43 >> 0x30),
                                           (uint)(ushort)((ulong)uVar43 >> 0x20));
              puVar24[2] = (ulong)(CONCAT24((short)((ulong)uVar43 >> 0x10),(int)uVar43) &
                                  0xffff0000ffff);
              puVar24 = puVar24 + 4;
              puVar37 = puVar37 + 8;
            } while (uVar31 < uVar3);
            lVar14 = uVar32 + uVar3 * -8;
            if (((((uVar3 * 8 != uVar34 - uVar13) &&
                  (*(uint *)(puVar17 + uVar3 * 0x10) = (uint)puVar30[uVar3 * 8], lVar14 != 1)) &&
                 (*(uint *)(puVar17 + uVar3 * 0x10 + 2) = (uint)puVar30[uVar3 * 8 + 1], lVar14 != 2)
                 ) && ((*(uint *)(puVar17 + uVar3 * 0x10 + 4) = (uint)puVar30[uVar3 * 8 + 2],
                       lVar14 != 3 &&
                       (*(uint *)(puVar17 + uVar3 * 0x10 + 6) = (uint)puVar30[uVar3 * 8 + 3],
                       lVar14 != 4)))) &&
               ((*(uint *)(puVar17 + uVar3 * 0x10 + 8) = (uint)puVar30[uVar3 * 8 + 4], lVar14 != 5
                && (*(uint *)(puVar17 + uVar3 * 0x10 + 10) = (uint)puVar30[uVar3 * 8 + 5],
                   lVar14 != 6)))) {
              *(uint *)(puVar17 + uVar3 * 0x10 + 0xc) = (uint)puVar30[uVar3 * 8 + 6];
            }
          }
          local_2e8 = local_2e8 + (int)uVar34;
          ppcVar35 = local_210 + ((ulong)local_208 & 0xffffffff);
          ppcVar38 = local_210;
          if (local_210 == ppcVar35) goto LAB_00f3dbdc;
        }
        do {
          ppcVar35 = ppcVar35 + -1;
          if ((long *)*ppcVar35 != (long *)0x0) {
            (**(code **)(*(long *)*ppcVar35 + 8))();
          }
        } while (ppcVar38 != ppcVar35);
      }
LAB_00f3dbdc:
      if (local_210 == &local_200) goto LAB_00f3d760;
      free(local_210);
      iVar11 = **(int **)(param_1 + 0x30);
    }
    lVar14 = param_1 + 0x28;
    uVar33 = FUN_00f4ff44(lVar14);
    FUN_00f31ad4(param_1);
    if (**(int **)(param_1 + 0x30) == 9) {
      FUN_00f31ad4(param_1);
      iVar11 = FUN_00f4ff44(lVar14);
      iVar11 = iVar11 - (int)uVar33;
      if (local_1a4 <= local_1a8) goto LAB_00f3de78;
    }
    else {
      iVar11 = FUN_00f4ff44(lVar14);
      iVar11 = iVar11 - (int)uVar33;
      if (local_1a4 <= local_1a8) {
LAB_00f3de78:
        FUN_00ffe354(&local_1b0,local_1a0,0,0x68);
      }
    }
    piVar18 = local_1b0 + (ulong)local_1a8 * 0x1a;
    if (piVar18 != (int *)0x0) {
      local_1b0[(ulong)local_1a8 * 0x1a] = 8;
      *(undefined8 *)(piVar18 + 2) = uVar33;
      piVar18[4] = iVar11;
      piVar18[6] = 0;
      piVar18[7] = 0;
      piVar18[8] = 0;
      piVar18[9] = 0;
      piVar18[10] = 0;
      piVar18[0xb] = 0;
      *(undefined1 *)(piVar18 + 0xc) = 0;
      piVar18[0xe] = 0;
      piVar18[0xf] = 0;
      piVar18[0x10] = 0;
      piVar18[0x11] = 0;
      piVar18[0x12] = 0;
      piVar18[0x13] = 0;
      piVar18[0x14] = 0;
      piVar18[0x15] = 0;
      piVar18[0x16] = 0;
      piVar18[0x17] = 0;
      piVar18[0x18] = 1;
    }
    local_1a8 = local_1a8 + 1;
  } while( true );
LAB_00f3dc6c:
  piVar28 = piVar25 + 1;
  if (piVar18 == piVar28) goto LAB_00f3dc7c;
  if (*piVar25 == piVar25[1]) {
    piVar22 = piVar28;
    if (piVar18 != piVar25) {
      while( true ) {
        piVar28 = piVar28 + 1;
        if (piVar18 == piVar28) break;
        while( true ) {
          piVar21 = piVar22;
          iVar11 = *piVar28;
          piVar22 = piVar21;
          if (*piVar25 == iVar11) break;
          piVar28 = piVar28 + 1;
          piVar25[1] = iVar11;
          piVar22 = piVar21 + 1;
          piVar25 = piVar21;
          if (piVar18 == piVar28) goto LAB_00f3e9b4;
        }
      }
LAB_00f3e9b4:
      piVar18 = piVar22;
    }
    goto LAB_00f3dc7c;
  }
  piVar25 = piVar28;
  goto LAB_00f3dc6c;
LAB_00f3dc7c:
  uVar16 = (long)piVar18 - (long)local_2f0 >> 2;
  uVar23 = (uint)uVar16;
  uVar16 = uVar16 & 0xffffffff;
  plVar42 = (long *)*param_8;
  plVar36 = plVar42 + *(uint *)(param_8 + 1);
  local_210 = (char **)&DAT_0140e830;
  local_2e8 = uVar23;
  while (plVar42 != plVar36) {
    plVar36 = plVar36 + -1;
    paVar15 = (allocator *)(*plVar36 + -0x18);
    if (paVar15 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar18 = (int *)(*plVar36 + -8);
      do {
        iVar11 = *piVar18;
        cVar9 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar18,0x10);
        if (bVar7) {
          *piVar18 = iVar11 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar11 < 1) {
        std::string::_Rep::_M_destroy(paVar15);
      }
    }
  }
  local_3e0 = (string *)&local_308;
  *(undefined4 *)(param_8 + 1) = 0;
  if (*(uint *)((long)param_8 + 0xc) < uVar16) {
    FUN_00a81798(param_8,uVar16);
  }
  psVar41 = (string *)*param_8;
  *(uint *)(param_8 + 1) = uVar23;
  psVar4 = psVar41 + uVar16 * 8;
  for (; psVar41 != psVar4; psVar41 = psVar41 + 8) {
    if (psVar41 != (string *)0x0) {
      std::string::string(psVar41,(string *)&local_210);
    }
  }
  if (local_210 + -3 != (char **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f2bf04(local_210 + -3,local_3e0);
  }
  if (local_2e8 != 0) {
    uVar23 = local_2e8 - 1;
    lVar14 = 0;
    do {
      local_1e8 = (string *)(*param_8 + lVar14 * 2);
      local_210 = &PTR_FUN_01396850;
      local_1f0 = 1;
      local_1f8 = (char *)0x0;
      local_200 = (char *)0x0;
      local_208 = (char *)0x0;
      puVar1 = (undefined4 *)((long)local_2f0 + lVar14);
      lVar14 = lVar14 + 4;
      (**(code **)(*param_10 + 0x20))(param_10,(string *)&local_210,*puVar1);
      FUN_0101eb04((string *)&local_210);
    } while (lVar14 != ((ulong)uVar23 + 1) * 4);
  }
  if (*param_4 == 0) {
    uVar23 = *param_5;
    if (uVar23 == 0) goto LAB_00f3e180;
  }
  else {
    uVar23 = *param_5;
  }
  uVar23 = uVar23 + *param_4;
  uVar34 = (ulong)uVar23;
  uVar16 = (ulong)*(uint *)(param_6 + 1);
  if (uVar34 < uVar16) {
LAB_00f3e068:
    *(uint *)(param_6 + 1) = uVar23;
  }
  else if (uVar16 < uVar34) {
    if (*(uint *)((long)param_6 + 0xc) < uVar34) {
      FUN_00f35bac(param_6,uVar34);
      uVar16 = (ulong)*(uint *)(param_6 + 1);
    }
    lVar14 = *param_6;
    for (puVar5 = (undefined8 *)(lVar14 + uVar16 * 0x10);
        puVar5 != (undefined8 *)(lVar14 + uVar34 * 0x10); puVar5 = puVar5 + 2) {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = 0;
        *(undefined1 *)(puVar5 + 1) = 0;
      }
    }
    goto LAB_00f3e068;
  }
  uVar16 = (ulong)*(uint *)(param_7 + 1);
  if (uVar34 < uVar16) {
    lVar14 = *param_7;
    plVar36 = (long *)(lVar14 + uVar16 * 8);
    while ((long *)(lVar14 + uVar34 * 8) != plVar36) {
      plVar36 = plVar36 + -1;
      paVar15 = (allocator *)(*plVar36 + -0x18);
      if (paVar15 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar18 = (int *)(*plVar36 + -8);
        do {
          iVar11 = *piVar18;
          cVar9 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar18,0x10);
          if (bVar7) {
            *piVar18 = iVar11 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if (iVar11 < 1) {
          std::string::_Rep::_M_destroy(paVar15);
        }
      }
    }
LAB_00f3e0b8:
    *(uint *)(param_7 + 1) = uVar23;
  }
  else if (uVar16 < uVar34) {
    if (*(uint *)((long)param_7 + 0xc) < uVar34) {
      FUN_00a81798(param_7,uVar34);
      uVar16 = (ulong)*(uint *)(param_7 + 1);
    }
    lVar14 = *param_7;
    for (puVar5 = (undefined8 *)(lVar14 + uVar16 * 8); puVar5 != (undefined8 *)(lVar14 + uVar34 * 8)
        ; puVar5 = puVar5 + 1) {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = &DAT_0140e830;
      }
    }
    goto LAB_00f3e0b8;
  }
  uVar23 = 0;
  if (*param_4 != 0) {
    uVar16 = 0;
    do {
      lVar14 = *param_6;
      uVar40 = (int)uVar16 + 1;
      uVar10 = local_320[uVar16];
      *(undefined8 *)(lVar14 + uVar16 * 0x10) = *(undefined8 *)(local_2a0 + uVar16 * 8);
      *(undefined1 *)(lVar14 + uVar16 * 0x10 + 8) = uVar10;
      std::string::assign((string *)(*param_7 + uVar16 * 8),(string *)(local_240 + uVar16));
      uVar23 = *param_4;
      uVar16 = (ulong)uVar40;
    } while (uVar40 < uVar23);
  }
  if (*param_5 != 0) {
    uVar40 = 0;
    do {
      lVar27 = *param_6;
      lVar14 = (ulong)(uVar40 + uVar23) * 0x10;
      uVar2 = uVar40 + 1;
      uVar10 = local_338[uVar40];
      *(undefined8 *)(lVar27 + lVar14) = *(undefined8 *)(local_2d0 + (ulong)uVar40 * 8);
      *(undefined1 *)(lVar27 + lVar14 + 8) = uVar10;
      std::string::assign((string *)(*param_7 + (ulong)(uVar40 + uVar23) * 8),
                          (string *)(local_270 + uVar40));
      uVar40 = uVar2;
    } while (uVar2 < *param_5);
  }
LAB_00f3e180:
  local_1e8 = local_3e0;
  local_308 = &DAT_0140e830;
  local_210 = &PTR_FUN_01396850;
  local_1f8 = (char *)0x0;
  local_200 = (char *)0x0;
  local_208 = (char *)0x0;
  local_1f0 = 1;
  lVar14 = (ulong)local_1a8 * 0x68;
  sVar19 = (lVar14 >> 3) * 0x4ec4ec4ec4ec4ec5;
  pvVar29 = *(void **)(*(long *)**(undefined8 **)(param_1 + 0xd0) + 8);
  pvVar39 = *(void **)(*(long *)**(undefined8 **)(param_1 + 0xd0) + 0x10);
  if (1 < (long)sVar19) {
    qsort(local_1b0,sVar19,0x68,FUN_00f2bf4c);
    lVar14 = (ulong)local_1a8 * 0x68;
  }
  piVar18 = (int *)((long)local_1b0 + lVar14);
  if (piVar18 != local_1b0) {
    iVar11 = 0;
    piVar25 = local_1b0;
    do {
      lVar14 = *(long *)(piVar25 + 2);
      iVar6 = *piVar25;
      uVar16 = lVar14 - (long)pvVar29;
      if ((int)uVar16 == 0) {
LAB_00f3e268:
        if (iVar6 != 8) goto LAB_00f3e270;
LAB_00f3e8b0:
        uVar16 = (ulong)(uint)piVar25[4];
        goto LAB_00f3e288;
      }
      uVar16 = uVar16 & 0xffffffff;
      if ((ulong)((long)local_200 - (long)local_1f8) < uVar16) {
        FUN_0101f278((string *)&local_210,pvVar29,uVar16);
        goto LAB_00f3e268;
      }
      if (uVar16 == 0) goto LAB_00f3e268;
      memcpy(local_1f8,pvVar29,uVar16);
      local_1f8 = local_1f8 + uVar16;
      if (iVar6 == 8) goto LAB_00f3e8b0;
LAB_00f3e270:
      switch(iVar6) {
      case 0:
        if ((ulong)((long)local_200 - (long)local_1f8) < 6) {
          FUN_0101f278((string *)&local_210,".align",6);
          cVar9 = *(char *)(*(long *)(*(long *)(param_1 + 0xb8) + 0x10) + 0x11b);
        }
        else {
          builtin_strncpy(local_1f8,".align",6);
          local_1f8 = local_1f8 + 6;
          cVar9 = *(char *)(*(long *)(*(long *)(param_1 + 0xb8) + 0x10) + 0x11b);
        }
        lVar27 = 0;
        if (cVar9 == '\0') {
          uVar16 = *(ulong *)(piVar25 + 6);
          if (local_1f8 < local_200) {
            *local_1f8 = ' ';
            psVar41 = (string *)&local_210;
            local_1f8 = local_1f8 + 1;
          }
          else {
            psVar41 = (string *)FUN_0101f140((string *)&local_210,0x20);
          }
          lVar27 = 2;
          FUN_0101f034(psVar41,uVar16 & 0xffffffff);
          uVar23 = (uint)uVar16;
          if ((3 < uVar23) && (lVar27 = 3, 6 < uVar23)) {
            lVar27 = 4;
          }
        }
        break;
      case 1:
        if ((ulong)((long)local_200 - (long)local_1f8) < 5) {
          FUN_0101f278((string *)&local_210,".even",5);
        }
        else {
          builtin_strncpy(local_1f8,".even",5);
          local_1f8 = local_1f8 + 5;
        }
      default:
switchD_00f3e4d8_caseD_8:
        lVar27 = 0;
        break;
      case 2:
        if ((ulong)((long)local_200 - (long)local_1f8) < 5) {
          FUN_0101f278((string *)&local_210,".byte",5);
        }
        else {
          builtin_strncpy(local_1f8,".byte",5);
          local_1f8 = local_1f8 + 5;
        }
        goto switchD_00f3e4d8_caseD_8;
      case 3:
        if (local_1f8 < local_200) {
          *local_1f8 = '$';
          psVar41 = (string *)&local_210;
          local_1f8 = local_1f8 + 1;
        }
        else {
          psVar41 = (string *)FUN_0101f140((string *)&local_210,0x24);
        }
        lVar27 = 0;
        FUN_0101f034(psVar41,local_368);
        local_368 = local_368 + 1;
        break;
      case 4:
        if (local_1f8 < local_200) {
          *local_1f8 = '$';
          psVar41 = (string *)&local_210;
          local_1f8 = local_1f8 + 1;
        }
        else {
          psVar41 = (string *)FUN_0101f140((string *)&local_210,0x24);
        }
        lVar27 = 0;
        FUN_0101f034(psVar41,iVar11);
        iVar11 = iVar11 + 1;
        break;
      case 5:
        lVar27 = *(long *)(piVar25 + 6);
        if (lVar27 == 0x40) {
          lVar27 = 0;
          FUN_005debd0((string *)&local_210,"qword ptr ");
        }
        else if (lVar27 < 0x41) {
          if (lVar27 == 0x10) {
            lVar27 = 0;
            FUN_005debd0((string *)&local_210,"word ptr ");
          }
          else if (lVar27 == 0x20) {
            lVar27 = 0;
            FUN_005debd0((string *)&local_210,"dword ptr ");
          }
          else {
            if (lVar27 != 8) goto switchD_00f3e4d8_caseD_8;
            lVar27 = 0;
            FUN_005debd0((string *)&local_210,"byte ptr ");
          }
        }
        else if (lVar27 == 0x80) {
          lVar27 = 0;
          FUN_005debd0((string *)&local_210,"xmmword ptr ");
        }
        else if (lVar27 == 0x100) {
          lVar27 = 0;
          FUN_005debd0((string *)&local_210,"ymmword ptr ");
        }
        else {
          if (lVar27 != 0x50) goto switchD_00f3e4d8_caseD_8;
          lVar27 = 0;
          FUN_005debd0((string *)&local_210,"xword ptr ");
        }
        break;
      case 6:
        lVar27 = *(long *)(*(long *)(param_1 + 0xb8) + 0x10);
        uVar16 = (long)local_200 - (long)local_1f8;
        sVar19 = *(size_t *)(lVar27 + 0x68);
        pvVar29 = *(void **)(lVar27 + 0x60);
        if (uVar16 < sVar19) {
          psVar41 = (string *)FUN_0101f278((string *)&local_210,pvVar29,sVar19);
          pcVar20 = *(char **)(psVar41 + 0x18);
          uVar16 = *(long *)(psVar41 + 0x10) - (long)pcVar20;
LAB_00f3e574:
          sVar19 = *(size_t *)(piVar25 + 10);
          pvVar29 = *(void **)(piVar25 + 8);
          if (uVar16 < sVar19) {
LAB_00f3ec44:
            lVar27 = 0;
            FUN_0101f278(psVar41,pvVar29,sVar19);
            break;
          }
        }
        else {
          pcVar20 = local_1f8;
          psVar41 = (string *)&local_210;
          if (sVar19 == 0) goto LAB_00f3e574;
          memcpy(local_1f8,pvVar29,sVar19);
          pcVar20 = local_1f8 + sVar19;
          sVar19 = *(size_t *)(piVar25 + 10);
          pvVar29 = *(void **)(piVar25 + 8);
          local_1f8 = pcVar20;
          if ((ulong)((long)local_200 - (long)pcVar20) < sVar19) goto LAB_00f3ec44;
        }
        lVar27 = 0;
        if (sVar19 != 0) {
          memcpy(pcVar20,pvVar29,sVar19);
          *(size_t *)(psVar41 + 0x18) = *(long *)(psVar41 + 0x18) + sVar19;
        }
        break;
      case 7:
        if ((ulong)((long)local_200 - (long)local_1f8) < 2) {
          FUN_0101f278((string *)&local_210,&DAT_013049d0,2);
        }
        else {
          local_1f8[0] = '\n';
          local_1f8[1] = '\t';
          local_1f8 = local_1f8 + 2;
        }
        goto switchD_00f3e4d8_caseD_8;
      case 9:
        if ((char)piVar25[0xc] != '\0') {
          if (local_200 == local_1f8) {
            FUN_0101f278((string *)&local_210,"[",1);
          }
          else {
            *local_1f8 = '[';
            local_1f8 = local_1f8 + 1;
          }
        }
        sVar19 = *(size_t *)(piVar25 + 0x12);
        psVar41 = (string *)&local_210;
        if (sVar19 == 0) {
          uVar16 = *(ulong *)(piVar25 + 0x16);
          if (uVar16 != 0) {
LAB_00f3ea28:
            pvVar29 = *(void **)(piVar25 + 0x14);
            pcVar20 = local_1f8;
            if (uVar16 <= (ulong)((long)local_200 - (long)local_1f8)) goto LAB_00f3ea44;
LAB_00f3eef8:
            FUN_0101f278(psVar41,pvVar29,uVar16);
          }
        }
        else {
          if ((ulong)((long)local_200 - (long)local_1f8) < sVar19) {
            FUN_0101f278((string *)&local_210);
          }
          else {
            memcpy(local_1f8,*(void **)(piVar25 + 0x10),sVar19);
            local_1f8 = local_1f8 + sVar19;
          }
          uVar16 = *(ulong *)(piVar25 + 0x16);
          if (uVar16 != 0) {
            if (*(long *)(piVar25 + 0x12) == 0) goto LAB_00f3ea28;
            if ((ulong)((long)local_200 - (long)local_1f8) < 3) {
              psVar41 = (string *)FUN_0101f278((string *)&local_210,&DAT_0128d500,3);
              uVar16 = *(ulong *)(piVar25 + 0x16);
              pcVar20 = *(char **)(psVar41 + 0x18);
            }
            else {
              local_1f8[0] = ' ';
              local_1f8[1] = '+';
              local_1f8[2] = ' ';
              pcVar20 = local_1f8 + 3;
              local_1f8 = pcVar20;
              uVar16 = *(ulong *)(piVar25 + 0x16);
            }
            pvVar29 = *(void **)(piVar25 + 0x14);
            if ((ulong)(*(long *)(psVar41 + 0x10) - (long)pcVar20) < uVar16) goto LAB_00f3eef8;
            if (uVar16 == 0) goto LAB_00f3e648;
LAB_00f3ea44:
            memcpy(pcVar20,pvVar29,uVar16);
            *(ulong *)(psVar41 + 0x18) = *(long *)(psVar41 + 0x18) + uVar16;
          }
        }
LAB_00f3e648:
        if (1 < (uint)piVar25[0x18]) {
          if ((ulong)((long)local_200 - (long)local_1f8) < 5) {
            psVar41 = (string *)FUN_0101f278((string *)&local_210,&DAT_01304950,5);
          }
          else {
            builtin_strncpy(local_1f8," * $$",5);
            local_1f8 = local_1f8 + 5;
            psVar41 = (string *)&local_210;
          }
          FUN_0101f034(psVar41,piVar25[0x18]);
        }
        if (*(long *)(piVar25 + 0xe) == 0) {
          if ((*(long *)(piVar25 + 0x12) == 0) && (*(long *)(piVar25 + 0x16) == 0))
          goto LAB_00f3e9e8;
        }
        else {
          if ((*(long *)(piVar25 + 0x12) == 0) && (*(long *)(piVar25 + 0x16) == 0)) {
LAB_00f3e9e8:
            uVar16 = 2;
            pcVar20 = "$$";
          }
          else {
            uVar16 = 5;
            pcVar20 = " + $$";
          }
          if ((ulong)((long)local_200 - (long)local_1f8) < uVar16) {
            psVar41 = (string *)FUN_0101f278((string *)&local_210,pcVar20,uVar16);
          }
          else {
            memcpy(local_1f8,pcVar20,uVar16);
            local_1f8 = local_1f8 + uVar16;
            psVar41 = (string *)&local_210;
          }
          FUN_0101f054(psVar41,*(undefined8 *)(piVar25 + 0xe));
        }
        lVar27 = 0;
        if ((char)piVar25[0xc] != '\0') {
          if (local_200 == local_1f8) {
            FUN_0101f278((string *)&local_210,"]",1);
          }
          else {
            *local_1f8 = ']';
            local_1f8 = local_1f8 + 1;
          }
          goto switchD_00f3e4d8_caseD_8;
        }
      }
      uVar16 = lVar27 + (ulong)(uint)piVar25[4];
LAB_00f3e288:
      pvVar29 = (void *)(lVar14 + uVar16);
      piVar25 = piVar25 + 0x1a;
    } while (piVar18 != piVar25);
  }
  if (pvVar29 != pvVar39) {
    sVar19 = (long)pvVar39 - (long)pvVar29;
    if ((ulong)((long)local_200 - (long)local_1f8) < sVar19) {
      FUN_0101f278((string *)&local_210,pvVar29,sVar19);
    }
    else if (sVar19 != 0) {
      memcpy(local_1f8,pvVar29,sVar19);
      local_1f8 = local_1f8 + sVar19;
    }
  }
  if (local_208 != local_1f8) {
    FUN_0101f120((string *)&local_210);
  }
  std::string::assign(param_3,local_1e8);
  FUN_0101eb04((string *)&local_210);
  if (local_308 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f2bf04(local_308 + -0x18,&local_348);
  }
  uVar33 = 0;
LAB_00f3e300:
  if (local_1b0 != local_1a0) {
    free(local_1b0);
  }
  if (local_2f0 != local_2e0) {
    free(local_2f0);
  }
  plVar42 = local_240;
  plVar36 = local_240 + local_238;
  while (plVar42 != plVar36) {
    plVar36 = plVar36 + -1;
    paVar15 = (allocator *)(*plVar36 + -0x18);
    if (paVar15 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar18 = (int *)(*plVar36 + -8);
      do {
        iVar11 = *piVar18;
        cVar9 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar18,0x10);
        if (bVar7) {
          *piVar18 = iVar11 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar11 < 1) {
        std::string::_Rep::_M_destroy(paVar15);
      }
    }
  }
  if (local_240 != alStack_230) {
    free(local_240);
  }
  plVar42 = local_270;
  plVar36 = local_270 + local_268;
  while (plVar42 != plVar36) {
    plVar36 = plVar36 + -1;
    paVar15 = (allocator *)(*plVar36 + -0x18);
    if (paVar15 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar18 = (int *)(*plVar36 + -8);
      do {
        iVar11 = *piVar18;
        cVar9 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar18,0x10);
        if (bVar7) {
          *piVar18 = iVar11 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar11 < 1) {
        std::string::_Rep::_M_destroy(paVar15);
      }
    }
  }
  if (local_270 != alStack_260) {
    free(local_270);
  }
  if (local_320 != local_310) {
    free(local_320);
  }
  if (local_338 != local_328) {
    free(local_338);
  }
  if (local_2a0 != local_290) {
    free(local_2a0);
  }
  if (local_2d0 != local_2c0) {
    free(local_2d0);
  }
  return uVar33;
}

