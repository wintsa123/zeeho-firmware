// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00a3b554
// address: 0xa3b554
// body: available
// range: 0xa3b554-0xa3dea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a3c120) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00a3b554(long param_1,long *param_2)

{
  undefined8 ******ppppppuVar1;
  undefined8 ****ppppuVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 *****pppppuVar13;
  long **pplVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  ulong uVar18;
  size_t __size;
  int extraout_w1;
  int iVar19;
  int extraout_w1_00;
  long *plVar20;
  long lVar21;
  undefined8 *****pppppuVar22;
  undefined8 ****ppppuVar23;
  long *plVar24;
  undefined8 *****pppppuVar25;
  long **pplVar26;
  long **pplVar27;
  undefined8 *******pppppppuVar28;
  uint uVar29;
  bool bVar30;
  long *plVar31;
  undefined8 *puVar32;
  undefined8 *****pppppuVar33;
  undefined8 ******ppppppuVar34;
  undefined8 ******ppppppuVar35;
  undefined8 *puVar36;
  long *plVar37;
  long lVar38;
  uint uVar39;
  long *plVar40;
  undefined8 ******ppppppuVar41;
  long lVar42;
  long *plVar43;
  undefined8 **ppuVar44;
  long lVar45;
  undefined8 ******ppppppuVar46;
  undefined8 ******ppppppuVar47;
  undefined8 **ppuVar48;
  undefined1 auVar49 [12];
  undefined8 ******local_4a8;
  long ***local_4a0;
  undefined8 ******local_490;
  undefined8 ******local_480;
  undefined8 ******local_458;
  undefined1 auStack_400 [8];
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined8 ******local_3e8;
  undefined8 *****local_3e0;
  undefined8 ******local_3d8;
  undefined8 ******local_3d0;
  undefined8 ******local_3c8;
  undefined8 ******local_3c0;
  undefined8 ******local_3b8;
  undefined8 ******local_3b0;
  undefined8 ******local_3a8;
  undefined8 ******local_3a0;
  undefined8 *local_398;
  uint local_390;
  undefined4 local_38c;
  undefined8 local_388 [4];
  undefined8 ******local_368;
  undefined8 ******local_360;
  undefined8 ******local_358;
  undefined8 ******local_348;
  undefined8 ******local_340;
  long **local_338;
  long **local_330;
  uint local_328;
  uint local_324;
  int local_320;
  long *local_318 [4];
  undefined8 ******local_2f8;
  undefined8 ******local_2f0;
  int local_2e4;
  int local_2e0;
  uint local_2b8;
  int local_2b4;
  undefined8 *******local_2b0;
  uint local_2a8;
  undefined8 ******local_230;
  uint local_228;
  uint local_224;
  undefined8 *****local_220 [16];
  undefined8 ******local_1a0;
  undefined8 local_198;
  uint local_190;
  uint uStack_18c;
  uint local_188;
  undefined8 ****local_180 [22];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [192];
  
  puVar36 = (undefined8 *)param_2[2];
  for (puVar32 = (undefined8 *)param_2[1]; puVar36 != puVar32; puVar32 = puVar32 + 1) {
    FUN_00a3b554(param_1,*puVar32);
  }
  local_2b4 = 0;
  local_2b8 = 1;
  for (pppppppuVar28 = &local_2b0; &local_230 != pppppppuVar28; pppppppuVar28 = pppppppuVar28 + 1) {
    if (pppppppuVar28 != (undefined8 *******)0x0) {
      *pppppppuVar28 = (undefined8 ******)0xfffffffffffffff8;
    }
  }
  local_228 = 0;
  local_224 = 0x10;
  local_230 = local_220;
  FUN_00ec7cfc(**(undefined8 **)(param_1 + 0x1a8));
  if ((extraout_w1 == 0) && (DAT_013ea8d8 == '\0')) {
    puVar32 = (undefined8 *)param_2[4];
    puVar36 = (undefined8 *)param_2[5];
    if (puVar32 != puVar36) {
      do {
        while( true ) {
          local_2f8 = (undefined8 ******)*puVar32;
          cVar3 = FUN_00a38b18(&local_2b8,&local_2f8,&local_1a0);
          if (cVar3 != '\0') break;
          iVar19 = (local_2b8 >> 1) + 1;
          if ((local_2b8 & 1) == 0) {
            uVar8 = local_2a8;
            if (local_2a8 * 3 <= (uint)(iVar19 * 4)) goto LAB_00a3cd80;
LAB_00a3c3b4:
            if (uVar8 - (iVar19 + local_2b4) <= uVar8 >> 3) goto LAB_00a3cd84;
          }
          else {
            uVar8 = 0x10;
            if ((uint)(iVar19 * 4) < 0x30) goto LAB_00a3c3b4;
LAB_00a3cd80:
            uVar8 = uVar8 * 2;
LAB_00a3cd84:
            FUN_00a3b2c8(&local_2b8,uVar8);
            FUN_00a38b18(&local_2b8,&local_2f8,&local_1a0);
            iVar19 = (local_2b8 >> 1) + 1;
          }
          local_2b8 = local_2b8 & 1 | iVar19 << 1;
          if (*local_1a0 != (undefined8 *****)0xfffffffffffffff8) {
            local_2b4 = local_2b4 + -1;
          }
          *local_1a0 = local_2f8;
          local_1a0 = (undefined8 ******)*puVar32;
          if (local_224 <= local_228) {
            FUN_00ffe354(&local_230,local_220,0,8);
          }
          puVar32 = puVar32 + 1;
          local_230[local_228] = local_1a0;
          local_228 = local_228 + 1;
          if (puVar36 == puVar32) goto LAB_00a3b804;
        }
        puVar32 = puVar32 + 1;
      } while (puVar36 != puVar32);
    }
  }
  else {
    local_338 = (long **)0x0;
    plVar43 = (long *)param_2[4];
    plVar40 = *(long **)(*plVar43 + 0x40);
    plVar37 = *(long **)(*plVar43 + 0x48);
    if (plVar40 != plVar37) {
      do {
        while( true ) {
          plVar43 = (long *)param_2[7];
          lVar45 = *plVar40;
          if (plVar43 != (long *)param_2[8]) break;
          plVar24 = plVar43 + *(uint *)((long)param_2 + 0x4c);
          plVar10 = plVar43;
          if (plVar43 == plVar24) {
            plVar24 = plVar43;
          }
          else {
            lVar21 = *plVar43;
            while (lVar45 != lVar21) {
              plVar10 = plVar10 + 1;
              if (plVar24 == plVar10) {
                plVar10 = plVar24;
                goto LAB_00a3b70c;
              }
              lVar21 = *plVar10;
            }
          }
LAB_00a3b70c:
          plVar20 = plVar10;
          if (plVar10 == plVar24) goto LAB_00a3b698;
          plVar31 = plVar43;
          plVar20 = plVar24;
          if (*plVar10 + 2U < 2) goto LAB_00a3bc38;
LAB_00a3b724:
          plVar20 = plVar10;
          if (plVar43 == plVar31) goto LAB_00a3bc60;
LAB_00a3b72c:
          if (plVar31 + *(uint *)(param_2 + 9) != plVar10) goto LAB_00a3b6a0;
LAB_00a3b73c:
          plVar40 = plVar40 + 1;
          local_1a0 = (undefined8 ******)FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),lVar45);
          uVar7 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),lVar45,*(undefined8 *)param_2[4]);
          uVar11 = FUN_00fe340c(&local_1a0,uVar7);
          FUN_00fe3480(&local_338,uVar11);
          if (plVar37 == plVar40) goto LAB_00a3b784;
        }
        plVar10 = (long *)FUN_00ffdd34(param_2 + 7,lVar45);
        if (lVar45 == *plVar10) {
          plVar43 = (long *)param_2[7];
          plVar31 = (long *)param_2[8];
          if (plVar43 == plVar31) {
            plVar24 = plVar43 + *(uint *)((long)param_2 + 0x4c);
            goto LAB_00a3b70c;
          }
          plVar20 = plVar31 + *(uint *)(param_2 + 9);
          plVar24 = plVar20;
          if (plVar10 == plVar20) goto LAB_00a3b698;
          if (1 < lVar45 + 2U) goto LAB_00a3b72c;
LAB_00a3bc38:
          do {
            plVar10 = plVar10 + 1;
            if (plVar10 == plVar20) goto LAB_00a3b724;
          } while (*plVar10 + 2U < 2);
          plVar20 = plVar10;
          if (plVar43 != plVar31) goto LAB_00a3b72c;
LAB_00a3bc60:
          plVar24 = plVar43 + *(uint *)((long)param_2 + 0x4c);
        }
        else {
          plVar43 = (long *)param_2[7];
          if (plVar43 == (long *)param_2[8]) {
            plVar10 = plVar43 + *(uint *)((long)param_2 + 0x4c);
            plVar24 = plVar10;
            goto LAB_00a3b70c;
          }
          plVar20 = (long *)param_2[8] + *(uint *)(param_2 + 9);
          plVar24 = plVar20;
        }
LAB_00a3b698:
        if (plVar24 == plVar20) goto LAB_00a3b73c;
LAB_00a3b6a0:
        plVar40 = plVar40 + 1;
      } while (plVar37 != plVar40);
LAB_00a3b784:
      plVar43 = (long *)param_2[4];
    }
    local_480 = &local_1a0;
    plVar40 = (long *)param_2[5];
    if (plVar40 != plVar43) {
      do {
        ppppppuVar47 = (undefined8 ******)*plVar43;
        uVar12 = FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),ppppppuVar47);
        if (uVar12 != 0) {
          uVar18 = 0;
          if (uVar12 != 0) {
            uVar18 = (ulong)local_338 / uVar12;
          }
          if (uVar18 <= DAT_013ea528) {
            local_2f8 = ppppppuVar47;
            cVar3 = FUN_00a38b18(&local_2b8,&local_2f8,local_480);
            if (cVar3 == '\0') {
              iVar19 = (local_2b8 >> 1) + 1;
              if ((local_2b8 & 1) == 0) {
                uVar29 = local_2a8 * 3;
                uVar8 = local_2a8;
              }
              else {
                uVar29 = 0x30;
                uVar8 = 0x10;
              }
              if ((uint)(iVar19 * 4) < uVar29) {
                if (uVar8 - (iVar19 + local_2b4) <= uVar8 >> 3) goto LAB_00a3d928;
              }
              else {
                uVar8 = uVar8 * 2;
LAB_00a3d928:
                FUN_00a3b2c8(&local_2b8,uVar8);
                FUN_00a38b18(&local_2b8,&local_2f8,local_480);
                iVar19 = (local_2b8 >> 1) + 1;
              }
              local_2b8 = local_2b8 & 1 | iVar19 << 1;
              if (*local_1a0 != (undefined8 *****)0xfffffffffffffff8) {
                local_2b4 = local_2b4 + -1;
              }
              *local_1a0 = local_2f8;
              if (local_224 <= local_228) {
                FUN_00ffe354(&local_230,local_220,0,8);
              }
              local_230[local_228] = local_2f8;
              local_228 = local_228 + 1;
            }
          }
        }
        plVar43 = plVar43 + 1;
      } while (plVar40 != plVar43);
    }
  }
LAB_00a3b804:
  local_480 = &local_1a0;
  local_4a0 = &local_338;
  if ((DAT_013ea248 == '\0') &&
     ((DAT_013ea470 == '\0' ||
      (FUN_00ec7cfc(**(undefined8 **)(param_1 + 0x1a8)), extraout_w1_00 == 0)))) {
    if (*(char *)(param_1 + 0x1e8) != '\0') {
      bVar30 = false;
      goto LAB_00a3c314;
    }
    lVar45 = **(long **)(param_1 + 0x1a8) + 0x70;
    cVar3 = FUN_00e78644(lVar45,0x22);
    if ((cVar3 == '\0') && (cVar3 = FUN_00e78644(lVar45,0x11), cVar3 == '\0')) {
      local_1a0 = *(undefined8 *******)param_2[4];
      lVar45 = FUN_00a37270(param_1 + 0x2f8,local_480);
      local_3f8 = *(undefined8 *)**(undefined8 **)(lVar45 + 8);
      cVar3 = FUN_00a38b18(&local_2b8,&local_3f8,local_480);
      if (cVar3 == '\0') {
        cVar3 = *(char *)(param_1 + 0x1e8);
        local_458 = *(undefined8 *******)param_2[4];
      }
      else {
        local_458 = *(undefined8 *******)param_2[4];
        pppppuVar25 = local_458[8];
        pppppuVar33 = local_458[9];
        if (pppppuVar25 != pppppuVar33) {
          uVar12 = 0;
          local_458 = (undefined8 ******)0x0;
          do {
            ppppppuVar47 = (undefined8 ******)*pppppuVar25;
            if ((local_2b8 & 1) == 0) {
              if (local_2a8 != 0) {
                uVar8 = local_2a8 - 1;
                pppppppuVar28 = local_2b0;
                goto LAB_00a3d768;
              }
            }
            else {
              uVar8 = 0xf;
              pppppppuVar28 = &local_2b0;
LAB_00a3d768:
              uVar29 = uVar8 & ((uint)((ulong)ppppppuVar47 >> 4) & 0xfffffff ^
                               (uint)ppppppuVar47 >> 9);
              if (ppppppuVar47 == pppppppuVar28[uVar29]) {
LAB_00a3d780:
                if ((uint)((long)ppppppuVar47[0xc] - (long)ppppppuVar47[0xb] >> 3) < 2) {
                  uVar18 = FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),ppppppuVar47);
                  if ((local_458 == (undefined8 ******)0x0) || (uVar12 < uVar18)) {
LAB_00a3d7d0:
                    local_458 = ppppppuVar47;
                    uVar12 = uVar18;
                  }
                  else if (uVar12 <= uVar18) {
                    cVar3 = FUN_00a2503c(ppppppuVar47,*(undefined8 *)param_2[4]);
                    if (cVar3 != '\0') goto LAB_00a3d7d0;
                  }
                }
              }
              else if (pppppppuVar28[uVar29] != (undefined8 ******)&DAT_fffffffffffffff8) {
                iVar19 = 1;
                do {
                  uVar29 = uVar29 + iVar19;
                  iVar19 = iVar19 + 1;
                  uVar29 = uVar29 & uVar8;
                  if (ppppppuVar47 == pppppppuVar28[uVar29]) goto LAB_00a3d780;
                } while (pppppppuVar28[uVar29] != (undefined8 ******)&DAT_fffffffffffffff8);
              }
            }
            pppppuVar25 = pppppuVar25 + 1;
          } while (pppppuVar33 != pppppuVar25);
          if (local_458 != (undefined8 ******)0x0) {
            if (((int)((long)local_458[9] - (long)local_458[8] >> 3) == 1) &&
               (ppppppuVar47 = (undefined8 ******)*local_458[8],
               (int)((long)ppppppuVar47[0xc] - (long)ppppppuVar47[0xb] >> 3) == 1)) {
              if (ppppppuVar47 != *(undefined8 *******)param_2[4]) {
                do {
                  local_458 = ppppppuVar47;
                  if (((int)((long)local_458[9] - (long)local_458[8] >> 3) != 1) ||
                     (ppppppuVar47 = (undefined8 ******)*local_458[8],
                     (int)((long)ppppppuVar47[0xc] - (long)ppppppuVar47[0xb] >> 3) != 1)) break;
                } while (ppppppuVar47 != *(undefined8 *******)param_2[4]);
                cVar3 = *(char *)(param_1 + 0x1e8);
                goto LAB_00a3b85c;
              }
            }
            cVar3 = *(char *)(param_1 + 0x1e8);
            goto LAB_00a3b85c;
          }
          local_458 = *(undefined8 *******)param_2[4];
        }
        cVar3 = *(char *)(param_1 + 0x1e8);
      }
    }
    else {
      cVar3 = *(char *)(param_1 + 0x1e8);
      local_458 = *(undefined8 *******)param_2[4];
    }
LAB_00a3b85c:
    lVar45 = param_1 + 0x2f8;
    *(undefined8 *)(param_1 + 0x1c8) = 0;
    bVar30 = false;
    if ((cVar3 != '\0') || (local_458 != *(undefined8 *******)param_2[4])) goto LAB_00a3bd5c;
    local_490 = (undefined8 ******)0x0;
    local_1a0 = local_458;
    lVar21 = FUN_00a37270(lVar45,local_480);
    local_3f0 = *(undefined8 *)**(undefined8 **)(lVar21 + 8);
    cVar3 = FUN_00a38b18(&local_2b8,&local_3f0,local_480);
    if (cVar3 != '\0') {
      local_338 = (long **)0x0;
      local_190 = 4;
      puVar32 = (undefined8 *)param_2[4];
      puVar36 = (undefined8 *)param_2[5];
      uStack_18c = 0;
      local_1a0 = (undefined8 ******)local_180;
      local_188 = 0;
      local_198 = local_1a0;
      if (puVar32 != puVar36) {
        local_490 = (undefined8 ******)0x0;
        do {
          while( true ) {
            ppppppuVar47 = (undefined8 ******)*puVar32;
            local_2f8 = ppppppuVar47;
            lVar21 = FUN_00a37270(lVar45,&local_2f8);
            pplVar26 = local_338;
            plVar40 = *(long **)(lVar21 + 8);
            if (ppppppuVar47 ==
                *(undefined8 *******)(*plVar40 + (ulong)*(uint *)(plVar40 + 1) * 8 + -8)) break;
LAB_00a3b924:
            puVar32 = puVar32 + 1;
            local_338 = pplVar26;
            if (puVar36 == puVar32) goto LAB_00a3bb58;
          }
          pppppuVar25 = ppppppuVar47[0xb];
          pppppuVar33 = ppppppuVar47[0xc];
          if (pppppuVar25 == pppppuVar33) goto LAB_00a3b924;
          bVar30 = false;
          ppppppuVar34 = local_490;
          do {
            while ((ppppppuVar46 = (undefined8 ******)*pppppuVar25, ppppppuVar47 == ppppppuVar46 ||
                   (*(char *)((long)ppppppuVar46 + 0xb4) != '\0'))) {
LAB_00a3b994:
              pppppuVar25 = pppppuVar25 + 1;
              if (pppppuVar33 == pppppuVar25) goto LAB_00a3bb3c;
            }
            local_2f8 = ppppppuVar46;
            lVar21 = FUN_00a37270(lVar45,&local_2f8);
            if (plVar40 == *(long **)(lVar21 + 8)) goto LAB_00a3b994;
            uVar7 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),ppppppuVar47,ppppppuVar46);
            local_3e8 = ppppppuVar46;
            cVar4 = FUN_00a38b18(&local_2b8,&local_3e8,&local_2f8);
            if (cVar4 != '\0') {
              bVar30 = true;
              goto LAB_00a3b994;
            }
            iVar19 = *(int *)(*(long *)(param_1 + 0x1c0) + 0x80);
            lVar21 = *(long *)(*(long *)(param_1 + 0x1c0) + 0x70);
            if (iVar19 == 0) {
LAB_00a3d84c:
              cVar4 = ppppppuVar34 == (undefined8 ******)0x0;
            }
            else {
              uVar8 = iVar19 - 1;
              uVar12 = (ulong)(((uint)((ulong)ppppppuVar46 >> 4) & 0xfffffff ^
                               (uint)ppppppuVar46 >> 9) & uVar8);
              lVar42 = uVar12 * 0x10;
              if (ppppppuVar46 == *(undefined8 *******)(lVar21 + lVar42)) {
LAB_00a3ba34:
                plVar43 = *(long **)(lVar21 + lVar42 + 8);
                if (plVar43 == (long *)0x0) goto LAB_00a3d84c;
                plVar37 = (long *)*plVar43;
                if (plVar37 == (long *)0x0) {
                  cVar4 = cVar3;
                }
                else {
                  iVar19 = 1;
                  do {
                    plVar37 = (long *)*plVar37;
                    iVar19 = iVar19 + 1;
                  } while (plVar37 != (long *)0x0);
                  cVar4 = iVar19 != 0 || ppppppuVar34 == (undefined8 ******)0x0;
                }
                plVar37 = param_2;
                if (param_2 == plVar43) {
LAB_00a3ba88:
                  pppppuVar13 = (undefined8 *****)FUN_005deaf0(local_480,ppppppuVar47);
                  if (local_1a0 == (undefined8 ******)local_198) {
                    pppppuVar22 = local_1a0 + uStack_18c;
                  }
                  else {
                    pppppuVar22 = local_198 + local_190;
                  }
                  if (pppppuVar13 != pppppuVar22) {
                    ppppuVar23 = *pppppuVar13;
                    while (((long)ppppuVar23 + 2U < 2 &&
                           (pppppuVar13 = pppppuVar13 + 1, pppppuVar13 != pppppuVar22))) {
                      ppppuVar23 = *pppppuVar13;
                    }
                  }
                }
                else {
                  do {
                    plVar37 = (long *)*plVar37;
                    if (plVar43 == plVar37) goto LAB_00a3ba88;
                  } while (plVar37 != (long *)0x0);
                }
              }
              else {
                cVar4 = ppppppuVar34 == (undefined8 ******)0x0;
                if (*(undefined8 *******)(lVar21 + lVar42) !=
                    (undefined8 ******)&DAT_fffffffffffffff8) {
                  iVar19 = 1;
                  do {
                    uVar29 = (int)uVar12 + iVar19;
                    iVar19 = iVar19 + 1;
                    uVar12 = (ulong)(uVar29 & uVar8);
                    lVar42 = uVar12 * 0x10;
                    if (ppppppuVar46 == *(undefined8 *******)(lVar21 + lVar42)) goto LAB_00a3ba34;
                  } while (*(undefined8 *******)(lVar21 + lVar42) !=
                           (undefined8 ******)&DAT_fffffffffffffff8);
                  goto LAB_00a3d84c;
                }
              }
            }
            local_2f8 = (undefined8 ******)
                        FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),ppppppuVar47);
            pplVar14 = (long **)FUN_00fe340c(&local_2f8,uVar7);
            FUN_00fe35c0(&local_2f8,100 - DAT_013ea190);
            if (((cVar4 == '\0') && (pplVar14 <= local_338)) &&
               ((cVar4 = FUN_00a2503c(ppppppuVar47,ppppppuVar46), cVar4 == '\0' ||
                (pplVar27 = (long **)FUN_00fe340c(local_4a0,(ulong)local_2f8 & 0xffffffff),
                pplVar14 < pplVar27)))) goto LAB_00a3b994;
            pppppuVar25 = pppppuVar25 + 1;
            ppppppuVar34 = ppppppuVar47;
            local_338 = pplVar14;
          } while (pppppuVar33 != pppppuVar25);
LAB_00a3bb3c:
          if (!bVar30) goto LAB_00a3b924;
          puVar32 = puVar32 + 1;
          local_490 = ppppppuVar34;
        } while (puVar36 != puVar32);
LAB_00a3bb58:
        pppppuVar25 = local_198;
        ppppppuVar47 = local_1a0;
        if ((local_490 == (undefined8 ******)0x0) || ((int)(param_2[5] - param_2[4] >> 3) == 1)) {
          local_490 = (undefined8 ******)0x0;
        }
        else {
          if (uStack_18c != local_188) {
            if (local_1a0 == (undefined8 ******)local_198) {
              ppppppuVar34 = local_1a0 + uStack_18c;
              ppppppuVar46 = local_1a0;
              if (local_1a0 == ppppppuVar34) {
                ppppppuVar34 = local_1a0;
              }
              else {
                ppppppuVar47 = (undefined8 ******)*local_1a0;
                while (ppppppuVar47 != local_490) {
                  ppppppuVar46 = ppppppuVar46 + 1;
                  if (ppppppuVar34 == ppppppuVar46) {
                    ppppppuVar46 = ppppppuVar34;
                    goto LAB_00a3d9a4;
                  }
                  ppppppuVar47 = (undefined8 ******)*ppppppuVar46;
                }
              }
LAB_00a3d9a4:
              ppppppuVar47 = local_1a0;
              pppppuVar25 = local_198;
              if (ppppppuVar46 != ppppppuVar34) {
                ppppuVar23 = *ppppppuVar46;
                pppppuVar33 = ppppppuVar46;
                ppppppuVar35 = local_1a0;
                goto joined_r0x00a3d9bc;
              }
            }
            else {
              pppppuVar33 = (undefined8 *****)FUN_00ffdd34(local_480,local_490);
              pppppuVar25 = local_198;
              ppppppuVar47 = local_1a0;
              if ((undefined8 ******)*pppppuVar33 != local_490) {
                if (local_1a0 != (undefined8 ******)local_198) {
                  ppppppuVar34 = (undefined8 ******)(local_198 + local_190);
                  ppppppuVar46 = ppppppuVar34;
                  goto LAB_00a3bbd8;
                }
                ppppppuVar34 = local_1a0 + uStack_18c;
                ppppppuVar46 = local_1a0 + uStack_18c;
                goto LAB_00a3d9a4;
              }
              if (local_1a0 == (undefined8 ******)local_198) {
                ppppppuVar34 = local_1a0 + uStack_18c;
                ppppppuVar46 = (undefined8 ******)pppppuVar33;
                goto LAB_00a3d9a4;
              }
              ppppppuVar34 = (undefined8 ******)(local_198 + local_190);
              ppppppuVar46 = ppppppuVar34;
              if ((undefined8 ******)pppppuVar33 == ppppppuVar34) {
LAB_00a3bbd8:
              }
              else {
                ppppppuVar35 = (undefined8 ******)local_198;
                if ((undefined1 *)0x1 < (undefined1 *)((long)local_490 + 2)) {
                  ppppppuVar34 = (undefined8 ******)(local_198 + local_190);
                  ppppppuVar46 = (undefined8 ******)pppppuVar33;
                  goto LAB_00a3bbd8;
                }
                do {
                  ppppppuVar46 = (undefined8 ******)(pppppuVar33 + 1);
                  if (ppppppuVar46 == ppppppuVar34) break;
                  ppppuVar23 = *ppppppuVar46;
                  pppppuVar33 = ppppppuVar46;
joined_r0x00a3d9bc:
                  ppppppuVar46 = (undefined8 ******)pppppuVar33;
                } while ((long)ppppuVar23 + 2U < 2);
                if (ppppppuVar47 != ppppppuVar35) {
                  ppppppuVar34 = ppppppuVar35 + local_190;
                  goto LAB_00a3bbd8;
                }
                ppppppuVar34 = ppppppuVar47 + uStack_18c;
              }
            }
            if (ppppppuVar46 == ppppppuVar34) {
              local_490 = (undefined8 ******)0x0;
              goto LAB_00a3bbe8;
            }
          }
        }
LAB_00a3bbe8:
        if (ppppppuVar47 != (undefined8 ******)pppppuVar25) {
          free(pppppuVar25);
        }
      }
    }
    *(undefined8 *******)(param_1 + 0x1c8) = local_490;
    bVar30 = false;
  }
  else if (*(char *)(param_1 + 0x1e8) == '\0') {
    bVar30 = true;
    local_458 = *(undefined8 *******)param_2[4];
    *(undefined8 *)(param_1 + 0x1c8) = 0;
  }
  else {
    bVar30 = true;
LAB_00a3c314:
    local_458 = *(undefined8 *******)param_2[4];
    *(undefined8 *)(param_1 + 0x1c8) = 0;
  }
LAB_00a3bd5c:
  lVar21 = param_1 + 0x2f8;
  local_1a0 = local_458;
  lVar45 = FUN_00a37270(lVar21,local_480);
  plVar40 = *(long **)(lVar45 + 8);
  ppppppuVar47 = local_230 + local_228;
  local_328 = 4;
  local_338 = local_318;
  local_330 = local_318;
  local_320 = 0;
  local_324 = 1;
  local_318[0] = plVar40;
  if (local_230 != ppppppuVar47) {
    ppppppuVar34 = local_230;
    do {
      local_3e0 = *ppppppuVar34;
      uVar8 = *(uint *)(param_1 + 0x308);
      lVar45 = *(long *)(param_1 + 0x2f8);
      if (uVar8 == 0) {
LAB_00a3cd14:
        uVar8 = uVar8 * 2;
LAB_00a3cd18:
        FUN_00a361c4(lVar21,uVar8);
        FUN_00a33fa8(lVar21,&local_3e0,local_480);
        iVar19 = *(int *)(param_1 + 0x300) + 1;
        ppppppuVar46 = local_1a0;
LAB_00a3c25c:
        *(int *)(param_1 + 0x300) = iVar19;
        if (*ppppppuVar46 != (undefined8 *****)0xfffffffffffffff8) {
          *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + -1;
        }
        *ppppppuVar46 = local_3e0;
        pppppuVar25 = (undefined8 *****)0x0;
        ppppppuVar46[1] = (undefined8 *****)0x0;
        if (local_338 != local_330) goto LAB_00a3be24;
LAB_00a3c294:
        uVar8 = local_324;
        pplVar26 = local_338 + local_324;
        if (local_338 == pplVar26) {
LAB_00a3cdb8:
          if (local_328 <= local_324) goto LAB_00a3be24;
          local_324 = local_324 + 1;
          *pplVar26 = (long *)pppppuVar25;
          uVar29 = 1;
          pplVar27 = local_338 + uVar8;
          goto LAB_00a3be38;
        }
        pplVar27 = (long **)0x0;
        pppppuVar33 = (undefined8 *****)*local_338;
        pplVar14 = local_338;
        while (pppppuVar33 != pppppuVar25) {
          if (pppppuVar33 == (undefined8 *****)0xfffffffffffffffe) {
            pplVar27 = pplVar14;
          }
          pplVar14 = pplVar14 + 1;
          if (pplVar26 == pplVar14) {
            if (pplVar27 == (long **)0x0) goto LAB_00a3cdb8;
            *pplVar27 = (long *)pppppuVar25;
            uVar29 = 1;
            local_320 = local_320 + -1;
            goto LAB_00a3be38;
          }
          pppppuVar33 = (undefined8 *****)*pplVar14;
        }
        uVar29 = 0;
      }
      else {
        uVar12 = (ulong)(((uint)((ulong)local_3e0 >> 4) & 0xfffffff ^ (uint)local_3e0 >> 9) &
                        uVar8 - 1);
        ppppppuVar46 = (undefined8 ******)(lVar45 + uVar12 * 0x10);
        pppppuVar25 = *(undefined8 ******)(lVar45 + uVar12 * 0x10);
        if (local_3e0 != pppppuVar25) {
          if (pppppuVar25 != (undefined8 *****)0xfffffffffffffff8) {
            iVar19 = 1;
            ppppppuVar35 = (undefined8 ******)0x0;
            do {
              uVar12 = (ulong)((int)uVar12 + iVar19 & uVar8 - 1);
              if ((ppppppuVar35 == (undefined8 ******)0x0) &&
                 (pppppuVar25 == (undefined8 *****)0xfffffffffffffff0)) {
                ppppppuVar35 = ppppppuVar46;
              }
              iVar19 = iVar19 + 1;
              ppppppuVar46 = (undefined8 ******)(lVar45 + uVar12 * 0x10);
              pppppuVar25 = *(undefined8 ******)(lVar45 + uVar12 * 0x10);
              if (local_3e0 == pppppuVar25) goto LAB_00a3be10;
            } while (pppppuVar25 != (undefined8 *****)0xfffffffffffffff8);
            if (ppppppuVar35 != (undefined8 ******)0x0) {
              ppppppuVar46 = ppppppuVar35;
            }
          }
          iVar19 = *(int *)(param_1 + 0x300) + 1;
          if (uVar8 * 3 <= (uint)(iVar19 * 4)) goto LAB_00a3cd14;
          if ((uVar8 - *(int *)(param_1 + 0x304)) - iVar19 <= uVar8 >> 3) goto LAB_00a3cd18;
          goto LAB_00a3c25c;
        }
LAB_00a3be10:
        pppppuVar25 = ppppppuVar46[1];
        if (local_338 == local_330) goto LAB_00a3c294;
LAB_00a3be24:
        auVar49 = FUN_00ffdf30(local_4a0,pppppuVar25);
        pplVar27 = auVar49._0_8_;
        uVar29 = auVar49._8_4_ & 0xff;
LAB_00a3be38:
        pplVar14 = pplVar27;
        if (local_330 == local_338) {
          pplVar26 = local_338 + local_324;
        }
        else {
          pplVar26 = local_330 + local_328;
        }
      }
      for (; (pplVar26 != pplVar14 && ((long)*pplVar14 + 2U < 2)); pplVar14 = pplVar14 + 1) {
      }
      if (uVar29 != 0) {
        ppppuVar23 = *pppppuVar25;
        ppppuVar2 = ppppuVar23 + *(uint *)(pppppuVar25 + 1);
        for (; ppppuVar23 != ppppuVar2; ppppuVar23 = ppppuVar23 + 1) {
          ppuVar48 = (*ppppuVar23)[9];
          ppuVar44 = (*ppppuVar23)[8];
joined_r0x00a3c16c:
          if (ppuVar44 != ppuVar48) {
            do {
              ppppppuVar46 = (undefined8 ******)*ppuVar44;
              uVar8 = (uint)ppppppuVar46;
              if ((local_2b8 & 1) == 0) {
                if (local_2a8 != 0) {
                  uVar29 = local_2a8 - 1;
                  uVar8 = uVar29 & (uVar8 >> 4 ^ uVar8 >> 9);
                  ppppppuVar35 = local_2b0[uVar8];
                  pppppppuVar28 = local_2b0;
                  goto joined_r0x00a3c7f8;
                }
              }
              else {
                uVar29 = 0xf;
                pppppppuVar28 = &local_2b0;
                uVar8 = ((uint)((ulong)ppppppuVar46 >> 4) & 0xfffffff ^ uVar8 >> 9) & 0xf;
                ppppppuVar35 = pppppppuVar28[uVar8];
joined_r0x00a3c7f8:
                if (ppppppuVar46 == ppppppuVar35) {
LAB_00a3c1b8:
                  local_1a0 = ppppppuVar46;
                  lVar45 = FUN_00a37270(lVar21,local_480);
                  if (*(undefined8 ******)(lVar45 + 8) != pppppuVar25) goto code_r0x00a3c1d4;
                }
                else if (ppppppuVar35 != (undefined8 ******)&DAT_fffffffffffffff8) {
                  iVar19 = 1;
                  do {
                    uVar8 = uVar8 + iVar19;
                    iVar19 = iVar19 + 1;
                    uVar8 = uVar8 & uVar29;
                    if (ppppppuVar46 == pppppppuVar28[uVar8]) goto LAB_00a3c1b8;
                  } while (pppppppuVar28[uVar8] != (undefined8 ******)&DAT_fffffffffffffff8);
                }
              }
              ppuVar44 = ppuVar44 + 1;
              if (ppuVar48 == ppuVar44) break;
            } while( true );
          }
        }
        if (*(int *)(pppppuVar25 + 7) == 0) {
          local_1a0 = (undefined8 ******)**pppppuVar25;
          if (*(char *)((long)local_1a0 + 0xb4) == '\0') {
            FUN_00830868(param_1 + 0x70,local_480);
          }
          else {
            FUN_00830868(param_1 + 0x100,local_480);
          }
        }
      }
      ppppppuVar34 = ppppppuVar34 + 1;
    } while (ppppppuVar47 != ppppppuVar34);
  }
  local_3b8 = *(undefined8 *******)(*(long *)(param_1 + 0x1a8) + 0x148);
  uVar8 = *(uint *)(plVar40 + 1);
  puVar32 = (undefined8 *)*plVar40;
  puVar36 = puVar32;
  if (puVar32 != puVar32 + uVar8) {
    do {
      puVar16 = puVar36 + 1;
      FUN_00a37a88(param_1,plVar40,*puVar36,local_458,&local_2b8);
      puVar36 = puVar16;
    } while (puVar32 + uVar8 != puVar16);
    puVar32 = (undefined8 *)(*plVar40 + (ulong)*(uint *)(plVar40 + 1) * 8);
  }
  local_3b0 = (undefined8 ******)puVar32[-1];
LAB_00a3bf24:
  ppppppuVar47 = local_3b0;
  FUN_00fe35c0(auStack_400,DAT_013eab08,100);
  local_390 = 0;
  local_398 = local_388;
  local_38c = 4;
  uVar8 = FUN_00a39b74(param_1,ppppppuVar47,plVar40,&local_2b8,&local_398);
  local_3d0 = ppppppuVar47;
  cVar3 = FUN_00a33ef8(param_1 + 400,&local_3d0,local_480);
  ppppppuVar34 = local_1a0;
  if ((cVar3 == '\0') ||
     (local_1a0 ==
      (undefined8 ******)(*(long *)(param_1 + 400) + (ulong)*(uint *)(param_1 + 0x1a0) * 0x18))) {
LAB_00a3bf90:
    cVar3 = FUN_00a38bd4(param_1,ppppppuVar47,&local_398,plVar40,&local_2b8);
    if (cVar3 == '\0') {
      puVar32 = local_398 + local_390;
      local_198 = (undefined8 *****)&DAT_400000000;
      bVar6 = 0;
      local_1a0 = (undefined8 ******)&local_190;
      if (local_398 == puVar32) {
        local_4a8 = (undefined8 ******)0x0;
      }
      else {
        uVar29 = 0;
        local_4a8 = (undefined8 ******)0x0;
        puVar36 = local_398;
        do {
          while( true ) {
            ppppppuVar34 = (undefined8 ******)*puVar36;
            uVar9 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),ppppppuVar47,ppppppuVar34);
            uVar39 = 0x80000000;
            if (uVar9 < uVar8) {
              FUN_00fe35c0(&local_2f8,uVar9,uVar8);
              uVar39 = (uint)local_2f8;
            }
            local_2f8 = ppppppuVar34;
            lVar45 = FUN_00a37270(lVar21,&local_2f8);
            cVar3 = FUN_00a390d0(param_1,ppppppuVar47,ppppppuVar34,*(undefined8 *)(lVar45 + 8),uVar9
                                 ,plVar40,&local_2b8);
            if (cVar3 != '\0') break;
            if (uVar39 <= uVar29) {
              if (local_4a8 != (undefined8 ******)0x0) goto LAB_00a3c00c;
            }
            local_4a8 = ppppppuVar34;
            uVar29 = uVar39;
LAB_00a3c00c:
            puVar36 = puVar36 + 1;
            if (puVar32 == puVar36) goto LAB_00a3c0f4;
          }
          if (DAT_013ea300 == '\0') goto LAB_00a3c00c;
          if ((*(byte *)(*(long *)(*(long *)(param_1 + 0x1a8) + 8) + 0x220) & 1) != 0)
          goto LAB_00a3c00c;
          cVar3 = FUN_00a33df4(param_1,ppppppuVar34);
          if (cVar3 == '\0') goto LAB_00a3c00c;
          uVar9 = (uint)local_198;
          if ((uint)local_198 < local_198._4_4_) {
            lVar45 = ((ulong)local_198 & 0xffffffff) << 4;
          }
          else {
            uVar12 = (ulong)local_198._4_4_ + 2;
            uVar18 = uVar12 | uVar12 >> 1;
            uVar18 = uVar18 | uVar18 >> 2;
            uVar18 = uVar18 | uVar18 >> 4;
            uVar18 = uVar18 | uVar18 >> 8;
            local_2f8 = (undefined8 ******)((uVar18 | uVar18 >> 0x10 | uVar12 >> 0x20) + 1);
            if (local_2f8 < (undefined8 ******)0x100000000) {
              uVar7 = SUB84(local_2f8,0);
              ppppppuVar46 = malloc((long)local_2f8 * 0x10);
            }
            else {
              uVar7 = 0xffffffff;
              local_2f8 = (undefined8 ******)0xffffffff;
              ppppppuVar46 = malloc(0xffffffff0);
            }
            if (ppppppuVar46 == (undefined8 ******)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar9 = (uint)local_198;
            }
            lVar45 = (ulong)uVar9 * 0x10;
            ppppppuVar41 = ppppppuVar46;
            for (ppppppuVar35 = local_1a0; ppppppuVar35 != local_1a0 + (ulong)uVar9 * 2;
                ppppppuVar35 = ppppppuVar35 + 2) {
              if (ppppppuVar41 != (undefined8 ******)0x0) {
                *ppppppuVar41 = *ppppppuVar35;
                *(undefined4 *)(ppppppuVar41 + 1) = *(undefined4 *)(ppppppuVar35 + 1);
              }
              ppppppuVar41 = ppppppuVar41 + 2;
            }
            if (local_1a0 != (undefined8 ******)&local_190) {
              free(local_1a0);
              lVar45 = ((ulong)local_198 & 0xffffffff) << 4;
              uVar9 = (uint)local_198;
            }
            local_198 = (undefined8 *****)CONCAT44(uVar7,(uint)local_198);
            local_1a0 = ppppppuVar46;
          }
          if ((long)local_1a0 + lVar45 != 0) {
            *(undefined8 *******)((long)local_1a0 + lVar45) = ppppppuVar34;
            *(uint *)((long)local_1a0 + lVar45 + 8) = uVar39;
            uVar9 = (uint)local_198;
          }
          puVar36 = puVar36 + 1;
          local_198 = (undefined8 *****)CONCAT44(local_198._4_4_,uVar9 + 1);
        } while (puVar32 != puVar36);
LAB_00a3c0f4:
        if ((uint)local_198 != 0) {
          FUN_00a3b19c(local_1a0,local_1a0 + ((ulong)local_198 & 0xffffffff) * 2,0);
          ppppppuVar34 = local_1a0 + ((ulong)local_198 & 0xffffffff) * 2;
          if (local_1a0 != ppppppuVar34) {
            ppppppuVar35 = (undefined8 ******)*local_1a0;
            ppppppuVar46 = local_1a0;
            if (uVar29 <= *(uint *)(local_1a0 + 1)) {
              do {
                ppppppuVar41 = ppppppuVar46 + 2;
                cVar3 = FUN_00a33df4(param_1,ppppppuVar35);
                if (((cVar3 != '\0') &&
                    (cVar3 = FUN_00a382e0(param_1,ppppppuVar47,ppppppuVar35,plVar40,&local_2b8),
                    cVar3 != '\0')) &&
                   (bVar5 = FUN_00a39cd4(param_1,ppppppuVar47,ppppppuVar35,uVar29,plVar40,&local_2b8
                                        ), bVar5 != 0)) {
                  local_4a8 = ppppppuVar35;
                  bVar6 = bVar5;
                  goto LAB_00a3c104;
                }
                if (ppppppuVar34 == ppppppuVar41) break;
                ppppppuVar1 = ppppppuVar46 + 3;
                ppppppuVar35 = (undefined8 ******)*ppppppuVar41;
                ppppppuVar46 = ppppppuVar41;
              } while (uVar29 <= *(uint *)ppppppuVar1);
              goto LAB_00a3c104;
            }
          }
        }
      }
LAB_00a3c104:
      if (local_1a0 != (undefined8 ******)&local_190) {
        free(local_1a0);
      }
    }
    else {
      FUN_00a389a4(&local_2f8,ppppppuVar47[0xb],ppppppuVar47[0xc]);
      if ((local_2e4 - local_2e0 == 2) && (local_390 == 2)) {
        local_c4 = 8;
        puVar32 = local_398 + 2;
        ppppppuVar34 = (undefined8 ******)&local_190;
        local_d0 = auStack_c0;
        local_198 = (undefined8 *****)&DAT_800000000;
        local_c8 = 0;
        puVar36 = local_398;
        local_1a0 = ppppppuVar34;
        do {
          ppppppuVar46 = (undefined8 ******)*puVar36;
          pppppuVar33 = ppppppuVar46[9];
          for (pppppuVar25 = ppppppuVar46[8]; pppppuVar25 != pppppuVar33;
              pppppuVar25 = pppppuVar25 + 1) {
            ppppppuVar35 = (undefined8 ******)*pppppuVar25;
            if (ppppppuVar35 == ppppppuVar47) {
LAB_00a3c924:
              local_368 = (undefined8 ******)
                          FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),ppppppuVar35);
              uVar7 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),ppppppuVar35,ppppppuVar46);
              local_368 = (undefined8 ******)FUN_00fe340c(&local_368,uVar7);
              uVar8 = *(uint *)(ppppppuVar34 + -1);
              local_360 = ppppppuVar35;
              local_358 = ppppppuVar46;
              if (*(uint *)((long)ppppppuVar34 + -4) <= uVar8) {
                FUN_00ffe354(ppppppuVar34 + -2,ppppppuVar34,0,0x18);
                uVar8 = *(uint *)(ppppppuVar34 + -1);
              }
              pppppuVar13 = ppppppuVar34[-2] + (ulong)uVar8 * 3;
              *pppppuVar13 = local_368;
              pppppuVar13[1] = local_360;
              pppppuVar13[2] = local_358;
              *(int *)(ppppppuVar34 + -1) = *(int *)(ppppppuVar34 + -1) + 1;
            }
            else {
              local_3c8 = ppppppuVar35;
              cVar3 = FUN_00a38b18(&local_2b8,&local_3c8,&local_368);
              if (cVar3 != '\0') {
                local_3a8 = ppppppuVar35;
                lVar45 = FUN_00a37270(lVar21,&local_3a8);
                if (plVar40 != *(long **)(lVar45 + 8)) {
                  local_3a0 = ppppppuVar35;
                  lVar45 = FUN_00a37270(lVar21,&local_3a0);
                  lVar42 = *(long *)(lVar45 + 8);
                  local_368 = ppppppuVar46;
                  lVar45 = FUN_00a37270(lVar21,&local_368);
                  if (lVar42 != *(long *)(lVar45 + 8)) goto LAB_00a3c924;
                }
              }
            }
          }
          ppppppuVar34 = ppppppuVar34 + 0x1a;
          puVar36 = puVar36 + 1;
        } while (puVar32 != puVar36);
        FUN_00a36b48(&local_368,ppppppuVar47,local_480);
        local_4a8 = local_340;
        ppppppuVar46 = local_348;
        ppppppuVar34 = local_358;
        if (local_360 == ppppppuVar47) {
          if (((((local_348 == local_358) && (DAT_013ea300 != '\0')) &&
               ((*(byte *)(*(long *)(*(long *)(param_1 + 0x1a8) + 8) + 0x220) & 1) == 0)) &&
              ((cVar3 = FUN_00a33df4(param_1,local_340), cVar3 != '\0' &&
               (uVar7 = FUN_00b1b3b0(local_4a8),
               (int)((long)local_4a8[0xc] - (long)local_4a8[0xb] >> 3) != 1)))) &&
             ((cVar3 = FUN_00b1bb28(param_1 + 0x1f0,uVar7,local_4a8), cVar3 != '\0' &&
              (cVar3 = FUN_00a382e0(param_1,ppppppuVar47,local_4a8,plVar40,&local_2b8),
              cVar3 != '\0')))) {
            uVar7 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),ppppppuVar47,ppppppuVar46);
            bVar6 = FUN_00a39cd4(param_1,ppppppuVar47,local_4a8,uVar7,plVar40,&local_2b8);
            if (bVar6 != 0) goto LAB_00a3ca00;
          }
          local_368 = ppppppuVar46;
          bVar6 = 0;
          lVar45 = FUN_00a36e64(param_1 + 400,&local_368);
          *(undefined8 *******)(lVar45 + 8) = local_4a8;
          *(undefined1 *)(lVar45 + 0x10) = 0;
          local_4a8 = ppppppuVar34;
        }
        else {
          bVar6 = 0;
          local_4a8 = (undefined8 ******)0x0;
        }
LAB_00a3ca00:
        if (local_d0 != auStack_c0) {
          free(local_d0);
        }
        if (local_1a0 != (undefined8 ******)&local_190) {
          free(local_1a0);
        }
      }
      else {
        bVar6 = 0;
        local_4a8 = (undefined8 ******)0x0;
      }
      if (local_2f8 != local_2f0) {
        free(local_2f0);
      }
    }
  }
  else {
    *local_1a0 = (undefined8 *****)0xfffffffffffffff0;
    ppppppuVar46 = (undefined8 ******)local_1a0[1];
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + -1;
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
    local_1a0 = ppppppuVar46;
    lVar45 = FUN_00a37270(lVar21,local_480);
    plVar43 = *(long **)(lVar45 + 8);
    cVar3 = FUN_00a28a74(ppppppuVar47,ppppppuVar46);
    if (cVar3 == '\0') goto LAB_00a3bf90;
    local_3d8 = ppppppuVar46;
    cVar3 = FUN_00a38b18(&local_2b8,&local_3d8,local_480);
    if (((cVar3 == '\0') || (plVar40 == plVar43)) || (ppppppuVar46 != *(undefined8 *******)*plVar43)
       ) goto LAB_00a3bf90;
    local_4a8 = (undefined8 ******)ppppppuVar34[1];
    bVar6 = *(byte *)(ppppppuVar34 + 2);
  }
  if (local_398 != local_388) {
    free(local_398);
  }
  if ((DAT_013ea300 != '\0') &&
     ((*(byte *)(*(long *)(*(long *)(param_1 + 0x1a8) + 8) + 0x220) & 1) == 0)) {
    bVar5 = 0;
    if (local_4a8 != (undefined8 ******)0x0) {
      bVar5 = FUN_00a33df4(param_1,local_4a8);
    }
    bVar6 = bVar5 | bVar6;
  }
  if (((local_4a8 != (undefined8 ******)0x0) ||
      (local_4a8 = (undefined8 ******)FUN_00a375d8(param_1,plVar40,param_1 + 0x70),
      local_4a8 != (undefined8 ******)0x0)) ||
     (local_4a8 = (undefined8 ******)FUN_00a375d8(param_1,plVar40,param_1 + 0x100),
     local_4a8 != (undefined8 ******)0x0)) goto LAB_00a3c56c;
  ppppppuVar47 = (undefined8 ******)(*(long *)(param_1 + 0x1a8) + 0x140);
  if (local_3b8 != ppppppuVar47) {
    ppppppuVar34 = local_3b8;
    do {
      local_3c0 = ppppppuVar34;
      cVar3 = FUN_00a38b18(&local_2b8,&local_3c0,local_480);
      if (cVar3 != '\0') {
        local_1a0 = ppppppuVar34;
        lVar45 = FUN_00a37270(lVar21,local_480);
        if (plVar40 != *(long **)(lVar45 + 8)) goto LAB_00a3cc84;
      }
      ppppppuVar34 = (undefined8 ******)ppppppuVar34[1];
      if (ppppppuVar47 == ppppppuVar34) break;
    } while( true );
  }
LAB_00a3cae4:
  if (!bVar30) {
    lVar45 = *(long *)(param_1 + 0x1c8);
    if (lVar45 == 0) goto LAB_00a3cf40;
    uVar12 = (ulong)*(uint *)(plVar40 + 1);
    plVar37 = (long *)*plVar40;
    plVar43 = plVar37 + uVar12;
    lVar38 = *plVar37;
    lVar42 = plVar43[-1];
    if (lVar45 == lVar42) goto LAB_00a3cf40;
    puVar32 = *(undefined8 **)(lVar38 + 0x40);
    puVar36 = *(undefined8 **)(lVar38 + 0x48);
    if (puVar32 != puVar36) {
      do {
        ppppppuVar47 = (undefined8 ******)*puVar32;
        local_1a0 = ppppppuVar47;
        lVar15 = FUN_00a37270(lVar21,local_480);
        plVar43 = *(long **)(lVar15 + 8);
        if ((local_2b8 & 1) == 0) {
          if (local_2a8 != 0) {
            uVar8 = local_2a8 - 1;
            pppppppuVar28 = local_2b0;
            goto LAB_00a3d5e0;
          }
joined_r0x00a3ce58:
          if ((plVar43 == (long *)0x0) ||
             (ppppppuVar47 ==
              *(undefined8 *******)(*plVar43 + (ulong)*(uint *)(plVar43 + 1) * 8 + -8))) {
            puVar32 = *(undefined8 **)(lVar42 + 0x58);
            puVar36 = *(undefined8 **)(lVar42 + 0x60);
            if (puVar32 == puVar36) goto LAB_00a3daec;
            goto LAB_00a3d670;
          }
        }
        else {
          uVar8 = 0xf;
          pppppppuVar28 = &local_2b0;
LAB_00a3d5e0:
          uVar29 = uVar8 & ((uint)((ulong)ppppppuVar47 >> 4) & 0xfffffff ^ (uint)ppppppuVar47 >> 9);
          if (ppppppuVar47 != pppppppuVar28[uVar29]) {
            if (pppppppuVar28[uVar29] != (undefined8 ******)&DAT_fffffffffffffff8) {
              iVar19 = 1;
              do {
                uVar29 = uVar29 + iVar19;
                iVar19 = iVar19 + 1;
                uVar29 = uVar29 & uVar8;
                if (ppppppuVar47 == pppppppuVar28[uVar29]) goto LAB_00a3ce74;
              } while (pppppppuVar28[uVar29] != (undefined8 ******)&DAT_fffffffffffffff8);
            }
            goto joined_r0x00a3ce58;
          }
        }
LAB_00a3ce74:
        puVar32 = puVar32 + 1;
      } while (puVar36 != puVar32);
      uVar12 = (ulong)*(uint *)(plVar40 + 1);
      plVar37 = (long *)*plVar40;
      plVar43 = plVar37 + uVar12;
    }
    bVar30 = false;
    goto LAB_00a3ce94;
  }
  local_4a8 = (undefined8 ******)*plVar40;
  lVar45 = (long)((ulong)*(uint *)(plVar40 + 1) * 8) >> 5;
  lVar42 = *(long *)param_2[4];
  local_4a0 = (long ***)(local_4a8 + *(uint *)(plVar40 + 1));
  if (lVar45 == 0) {
LAB_00a3cb94:
    lVar45 = (long)local_4a0 - (long)local_4a8 >> 3;
    if (lVar45 == 2) {
LAB_00a3db6c:
      if ((undefined8 *****)lVar42 == *local_4a8) goto LAB_00a3cfb4;
      local_4a8 = local_4a8 + 1;
LAB_00a3db7c:
      if ((undefined8 *****)lVar42 != *local_4a8) {
        local_4a8 = (undefined8 ******)local_4a0;
      }
    }
    else {
      if (lVar45 == 3) {
        if ((undefined8 *****)lVar42 == *local_4a8) goto LAB_00a3cfb4;
        local_4a8 = local_4a8 + 1;
        goto LAB_00a3db6c;
      }
      if (lVar45 == 1) goto LAB_00a3db7c;
      local_4a8 = (undefined8 ******)local_4a0;
    }
  }
  else {
    if ((undefined8 *****)lVar42 != *local_4a8) {
      if ((undefined8 *****)lVar42 == local_4a8[1]) {
        local_4a8 = local_4a8 + 1;
      }
      else if ((undefined8 *****)lVar42 == local_4a8[2]) {
        local_4a8 = local_4a8 + 2;
      }
      else {
        plVar43 = (long *)local_4a8;
        if ((undefined8 *****)lVar42 != local_4a8[3]) {
          while( true ) {
            lVar45 = lVar45 + -1;
            local_4a8 = (undefined8 ******)(plVar43 + 4);
            if (lVar45 == 0) break;
            if (lVar42 == plVar43[4]) goto LAB_00a3cfb4;
            if (lVar42 == plVar43[5]) {
              local_4a8 = (undefined8 ******)(plVar43 + 5);
              goto LAB_00a3cfb4;
            }
            if (lVar42 == plVar43[6]) {
              local_4a8 = (undefined8 ******)(plVar43 + 6);
              goto LAB_00a3cfb4;
            }
            if (lVar42 == plVar43[7]) {
              local_4a8 = (undefined8 ******)(plVar43 + 7);
              goto LAB_00a3cfb4;
            }
            plVar43 = (long *)local_4a8;
          }
          goto LAB_00a3cb94;
        }
        local_4a8 = local_4a8 + 3;
      }
    }
LAB_00a3cfb4:
  }
  local_3b8 = (undefined8 ******)0x0;
  puVar32 = *(undefined8 **)(lVar42 + 0x40);
  puVar36 = *(undefined8 **)(lVar42 + 0x48);
  if (puVar32 != puVar36) {
    do {
      while( true ) {
        ppppppuVar47 = (undefined8 ******)*puVar32;
        local_1a0 = ppppppuVar47;
        lVar45 = FUN_00a37270(lVar21,local_480);
        plVar43 = *(long **)(lVar45 + 8);
        local_3b0 = ppppppuVar47;
        cVar3 = FUN_00a38b18(&local_2b8,&local_3b0,local_480);
        if ((cVar3 != '\0') ||
           ((plVar43 != (long *)0x0 &&
            (ppppppuVar47 !=
             *(undefined8 *******)(*plVar43 + (ulong)*(uint *)(plVar43 + 1) * 8 + -8))))) break;
        local_1a0 = (undefined8 ******)FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),ppppppuVar47);
        uVar7 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),ppppppuVar47,lVar42);
        puVar16 = (undefined8 *)FUN_00fe340c(local_480,uVar7);
        local_398 = puVar16;
        ppppppuVar34 = (undefined8 ******)0x0;
        if (DAT_013ea5e8 != 0) {
          FUN_00fe35c0(local_480,1);
          ppppppuVar34 = (undefined8 ******)FUN_00fe345c(&local_398,(ulong)local_1a0 & 0xffffffff);
        }
        local_1a0 = ppppppuVar34;
        if ((int)((long)ppppppuVar47[0xc] - (long)ppppppuVar47[0xb] >> 3) == 1) {
          uVar11 = FUN_00a3412c(puVar16,DAT_013ea6a0);
          FUN_00fe3480(local_480,uVar11);
        }
        if (local_3b8 < local_1a0) {
          local_3b8 = local_480;
        }
        else {
          local_3b8 = &local_3b8;
        }
        local_3b8 = (undefined8 ******)*local_3b8;
        puVar32 = puVar32 + 1;
        if (puVar36 == puVar32) goto LAB_00a3d0ec;
      }
      puVar32 = puVar32 + 1;
    } while (puVar36 != puVar32);
  }
LAB_00a3d0ec:
  local_1a0 = (undefined8 ******)&local_190;
  local_198 = (undefined8 *****)&DAT_400000000;
  plVar43 = (long *)*plVar40;
  plVar37 = plVar43 + *(uint *)(plVar40 + 1);
  if (plVar43 != plVar37) {
    do {
      lVar45 = *plVar43;
      local_368 = (undefined8 ******)((ulong)local_368 & 0xffffffff00000000);
      puVar32 = *(undefined8 **)(lVar45 + 0x58);
      puVar36 = *(undefined8 **)(lVar45 + 0x60);
      if (puVar32 != puVar36) {
        uVar8 = 0;
        ppppppuVar47 = (undefined8 ******)*puVar32;
        local_2f8 = ppppppuVar47;
        lVar42 = FUN_00a37270(lVar21,&local_2f8);
        puVar16 = *(undefined8 **)(lVar42 + 8);
        if ((local_2b8 & 1) != 0) goto LAB_00a3d1d0;
LAB_00a3d17c:
        if (local_2a8 != 0) {
          uVar39 = local_2a8 - 1;
          uVar29 = uVar39 & ((uint)((ulong)ppppppuVar47 >> 4) & 0xfffffff ^ (uint)ppppppuVar47 >> 9)
          ;
          if (ppppppuVar47 == local_2b0[uVar29]) goto LAB_00a3d1a0;
          pppppppuVar28 = local_2b0;
          if (local_2b0[uVar29] != (undefined8 ******)&DAT_fffffffffffffff8) goto LAB_00a3d1fc;
        }
LAB_00a3d188:
        if (puVar16 == (undefined8 *)0x0) goto LAB_00a3d224;
LAB_00a3d18c:
        if (ppppppuVar47 == *(undefined8 *******)*puVar16) goto LAB_00a3d224;
LAB_00a3d1a0:
        do {
          puVar32 = puVar32 + 1;
          if (puVar36 == puVar32) {
LAB_00a3d258:
            if (uVar8 != 0) {
              local_2f8 = (undefined8 ******)FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),lVar45);
              uVar11 = FUN_00fe340c(&local_2f8,(ulong)local_368 & 0xffffffff);
              pppppuVar25 = local_198;
              if ((uint)local_198 < local_198._4_4_) {
                lVar42 = ((ulong)local_198 & 0xffffffff) << 4;
                uVar8 = (uint)local_198;
              }
              else {
                uVar12 = (ulong)local_198._4_4_ + 2;
                uVar18 = uVar12 | uVar12 >> 1;
                uVar18 = uVar18 | uVar18 >> 2;
                uVar18 = uVar18 | uVar18 >> 4;
                uVar18 = uVar18 | uVar18 >> 8;
                local_2f8 = (undefined8 ******)((uVar18 | uVar18 >> 0x10 | uVar12 >> 0x20) + 1);
                if (local_2f8 < (undefined8 ******)0x100000000) {
                  __size = (long)local_2f8 * 0x10;
                  uVar7 = SUB84(local_2f8,0);
                }
                else {
                  uVar7 = 0xffffffff;
                  __size = 0xffffffff0;
                  local_2f8 = (undefined8 ******)0xffffffff;
                }
                ppppppuVar47 = malloc(__size);
                if (ppppppuVar47 == (undefined8 ******)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                  pppppuVar25 = local_198;
                }
                lVar42 = ((ulong)pppppuVar25 & 0xffffffff) * 0x10;
                ppppppuVar46 = ppppppuVar47;
                for (ppppppuVar34 = local_1a0;
                    ppppppuVar34 != local_1a0 + ((ulong)pppppuVar25 & 0xffffffff) * 2;
                    ppppppuVar34 = ppppppuVar34 + 2) {
                  if (ppppppuVar46 != (undefined8 ******)0x0) {
                    pppppuVar33 = ppppppuVar34[1];
                    *ppppppuVar46 = *ppppppuVar34;
                    ppppppuVar46[1] = pppppuVar33;
                  }
                  ppppppuVar46 = ppppppuVar46 + 2;
                }
                uVar8 = (uint)pppppuVar25;
                if (local_1a0 != (undefined8 ******)&local_190) {
                  free(local_1a0);
                  lVar42 = ((ulong)local_198 & 0xffffffff) << 4;
                  uVar8 = (uint)local_198;
                }
                local_198 = (undefined8 *****)CONCAT44(uVar7,(uint)local_198);
                local_1a0 = ppppppuVar47;
              }
              if ((undefined1 *)((long)local_1a0 + lVar42) != (undefined1 *)0x0) {
                *(long *)((long)local_1a0 + lVar42) = lVar45;
                *(undefined8 *)((undefined1 *)((long)local_1a0 + lVar42) + 8) = uVar11;
                uVar8 = (uint)local_198;
              }
              local_198 = (undefined8 *****)CONCAT44(local_198._4_4_,uVar8 + 1);
            }
            break;
          }
          while( true ) {
            ppppppuVar47 = (undefined8 ******)*puVar32;
            local_2f8 = ppppppuVar47;
            lVar42 = FUN_00a37270(lVar21,&local_2f8);
            puVar16 = *(undefined8 **)(lVar42 + 8);
            if ((local_2b8 & 1) == 0) goto LAB_00a3d17c;
LAB_00a3d1d0:
            uVar39 = 0xf;
            uVar29 = ((uint)((ulong)ppppppuVar47 >> 4) & 0xfffffff ^ (uint)ppppppuVar47 >> 9) & 0xf;
            ppppppuVar34 = (&local_2b0)[uVar29];
            if (ppppppuVar47 == ppppppuVar34) break;
            pppppppuVar28 = &local_2b0;
            if (ppppppuVar34 == (undefined8 ******)&DAT_fffffffffffffff8) goto LAB_00a3d188;
LAB_00a3d1fc:
            iVar19 = 1;
            do {
              uVar29 = uVar29 + iVar19;
              iVar19 = iVar19 + 1;
              uVar29 = uVar29 & uVar39;
              if (ppppppuVar47 == pppppppuVar28[uVar29]) goto LAB_00a3d1a0;
            } while (pppppppuVar28[uVar29] != (undefined8 ******)&DAT_fffffffffffffff8);
            if (puVar16 != (undefined8 *)0x0) goto LAB_00a3d18c;
LAB_00a3d224:
            puVar32 = puVar32 + 1;
            uVar29 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),lVar45,ppppppuVar47);
            local_2f8 = (undefined8 ******)CONCAT44(local_2f8._4_4_,uVar29);
            ppppppuVar47 = &local_2f8;
            if (uVar29 <= uVar8) {
              ppppppuVar47 = &local_368;
            }
            uVar8 = *(uint *)ppppppuVar47;
            local_368 = (undefined8 ******)CONCAT44(local_368._4_4_,uVar8);
            if (puVar36 == puVar32) goto LAB_00a3d258;
          }
        } while( true );
      }
      plVar43 = plVar43 + 1;
    } while (plVar37 != plVar43);
    uVar12 = (ulong)*(uint *)(plVar40 + 1);
    plVar43 = (long *)*plVar40;
    plVar10 = plVar43 + uVar12;
    plVar37 = plVar43 + (uVar12 - 1);
    if (plVar43 != plVar10) {
      ppppppuVar47 = (undefined8 ******)0xffffffffffffffff;
      plVar31 = plVar43;
      do {
        if (plVar37 == plVar43 + uVar12) {
          plVar37 = plVar43;
        }
        pppppuVar25 = (undefined8 *****)*plVar37;
        local_3a8 = (undefined8 ******)0x0;
        if ((undefined8 ******)plVar31 != local_4a8) {
          FUN_00fe3480(&local_3a8,local_3b8);
        }
        ppppppuVar46 = local_1a0 + ((ulong)local_198 & 0xffffffff) * 2;
        for (ppppppuVar34 = local_1a0; ppppppuVar34 != ppppppuVar46; ppppppuVar34 = ppppppuVar34 + 2
            ) {
          if (pppppuVar25 != *ppppppuVar34) {
            FUN_00fe3480(&local_3a8,ppppppuVar34[1]);
          }
        }
        cVar3 = FUN_00a28a74(pppppuVar25,*plVar31);
        if (cVar3 != '\0') {
          local_3a0 = (undefined8 ******)FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),pppppuVar25);
          uVar12 = (long)pppppuVar25[0xc] - (long)pppppuVar25[0xb] >> 3;
          if ((int)uVar12 == 1) {
            uVar11 = 0;
            local_368 = local_3a0;
            if (DAT_013ea6a0 + DAT_013ea5e8 != 0) {
              FUN_00fe35c0(&local_2f8,uVar12 & 0xffffffff,DAT_013ea6a0 + DAT_013ea5e8);
              uVar11 = FUN_00fe345c(&local_368,(ulong)local_2f8 & 0xffffffff);
            }
          }
          else {
            if ((int)uVar12 != 2) goto LAB_00a3d390;
            uVar8 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),pppppuVar25,*plVar31);
            uVar17 = FUN_00fe340c(&local_3a0,uVar8);
            FUN_00fe35c0(&local_2f8,1,uVar12 & 0xffffffff);
            uVar11 = uVar17;
            if ((uint)local_2f8 < uVar8) {
              uVar11 = FUN_00fe340c(&local_3a0,-0x80000000 - uVar8);
            }
            local_2f8 = (undefined8 ******)FUN_00a3412c(uVar17,DAT_013ea5e8);
            uVar11 = FUN_00a3412c(uVar11,DAT_013ea6a0);
            uVar11 = FUN_00fe34a4(&local_2f8,uVar11);
          }
          FUN_00fe3480(&local_3a8,uVar11);
        }
LAB_00a3d390:
        if (local_3a8 < ppppppuVar47) {
          ppppppuVar47 = local_3a8;
          local_4a0 = (long ***)plVar31;
        }
        plVar31 = plVar31 + 1;
        plVar37 = plVar37 + 1;
        if (plVar31 == plVar10) goto LAB_00a3d4b4;
        plVar43 = (long *)*plVar40;
        uVar12 = (ulong)*(uint *)(plVar40 + 1);
      } while( true );
    }
  }
  plVar40 = plVar43;
LAB_00a3d4c4:
  if ((local_4a0 != (long ***)plVar40) && (local_4a0 != (long ***)plVar43)) {
    FUN_00a34fa4();
  }
  if (local_1a0 != (undefined8 ******)&local_190) {
    free(local_1a0);
  }
LAB_00a3cf40:
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  if (local_338 != local_330) {
    free(local_330);
  }
  if (local_230 != local_220) {
    free(local_230);
  }
  if ((local_2b8 & 1) == 0) {
    operator_delete(local_2b0);
  }
  return;
code_r0x00a3c1d4:
  ppuVar44 = ppuVar44 + 1;
  *(int *)(pppppuVar25 + 7) = *(int *)(pppppuVar25 + 7) + 1;
  goto joined_r0x00a3c16c;
LAB_00a3cc84:
  local_3b8 = ppppppuVar34;
  local_1a0 = ppppppuVar34;
  lVar45 = FUN_00a37270(lVar21,local_480);
  local_4a8 = *(undefined8 *******)**(undefined8 **)(lVar45 + 8);
  if (local_4a8 == (undefined8 ******)0x0) goto LAB_00a3cae4;
LAB_00a3c56c:
  if ((((DAT_013ea300 == '\0') ||
       ((*(byte *)(*(long *)(*(long *)(param_1 + 0x1a8) + 8) + 0x220) & 1) != 0)) || (bVar6 == 0))
     || (cVar3 = FUN_00a39a58(param_1,local_4a8,&local_3b0,local_458,plVar40,&local_2b8,&local_3b8),
        cVar3 == '\0')) {
    local_1a0 = local_4a8;
    lVar45 = FUN_00a37270(lVar21,local_480);
    plVar43 = *(long **)(lVar45 + 8);
    uVar8 = *(uint *)(plVar43 + 1);
    puVar36 = (undefined8 *)*plVar43;
    *(undefined4 *)(plVar43 + 7) = 0;
    puVar32 = puVar36;
    if (puVar36 != puVar36 + uVar8) {
      do {
        puVar16 = puVar32 + 1;
        FUN_00a37a88(param_1,plVar43,*puVar32,local_458,&local_2b8);
        puVar32 = puVar16;
      } while (puVar36 + uVar8 != puVar16);
      puVar32 = (undefined8 *)*plVar43;
      puVar36 = puVar32 + *(uint *)(plVar43 + 1);
      while (puVar32 != puVar36) {
        ppppppuVar47 = (undefined8 ******)*puVar32;
        puVar32 = puVar32 + 1;
        uVar8 = *(uint *)(plVar40 + 1);
        local_2f8 = ppppppuVar47;
        if (*(uint *)((long)plVar40 + 0xc) <= uVar8) {
          FUN_00ffe354(plVar40,plVar40 + 2,0,8);
          uVar8 = *(uint *)(plVar40 + 1);
        }
        *(undefined8 *******)(*plVar40 + (ulong)uVar8 * 8) = local_2f8;
        *(int *)(plVar40 + 1) = (int)plVar40[1] + 1;
        local_1a0 = ppppppuVar47;
        lVar45 = FUN_00a37270(plVar40[6],local_480);
        *(long **)(lVar45 + 8) = plVar40;
      }
    }
    local_3b0 = *(undefined8 *******)(*plVar40 + (ulong)*(uint *)(plVar40 + 1) * 8 + -8);
  }
  goto LAB_00a3bf24;
  while (puVar32 = puVar32 + 1, puVar36 != puVar32) {
LAB_00a3d670:
    ppppppuVar47 = (undefined8 ******)*puVar32;
    local_1a0 = ppppppuVar47;
    lVar15 = FUN_00a37270(lVar21,local_480);
    puVar16 = *(undefined8 **)(lVar15 + 8);
    local_2f8 = ppppppuVar47;
    cVar3 = FUN_00a38b18(&local_2b8,&local_2f8,local_480);
    if ((cVar3 == '\0') &&
       ((puVar16 == (undefined8 *)0x0 || (ppppppuVar47 == *(undefined8 *******)*puVar16))))
    goto LAB_00a3cf40;
  }
LAB_00a3daec:
  uVar12 = (ulong)*(uint *)(plVar40 + 1);
  bVar30 = true;
  plVar37 = (long *)*plVar40;
  plVar43 = plVar37 + uVar12;
LAB_00a3ce94:
  lVar21 = (long)(uVar12 * 8) >> 5;
  plVar10 = plVar37;
  if (lVar21 == 0) {
LAB_00a3cf14:
    lVar21 = (long)plVar43 - (long)plVar10 >> 3;
    if (lVar21 == 2) {
LAB_00a3de04:
      if (lVar45 == *plVar10) goto LAB_00a3dd74;
      plVar10 = plVar10 + 1;
    }
    else {
      if (lVar21 == 3) {
        if (lVar45 == *plVar10) goto LAB_00a3dd74;
        plVar10 = plVar10 + 1;
        goto LAB_00a3de04;
      }
      if (lVar21 != 1) goto LAB_00a3cf40;
    }
    if (lVar45 != *plVar10) goto LAB_00a3cf40;
  }
  else if (lVar45 != *plVar37) {
    if (lVar45 == plVar37[1]) {
      plVar10 = plVar37 + 1;
    }
    else if (lVar45 == plVar37[2]) {
      plVar10 = plVar37 + 2;
    }
    else {
      if (lVar45 != plVar37[3]) {
        plVar31 = plVar37;
        while( true ) {
          lVar21 = lVar21 + -1;
          plVar10 = plVar31 + 4;
          if (lVar21 == 0) break;
          if (lVar45 == plVar31[4]) goto LAB_00a3dd74;
          if (lVar45 == plVar31[5]) {
            plVar10 = plVar31 + 5;
            goto LAB_00a3dd74;
          }
          if (lVar45 == plVar31[6]) {
            plVar10 = plVar31 + 6;
            goto LAB_00a3dd74;
          }
          if (lVar45 == plVar31[7]) {
            plVar10 = plVar31 + 7;
            goto LAB_00a3dd74;
          }
          plVar31 = plVar10;
        }
        goto LAB_00a3cf14;
      }
      plVar10 = plVar37 + 3;
    }
  }
LAB_00a3dd74:
  if (plVar10 != plVar43) {
    if (bVar30) {
      cVar3 = FUN_00a28a74(lVar45,plVar10[1]);
      if ((cVar3 != '\0') && (cVar3 = FUN_00a28a74(lVar42,lVar38), cVar3 == '\0'))
      goto LAB_00a3cf40;
      plVar37 = (long *)*plVar40;
      plVar43 = plVar37 + *(uint *)(plVar40 + 1);
    }
    if ((plVar10 + 1 != plVar43) && (plVar10 + 1 != plVar37)) {
      FUN_00a34fa4(plVar37);
    }
  }
  goto LAB_00a3cf40;
LAB_00a3d4b4:
  plVar43 = (long *)*plVar40;
  plVar40 = plVar43 + *(uint *)(plVar40 + 1);
  goto LAB_00a3d4c4;
}

