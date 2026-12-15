// 功能：功能未能确认；可见对 memmove、erase 的调用。
// rea decompile_all
// name: FUN_00a63400
// address: 0xa63400
// body: available
// range: 0xa63400-0xa649b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a63400(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  ushort uVar1;
  uint uVar2;
  _Rb_tree_node *p_Var3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  undefined8 *puVar7;
  long lVar8;
  uint *puVar9;
  _Rb_tree_node *p_Var10;
  byte bVar11;
  uint extraout_w1;
  uint extraout_w1_00;
  uint extraout_w1_01;
  uint extraout_w1_02;
  long lVar12;
  ulong uVar13;
  _Rb_tree_node *p_Var14;
  uint *puVar15;
  size_t sVar16;
  uint *puVar17;
  char cVar18;
  ushort *puVar19;
  long lVar20;
  uint uVar21;
  long local_540;
  long local_528;
  uint local_494;
  uint local_490;
  uint local_48c;
  undefined8 local_488;
  undefined8 local_480;
  undefined8 local_478;
  undefined1 *local_470;
  uint local_468;
  uint local_464;
  undefined1 local_460 [32];
  undefined1 *local_440;
  uint local_438;
  uint local_434;
  undefined1 local_430 [32];
  uint *local_410;
  uint local_408;
  uint local_404;
  uint local_400 [8];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_3e0 [8];
  undefined4 local_3d8 [2];
  _Rb_tree_node *local_3d0;
  undefined4 *local_3c8;
  undefined4 *local_3c0;
  long local_3b8;
  uint *local_3b0;
  uint local_3a8;
  uint local_3a4;
  uint local_3a0 [8];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_380 [8];
  undefined4 local_378 [2];
  _Rb_tree_node *local_370;
  undefined4 *local_368;
  undefined4 *local_360;
  long local_358;
  uint *local_350;
  uint local_348;
  uint local_344;
  uint local_340 [8];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_320 [8];
  undefined4 local_318 [2];
  _Rb_tree_node *local_310;
  undefined4 *local_308;
  undefined4 *local_300;
  long local_2f8;
  uint *local_2f0;
  uint local_2e8;
  uint local_2e4;
  uint local_2e0 [8];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_2c0 [8];
  undefined4 local_2b8 [2];
  _Rb_tree_node *local_2b0;
  undefined4 *local_2a8;
  undefined4 *local_2a0;
  long local_298;
  uint *local_290;
  uint local_288;
  uint local_284;
  uint local_280 [16];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_240 [8];
  undefined4 local_238 [2];
  _Rb_tree_node *local_230;
  undefined4 *local_228;
  undefined4 *local_220;
  long local_218;
  uint *local_210;
  uint local_208;
  uint local_204;
  uint local_200 [32];
  uint *local_180;
  uint local_178;
  uint local_174;
  uint local_170 [32];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_f0 [8];
  undefined4 local_e8 [2];
  _Rb_tree_node *local_e0;
  undefined4 *local_d8;
  undefined4 *local_d0;
  long local_c8;
  uint *local_c0;
  uint local_b8;
  uint local_b4;
  uint local_b0 [32];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  puVar7 = param_2;
  if ((param_2 == (undefined8 *)0x0) || (((uint)*param_2 >> 2 & 1) == 0)) {
    if ((*(ushort *)((long)param_2 + 0x36) >> 3 & 1) == 0) {
      puVar7 = (undefined8 *)param_2[1];
      goto joined_r0x00a648f8;
    }
    do {
      puVar7 = (undefined8 *)puVar7[1];
    } while ((*(ushort *)((long)puVar7 + 0x36) >> 3 & 1) != 0);
  }
  puVar7 = (undefined8 *)puVar7[1];
joined_r0x00a648f8:
  while (param_3 != puVar7) {
    if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xa634ac);
      (*pcVar4)();
    }
    if ((((uint)*puVar7 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar7 + 0x36) >> 3 & 1) != 0)) {
      do {
        puVar7 = (undefined8 *)puVar7[1];
      } while ((*(ushort *)((long)puVar7 + 0x36) >> 3 & 1) != 0);
    }
    puVar7 = (undefined8 *)puVar7[1];
    FUN_00a5a300();
  }
  lVar8 = *(long *)(param_1 + 0x38);
  lVar20 = 0;
  lVar12 = **(long **)(lVar8 + 0x10);
  if (*(code **)(lVar12 + 0x28) != (code *)&LAB_005bb2fc) {
    lVar20 = (**(code **)(lVar12 + 0x28))();
    lVar12 = **(long **)(lVar8 + 0x10);
  }
  local_540 = 0;
  puVar7 = param_2;
  if (*(code **)(lVar12 + 0x70) != (code *)&LAB_005bb30c) {
    local_540 = (**(code **)(lVar12 + 0x70))();
  }
  for (; param_3 != puVar7; puVar7 = (undefined8 *)puVar7[1]) {
    lVar12 = FUN_00eb16b4(puVar7 + 9);
    if (lVar12 != 0) {
      local_c0 = (uint *)puVar7[9];
      if (local_c0 != (uint *)0x0) {
        FUN_00ef4498(&local_c0,local_c0,2);
      }
      local_528 = FUN_00a510d4(lVar8,*(long *)(lVar20 + 8) + 0x400,&local_c0,0);
      if (local_c0 != (uint *)0x0) goto LAB_00a6355c;
      FUN_00a251c8(param_1,param_2,local_528);
      goto LAB_00a63580;
    }
  }
  local_c0 = (uint *)0x0;
  local_528 = FUN_00a510d4(lVar8,*(long *)(lVar20 + 8) + 0x400,&local_c0,0);
  if (local_c0 != (uint *)0x0) {
LAB_00a6355c:
    FUN_00ef1b74(&local_c0);
  }
  FUN_00a251c8(param_1,param_2,local_528);
  if (param_3 != param_2) {
LAB_00a63580:
    FUN_00a5a324(local_528);
  }
  local_3c8 = local_3d8;
  local_3c0 = local_3d8;
  local_210 = local_200;
  local_d8 = local_e8;
  local_d0 = local_e8;
  local_180 = local_170;
  local_410 = local_400;
  local_404 = 8;
  local_290 = local_280;
  local_208 = 0;
  local_284 = 0x10;
  local_204 = 0x20;
  local_178 = 0;
  local_174 = 0x20;
  local_e8[0] = 0;
  local_e0 = (_Rb_tree_node *)0x0;
  local_c8 = 0;
  local_408 = 0;
  local_3d8[0] = 0;
  local_3d0 = (_Rb_tree_node *)0x0;
  local_3b8 = 0;
  local_288 = 0;
  local_238[0] = 0;
  local_230 = (_Rb_tree_node *)0x0;
  local_218 = 0;
  local_228 = local_238;
  local_220 = local_238;
  local_470 = local_460;
  local_464 = 8;
  local_3b0 = local_3a0;
  local_3a4 = 8;
  local_344 = 8;
  local_2e4 = 8;
  local_468 = 0;
  local_3a8 = 0;
  local_378[0] = 0;
  local_370 = (_Rb_tree_node *)0x0;
  local_358 = 0;
  local_368 = local_378;
  local_360 = local_378;
  local_350 = local_340;
  local_348 = 0;
  local_318[0] = 0;
  local_310 = (_Rb_tree_node *)0x0;
  local_2f8 = 0;
  local_308 = local_318;
  local_300 = local_318;
  local_2f0 = local_2e0;
  local_2e8 = 0;
  local_2b8[0] = 0;
  local_2b0 = (_Rb_tree_node *)0x0;
  local_298 = 0;
  local_2a8 = local_2b8;
  local_2a0 = local_2b8;
  local_440 = local_430;
  local_438 = 0;
  local_434 = 4;
  if (param_3 == param_2) {
    local_18 = local_28;
    local_c0 = local_b0;
    local_b8 = 0;
    local_b4 = 0x20;
    local_28[0] = 0;
    local_20 = (_Rb_tree_node *)0x0;
    local_8 = 0;
    local_10 = local_18;
  }
  else {
    puVar7 = param_2;
    do {
      local_438 = 0;
      if (*(int *)(puVar7 + 6) != 0) {
        lVar20 = 0;
        lVar12 = ((ulong)(*(int *)(puVar7 + 6) - 1) + 1) * 0x20;
        do {
          while (puVar15 = (uint *)(puVar7[5] + lVar20), *(char *)(puVar7[5] + lVar20) != '\0') {
LAB_00a63780:
            lVar20 = lVar20 + 0x20;
            if (lVar20 == lVar12) goto LAB_00a637dc;
          }
          if ((*puVar15 & 0x1000000) == 0) {
            uVar2 = puVar15[1];
            local_c0 = (uint *)CONCAT44(local_c0._4_4_,uVar2);
            if (uVar2 == 0) goto LAB_00a63780;
            if (local_c8 == 0) {
              for (puVar9 = local_180; puVar9 != local_180 + local_178; puVar9 = puVar9 + 1) {
                if (uVar2 == *puVar9) {
                  if (puVar9 != local_180 + local_178) goto LAB_00a63a58;
                  break;
                }
              }
            }
            else if (local_e0 != (_Rb_tree_node *)0x0) {
              p_Var3 = local_e0;
              p_Var14 = (_Rb_tree_node *)local_e8;
              do {
                while (p_Var10 = p_Var3, *(uint *)(p_Var10 + 0x20) < uVar2) {
                  p_Var3 = *(_Rb_tree_node **)(p_Var10 + 0x18);
                  if (*(_Rb_tree_node **)(p_Var10 + 0x18) == (_Rb_tree_node *)0x0)
                  goto LAB_00a63a3c;
                }
                p_Var3 = *(_Rb_tree_node **)(p_Var10 + 0x10);
                p_Var14 = p_Var10;
              } while (*(_Rb_tree_node **)(p_Var10 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a63a3c:
              if ((p_Var14 != (_Rb_tree_node *)local_e8) && (*(uint *)(p_Var14 + 0x20) <= uVar2)) {
LAB_00a63a58:
                bVar11 = *(byte *)((long)puVar15 + 3);
                *(byte *)((long)puVar15 + 3) = bVar11 | 0x20;
                if ((bVar11 & 4 & (bVar11 & 1 ^ 1) << 2) != 0) {
                  if (local_218 == 0) {
                    puVar15 = local_290 + local_288;
                    if (local_290 == puVar15) {
LAB_00a63ac4:
                      if (local_288 < 0x10) {
                        if (local_284 <= local_288) {
                          FUN_00ffe354(&local_290,local_280,0,4);
                          puVar15 = local_290 + local_288;
                        }
                        *puVar15 = (uint)local_c0;
                        local_288 = local_288 + 1;
                      }
                      else {
                        std::
                        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        ::_M_insert_unique<unsigned_int_const&>
                                  (a_Stack_240,local_290 + ((ulong)local_288 - 1));
                        while (local_288 = local_288 - 1, local_288 != 0) {
                          std::
                          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          ::_M_insert_unique<unsigned_int_const&>
                                    (a_Stack_240,local_290 + ((ulong)local_288 - 1));
                        }
                        std::
                        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        ::_M_insert_unique<unsigned_int_const&>(a_Stack_240,(uint *)&local_c0);
                      }
                    }
                    else {
                      uVar21 = *local_290;
                      puVar9 = local_290;
                      while (uVar21 != uVar2) {
                        puVar9 = puVar9 + 1;
                        if (puVar15 == puVar9) goto LAB_00a63ac4;
                        uVar21 = *puVar9;
                      }
                    }
                  }
                  else {
                    std::
                    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    ::_M_insert_unique<unsigned_int_const&>(a_Stack_240,(uint *)&local_c0);
                  }
                }
                goto LAB_00a63780;
              }
            }
            if (local_358 == 0) {
              puVar9 = local_3b0 + local_3a8;
              if (local_3b0 == puVar9) {
LAB_00a642b8:
                if (local_3a8 < 8) {
                  if (local_3a4 <= local_3a8) {
                    FUN_00ffe354(&local_3b0,local_3a0,0,4);
                    puVar9 = local_3b0 + local_3a8;
                  }
                  *puVar9 = (uint)local_c0;
                  local_3a8 = local_3a8 + 1;
                }
                else {
                  std::
                  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  ::_M_insert_unique<unsigned_int_const&>
                            (a_Stack_380,local_3b0 + ((ulong)local_3a8 - 1));
                  while (local_3a8 = local_3a8 - 1, local_3a8 != 0) {
                    std::
                    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    ::_M_insert_unique<unsigned_int_const&>
                              (a_Stack_380,local_3b0 + ((ulong)local_3a8 - 1));
                  }
                  std::
                  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  ::_M_insert_unique<unsigned_int_const&>(a_Stack_380,(uint *)&local_c0);
                }
                if (local_464 <= local_468) goto LAB_00a6450c;
                goto LAB_00a64328;
              }
              uVar21 = *local_3b0;
              puVar17 = local_3b0;
              while (uVar2 != uVar21) {
                puVar17 = puVar17 + 1;
                if (puVar9 == puVar17) goto LAB_00a642b8;
                uVar21 = *puVar17;
              }
LAB_00a643d4:
              bVar11 = *(byte *)((long)puVar15 + 3);
            }
            else {
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>(a_Stack_380,(uint *)&local_c0);
              if ((extraout_w1_02 & 0xff) == 0) goto LAB_00a643d4;
              if (local_464 <= local_468) {
LAB_00a6450c:
                FUN_00ffe354(&local_470,local_460,0,4);
              }
LAB_00a64328:
              *(uint *)(local_470 + (ulong)local_468 * 4) = (uint)local_c0;
              local_468 = local_468 + 1;
              bVar11 = *(byte *)((long)puVar15 + 3);
              if ((bVar11 >> 4 & 1) != 0) {
                if (local_298 != 0) {
LAB_00a643c8:
                  std::
                  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  ::_M_insert_unique<unsigned_int_const&>(a_Stack_2c0,(uint *)&local_c0);
                  goto LAB_00a643d4;
                }
                uVar13 = (ulong)local_2e8;
                puVar9 = local_2f0 + uVar13;
                if (local_2f0 == puVar9) {
LAB_00a64394:
                  if (7 < local_2e8) {
                    do {
                      std::
                      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      ::_M_insert_unique<unsigned_int_const&>
                                (a_Stack_2c0,local_2f0 + ((uVar13 & 0xffffffff) - 1));
                      uVar13 = (ulong)local_2e8 - 1;
                      local_2e8 = (uint)uVar13;
                    } while (local_2e8 != 0);
                    goto LAB_00a643c8;
                  }
                  if (local_2e4 <= local_2e8) {
                    FUN_00ffe354(&local_2f0,local_2e0,0,4);
                    puVar9 = local_2f0 + local_2e8;
                  }
                  *puVar9 = (uint)local_c0;
                  local_2e8 = local_2e8 + 1;
                  bVar11 = *(byte *)((long)puVar15 + 3);
                }
                else if (*local_2f0 != (uint)local_c0) {
                  puVar17 = local_2f0;
                  do {
                    puVar17 = puVar17 + 1;
                    if (puVar9 == puVar17) goto LAB_00a64394;
                  } while (*puVar17 != (uint)local_c0);
                }
              }
            }
            if (((bVar11 & 1 ^ 1) & *(byte *)((long)puVar15 + 3) >> 2 & 1) != 0) {
              if (local_2f8 == 0) {
                uVar13 = (ulong)local_348;
                puVar15 = local_350 + uVar13;
                if (local_350 == puVar15) {
LAB_00a6443c:
                  if (7 < local_348) {
                    do {
                      std::
                      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      ::_M_insert_unique<unsigned_int_const&>
                                (a_Stack_320,local_350 + ((uVar13 & 0xffffffff) - 1));
                      uVar13 = (ulong)local_348 - 1;
                      local_348 = (uint)uVar13;
                    } while (local_348 != 0);
                    goto LAB_00a64470;
                  }
                  if (local_344 <= local_348) {
                    FUN_00ffe354(&local_350,local_340,0,4);
                    puVar15 = local_350 + local_348;
                  }
                  *puVar15 = (uint)local_c0;
                  local_348 = local_348 + 1;
                }
                else if (*local_350 != (uint)local_c0) {
                  puVar9 = local_350;
                  do {
                    puVar9 = puVar9 + 1;
                    if (puVar15 == puVar9) goto LAB_00a6443c;
                  } while (*puVar9 != (uint)local_c0);
                }
              }
              else {
LAB_00a64470:
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>(a_Stack_320,(uint *)&local_c0);
              }
            }
            goto LAB_00a63780;
          }
          local_c0 = puVar15;
          if (local_434 <= local_438) {
            FUN_00ffe354(&local_440,local_430,0,8);
          }
          lVar20 = lVar20 + 0x20;
          *(uint **)(local_440 + (ulong)local_438 * 8) = local_c0;
          local_438 = local_438 + 1;
        } while (lVar20 != lVar12);
LAB_00a637dc:
        if (local_438 != 0) {
          uVar2 = local_438 - 1;
          lVar20 = 0;
          do {
            lVar12 = *(long *)(local_440 + lVar20);
            local_490 = *(uint *)(lVar12 + 4);
            if (local_490 != 0) {
              if (local_c8 == 0) {
                puVar15 = local_180 + local_178;
                if (local_180 != puVar15) {
                  if (local_490 != *local_180) {
                    puVar9 = local_180;
                    do {
                      puVar9 = puVar9 + 1;
                      if (puVar15 == puVar9) goto LAB_00a63874;
                    } while (local_490 != *puVar9);
                  }
                  goto LAB_00a6410c;
                }
LAB_00a63874:
                if (local_178 < 0x20) {
                  if (local_174 <= local_178) {
                    FUN_00ffe354(&local_180,local_170,0,4);
                    puVar15 = local_180 + local_178;
                  }
                  *puVar15 = local_490;
                  local_178 = local_178 + 1;
                }
                else {
                  do {
                    std::
                    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    ::_M_insert_unique<unsigned_int_const&>
                              (a_Stack_f0,local_180 + ((ulong)local_178 - 1));
                    local_178 = local_178 - 1;
                  } while (local_178 != 0);
                  std::
                  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  ::_M_insert_unique<unsigned_int_const&>(a_Stack_f0,&local_490);
                }
LAB_00a638bc:
                if (local_204 <= local_208) {
                  FUN_00ffe354(&local_210,local_200,0,4);
                }
                local_210[local_208] = local_490;
                local_208 = local_208 + 1;
                if ((*(byte *)(lVar12 + 3) & *(byte *)(lVar12 + 3) >> 2 & 1) != 0) {
                  if (local_3b8 == 0) {
                    puVar15 = local_410 + local_408;
                    if (local_410 != puVar15) {
                      if (*local_410 != local_490) {
                        puVar9 = local_410;
                        do {
                          puVar9 = puVar9 + 1;
                          if (puVar15 == puVar9) goto LAB_00a64048;
                        } while (local_490 != *puVar9);
                      }
                      goto LAB_00a6380c;
                    }
LAB_00a64048:
                    if (local_408 < 8) {
                      if (local_404 <= local_408) {
                        FUN_00ffe354(&local_410,local_400,0,4);
                        puVar15 = local_410 + local_408;
                      }
                      *puVar15 = local_490;
                      local_408 = local_408 + 1;
                      bVar11 = *(byte *)(lVar12 + 3) & *(byte *)(lVar12 + 3) >> 2 & 1;
                      goto joined_r0x00a646b0;
                    }
                    do {
                      std::
                      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      ::_M_insert_unique<unsigned_int_const&>
                                (a_Stack_3e0,local_410 + ((ulong)local_408 - 1));
                      local_408 = local_408 - 1;
                    } while (local_408 != 0);
                  }
                  std::
                  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  ::_M_insert_unique<unsigned_int_const&>(a_Stack_3e0,&local_490);
                  bVar11 = *(byte *)(lVar12 + 3) & *(byte *)(lVar12 + 3) >> 2 & 1;
                  goto joined_r0x00a646b0;
                }
              }
              else {
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>(a_Stack_f0,&local_490);
                if ((extraout_w1_01 & 0xff) != 0) goto LAB_00a638bc;
LAB_00a6410c:
                if (local_218 == 0) {
                  puVar15 = local_290 + local_288;
                  if (local_290 == puVar15) {
LAB_00a64154:
                    bVar11 = *(byte *)(lVar12 + 3) & *(byte *)(lVar12 + 3) >> 2;
                  }
                  else {
                    uVar21 = *local_290;
                    puVar9 = local_290;
                    while (uVar21 != local_490) {
                      puVar9 = puVar9 + 1;
                      if (puVar15 == puVar9) goto LAB_00a64154;
                      uVar21 = *puVar9;
                    }
                    sVar16 = (long)puVar15 - (long)(puVar9 + 1);
                    if ((long)sVar16 >> 2 != 0) {
                      memmove(puVar9,puVar9 + 1,sVar16);
                    }
                    local_288 = local_288 - 1;
                    bVar11 = *(byte *)(lVar12 + 3) & *(byte *)(lVar12 + 3) >> 2;
                  }
                }
                else {
                  std::
                  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  ::erase(a_Stack_240,&local_490);
                  bVar11 = *(byte *)(lVar12 + 3) & *(byte *)(lVar12 + 3) >> 2;
                }
                if ((bVar11 & 1) != 0) goto LAB_00a6380c;
                if (local_3b8 == 0) {
                  for (puVar15 = local_410; puVar15 != local_410 + local_408; puVar15 = puVar15 + 1)
                  {
                    if (*puVar15 == local_490) {
                      sVar16 = (long)(local_410 + local_408) - (long)(puVar15 + 1);
                      if ((long)sVar16 >> 2 != 0) {
                        memmove(puVar15,puVar15 + 1,sVar16);
                      }
                      local_408 = local_408 - 1;
                      bVar11 = *(byte *)(lVar12 + 3) & *(byte *)(lVar12 + 3) >> 2 & 1;
                      goto joined_r0x00a646b0;
                    }
                  }
                  goto LAB_00a638f4;
                }
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::erase(a_Stack_3e0,&local_490);
                bVar11 = *(byte *)(lVar12 + 3) & *(byte *)(lVar12 + 3) >> 2 & 1;
joined_r0x00a646b0:
                if (bVar11 != 0) goto LAB_00a6380c;
              }
LAB_00a638f4:
              if (local_540 == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xa640f8);
                (*pcVar4)();
              }
              lVar12 = (ulong)*(uint *)(*(long *)(local_540 + 8) + (ulong)local_490 * 0x18 + 4) * 2;
              puVar19 = (ushort *)(*(long *)(local_540 + 0x38) + lVar12 + 2);
              uVar21 = (uint)*(ushort *)(*(long *)(local_540 + 0x38) + lVar12);
              if (uVar21 == 0) {
                puVar19 = (ushort *)0x0;
              }
              uVar21 = uVar21 + local_490 & 0xffff;
              while (puVar19 != (ushort *)0x0) {
                local_c0 = (uint *)CONCAT44(local_c0._4_4_,uVar21);
                if (local_c8 == 0) {
                  uVar13 = (ulong)local_178;
                  puVar15 = local_180 + uVar13;
                  if (local_180 == puVar15) {
LAB_00a63994:
                    if (local_178 < 0x20) {
                      if (local_174 <= local_178) {
                        FUN_00ffe354(&local_180,local_170,0,4);
                        puVar15 = local_180 + local_178;
                      }
                      *puVar15 = (uint)local_c0;
                      local_178 = local_178 + 1;
                    }
                    else {
                      do {
                        std::
                        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        ::_M_insert_unique<unsigned_int_const&>
                                  (a_Stack_f0,local_180 + ((uVar13 & 0xffffffff) - 1));
                        uVar13 = (ulong)local_178 - 1;
                        local_178 = (uint)uVar13;
                      } while (local_178 != 0);
                      std::
                      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      ::_M_insert_unique<unsigned_int_const&>(a_Stack_f0,(uint *)&local_c0);
                    }
                    if (local_204 <= local_208) goto LAB_00a640d4;
                    goto LAB_00a639e0;
                  }
                  if (uVar21 != *local_180) {
                    puVar9 = local_180;
                    do {
                      puVar9 = puVar9 + 1;
                      if (puVar15 == puVar9) goto LAB_00a63994;
                    } while (uVar21 != *puVar9);
                  }
                }
                else {
                  std::
                  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  ::_M_insert_unique<unsigned_int_const&>(a_Stack_f0,(uint *)&local_c0);
                  if ((extraout_w1_00 & 0xff) != 0) {
                    if (local_204 <= local_208) {
LAB_00a640d4:
                      FUN_00ffe354(&local_210,local_200,0,4);
                    }
LAB_00a639e0:
                    local_210[local_208] = (uint)local_c0;
                    local_208 = local_208 + 1;
                  }
                }
                uVar1 = *puVar19;
                uVar21 = uVar1 + uVar21 & 0xffff;
                puVar19 = puVar19 + 1;
                if (uVar1 == 0) {
                  puVar19 = (ushort *)0x0;
                }
              }
            }
LAB_00a6380c:
            lVar20 = lVar20 + 8;
          } while (lVar20 != ((ulong)uVar2 + 1) * 8);
        }
      }
      local_438 = 0;
      puVar7 = (undefined8 *)puVar7[1];
    } while (param_3 != puVar7);
    local_18 = local_28;
    local_c0 = local_b0;
    local_b8 = 0;
    local_b4 = 0x20;
    local_28[0] = 0;
    local_20 = (_Rb_tree_node *)0x0;
    local_8 = 0;
    local_10 = local_18;
    if (local_208 != 0) {
      lVar20 = 0;
      uVar2 = local_208 - 1;
      local_494 = *local_210;
LAB_00a63bc0:
      puVar15 = local_c0 + local_b8;
      if (local_c0 != puVar15) {
        if (local_494 == *local_c0) goto joined_r0x00a63cf0;
        puVar9 = local_c0;
        while (puVar9 = puVar9 + 1, puVar15 != puVar9) {
          if (local_494 == *puVar9) goto joined_r0x00a63cf0;
        }
      }
      if (local_b8 < 0x20) {
        if (local_b4 <= local_b8) {
          FUN_00ffe354(&local_c0,local_b0,0,4);
          puVar15 = local_c0 + local_b8;
        }
        *puVar15 = local_494;
        local_b8 = local_b8 + 1;
      }
      else {
        do {
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,local_c0 + ((ulong)local_b8 - 1));
          local_b8 = local_b8 - 1;
        } while (local_b8 != 0);
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,&local_494);
      }
      do {
        if (local_3b8 == 0) {
          for (puVar15 = local_410; puVar15 != local_410 + local_408; puVar15 = puVar15 + 1) {
            if (*puVar15 == local_494) {
              cVar18 = '\x01';
              if (local_410 + local_408 != puVar15) goto LAB_00a63c98;
              break;
            }
          }
LAB_00a6456c:
          if (local_218 == 0) {
            for (puVar15 = local_290; puVar15 != local_290 + local_288; puVar15 = puVar15 + 1) {
              if (*puVar15 == local_494) {
                bVar5 = local_290 + local_288 != puVar15;
                goto LAB_00a645b0;
              }
            }
          }
          else if (local_230 != (_Rb_tree_node *)0x0) {
            p_Var3 = local_230;
            p_Var14 = (_Rb_tree_node *)local_238;
            do {
              while (p_Var10 = p_Var3, *(uint *)(p_Var10 + 0x20) < local_494) {
                p_Var3 = *(_Rb_tree_node **)(p_Var10 + 0x18);
                if (*(_Rb_tree_node **)(p_Var10 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00a64598;
              }
              p_Var3 = *(_Rb_tree_node **)(p_Var10 + 0x10);
              p_Var14 = p_Var10;
            } while (*(_Rb_tree_node **)(p_Var10 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a64598:
            if (p_Var14 != (_Rb_tree_node *)local_238) {
              bVar5 = *(uint *)(p_Var14 + 0x20) <= local_494;
LAB_00a645b0:
              cVar18 = '\x01';
              if (bVar5) goto LAB_00a63c98;
            }
          }
          cVar18 = '\0';
        }
        else {
          p_Var3 = local_3d0;
          p_Var14 = (_Rb_tree_node *)local_3d8;
          if (local_3d0 == (_Rb_tree_node *)0x0) goto LAB_00a6456c;
          do {
            while (p_Var10 = p_Var3, *(uint *)(p_Var10 + 0x20) < local_494) {
              p_Var3 = *(_Rb_tree_node **)(p_Var10 + 0x18);
              if (*(_Rb_tree_node **)(p_Var10 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00a63c78;
            }
            p_Var3 = *(_Rb_tree_node **)(p_Var10 + 0x10);
            p_Var14 = p_Var10;
          } while (*(_Rb_tree_node **)(p_Var10 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a63c78:
          if ((p_Var14 == (_Rb_tree_node *)local_3d8) ||
             (cVar18 = '\x01', local_494 < *(uint *)(p_Var14 + 0x20))) goto LAB_00a6456c;
        }
LAB_00a63c98:
        local_488 = 0;
        local_480 = 0;
        local_478 = 0;
        local_490 = (uint)(byte)(cVar18 << 2 | 3) << 0x18;
        local_48c = local_494;
        FUN_00a5f49c(local_528,lVar8,&local_490);
joined_r0x00a63cf0:
        do {
          lVar20 = lVar20 + 4;
          if (lVar20 == ((ulong)uVar2 + 1) * 4) goto LAB_00a63d28;
          local_494 = *(uint *)((long)local_210 + lVar20);
          if (local_8 == 0) goto LAB_00a63bc0;
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,&local_494);
        } while ((extraout_w1 & 0xff) == 0);
      } while( true );
    }
  }
LAB_00a63d28:
  if (local_468 != 0) {
    uVar2 = local_468 - 1;
    lVar20 = 0;
    do {
      local_48c = *(uint *)(local_470 + lVar20);
      if (local_2f8 == 0) {
        for (puVar15 = local_350; puVar15 != local_350 + local_348; puVar15 = puVar15 + 1) {
          if (local_48c == *puVar15) {
            bVar5 = puVar15 != local_350 + local_348;
            goto LAB_00a63da4;
          }
        }
LAB_00a64680:
        bVar5 = false;
      }
      else {
        if (local_310 == (_Rb_tree_node *)0x0) goto LAB_00a64680;
        p_Var3 = local_310;
        p_Var14 = (_Rb_tree_node *)local_318;
        do {
          while (p_Var10 = p_Var3, *(uint *)(p_Var10 + 0x20) < local_48c) {
            p_Var3 = *(_Rb_tree_node **)(p_Var10 + 0x18);
            if (*(_Rb_tree_node **)(p_Var10 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00a63d88;
          }
          p_Var3 = *(_Rb_tree_node **)(p_Var10 + 0x10);
          p_Var14 = p_Var10;
        } while (*(_Rb_tree_node **)(p_Var10 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a63d88:
        bVar5 = false;
        if (p_Var14 != (_Rb_tree_node *)local_318) {
          bVar5 = *(uint *)(p_Var14 + 0x20) <= local_48c;
        }
      }
LAB_00a63da4:
      if (local_298 == 0) {
        for (puVar15 = local_2f0; puVar15 != local_2f0 + local_2e8; puVar15 = puVar15 + 1) {
          if (local_48c == *puVar15) {
            bVar6 = puVar15 != local_2f0 + local_2e8;
            goto LAB_00a63dec;
          }
        }
LAB_00a64688:
        bVar6 = false;
      }
      else {
        if (local_2b0 == (_Rb_tree_node *)0x0) goto LAB_00a64688;
        p_Var3 = local_2b0;
        p_Var14 = (_Rb_tree_node *)local_2b8;
        do {
          while (p_Var10 = p_Var3, *(uint *)(p_Var10 + 0x20) < local_48c) {
            p_Var3 = *(_Rb_tree_node **)(p_Var10 + 0x18);
            if (*(_Rb_tree_node **)(p_Var10 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00a63dd0;
          }
          p_Var3 = *(_Rb_tree_node **)(p_Var10 + 0x10);
          p_Var14 = p_Var10;
        } while (*(_Rb_tree_node **)(p_Var10 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a63dd0:
        bVar6 = false;
        if (p_Var14 != (_Rb_tree_node *)local_2b8) {
          bVar6 = *(uint *)(p_Var14 + 0x20) <= local_48c;
        }
      }
LAB_00a63dec:
      local_488 = 0;
      lVar20 = lVar20 + 4;
      local_480 = 0;
      local_478 = 0;
      local_490 = (uint)(byte)(bVar5 << 2 | 2U | bVar6 << 4) << 0x18;
      FUN_00a5f49c(local_528,lVar8,&local_490);
    } while (lVar20 != ((ulong)uVar2 + 1) * 4);
  }
  if (param_3 != param_2) {
    do {
      uVar1 = *(ushort *)((long)param_2 + 0x36);
      if ((uVar1 & 1) != 0) {
        *(ushort *)(local_528 + 0x36) = *(ushort *)(local_528 + 0x36) | 1;
        uVar1 = *(ushort *)((long)param_2 + 0x36);
      }
      if ((uVar1 >> 1 & 1) != 0) {
        *(ushort *)(local_528 + 0x36) = *(ushort *)(local_528 + 0x36) | 2;
      }
      param_2 = (undefined8 *)param_2[1];
    } while (param_3 != param_2);
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_30,local_20);
  if (local_c0 != local_b0) {
    free(local_c0);
  }
  if (local_440 != local_430) {
    free(local_440);
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_2c0,local_2b0);
  if (local_2f0 != local_2e0) {
    free(local_2f0);
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_320,local_310);
  if (local_350 != local_340) {
    free(local_350);
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_380,local_370);
  if (local_3b0 != local_3a0) {
    free(local_3b0);
  }
  if (local_470 != local_460) {
    free(local_470);
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_240,local_230);
  if (local_290 != local_280) {
    free(local_290);
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_3e0,local_3d0);
  if (local_410 != local_400) {
    free(local_410);
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_f0,local_e0);
  if (local_180 != local_170) {
    free(local_180);
  }
  if (local_210 != local_200) {
    free(local_210);
  }
  return;
}

