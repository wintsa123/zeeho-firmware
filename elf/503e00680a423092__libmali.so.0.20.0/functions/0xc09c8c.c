// 功能：功能未能确认；可见对 operator_delete__、memcpy 的调用。
// rea decompile_all
// name: FUN_00c09c8c
// address: 0xc09c8c
// body: available
// range: 0xc09c8c-0xc0c027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c0bae8) */
/* WARNING: Removing unreachable block (ram,0x00c09d10) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00c09c8c(long param_1,undefined8 param_2,long param_3)

{
  long ****pppplVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 *__src;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  vector<unsigned_long,std::allocator<unsigned_long>> *this;
  long *******ppppppplVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  long *plVar13;
  long ******pppppplVar14;
  long *******ppppppplVar15;
  long ****pppplVar16;
  undefined8 uVar17;
  long lVar18;
  long *plVar19;
  undefined8 *puVar20;
  uint uVar21;
  long *****ppppplVar22;
  long *****ppppplVar23;
  uint uVar24;
  long ******pppppplVar25;
  long ******pppppplVar26;
  long ******pppppplVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  undefined8 uVar30;
  long *******ppppppplVar31;
  long *******ppppppplVar32;
  long *plVar33;
  undefined8 uVar34;
  long lVar35;
  ulong uVar36;
  undefined8 *puVar37;
  long lVar38;
  long lVar39;
  ulong uVar40;
  undefined8 *puVar41;
  size_t __n;
  ulong uVar42;
  long lVar43;
  undefined8 *puVar44;
  long *******ppppppplVar45;
  long ***ppplVar46;
  long lVar47;
  undefined1 auVar48 [16];
  undefined1 uStack0000000000000000;
  long local_5f0;
  long local_5d0;
  long ******local_5a8;
  int local_5a0;
  long *local_580;
  int local_570;
  uint *local_530;
  long ******local_528;
  long *******local_4d0;
  char *pcStack_4c8;
  undefined8 local_4c0;
  void *local_4b0;
  uint local_4a8;
  undefined1 local_4a0 [16];
  undefined1 local_490 [16];
  undefined1 **local_480;
  uint *local_478;
  undefined1 **local_470;
  uint *local_468;
  long ******local_460;
  long ******local_458;
  long ******local_450;
  undefined1 local_448 [16];
  undefined1 local_438;
  undefined1 local_437;
  long *******local_430;
  char *local_428;
  undefined1 local_420;
  undefined1 uStack_41f;
  undefined6 uStack_41e;
  long *******local_418;
  char *local_410;
  undefined1 local_408;
  undefined1 uStack_407;
  undefined6 uStack_406;
  undefined1 local_400 [16];
  undefined1 local_3f0;
  undefined1 uStack_3ef;
  undefined6 uStack_3ee;
  long *******local_3e8;
  char *local_3e0;
  undefined1 local_3d8;
  undefined1 uStack_3d7;
  undefined6 uStack_3d6;
  undefined1 local_3d0 [16];
  long ******local_3c0;
  long ******local_3b8;
  undefined8 local_3b0;
  long *******local_3a8;
  uint local_3a0;
  long ******local_388;
  uint local_380;
  uint uStack_37c;
  long *****local_378 [4];
  long *local_358;
  uint local_350;
  uint local_34c;
  long local_348 [4];
  undefined1 *local_328;
  undefined1 *local_320;
  uint local_318;
  uint local_314;
  undefined4 local_310;
  undefined1 auStack_308 [64];
  long *****local_2c8;
  long *****local_2c0;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 local_2b0;
  undefined4 uStack_2ac;
  long ****local_2a8;
  uint local_2a0;
  undefined8 local_278;
  undefined8 local_270;
  undefined1 auStack_268 [8];
  undefined8 local_260;
  long ******local_258;
  undefined1 auStack_248 [8];
  int local_240;
  undefined1 auStack_228 [16];
  undefined8 local_218;
  undefined8 local_210;
  undefined1 *local_208;
  uint local_200;
  uint local_1fc;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [48];
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined1 auStack_1a8 [32];
  undefined1 auStack_188 [48];
  undefined8 local_158;
  undefined8 local_150;
  uint local_148;
  int local_144;
  long *******local_140;
  uint local_138;
  
  local_388 = local_378;
  local_358 = local_348;
  local_148 = 1;
  local_380 = 0;
  uStack_37c = 4;
  local_350 = 0;
  local_34c = 4;
  local_144 = 0;
  local_530 = &local_148;
  for (ppppppplVar9 = (long *******)&local_140;
      (long *******)&uStack0000000000000000 != ppppppplVar9; ppppppplVar9 = ppppppplVar9 + 5) {
    if (ppppppplVar9 != (long *******)0x0) {
      *ppppppplVar9 = (long ******)0xfffffffffffffff8;
    }
  }
  local_328 = auStack_308;
  local_318 = 8;
  local_314 = 0;
  local_310 = 0;
  local_320 = local_328;
  FUN_00bfe698(&local_208,param_3);
  FUN_00c0203c(&local_2c8,&local_208);
  local_278 = local_1b8;
  local_270 = local_1b0;
  FUN_00c0203c(auStack_268,auStack_1a8);
  pppppplVar27 = (long ******)CONCAT44(uStack_2b4,local_2b8);
  local_210 = local_150;
  local_218 = local_158;
  if (local_258 == pppppplVar27) goto LAB_00c0a0b0;
  do {
    do {
      pppppplVar25 = (long ******)CONCAT44(uStack_2ac,local_2b0);
joined_r0x00c09e14:
      if (pppppplVar25 != pppppplVar27) {
        do {
          ppppplVar22 = pppppplVar27[2];
          ppppppplVar15 = (long *******)((ulong)ppppplVar22 & 0xfffffffffffffff8);
          ppppppplVar9 = (long *******)FUN_00f0b6b8(ppppppplVar15);
          local_3e8 = ppppppplVar9;
          if ((((uint)ppppplVar22 >> 2 & 1) == 0) || (pppppplVar27[1] <= local_2c0)) {
            if (*(char *)(ppppppplVar9 + 2) == '7') {
              plVar11 = (long *)FUN_005deaf0(&local_328,ppppppplVar9);
              if (local_328 == local_320) {
                plVar13 = (long *)(local_328 + (ulong)local_314 * 8);
              }
              else {
                plVar13 = (long *)(local_320 + (ulong)local_318 * 8);
              }
              while( true ) {
                if (plVar11 == plVar13) break;
                if (1 < *plVar11 + 2U) break;
                plVar11 = plVar11 + 1;
              }
            }
            else if ((*(char *)(ppppppplVar9 + 2) == '8') &&
                    (*(char *)(ppppppplVar9[-6] + 2) == '7')) goto code_r0x00c09e90;
          }
          else if (*(char *)(ppppppplVar9 + 2) == '7') {
            local_3d0._0_8_ = ppppppplVar9;
            for (pppppplVar26 = ppppppplVar9[1]; pppppplVar26 != (long ******)0x0;
                pppppplVar26 = (long ******)pppppplVar26[1]) {
              lVar43 = FUN_00f0b6b8(pppppplVar26);
              if (((*(char *)(lVar43 + 0x10) != '8') || (cVar4 = FUN_00eced74(), cVar4 != '\0')) ||
                 ((*(ushort *)(lVar43 + 0x12) & 1) != 0)) {
                FUN_00c020f0(&local_3b0,&local_328,ppppppplVar9);
                goto LAB_00c09e44;
              }
            }
            if (uStack_37c <= local_380) {
              FUN_00ffe354(&local_388,local_378,0,8);
            }
            local_388[local_380] = (long *****)local_3d0._0_8_;
            local_380 = local_380 + 1;
LAB_00c0a030:
            cVar4 = FUN_00bf9208(local_530,&local_3e8,&local_3b0);
            if (cVar4 == '\0') {
              iVar8 = (local_148 >> 1) + 1;
              if ((local_148 & 1) == 0) {
                uVar21 = local_138;
                if (local_138 * 3 <= (uint)(iVar8 * 4)) goto LAB_00c0a514;
LAB_00c0a418:
                if (uVar21 - (iVar8 + local_144) <= uVar21 >> 3) goto LAB_00c0a518;
              }
              else {
                uVar21 = 8;
                if ((uint)(iVar8 * 4) < 0x18) goto LAB_00c0a418;
LAB_00c0a514:
                uVar21 = uVar21 * 2;
LAB_00c0a518:
                FUN_00bfa97c(local_530,uVar21);
                FUN_00bf9208(local_530,&local_3e8,&local_3b0);
                iVar8 = (local_148 >> 1) + 1;
              }
              local_148 = local_148 & 1 | iVar8 << 1;
              if (*local_3b0 != (long ******)0xfffffffffffffff8) {
                local_144 = local_144 + -1;
              }
              *local_3b0 = (long ******)local_3e8;
              local_3b0[1] = (long ******)0x0;
              local_3b0[2] = (long ******)0x0;
              local_3b0[3] = (long ******)0x0;
              local_3b0[4] = (long ******)0x0;
            }
            this = (vector<unsigned_long,std::allocator<unsigned_long>> *)(local_3b0 + 2);
            local_3b0[1] = pppppplVar27;
            local_3b0 = (long *******)((long)local_2c0 - (long)*pppppplVar27);
            std::vector<unsigned_long,std::allocator<unsigned_long>>::emplace_back<unsigned_long>
                      (this,&local_3b0);
          }
          else {
            local_3d0._0_8_ = (long *******)0x0;
            if (*(char *)(ppppppplVar9 + 2) == '8') {
              if ((*(byte *)((long)ppppppplVar9 + 0x17) >> 6 & 1) == 0) {
                ppppppplVar45 =
                     ppppppplVar9 + ((ulong)*(uint *)((long)ppppppplVar9 + 0x14) & 0xfffffff) * -3;
              }
              else {
                ppppppplVar45 = (long *******)ppppppplVar9[-1];
              }
              local_3b0 = ppppppplVar9;
              if (((ppppppplVar15 == ppppppplVar45 + 3) &&
                  (pppppplVar26 = ppppppplVar9[-6], *(char *)(pppppplVar26 + 2) == '7')) &&
                 ((cVar4 = FUN_00eced74(pppppplVar26), cVar4 == '\0' &&
                  ((*(ushort *)((long)pppppplVar26 + 0x12) & 1) == 0)))) {
                if (local_34c <= local_350) {
                  FUN_00ffe354(&local_358,local_348,0,8);
                }
                local_358[local_350] = (long)local_3b0;
                local_350 = local_350 + 1;
                goto LAB_00c0a030;
              }
            }
          }
LAB_00c09e44:
          pppppplVar27 = pppppplVar27 + 3;
          if (pppppplVar25 == pppppplVar27) break;
        } while( true );
      }
      pppplVar1 = local_2a8 + local_2a0;
      pppplVar16 = local_2a8;
joined_r0x00c09ec0:
      if (pppplVar16 != pppplVar1) {
        do {
          ppplVar46 = *pppplVar16;
          pppppplVar27 = (long ******)FUN_00f0b6b8((ulong)ppplVar46[2] & 0xfffffffffffffff8);
          uVar21 = (uint)pppppplVar27;
          if ((local_148 & 1) == 0) {
            uVar42 = 0;
            if (local_138 != 0) {
              uVar24 = local_138 - 1;
              uVar21 = uVar24 & (uVar21 >> 4 ^ uVar21 >> 9);
              ppppppplVar15 = local_140 + (ulong)uVar21 * 5;
              pppppplVar25 = local_140[(ulong)uVar21 * 5];
              ppppppplVar9 = local_140;
              goto joined_r0x00c0a3cc;
            }
LAB_00c09edc:
            ppppppplVar15 = local_140 + uVar42 * 5;
LAB_00c09ee4:
            ppppppplVar9 = local_140 + (ulong)local_138 * 5;
          }
          else {
            uVar24 = 7;
            ppppppplVar9 = (long *******)&local_140;
            uVar21 = ((uint)((ulong)pppppplVar27 >> 4) & 0xfffffff ^ uVar21 >> 9) & 7;
            ppppppplVar15 = ppppppplVar9 + (ulong)uVar21 * 5;
            pppppplVar25 = ppppppplVar9[(ulong)uVar21 * 5];
joined_r0x00c0a3cc:
            if (pppppplVar27 != pppppplVar25) {
              if (pppppplVar25 != (long ******)0xfffffffffffffff8) {
                iVar8 = 1;
                do {
                  uVar21 = uVar21 + iVar8;
                  iVar8 = iVar8 + 1;
                  uVar21 = uVar21 & uVar24;
                  ppppppplVar15 = ppppppplVar9 + (ulong)uVar21 * 5;
                  if (pppppplVar27 == ppppppplVar9[(ulong)uVar21 * 5]) goto LAB_00c09f54;
                } while (ppppppplVar9[(ulong)uVar21 * 5] != (long ******)0xfffffffffffffff8);
              }
              ppppppplVar15 = (long *******)register0x00000008;
              if ((local_148 & 1) == 0) {
                uVar42 = (ulong)local_138;
                goto LAB_00c09edc;
              }
            }
LAB_00c09f54:
            ppppppplVar9 = (long *******)register0x00000008;
            if ((local_148 & 1) == 0) goto LAB_00c09ee4;
          }
          if ((ppppppplVar15 != ppppppplVar9) && (local_2c0 < ppplVar46[1])) goto LAB_00c0a070;
          pppplVar16 = pppplVar16 + 1;
          if (pppplVar1 == pppplVar16) break;
        } while( true );
      }
      FUN_00bfe2a0(&local_2c8);
      pppppplVar27 = (long ******)CONCAT44(uStack_2b4,local_2b8);
    } while (local_258 != pppppplVar27);
LAB_00c0a0b0:
  } while ((local_2a0 == 0) != (local_240 == 0));
  FUN_00bf9a38(auStack_248);
  FUN_00bf9a38(&local_2a8);
  FUN_00bf9a38(auStack_188);
  FUN_00bf9a38(auStack_1e8);
  lVar43 = (long)((ulong)local_350 * 8) >> 5;
  local_478 = local_530;
  plVar13 = local_358 + local_350;
  local_468 = local_530;
  plVar11 = local_358;
  local_480 = &local_328;
  local_470 = &local_328;
  if (lVar43 == 0) {
LAB_00c0ba28:
    lVar43 = (long)plVar13 - (long)plVar11 >> 3;
    if (lVar43 == 2) {
LAB_00c0bcb8:
      cVar4 = FUN_00c0231c(&local_470,*plVar11);
      if (cVar4 == '\0') {
        plVar11 = plVar11 + 1;
LAB_00c0bcd0:
        cVar4 = FUN_00c0231c(&local_470,*plVar11);
        if (cVar4 == '\0') {
          plVar11 = plVar13;
          goto LAB_00c0a1cc;
        }
      }
      goto LAB_00c0a18c;
    }
    if (lVar43 == 3) {
      cVar4 = FUN_00c0231c(&local_470,*plVar11);
      if (cVar4 != '\0') goto LAB_00c0a18c;
      plVar11 = plVar11 + 1;
      goto LAB_00c0bcb8;
    }
    if (lVar43 == 1) goto LAB_00c0bcd0;
    plVar11 = plVar13;
  }
  else {
    while (cVar4 = FUN_00c0231c(&local_470,*plVar11), cVar4 == '\0') {
      cVar4 = FUN_00c0231c(&local_470,plVar11[1]);
      if (cVar4 != '\0') {
        plVar11 = plVar11 + 1;
        break;
      }
      cVar4 = FUN_00c0231c(&local_470,plVar11[2]);
      if (cVar4 != '\0') {
        plVar11 = plVar11 + 2;
        break;
      }
      cVar4 = FUN_00c0231c(&local_470,plVar11[3]);
      lVar43 = lVar43 + -1;
      if (cVar4 != '\0') {
        plVar11 = plVar11 + 3;
        break;
      }
      plVar11 = plVar11 + 4;
      if (lVar43 == 0) goto LAB_00c0ba28;
    }
LAB_00c0a18c:
    if (plVar13 != plVar11) {
      plVar19 = plVar11 + 1;
      if (plVar13 != plVar19) {
        do {
          cVar4 = FUN_00c0231c(&local_480,*plVar19);
          plVar33 = plVar11;
          if (cVar4 == '\0') {
            plVar33 = plVar11 + 1;
            *plVar11 = *plVar19;
          }
          plVar19 = plVar19 + 1;
          plVar11 = plVar33;
        } while (plVar13 != plVar19);
      }
    }
  }
LAB_00c0a1cc:
  FUN_00c0267c(&local_358,plVar11,local_358 + local_350);
  lVar43 = (long)((ulong)local_350 * 8) >> 5;
  plVar13 = local_358 + local_350;
  plVar11 = local_358;
  while( true ) {
    if (lVar43 == 0) goto LAB_00c0bab0;
    iVar8 = FUN_00c021a0(&local_328,*(undefined8 *)(*plVar11 + -0x30));
    if (iVar8 != 0) goto LAB_00c0a25c;
    iVar8 = FUN_00c021a0(&local_328,*(undefined8 *)(plVar11[1] + -0x30));
    if (iVar8 != 0) break;
    iVar8 = FUN_00c021a0(&local_328,*(undefined8 *)(plVar11[2] + -0x30));
    if (iVar8 != 0) {
      plVar11 = plVar11 + 2;
      goto LAB_00c0a25c;
    }
    iVar8 = FUN_00c021a0(&local_328,*(undefined8 *)(plVar11[3] + -0x30));
    if (iVar8 != 0) {
      plVar11 = plVar11 + 3;
      goto LAB_00c0a25c;
    }
    lVar43 = lVar43 + -1;
    plVar11 = plVar11 + 4;
  }
  plVar11 = plVar11 + 1;
LAB_00c0a25c:
  plVar19 = plVar11;
  if (plVar13 != plVar11) {
    while (plVar19 = plVar19 + 1, plVar13 != plVar19) {
      iVar8 = FUN_00c021a0(&local_328,*(undefined8 *)(*plVar19 + -0x30));
      if (iVar8 == 0) {
        *plVar11 = *plVar19;
        plVar11 = plVar11 + 1;
      }
    }
  }
LAB_00c0a298:
  FUN_00c0267c(&local_358,plVar11,local_358 + local_350);
  lVar43 = (long)((ulong)local_380 * 8) >> 5;
  pppppplVar25 = local_388 + local_380;
  pppppplVar27 = local_388;
  while( true ) {
    pppppplVar26 = pppppplVar25;
    if (lVar43 == 0) goto LAB_00c0ba60;
    iVar8 = FUN_00c021a0(&local_328,*pppppplVar27);
    if (iVar8 != 0) goto LAB_00c0a318;
    iVar8 = FUN_00c021a0(&local_328,pppppplVar27[1]);
    if (iVar8 != 0) break;
    iVar8 = FUN_00c021a0(&local_328,pppppplVar27[2]);
    if (iVar8 != 0) {
      pppppplVar27 = pppppplVar27 + 2;
      goto LAB_00c0a318;
    }
    iVar8 = FUN_00c021a0(&local_328,pppppplVar27[3]);
    if (iVar8 != 0) {
      pppppplVar27 = pppppplVar27 + 3;
      goto LAB_00c0a318;
    }
    lVar43 = lVar43 + -1;
    pppppplVar27 = pppppplVar27 + 4;
  }
  pppppplVar27 = pppppplVar27 + 1;
LAB_00c0a318:
  pppppplVar14 = pppppplVar27;
  if (pppppplVar25 != pppppplVar27) {
    while( true ) {
      pppppplVar26 = pppppplVar14;
      pppppplVar27 = pppppplVar27 + 1;
      if (pppppplVar25 == pppppplVar27) break;
      iVar8 = FUN_00c021a0(&local_328,*pppppplVar27);
      pppppplVar14 = pppppplVar26;
      if (iVar8 == 0) {
        *pppppplVar26 = *pppppplVar27;
        pppppplVar14 = pppppplVar26 + 1;
      }
    }
  }
LAB_00c0a358:
  local_380 = (uint)((long)pppppplVar26 - (long)local_388 >> 3);
  if ((local_380 != 0) || (uVar34 = 0, local_350 != 0)) {
    FUN_00bfa6f4(auStack_268,param_2,0,0);
    local_200 = 0;
    local_2c8 = &local_2a8;
    local_1fc = 4;
    local_208 = auStack_1f8;
    local_2b8 = 4;
    uStack_2b4 = 0;
    local_2b0 = 0;
    local_3b0 = (long *******)0x1;
    local_2c0 = local_2c8;
    for (ppppppplVar9 = (long *******)&local_3a8; &local_388 != ppppppplVar9;
        ppppppplVar9 = ppppppplVar9 + 4) {
      if (ppppppplVar9 != (long *******)0x0) {
        *ppppppplVar9 = (long ******)0xfffffffffffffff8;
      }
    }
    local_460 = (long ******)0x0;
    local_458 = (long ******)0x0;
    local_450 = (long ******)0x0;
    FUN_00ecdb60(param_2);
    uVar34 = FUN_00efe4a4();
    pppppplVar27 = local_388 + local_380;
    if (local_388 != pppppplVar27) {
      local_528 = local_388;
      do {
        iVar8 = 0;
        ppppppplVar9 = (long *******)*local_528;
        local_458 = local_460;
        pppppplVar25 = *ppppppplVar9;
        uVar21 = *(uint *)(pppppplVar25 + 1);
        local_3d0._0_8_ = ppppppplVar9;
        lVar43 = FUN_00bfab04(local_530,local_3d0);
        pppppplVar26 = ppppppplVar9[-3];
        lVar10 = **(long **)(lVar43 + 8);
        FUN_007a2238(auStack_268,ppppppplVar9);
        lVar47 = *(long *)(lVar43 + 0x18);
        plVar11 = *(long **)(lVar43 + 0x10);
        lVar38 = 0;
        local_5d0 = 0;
        local_5f0 = *plVar11;
        while( true ) {
          uVar12 = thunk_FUN_00f06fbc(*pppppplVar25,(int)local_5f0 << 3);
          ppppplVar22 = *ppppppplVar9[-3];
          if (*(char *)(ppppplVar22 + 1) == '\x10') {
            ppppplVar22 = (long *****)*ppppplVar22[2];
          }
          uVar24 = *(uint *)(ppppplVar22 + 1);
          uVar12 = thunk_FUN_00f09308(uVar12,uVar24 >> 8);
          iVar5 = FUN_00e9f57c(uVar34,uVar24 >> 8);
          FUN_00bf9ad0(local_490,iVar5 << 3,lVar38);
          auVar48 = FUN_00f0c9c8(pppppplVar26);
          local_420 = 5;
          uStack_41f = 3;
          pcStack_4c8 = ".";
          local_4c0 = CONCAT62(uStack_41e,0x305);
          local_4d0 = (long *******)local_448;
          local_430 = (long *******)local_448;
          local_428 = ".";
          local_448 = auVar48;
          plVar13 = (long *)FUN_00c00884(auStack_268,uVar34,pppppplVar26,local_490,uVar12,&local_4d0
                                        );
          uVar6 = FUN_00bf92cc(ppppppplVar9,lVar38,uVar34);
          auVar48 = FUN_00f0c9c8(ppppppplVar9);
          local_3d8 = 5;
          uStack_3d7 = 1;
          uVar12 = **(undefined8 **)(*plVar13 + 0x10);
          local_3c0 = (long ******)CONCAT62(local_3c0._2_6_,0x101);
          local_3e8 = (long *******)local_400;
          local_400 = auVar48;
          pppppplVar14 = (long ******)FUN_00f0bbf8(0x40,1);
          FUN_00ed2af8(pppppplVar14,uVar12,plVar13,local_3d0,0,0);
          FUN_00bfb708(auStack_228,pppppplVar14,&local_3e8,local_260,local_258);
          FUN_003b8320(auStack_268,pppppplVar14);
          FUN_00ed2b20(pppppplVar14,uVar6);
          local_4a0._0_8_ = pppppplVar14;
          if ((0x40 < (uint)local_490._8_4_) && ((long *****)local_490._0_8_ != (long *****)0x0)) {
            operator_delete__((void *)local_490._0_8_);
          }
          FUN_00ecf4f8(local_4a0._0_8_,ppppppplVar9,&DAT_012a5b40,2);
          if (local_458 == local_450) {
            FUN_00c02f38(&local_460,local_4a0);
          }
          else {
            if (local_458 != (long ******)0x0) {
              *local_458 = (long *****)local_4a0._0_8_;
            }
            local_458 = local_458 + 1;
          }
          local_3d0._0_8_ = lVar38 + lVar10;
          local_3d0._8_8_ = local_3d0._0_8_ + local_5f0;
          if ((*(byte *)(local_4a0._0_8_ + 0x17) >> 6 & 1) == 0) {
            local_3c0 = (long ******)
                        (local_4a0._0_8_ +
                        ((ulong)*(uint *)(local_4a0._0_8_ + 0x14) & 0xfffffff) * -3 * 8);
          }
          else {
            local_3c0 = *(long *******)(local_4a0._0_8_ + -8);
          }
          local_3c0 = (long ******)((ulong)local_3c0 & 0xfffffffffffffffb);
          if (local_1fc <= local_200) {
            FUN_00ffe354(&local_208,auStack_1f8,0,0x18);
          }
          local_570 = (int)((ulong)(lVar47 - (long)plVar11) >> 3);
          puVar37 = (undefined8 *)(local_208 + (ulong)local_200 * 0x18);
          *puVar37 = local_3d0._0_8_;
          puVar37[1] = local_3d0._8_8_;
          puVar37[2] = local_3c0;
          local_200 = local_200 + 1;
          if (local_570 <= iVar8) break;
          iVar8 = iVar8 + 1;
          lVar38 = *(long *)(*(long *)(lVar43 + 0x10) + local_5d0);
          uVar42 = (ulong)(uVar21 >> 0xb);
          if (iVar8 < local_570) {
            uVar42 = *(ulong *)(*(long *)(lVar43 + 0x10) + local_5d0 + 8);
          }
          local_5f0 = uVar42 - lVar38;
          local_5d0 = local_5d0 + 8;
        }
        local_5a8 = ppppppplVar9[1];
        bVar2 = false;
        if (local_5a8 != (long ******)0x0) {
          do {
            ppppppplVar15 = (long *******)FUN_00f0b6b8();
            if (local_350 == 0) {
LAB_00c0ab2c:
              ppppppplVar45 = (long *******)ppppppplVar15[-3];
              FUN_007a2238(auStack_268,ppppppplVar15);
              iVar8 = (int)((long)local_458 - (long)local_460 >> 3);
              if (0 < iVar8) {
                iVar5 = 0;
                ppppplVar22 = *local_460;
                uVar42 = 0;
                ppppplVar23 = *ppppppplVar15[-3];
                pppplVar16 = *ppppplVar22;
                cVar4 = *(char *)(ppppplVar23 + 1);
                lVar10 = 0;
                while( true ) {
                  if (cVar4 == '\x10') {
                    ppppplVar23 = (long *****)*ppppplVar23[2];
                  }
                  uVar12 = thunk_FUN_00f09308(pppplVar16,*(uint *)(ppppplVar23 + 1) >> 8);
                  ppppplVar23 = *ppppppplVar15[-3];
                  if (*(char *)(ppppplVar23 + 1) == '\x10') {
                    ppppplVar23 = (long *****)*ppppplVar23[2];
                  }
                  iVar7 = FUN_00e9f57c(uVar34,*(uint *)(ppppplVar23 + 1) >> 8);
                  uVar21 = iVar7 * 8;
                  local_3e0 = (char *)CONCAT44(local_3e0._4_4_,uVar21);
                  if (uVar21 < 0x41) {
                    local_3e8 = (long *******)
                                (0xffffffffffffffffU >> ((ulong)(0x3f - (uVar21 - 1 & 0x3f)) & 0x3f)
                                & uVar42);
                  }
                  else {
                    FUN_00fd8a88(&local_3e8,uVar42,0);
                  }
                  auVar48 = FUN_00f0c9c8(ppppppplVar45);
                  local_408 = 5;
                  uStack_407 = 3;
                  local_4c0 = CONCAT62(uStack_406,0x305);
                  local_4d0 = (long *******)local_3d0;
                  pcStack_4c8 = ".";
                  local_418 = (long *******)local_3d0;
                  local_410 = ".";
                  local_3d0 = auVar48;
                  uVar12 = FUN_00c00884(auStack_268,uVar34,ppppppplVar45,&local_3e8,uVar12,
                                        &local_4d0);
                  uVar6 = FUN_00bf92cc(ppppppplVar15,uVar42,uVar34);
                  uVar12 = FUN_00bfba7c(auStack_268,ppppplVar22,uVar12);
                  FUN_00ed2c88(uVar12,uVar6);
                  if ((0x40 < (uint)local_3e0) && (local_3e8 != (long *******)0x0)) {
                    operator_delete__(local_3e8);
                  }
                  iVar5 = iVar5 + 1;
                  FUN_00ecf4f8(uVar12,ppppppplVar9,&DAT_012a56e0,2);
                  if (iVar5 == iVar8) break;
                  uVar42 = 0;
                  ppppplVar22 = *(long ******)((long)local_460 + lVar10 + 8);
                  if (iVar5 != 0) {
                    uVar42 = *(ulong *)(*(long *)(lVar43 + 0x10) + lVar10);
                  }
                  ppppplVar23 = *ppppppplVar15[-3];
                  pppplVar16 = *ppppplVar22;
                  cVar4 = *(char *)(ppppplVar23 + 1);
                  lVar10 = lVar10 + 8;
                }
              }
              if (*(char *)(ppppppplVar45 + 2) == '6') {
                local_3e8 = ppppppplVar45;
                FUN_00c026e0(local_3d0,&local_2c8,ppppppplVar45);
                FUN_00c07280(param_1 + 0x18,&local_3e8);
              }
              else {
                local_3e8 = (long *******)0x0;
                pppppplVar25 = (long ******)FUN_00f0dc8c(ppppppplVar45);
                if (*(char *)(pppppplVar25 + 2) == '6') {
                  local_3d0._0_8_ = pppppplVar25;
                  FUN_00c07280(param_1 + 0x18,local_3d0);
                }
              }
              local_3d0._0_8_ = ppppppplVar15;
              FUN_00c05a28(param_1 + 0xc0,local_3d0);
            }
            else {
              uVar21 = (uint)ppppppplVar15;
              if ((local_148 & 1) == 0) {
                if (local_138 == 0) goto LAB_00c0ab2c;
                uVar24 = local_138 - 1;
                uVar21 = uVar24 & ((uint)((ulong)ppppppplVar15 >> 4) & 0xfffffff ^ uVar21 >> 9);
                ppppppplVar31 = (long *******)local_140[(ulong)uVar21 * 5];
                ppppppplVar45 = local_140;
              }
              else {
                uVar24 = 7;
                uVar21 = (uVar21 >> 4 ^ uVar21 >> 9) & 7;
                ppppppplVar31 = (&local_140)[(ulong)uVar21 * 5];
                ppppppplVar45 = (long *******)&local_140;
              }
              if (ppppppplVar15 != ppppppplVar31) {
                if (ppppppplVar31 != (long *******)&DAT_fffffffffffffff8) {
                  iVar8 = 1;
                  do {
                    uVar21 = uVar21 + iVar8 & uVar24;
                    iVar8 = iVar8 + 1;
                    if (ppppppplVar15 == (long *******)ppppppplVar45[(ulong)uVar21 * 5])
                    goto LAB_00c0b344;
                  } while (ppppppplVar45[(ulong)uVar21 * 5] != (long ******)&DAT_fffffffffffffff8);
                }
                goto LAB_00c0ab2c;
              }
LAB_00c0b344:
              bVar2 = true;
            }
            pppppplVar25 = local_460;
            local_5a8 = (long ******)local_5a8[1];
          } while (local_5a8 != (long ******)0x0);
          if (bVar2) {
            local_3b8 = local_450;
            local_3d0._8_8_ = local_460;
            local_460 = (long ******)0x0;
            local_3c0 = local_458;
            local_458 = (long ******)0x0;
            local_450 = (long ******)0x0;
            if (((ulong)local_3b0 & 1) == 0) {
              if (local_3a0 != 0) {
                uVar21 = local_3a0 - 1;
                uVar42 = (ulong)(((uint)((ulong)ppppppplVar9 >> 4) & 0xfffffff ^
                                 (uint)ppppppplVar9 >> 9) & uVar21);
                lVar10 = uVar42 << 5;
                ppppppplVar15 = local_3a8;
                goto LAB_00c0b9a0;
              }
              ppppppplVar32 = (long *******)0x0;
              iVar8 = ((uint)local_3b0 >> 1) + 1;
              uVar21 = 0;
LAB_00c0b8c0:
              uVar24 = uVar21 * 3;
            }
            else {
              lVar10 = 0;
              uVar42 = 0;
              uVar21 = 0;
              ppppppplVar15 = (long *******)&local_3a8;
LAB_00c0b9a0:
              ppppppplVar31 = *(long ********)((long)ppppppplVar15 + lVar10);
              ppppppplVar45 = (long *******)((long)ppppppplVar15 + lVar10);
              if (ppppppplVar9 == ppppppplVar31) {
LAB_00c0b9b4:
                if (pppppplVar25 != (long ******)0x0) {
                  local_3d0._0_8_ = ppppppplVar9;
                  operator_delete(pppppplVar25);
                }
                goto LAB_00c0ad84;
              }
              if (ppppppplVar31 == (long *******)&DAT_fffffffffffffff8) {
LAB_00c0bd20:
                ppppppplVar32 = ppppppplVar45;
              }
              else {
                iVar8 = 1;
                ppppppplVar32 = (long *******)0x0;
                do {
                  uVar42 = (ulong)((int)uVar42 + iVar8 & uVar21);
                  if ((ppppppplVar32 == (long *******)0x0) &&
                     (ppppppplVar31 == (long *******)&DAT_fffffffffffffff0)) {
                    ppppppplVar32 = ppppppplVar45;
                  }
                  ppppppplVar45 = ppppppplVar15 + uVar42 * 4;
                  iVar8 = iVar8 + 1;
                  ppppppplVar31 = (long *******)ppppppplVar15[uVar42 * 4];
                  if (ppppppplVar9 == ppppppplVar31) goto LAB_00c0b9b4;
                } while (ppppppplVar31 != (long *******)&DAT_fffffffffffffff8);
                if (ppppppplVar32 == (long *******)0x0) goto LAB_00c0bd20;
              }
              iVar8 = ((uint)local_3b0 >> 1) + 1;
              if (((ulong)local_3b0 & 1) == 0) {
                uVar21 = local_3a0;
                goto LAB_00c0b8c0;
              }
              uVar24 = 3;
              uVar21 = 1;
            }
            if ((uint)(iVar8 * 4) < uVar24) {
              local_3d0._0_8_ = ppppppplVar9;
              if ((uVar21 - local_3b0._4_4_) - iVar8 <= uVar21 >> 3) goto LAB_00c0bd60;
            }
            else {
              uVar21 = uVar21 * 2;
LAB_00c0bd60:
              local_3d0._0_8_ = ppppppplVar9;
              FUN_00c09b68(&local_3b0,uVar21);
              FUN_00c03420(&local_3b0,local_3d0,&local_3e8);
              iVar8 = ((uint)local_3b0 >> 1) + 1;
              ppppppplVar32 = local_3e8;
            }
            if (*ppppppplVar32 != (long ******)0xfffffffffffffff8) {
              local_3b0._4_4_ = local_3b0._4_4_ + -1;
            }
            local_3b0 = (long *******)CONCAT44(local_3b0._4_4_,(uint)local_3b0 & 1 | iVar8 << 1);
            *ppppppplVar32 = (long ******)local_3d0._0_8_;
            ppppppplVar32[1] = (long ******)0x0;
            ppppppplVar32[2] = (long ******)0x0;
            ppppppplVar32[3] = (long ******)0x0;
            ppppppplVar32[1] = (long ******)local_3d0._8_8_;
            ppppppplVar32[2] = local_3c0;
            ppppppplVar32[3] = local_3b8;
          }
        }
LAB_00c0ad84:
        local_528 = local_528 + 1;
        local_3d0._0_8_ = ppppppplVar9;
        FUN_00c05a28(param_1 + 0xc0,local_3d0);
        *(ulong *)(*(long *)(lVar43 + 8) + 0x10) = *(ulong *)(*(long *)(lVar43 + 8) + 0x10) & 7;
      } while (pppppplVar27 != local_528);
    }
    plVar11 = local_358 + local_350;
    if (local_358 != plVar11) {
      local_580 = local_358;
LAB_00c0ae44:
      ppppppplVar15 = (long *******)*local_580;
      ppppppplVar9 = (long *******)ppppppplVar15[-6];
      pppppplVar27 = *ppppppplVar9;
      uVar21 = *(uint *)(pppppplVar27 + 1);
      local_3d0._0_8_ = ppppppplVar15;
      lVar43 = FUN_00bfab04(local_530,local_3d0);
      pppppplVar25 = ppppppplVar9[-3];
      lVar10 = **(long **)(lVar43 + 8);
      pppppplVar26 = ppppppplVar15[-3];
      if (((ulong)local_3b0 & 1) == 0) {
        uVar42 = 0;
        if (local_3a0 != 0) {
          uVar24 = local_3a0 - 1;
          uVar42 = (ulong)(((uint)((ulong)ppppppplVar9 >> 4) & 0xfffffff ^ (uint)ppppppplVar9 >> 9)
                          & uVar24);
          ppppppplVar32 = (long *******)local_3a8[uVar42 * 4];
          ppppppplVar45 = local_3a8 + uVar42 * 4;
          ppppppplVar31 = local_3a8;
          goto joined_r0x00c0b84c;
        }
LAB_00c0aec0:
        ppppppplVar45 = local_3a8 + uVar42 * 4;
LAB_00c0aec8:
        ppppppplVar31 = local_3a8 + (ulong)local_3a0 * 4;
      }
      else {
        uVar42 = 0;
        ppppppplVar45 = (long *******)&local_3a8;
        uVar24 = 0;
        ppppppplVar31 = ppppppplVar45;
        ppppppplVar32 = local_3a8;
joined_r0x00c0b84c:
        if (ppppppplVar9 != ppppppplVar32) {
          if (ppppppplVar32 != (long *******)&DAT_fffffffffffffff8) {
            iVar8 = 1;
            do {
              uVar42 = (ulong)((int)uVar42 + iVar8 & uVar24);
              iVar8 = iVar8 + 1;
              ppppppplVar45 = ppppppplVar31 + uVar42 * 4;
              if (ppppppplVar9 == (long *******)ppppppplVar31[uVar42 * 4]) goto LAB_00c0b850;
            } while (ppppppplVar31[uVar42 * 4] != (long ******)&DAT_fffffffffffffff8);
          }
          ppppppplVar45 = &local_388;
          if (((ulong)local_3b0 & 1) == 0) {
            uVar42 = (ulong)local_3a0;
            goto LAB_00c0aec0;
          }
        }
LAB_00c0b850:
        ppppppplVar31 = &local_388;
        if (((ulong)local_3b0 & 1) == 0) goto LAB_00c0aec8;
      }
      ppppppplVar32 = ppppppplVar45 + 1;
      if (ppppppplVar45 == ppppppplVar31) {
        ppppppplVar32 = (long *******)0x0;
      }
      lVar38 = 0;
      iVar8 = 0;
      lVar35 = 0;
      plVar13 = *(long **)(lVar43 + 0x10);
      lVar47 = *(long *)(lVar43 + 0x18);
      lVar39 = *plVar13;
      do {
        uVar12 = thunk_FUN_00f06fbc(*pppppplVar27,(int)lVar39 << 3);
        ppppplVar22 = *ppppppplVar9[-3];
        if (*(char *)(ppppplVar22 + 1) == '\x10') {
          ppppplVar22 = (long *****)*ppppplVar22[2];
        }
        uVar17 = thunk_FUN_00f09308(uVar12,*(uint *)(ppppplVar22 + 1) >> 8);
        ppppplVar22 = *ppppppplVar15[-3];
        if (*(char *)(ppppplVar22 + 1) == '\x10') {
          uVar12 = thunk_FUN_00f09308(uVar12,*(uint *)(*ppppplVar22[2] + 1) >> 8);
          if (ppppppplVar32 != (long *******)0x0) goto LAB_00c0b014;
LAB_00c0b16c:
          FUN_007a2238(auStack_268,ppppppplVar9);
          ppppplVar22 = *ppppppplVar9[-3];
          if (*(char *)(ppppplVar22 + 1) == '\x10') {
            ppppplVar22 = (long *****)*ppppplVar22[2];
          }
          iVar5 = FUN_00e9f57c(uVar34,*(uint *)(ppppplVar22 + 1) >> 8);
          FUN_00bf9ad0(&local_4b0,iVar5 << 3,lVar35);
          auVar48 = FUN_00f0c9c8(pppppplVar25);
          local_3f0 = 5;
          uStack_3ef = 3;
          pcStack_4c8 = ".";
          local_4c0 = CONCAT62(uStack_3ee,0x305);
          local_4d0 = (long *******)local_4a0;
          local_400._0_8_ = local_4a0;
          local_400._8_8_ = ".";
          local_4a0 = auVar48;
          plVar19 = (long *)FUN_00c00884(auStack_268,uVar34,pppppplVar25,&local_4b0,uVar17,
                                         &local_4d0);
          uVar6 = FUN_00bf92cc(ppppppplVar9,lVar35,uVar34);
          auVar48 = FUN_00f0c9c8(ppppppplVar9);
          local_438 = 5;
          local_437 = 1;
          uVar30 = **(undefined8 **)(*plVar19 + 0x10);
          local_3c0 = (long ******)CONCAT62(local_3c0._2_6_,0x101);
          local_448._0_8_ = local_490;
          local_490 = auVar48;
          uVar17 = FUN_00f0bbf8(0x40,1);
          FUN_00ed2af8(uVar17,uVar30,plVar19,local_3d0,0,0);
          FUN_00bfb708(auStack_228,uVar17,local_448,local_260,local_258);
          FUN_003b8320(auStack_268,uVar17);
          FUN_00ed2b20(uVar17,uVar6);
          auVar3._8_8_ = local_400._8_8_;
          auVar3._0_8_ = local_400._0_8_;
          auVar48._8_8_ = local_448._8_8_;
          auVar48._0_8_ = local_448._0_8_;
          if (0x40 < local_4a8) {
            local_448 = auVar48;
            local_400 = auVar3;
            if (local_4b0 != (void *)0x0) {
              operator_delete__(local_4b0);
            }
          }
        }
        else {
          uVar12 = thunk_FUN_00f09308(uVar12,*(uint *)(ppppplVar22 + 1) >> 8);
          if (ppppppplVar32 == (long *******)0x0) goto LAB_00c0b16c;
LAB_00c0b014:
          uVar17 = *(undefined8 *)((long)*ppppppplVar32 + lVar38);
        }
        FUN_007a2238(auStack_268,ppppppplVar15);
        ppppplVar22 = *ppppppplVar15[-3];
        if (*(char *)(ppppplVar22 + 1) == '\x10') {
          ppppplVar22 = (long *****)*ppppplVar22[2];
        }
        iVar5 = FUN_00e9f57c(uVar34,*(uint *)(ppppplVar22 + 1) >> 8);
        FUN_00bf9ad0(local_448,iVar5 << 3,lVar35);
        local_3d0 = FUN_00f0c9c8(pppppplVar26);
        local_3d8 = 5;
        uStack_3d7 = 3;
        pcStack_4c8 = ".";
        local_4c0 = CONCAT62(uStack_3d6,0x305);
        local_4d0 = (long *******)local_3d0;
        local_3e8 = (long *******)local_3d0;
        local_3e0 = ".";
        uVar12 = FUN_00c00884(auStack_268,uVar34,pppppplVar26,local_448,uVar12,&local_4d0);
        uVar6 = FUN_00bf92cc(ppppppplVar15,lVar35,uVar34);
        lVar18 = FUN_00bfba7c(auStack_268,uVar17,uVar12);
        FUN_00ed2c88(lVar18,uVar6);
        if ((0x40 < (uint)local_448._8_4_) && ((long ******)local_448._0_8_ != (long ******)0x0)) {
          operator_delete__((void *)local_448._0_8_);
        }
        local_3d0._0_8_ = lVar35 + lVar10;
        local_3d0._8_8_ = local_3d0._0_8_ + lVar39;
        if ((*(byte *)(lVar18 + 0x17) >> 6 & 1) == 0) {
          lVar18 = lVar18 + ((ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar18 = *(long *)(lVar18 + -8);
        }
        local_3c0 = (long ******)(lVar18 + 0x18U & 0xfffffffffffffffb);
        if (local_1fc <= local_200) {
          FUN_00ffe354(&local_208,auStack_1f8,0,0x18);
        }
        local_5a0 = (int)((ulong)(lVar47 - (long)plVar13) >> 3);
        puVar37 = (undefined8 *)(local_208 + (ulong)local_200 * 0x18);
        *puVar37 = local_3d0._0_8_;
        puVar37[1] = local_3d0._8_8_;
        puVar37[2] = local_3c0;
        local_200 = local_200 + 1;
        if (local_5a0 <= iVar8) goto LAB_00c0b3d0;
        iVar8 = iVar8 + 1;
        lVar35 = *(long *)(*(long *)(lVar43 + 0x10) + lVar38);
        uVar42 = (ulong)(uVar21 >> 0xb);
        if (iVar8 < local_5a0) {
          uVar42 = *(ulong *)(*(long *)(lVar43 + 0x10) + lVar38 + 8);
        }
        lVar39 = uVar42 - lVar35;
        lVar38 = lVar38 + 8;
      } while( true );
    }
LAB_00c0b440:
    __src = local_208;
    puVar28 = *(undefined8 **)(param_3 + 8);
    puVar41 = puVar28 + (ulong)*(uint *)(param_3 + 0x10) * 3;
    lVar43 = ((long)((ulong)*(uint *)(param_3 + 0x10) * 0x18) >> 3) * -0x5555555555555555 >> 2;
    puVar37 = puVar28;
    if (lVar43 == 0) {
LAB_00c0b4ec:
      lVar43 = ((long)puVar41 - (long)puVar37 >> 3) * -0x5555555555555555;
      if (lVar43 == 2) {
LAB_00c0beb8:
        if ((puVar37[2] & 0xfffffffffffffff8) != 0) {
          puVar37 = puVar37 + 3;
LAB_00c0b520:
          if ((puVar37[2] & 0xfffffffffffffff8) != 0) goto LAB_00c0b57c;
        }
        goto LAB_00c0b530;
      }
      if (lVar43 == 3) {
        if ((puVar37[2] & 0xfffffffffffffff8) == 0) goto LAB_00c0b530;
        puVar37 = puVar37 + 3;
        goto LAB_00c0beb8;
      }
      if (lVar43 == 1) goto LAB_00c0b520;
    }
    else {
      if ((puVar28[2] & 0xfffffffffffffff8) != 0) {
        if ((puVar28[5] & 0xfffffffffffffff8) == 0) {
          puVar37 = puVar28 + 3;
        }
        else if ((puVar28[8] & 0xfffffffffffffff8) == 0) {
          puVar37 = puVar28 + 6;
        }
        else {
          puVar44 = puVar28;
          if ((puVar28[0xb] & 0xfffffffffffffff8) == 0) {
            puVar37 = puVar28 + 9;
          }
          else {
            while( true ) {
              lVar43 = lVar43 + -1;
              puVar37 = puVar44 + 0xc;
              if (lVar43 == 0) goto LAB_00c0b4ec;
              if ((puVar44[0xe] & 0xfffffffffffffff8) == 0) goto LAB_00c0b530;
              if ((puVar44[0x11] & 0xfffffffffffffff8) == 0) break;
              if ((puVar44[0x14] & 0xfffffffffffffff8) == 0) {
                puVar37 = puVar44 + 0x12;
                goto LAB_00c0b530;
              }
              if ((puVar44[0x17] & 0xfffffffffffffff8) == 0) {
                puVar37 = puVar44 + 0x15;
                goto LAB_00c0b530;
              }
              puVar44 = puVar37;
            }
            puVar37 = puVar44 + 0xf;
          }
        }
      }
LAB_00c0b530:
      if (puVar41 != puVar37) {
        puVar44 = puVar37 + 3;
        puVar20 = puVar37;
        if (puVar41 != puVar44) {
          do {
            puVar37 = puVar20;
            if ((puVar44[2] & 0xfffffffffffffff8) != 0) {
              uVar34 = puVar44[1];
              *puVar20 = *puVar44;
              puVar20[1] = uVar34;
              puVar37 = puVar20 + 3;
              puVar20[2] = puVar44[2];
            }
            puVar44 = puVar44 + 3;
            puVar20 = puVar37;
          } while (puVar41 != puVar44);
          puVar28 = *(undefined8 **)(param_3 + 8);
        }
        puVar41 = puVar37;
      }
    }
LAB_00c0b57c:
    __n = (ulong)local_200 * 0x18;
    uVar36 = ((long)puVar41 - (long)puVar28 >> 3) * -0x5555555555555555;
    uVar40 = ((long)__n >> 3) * -0x5555555555555555;
    *(int *)(param_3 + 0x10) = (int)uVar36;
    uVar42 = uVar36 & 0xffffffff;
    if ((ulong)*(uint *)(param_3 + 0x14) - (uVar36 & 0xffffffff) < uVar40) {
      FUN_00ffe354(param_3 + 8,param_3 + 0x18,(uVar36 & 0xffffffff) + uVar40);
      puVar28 = *(undefined8 **)(param_3 + 8);
      uVar42 = (ulong)*(uint *)(param_3 + 0x10);
    }
    if (__n != 0) {
      memcpy(puVar28 + uVar42 * 3,__src,__n);
      puVar28 = *(undefined8 **)(param_3 + 8);
      uVar42 = (ulong)*(uint *)(param_3 + 0x10);
    }
    uVar42 = uVar42 + uVar40;
    puVar41 = puVar28 + (long)(int)uVar36 * 3;
    *(int *)(param_3 + 0x10) = (int)uVar42;
    puVar37 = puVar28 + (uVar42 & 0xffffffff) * 3;
    if (puVar41 != puVar37) {
      FUN_00bfafd0(puVar41,puVar37,
                   (0x3f - LZCOUNT(((long)puVar37 - (long)puVar41 >> 3) * -0x5555555555555555)) * 2)
      ;
      if ((long)puVar37 - (long)puVar41 < 0x198) {
        FUN_00bfaca8(puVar41,puVar37);
      }
      else {
        puVar28 = puVar41 + 0x30;
        FUN_00bfaca8(puVar41,puVar28);
        if (puVar37 != puVar28) {
          do {
            puVar44 = puVar28 + 3;
            FUN_00bf9b0c(puVar28);
            puVar28 = puVar44;
          } while (puVar37 != puVar44);
          puVar28 = *(undefined8 **)(param_3 + 8);
          uVar42 = (ulong)*(uint *)(param_3 + 0x10);
          goto LAB_00c0b694;
        }
      }
      puVar28 = *(undefined8 **)(param_3 + 8);
      uVar42 = (ulong)*(uint *)(param_3 + 0x10);
    }
LAB_00c0b694:
    puVar37 = puVar28 + (uVar42 & 0xffffffff) * 3;
    if ((puVar41 != puVar37) && (puVar41 != puVar28)) {
      lVar38 = ((long)((uVar42 & 0xffffffff) * 0x18) >> 3) * -0x5555555555555555;
      lVar43 = ((long)puVar41 - (long)puVar28 >> 3) * -0x5555555555555555;
      lVar10 = ((long)puVar37 - (long)puVar41 >> 3) * -0x5555555555555555;
      if (lVar38 == 0) {
LAB_00c0be70:
        puVar44 = (undefined8 *)0x0;
        FUN_00bfb3e4(puVar28,puVar41,puVar37,lVar43,lVar10);
      }
      else {
        while( true ) {
          puVar44 = operator_new(lVar38 * 0x18,(nothrow_t *)&std::nothrow);
          if (puVar44 != (undefined8 *)0x0) break;
          lVar38 = lVar38 >> 1;
          if (lVar38 == 0) goto LAB_00c0be70;
        }
        puVar20 = puVar44 + lVar38 * 3;
        if (puVar20 != puVar44) {
          uVar34 = puVar28[1];
          *puVar44 = *puVar28;
          puVar44[1] = uVar34;
          puVar29 = puVar44 + 3;
          puVar44[2] = puVar28[2];
          if (puVar20 == puVar29) {
            puVar20 = puVar44;
          }
          else {
            do {
              if (puVar29 != (undefined8 *)0x0) {
                puVar29[2] = puVar29[-1];
                *puVar29 = puVar29[-3];
                puVar29[1] = puVar29[-2];
              }
              puVar29 = puVar29 + 3;
            } while (puVar20 != puVar29);
            puVar20 = puVar44 + ((((ulong)((long)puVar20 - (long)(puVar44 + 6)) >> 3) *
                                  0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3;
          }
          uVar34 = puVar20[1];
          *puVar28 = *puVar20;
          puVar28[1] = uVar34;
          puVar28[2] = puVar20[2];
        }
        FUN_00bf9e20(puVar28,puVar41,puVar37,lVar43,lVar10,puVar44,lVar38);
      }
      operator_delete(puVar44,(nothrow_t *)&std::nothrow);
    }
    puVar37 = *(undefined8 **)(param_1 + 0x1d0);
    puVar41 = *(undefined8 **)(param_1 + 0x1d8);
    lVar43 = (long)puVar41 - (long)puVar37;
    if (lVar43 >> 5 < 1) {
LAB_00c0bdf4:
      lVar43 = lVar43 >> 3;
      puVar28 = puVar41;
      if (lVar43 == 2) {
LAB_00c0be28:
        iVar8 = FUN_00c02790(&local_2c8,*puVar37);
        if (iVar8 == 0) {
          puVar37 = puVar37 + 1;
LAB_00c0be3c:
          iVar8 = FUN_00c02790(&local_2c8,*puVar37);
          if (iVar8 == 0) goto LAB_00c0b764;
        }
        goto LAB_00c0b728;
      }
      if (lVar43 == 3) {
        iVar8 = FUN_00c02790(&local_2c8,*puVar37);
        if (iVar8 != 0) goto LAB_00c0b728;
        puVar37 = puVar37 + 1;
        goto LAB_00c0be28;
      }
      if (lVar43 == 1) goto LAB_00c0be3c;
    }
    else {
      puVar28 = puVar37 + (lVar43 >> 5) * 4;
      while( true ) {
        iVar8 = FUN_00c02790(&local_2c8,*puVar37);
        if (iVar8 != 0) break;
        iVar8 = FUN_00c02790(&local_2c8,puVar37[1]);
        if (iVar8 != 0) {
          puVar37 = puVar37 + 1;
          break;
        }
        iVar8 = FUN_00c02790(&local_2c8,puVar37[2]);
        if (iVar8 != 0) {
          puVar37 = puVar37 + 2;
          break;
        }
        iVar8 = FUN_00c02790(&local_2c8,puVar37[3]);
        if (iVar8 != 0) {
          puVar37 = puVar37 + 3;
          break;
        }
        puVar37 = puVar37 + 4;
        if (puVar37 == puVar28) {
          lVar43 = (long)puVar41 - (long)puVar37;
          goto LAB_00c0bdf4;
        }
      }
LAB_00c0b728:
      puVar28 = puVar37;
      if (puVar41 != puVar37) {
        while( true ) {
          puVar37 = puVar37 + 1;
          if (puVar41 == puVar37) break;
          iVar8 = FUN_00c02790(&local_2c8,*puVar37);
          if (iVar8 == 0) {
            *puVar28 = *puVar37;
            puVar28 = puVar28 + 1;
          }
        }
      }
    }
LAB_00c0b764:
    if (*(undefined8 **)(param_1 + 0x1d8) != puVar28) {
      *(undefined8 **)(param_1 + 0x1d8) = puVar28;
    }
    if (local_460 != (long ******)0x0) {
      operator_delete(local_460);
    }
    if (((ulong)local_3b0 & 1) == 0) {
      if (local_3a0 == 0) goto LAB_00c0b7cc;
      ppppppplVar9 = local_3a8 + (ulong)local_3a0 * 4;
      ppppppplVar15 = local_3a8;
      if (local_3a8 != ppppppplVar9) goto LAB_00c0b794;
LAB_00c0b7d0:
      operator_delete(ppppppplVar9);
    }
    else {
      ppppppplVar9 = &local_388;
      ppppppplVar15 = (long *******)&local_3a8;
LAB_00c0b794:
      do {
        if (((*ppppppplVar15 != (long ******)0xfffffffffffffff8) &&
            (*ppppppplVar15 != (long ******)0xfffffffffffffff0)) &&
           (ppppppplVar15[1] != (long ******)0x0)) {
          operator_delete(ppppppplVar15[1]);
        }
        ppppppplVar15 = ppppppplVar15 + 4;
      } while (ppppppplVar9 != ppppppplVar15);
      if (((ulong)local_3b0 & 1) == 0) {
LAB_00c0b7cc:
        ppppppplVar9 = local_3a8;
        goto LAB_00c0b7d0;
      }
    }
    if (local_2c8 != local_2c0) {
      free(local_2c0);
    }
    if (local_208 != auStack_1f8) {
      free(local_208);
    }
    uVar34 = 1;
    FUN_00bf9a50(auStack_268);
  }
  if (local_328 != local_320) {
    free(local_320);
  }
  if ((local_148 & 1) == 0) {
    if (local_138 == 0) goto LAB_00c0a39c;
    ppppppplVar15 = local_140 + (ulong)local_138 * 5;
    ppppppplVar9 = local_140;
    if (local_140 != ppppppplVar15) goto LAB_00c0aa44;
  }
  else {
    ppppppplVar9 = (long *******)&local_140;
    ppppppplVar15 = (long *******)register0x00000008;
LAB_00c0aa44:
    do {
      if (((*ppppppplVar9 != (long ******)0xfffffffffffffff8) &&
          (*ppppppplVar9 != (long ******)0xfffffffffffffff0)) &&
         (ppppppplVar9[2] != (long ******)0x0)) {
        operator_delete(ppppppplVar9[2]);
      }
      ppppppplVar9 = ppppppplVar9 + 5;
    } while (ppppppplVar15 != ppppppplVar9);
    if ((local_148 & 1) != 0) goto LAB_00c0aa7c;
LAB_00c0a39c:
    ppppppplVar15 = local_140;
  }
  operator_delete(ppppppplVar15);
LAB_00c0aa7c:
  if (local_358 != local_348) {
    free(local_358);
  }
  if (local_388 != local_378) {
    free(local_388);
  }
  return uVar34;
code_r0x00c09e90:
  pppppplVar27 = pppppplVar27 + 3;
  FUN_00c020f0(&local_3b0,&local_328);
  goto joined_r0x00c09e14;
LAB_00c0a070:
  pppplVar16 = pppplVar16 + 1;
  local_3b0 = (long *******)((long)local_2c0 - (long)*ppppppplVar15[1]);
  std::vector<unsigned_long,std::allocator<unsigned_long>>::emplace_back<unsigned_long>
            ((vector<unsigned_long,std::allocator<unsigned_long>> *)(ppppppplVar15 + 2),&local_3b0);
  goto joined_r0x00c09ec0;
LAB_00c0bab0:
  lVar43 = (long)plVar13 - (long)plVar11 >> 3;
  if (lVar43 == 2) {
LAB_00c0bc68:
    iVar8 = FUN_00c021a0(&local_328,*(undefined8 *)(*plVar11 + -0x30));
    if (iVar8 == 0) {
      plVar11 = plVar11 + 1;
LAB_00c0bc80:
      iVar8 = FUN_00c021a0(&local_328,*(undefined8 *)(*plVar11 + -0x30));
      if (iVar8 == 0) {
        plVar11 = plVar13;
        goto LAB_00c0a298;
      }
    }
    goto LAB_00c0a25c;
  }
  if (lVar43 == 3) {
    iVar8 = FUN_00c021a0(&local_328,*(undefined8 *)(*plVar11 + -0x30));
    if (iVar8 != 0) goto LAB_00c0a25c;
    plVar11 = plVar11 + 1;
    goto LAB_00c0bc68;
  }
  if (lVar43 == 1) goto LAB_00c0bc80;
  plVar11 = plVar13;
  goto LAB_00c0a298;
LAB_00c0ba60:
  lVar43 = (long)pppppplVar25 - (long)pppppplVar27 >> 3;
  if (lVar43 == 2) {
LAB_00c0bd00:
    iVar8 = FUN_00c021a0(&local_328,*pppppplVar27);
    if (iVar8 == 0) {
      pppppplVar27 = pppppplVar27 + 1;
LAB_00c0ba84:
      iVar8 = FUN_00c021a0(&local_328,*pppppplVar27);
      if (iVar8 == 0) goto LAB_00c0a358;
    }
    goto LAB_00c0a318;
  }
  if (lVar43 == 3) {
    iVar8 = FUN_00c021a0(&local_328,*pppppplVar27);
    if (iVar8 != 0) goto LAB_00c0a318;
    pppppplVar27 = pppppplVar27 + 1;
    goto LAB_00c0bd00;
  }
  if (lVar43 == 1) goto LAB_00c0ba84;
  goto LAB_00c0a358;
LAB_00c0b3d0:
  if (ppppppplVar32 == (long *******)0x0) {
    if (*(char *)(pppppplVar25 + 2) == '6') {
      local_448._0_8_ = pppppplVar25;
      FUN_00c026e0(local_3d0,&local_2c8,pppppplVar25);
      FUN_00c07280(param_1 + 0x18,local_448);
    }
    else {
      local_448._0_8_ = (long ******)0x0;
      local_3d0._0_8_ = FUN_00f0dc8c(pppppplVar25);
      if (*(char *)(local_3d0._0_8_ + 0x10) == '6') {
        FUN_00c07280(param_1 + 0x18,local_3d0);
      }
    }
  }
  if ((ppppppplVar9[1] != (long ******)0x0) && (ppppppplVar9[1][1] == (long *****)0x0)) {
    local_3d0._0_8_ = ppppppplVar9;
    FUN_00c05a28(param_1 + 0xc0,local_3d0);
  }
  local_580 = local_580 + 1;
  local_3d0._0_8_ = ppppppplVar15;
  FUN_00c05a28(param_1 + 0xc0,local_3d0);
  *(ulong *)(*(long *)(lVar43 + 8) + 0x10) = *(ulong *)(*(long *)(lVar43 + 8) + 0x10) & 7;
  if (plVar11 == local_580) goto LAB_00c0b440;
  goto LAB_00c0ae44;
}

