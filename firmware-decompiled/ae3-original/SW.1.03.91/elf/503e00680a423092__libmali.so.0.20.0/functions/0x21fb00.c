// 功能：功能未能确认；可见对 _M_erase、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0021fb00
// address: 0x21fb00
// body: available
// range: 0x21fb00-0x22150b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021fb00(long param_1)

{
  _Rb_tree_node_base **pp_Var1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long *plVar15;
  _Rb_tree_node_base *p_Var16;
  _Rb_tree_node_base *p_Var17;
  ulong uVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  undefined8 uVar23;
  _Rb_tree_node_base *p_Var24;
  _Rb_tree_node_base *p_Var25;
  undefined8 uVar26;
  _Rb_tree_node_base *p_Var27;
  undefined8 *puVar28;
  ulong uVar29;
  _Rb_tree_node_base **pp_Var30;
  ulong uVar31;
  _Rb_tree_node_base *p_Var32;
  long lVar33;
  ulong local_7a8;
  undefined8 *local_7a0;
  _Rb_tree_node_base **local_790;
  ulong local_780;
  _Rb_tree_node_base *local_740;
  undefined4 local_6ec;
  _Rb_tree_node_base *local_6e8;
  void *local_6e0;
  uint local_6d8;
  void *local_6d0;
  uint local_6c8;
  void *local_6c0;
  uint local_6b8;
  void *local_6b0;
  uint local_6a8;
  _Rb_tree_node_base *local_6a0;
  uint local_698;
  long *local_690;
  undefined4 local_688;
  undefined4 local_684;
  uint local_680;
  long *local_678;
  undefined4 local_670;
  undefined4 local_66c;
  uint local_668;
  _Rb_tree_node_base **local_660;
  ulong local_658;
  _Rb_tree_node_base *local_650;
  undefined4 *local_648;
  _Rb_tree_node_base *local_610;
  _Rb_tree_node_base *local_608;
  _Rb_tree_node_base *local_600;
  ulong local_5f8;
  long local_5f0;
  uint local_5e8;
  _Rb_tree_node_base *local_5c0;
  long local_5b8;
  _Rb_tree_node_base *local_5b0;
  _Rb_tree_node_base *local_5a8;
  long local_5a0;
  ulong local_598;
  long *local_590;
  uint local_588;
  _Rb_tree_node_base *local_560;
  _Rb_tree_node_base *local_558;
  undefined8 *local_550;
  undefined4 local_548;
  undefined4 uStack_544;
  undefined8 local_540;
  long *local_538;
  long *local_530;
  ulong local_528;
  long local_500;
  long local_4f8;
  _Rb_tree<std::pair<unsigned_long,long>,std::pair<unsigned_long,long>,std::_Identity<std::pair<unsigned_long,long>>,std::less<std::pair<unsigned_long,long>>,std::allocator<std::pair<unsigned_long,long>>>
  a_Stack_340 [8];
  undefined4 local_338 [2];
  _Rb_tree_node *local_330;
  undefined4 *local_328;
  undefined4 *local_320;
  undefined8 local_318;
  _Rb_tree_node_base *local_310;
  undefined8 local_308;
  _Rb_tree_node_base *local_300;
  long local_2f8;
  _Rb_tree_node_base **local_2f0;
  _Rb_tree_node_base **local_2e8;
  undefined8 local_2e0;
  long local_2c0;
  long local_2b8;
  
  uVar7 = *(uint *)(param_1 + 0x170);
  for (local_7a8 = 0; local_7a8 != uVar7; local_7a8 = local_7a8 + 1) {
    p_Var32 = (_Rb_tree_node_base *)(*(long *)(param_1 + 0x168) + local_7a8 * 0x770);
    uVar9 = *(uint *)(p_Var32 + 0x2a8);
    for (uVar29 = 0; uVar29 != uVar9; uVar29 = uVar29 + 1) {
      FUN_00be67fc(&local_310,*(long *)(p_Var32 + 0x2a0) + uVar29 * 0x60);
      FUN_00bed038(param_1,p_Var32,local_7a8 & 0xffffffff,&local_310,0);
      FUN_00be1d18(&local_2f0);
    }
    uVar9 = *(uint *)(p_Var32 + 0x2a8);
    for (uVar29 = 0; uVar29 != uVar9; uVar29 = uVar29 + 1) {
      FUN_00be67fc(&local_550,*(long *)(p_Var32 + 0x2a0) + uVar29 * 0x60);
      local_6ec = (undefined4)local_7a8;
      uVar11 = (ulong)(local_538 == (long *)0x1);
      if (local_4f8 != 0) {
        uVar11 = uVar11 + 1;
      }
      if (1 < uVar11 + (local_528 & 0xffffffff)) {
        if (local_538 == (long *)0x1) {
          local_538 = (long *)0x0;
          FUN_00be1d30(&local_530,&local_500);
          local_500 = 0;
        }
        local_608 = (_Rb_tree_node_base *)0x400000000;
        local_610 = (_Rb_tree_node_base *)&local_600;
        FUN_00be67fc(&local_310,&local_550);
        local_2e8 = (_Rb_tree_node_base **)((ulong)local_2e8 & 0xffffffff00000000);
        local_7a0 = (undefined8 *)0x0;
        plVar22 = local_530 + (local_528 & 0xffffffff);
        for (plVar15 = local_530; plVar15 != plVar22; plVar15 = plVar15 + 1) {
          local_5b0 = (_Rb_tree_node_base *)*plVar15;
          cVar6 = FUN_00df381c(*(undefined8 *)(param_1 + 8),local_5b0,
                               **(undefined8 **)(*(long *)(param_1 + 0x28) + 0x20));
          if ((cVar6 == '\0') ||
             (cVar6 = FUN_00df3018(*(undefined8 *)(param_1 + 8),local_5b0,
                                   *(undefined8 *)(param_1 + 0x28)), cVar6 != '\0')) {
            FUN_00be1d30(&local_2f0,&local_5b0);
          }
          else {
            if (local_7a0 == (undefined8 *)0x0) {
              uVar19 = *(undefined8 *)(param_1 + 8);
              uVar14 = FUN_00de26a4(local_5b0);
              local_7a0 = (undefined8 *)FUN_00de34f4(uVar19,uVar14);
            }
            FUN_00be1d30(&local_610,&local_5b0);
          }
        }
        if ((uint)local_608 != 0) {
          local_648 = &local_6ec;
          local_660 = &local_310;
          local_658 = param_1;
          local_650 = p_Var32;
          if (1 < (uint)local_608) {
            local_5a8 = (_Rb_tree_node_base *)0x400000000;
            local_5b0 = (_Rb_tree_node_base *)&local_5a0;
            FUN_00be5e80(&local_5b0,&local_610);
            uVar14 = FUN_00e04d54(*(undefined8 *)(param_1 + 8),&local_5b0,0,0);
            FUN_0021f700(&local_660,uVar14);
            FUN_00be1d18(&local_5b0);
          }
          if (local_2b8 != 0) {
            local_5b0 = (_Rb_tree_node_base *)
                        FUN_00de9aa0(*(undefined8 *)(param_1 + 8),local_7a0,local_2b8,1);
            FUN_00be1d30(&local_610,&local_5b0);
            local_2b8 = 0;
            uVar14 = FUN_00e04d54(*(undefined8 *)(param_1 + 8),&local_610,0,0);
            FUN_0021f700(&local_660,uVar14);
          }
        }
        FUN_00be1d18(&local_2f0);
        FUN_00be1d18(&local_610);
      }
      FUN_00be1d18(&local_530);
    }
  }
  uVar7 = *(uint *)(param_1 + 0x170);
  local_780 = 0;
  do {
    if (local_780 == uVar7) {
      uVar7 = *(uint *)(param_1 + 0x170);
      for (local_780 = 0; local_780 != uVar7; local_780 = local_780 + 1) {
        lVar21 = *(long *)(param_1 + 0x168) + local_780 * 0x770;
        uVar9 = *(uint *)(lVar21 + 0x2a8);
        for (uVar29 = 0; uVar29 != uVar9; uVar29 = uVar29 + 1) {
          FUN_00be67fc(&local_550,*(long *)(lVar21 + 0x2a0) + uVar29 * 0x60);
          if ((local_550 == (undefined8 *)0x0) && (lVar12 = FUN_0021b134(&local_550), lVar12 != 0))
          {
            lVar12 = FUN_00de34f4(*(undefined8 *)(param_1 + 8),lVar12);
            plVar15 = *(long **)(param_1 + 0x138);
            plVar22 = plVar15 + *(uint *)(param_1 + 0x140);
            for (; plVar15 != plVar22; plVar15 = plVar15 + 1) {
              lVar13 = *plVar15;
              if ((lVar13 != lVar12) &&
                 (cVar6 = FUN_00e3b19c(*(undefined8 *)(param_1 + 0x20),lVar13,lVar12), cVar6 != '\0'
                 )) {
                FUN_00be67fc(&local_310,&local_550);
                if (local_2c0 != 0) {
                  local_2c0 = FUN_00e052dc(*(undefined8 *)(param_1 + 8),local_2c0,lVar13);
                }
                pp_Var1 = local_2f0 + ((ulong)local_2e8 & 0xffffffff);
                for (pp_Var30 = local_2f0; pp_Var30 != pp_Var1; pp_Var30 = pp_Var30 + 1) {
                  p_Var32 = (_Rb_tree_node_base *)
                            FUN_00e052dc(*(undefined8 *)(param_1 + 8),*pp_Var30,lVar13);
                  *pp_Var30 = p_Var32;
                }
                if ((local_2c0 == 0) ||
                   (cVar6 = FUN_0021b2f8(param_1 + 0x7878,local_2c0,local_780 & 0xffffffff),
                   cVar6 == '\0')) {
                  pp_Var1 = local_2f0 + ((ulong)local_2e8 & 0xffffffff);
                  pp_Var30 = local_2f0;
                  do {
                    if (pp_Var30 == pp_Var1) {
                      FUN_00be1d18(&local_2f0);
                      goto LAB_0022030c;
                    }
                    cVar6 = FUN_0021b2f8(param_1 + 0x7878,*pp_Var30,local_780 & 0xffffffff);
                    pp_Var30 = pp_Var30 + 1;
                  } while (cVar6 == '\0');
                }
                FUN_00bde790(&local_310,*(undefined8 *)(param_1 + 0x28));
                FUN_00bec588(param_1,lVar21,local_780 & 0xffffffff,&local_310);
                FUN_00be1d18(&local_2f0);
              }
LAB_0022030c:
            }
          }
          FUN_00be1d18(&local_530);
        }
      }
      plVar22 = *(long **)(param_1 + 0x7890);
      local_660 = &local_650;
      uVar7 = *(uint *)(param_1 + 0x7898);
      local_680 = 0;
      local_690 = (long *)0x0;
      local_688 = 0;
      local_684 = 0;
      local_668 = 0;
      local_678 = (long *)0x0;
      local_670 = 0;
      local_66c = 0;
      local_658 = 0x800000000;
      for (plVar15 = plVar22; plVar15 != plVar22 + uVar7; plVar15 = plVar15 + 1) {
        p_Var25 = (_Rb_tree_node_base *)*plVar15;
        local_610 = p_Var25;
        p_Var32 = (_Rb_tree_node_base *)FUN_00be40dc(&local_610,*(undefined8 *)(param_1 + 8));
        local_310 = local_610;
        local_548 = 0;
        local_540 = 0;
        local_528 = 0;
        local_300._0_4_ = 0;
        local_2f8 = 0;
        local_2e0 = 0;
        local_538 = (long *)&local_548;
        local_530 = (long *)&local_548;
        local_2f0 = &local_300;
        local_2e8 = &local_300;
        FUN_00be9db8(&local_5b0,&local_690,&local_310,&local_308);
        FUN_00be83d0(&local_308,local_2f8);
        FUN_00be83d0(&local_550,local_540);
        if (local_5a0._0_1_ != (_Rb_tree_node_base)0x0) {
          FUN_00be1d30(&local_660,&local_610);
        }
        local_310 = p_Var32;
        local_308 = p_Var25;
        FUN_00be8744(local_5b0 + 8,&local_310);
        lVar21 = FUN_00bea294(&local_678,&local_610);
        lVar12 = FUN_0021b16c(param_1 + 0x7878,p_Var25);
        FUN_00be1018(lVar21 + 8,lVar12 + 8);
      }
      local_328 = local_338;
      local_310 = (_Rb_tree_node_base *)&local_300;
      pp_Var1 = local_660 + (local_658 & 0xffffffff);
      local_790 = local_660;
      local_550 = &local_540;
      local_308 = (_Rb_tree_node_base *)0x2000000000;
      local_548 = 0;
      uStack_544 = 0x20;
      local_338[0] = 0;
      local_330 = (_Rb_tree_node *)0x0;
      local_318 = 0;
      local_320 = local_328;
      do {
        plVar15 = local_690;
        if (local_790 == pp_Var1) {
          FUN_00be8530(&local_690);
          local_658 = local_658 & 0xffffffff00000000;
          FUN_00be4558(&local_678);
          local_548 = 0;
          std::
          _Rb_tree<std::pair<unsigned_long,long>,std::pair<unsigned_long,long>,std::_Identity<std::pair<unsigned_long,long>>,std::less<std::pair<unsigned_long,long>>,std::allocator<std::pair<unsigned_long,long>>>
          ::_M_erase(a_Stack_340,local_330);
          local_328 = local_338;
          local_330 = (_Rb_tree_node *)0x0;
          p_Var32 = local_310 + ((ulong)local_308 & 0xffffffff) * 0x18;
          local_318 = 0;
          local_740 = local_310;
          local_320 = local_328;
          do {
            if (local_740 == p_Var32) {
              std::
              _Rb_tree<std::pair<unsigned_long,long>,std::pair<unsigned_long,long>,std::_Identity<std::pair<unsigned_long,long>>,std::less<std::pair<unsigned_long,long>>,std::allocator<std::pair<unsigned_long,long>>>
              ::_M_erase(a_Stack_340,local_330);
              if (local_550 != &local_540) {
                free(local_550);
              }
              if (local_310 != (_Rb_tree_node_base *)&local_300) {
                free(local_310);
              }
              FUN_00be2d3c(&local_660);
              if (local_668 != 0) {
                plVar22 = local_678 + (ulong)local_668 * 2;
                for (plVar15 = local_678; plVar15 != plVar22; plVar15 = plVar15 + 2) {
                  if ((((*plVar15 != -8) && (*plVar15 != -0x10)) &&
                      (puVar28 = (undefined8 *)plVar15[1], ((ulong)puVar28 & 1) == 0)) &&
                     (puVar28 != (undefined8 *)0x0)) {
                    free((void *)*puVar28);
                    operator_delete(puVar28);
                  }
                }
              }
              operator_delete(local_678);
              if (local_680 != 0) {
                plVar22 = local_690 + (ulong)local_680 * 7;
                for (plVar15 = local_690; plVar15 != plVar22; plVar15 = plVar15 + 7) {
                  if ((*plVar15 != -8) && (*plVar15 != -0x10)) {
                    FUN_00be83d0(plVar15 + 1,plVar15[3]);
                  }
                }
              }
              operator_delete(local_690);
              return;
            }
            local_7a8 = 0;
            p_Var27 = *(_Rb_tree_node_base **)(local_740 + 0x10);
            p_Var25 = *(_Rb_tree_node_base **)local_740;
            p_Var16 = *(_Rb_tree_node_base **)(local_740 + 8);
            uVar19 = *(undefined8 *)(param_1 + 8);
            lVar21 = *(long *)(param_1 + 0x168) + (long)p_Var25 * 0x770;
            uVar14 = FUN_00de26a4(p_Var27);
            uVar14 = FUN_00de34f4(uVar19,uVar14);
            uVar23 = *(undefined8 *)(param_1 + 8);
            uVar19 = FUN_00e985c8(uVar14,-(long)p_Var16,0);
            uVar19 = FUN_00dff4d4(uVar23,uVar19,0);
            uVar9 = FUN_00de34b0(*(undefined8 *)(param_1 + 8),uVar14);
            uVar7 = *(uint *)(lVar21 + 0x2a8);
            for (; local_7a8 != uVar7; local_7a8 = local_7a8 + 1) {
              FUN_00be67fc(&local_610,*(long *)(lVar21 + 0x2a0) + local_7a8 * 0x60);
              if (local_5f8 == 1) {
                local_5f8 = 0;
                FUN_00be1d30(&local_5f0,&local_5c0);
                local_5c0 = (_Rb_tree_node_base *)0x0;
              }
              uVar29 = 0;
              uVar11 = (ulong)local_5e8;
              if (local_5c0 != p_Var27) {
LAB_00220894:
                if (uVar29 != uVar11) {
                  if (*(_Rb_tree_node_base **)(local_5f0 + uVar29 * 8) == p_Var27) {
                    FUN_00be67fc(&local_5b0,&local_610);
                    local_5a8 = p_Var16 + (long)local_5a8;
                    cVar6 = FUN_0021b078(*(undefined8 *)(param_1 + 0x20),
                                         *(undefined8 *)(lVar21 + 0x280),
                                         *(undefined8 *)(lVar21 + 0x288),
                                         *(undefined4 *)(lVar21 + 0x18),
                                         *(undefined8 *)(lVar21 + 0x20),
                                         *(undefined4 *)(lVar21 + 0x28),local_5b0,local_5a8,
                                         local_5a0._0_1_,local_598);
                    if (cVar6 != '\0') {
LAB_002209a8:
                      plVar15 = local_590;
                      lVar12 = FUN_0021b294(*(undefined8 *)(param_1 + 8),uVar19,p_Var27);
                      plVar15[uVar29] = lVar12;
                      plVar22 = local_590 + local_588;
                      plVar15 = local_590;
                      do {
                        if (plVar15 == plVar22) {
                          FUN_00bde790(&local_5b0,*(undefined8 *)(param_1 + 0x28));
                          FUN_00bec588(param_1,lVar21,(ulong)p_Var25 & 0xffffffff,&local_5b0);
                          FUN_00be1d18(&local_590);
                          goto LAB_00220af8;
                        }
                        lVar12 = *plVar15;
                        if (*(short *)(lVar12 + 0x18) == 0) {
                          local_6b8 = *(uint *)(*(long *)(lVar12 + 0x20) + 0x20);
                          if (local_6b8 < 0x41) {
                            local_6c0 = *(void **)(*(long *)(lVar12 + 0x20) + 0x18);
                          }
                          else {
                            FUN_00fd8bd8(&local_6c0);
                          }
                          FUN_00fd902c(&local_6c0,local_5a8);
                          local_6a8 = local_6b8;
                          local_6b0 = local_6c0;
                          local_6b8 = 0;
                          FUN_007c49e4(&local_6a0,&local_6b0);
                          uVar4 = local_698;
                          uVar31 = (long)local_5a8 >> 0x3f;
                          uVar18 = (ulong)local_5a8 ^ uVar31;
                          if (local_698 < 0x41) {
                            lVar13 = ((long)local_6a0 << ((ulong)(0x40 - local_698) & 0x3f)) >>
                                     ((ulong)(0x40 - local_698) & 0x3f);
LAB_002213cc:
                            bVar5 = false;
                            if (lVar13 < (long)(uVar18 - uVar31)) {
LAB_002213d8:
                              local_6d8 = *(uint *)(*(long *)(lVar12 + 0x20) + 0x20);
                              if (local_6d8 < 0x41) {
                                local_6e0 = *(void **)(*(long *)(lVar12 + 0x20) + 0x18);
                              }
                              else {
                                FUN_00fd8bd8(&local_6e0);
                              }
                              FUN_00fd902c(&local_6e0,local_5a8);
                              uVar4 = local_6d8;
                              local_6c8 = local_6d8;
                              local_6d8 = 0;
                              local_6d0 = local_6e0;
                              if (uVar4 < 0x41) {
                                uVar10 = 0x40;
                                if (local_6e0 != (void *)0x0) {
                                  uVar31 = ((ulong)local_6e0 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                                           ((ulong)local_6e0 & 0x5555555555555555) << 1;
                                  uVar31 = (uVar31 & 0xcccccccccccccccc) >> 2 |
                                           (uVar31 & 0x3333333333333333) << 2;
                                  uVar31 = (uVar31 & 0xf0f0f0f0f0f0f0f0) >> 4 |
                                           (uVar31 & 0xf0f0f0f0f0f0f0f) << 4;
                                  uVar31 = (uVar31 & 0xff00ff00ff00ff00) >> 8 |
                                           (uVar31 & 0xff00ff00ff00ff) << 8;
                                  uVar31 = (uVar31 & 0xffff0000ffff0000) >> 0x10 |
                                           (uVar31 & 0xffff0000ffff) << 0x10;
                                  uVar10 = (uint)LZCOUNT(uVar31 >> 0x20 | uVar31 << 0x20);
                                }
                                uVar2 = uVar4;
                                if (uVar10 <= uVar4) {
                                  uVar2 = uVar10;
                                }
                                uVar31 = (ulong)uVar2;
                              }
                              else {
                                uVar31 = FUN_00fda110(&local_6d0);
                              }
                              uVar18 = 0x40;
                              if (local_5a8 != (_Rb_tree_node_base *)0x0) {
                                uVar18 = ((ulong)local_5a8 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                                         ((ulong)local_5a8 & 0x5555555555555555) << 1;
                                uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 |
                                         (uVar18 & 0x3333333333333333) << 2;
                                uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 |
                                         (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
                                uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 |
                                         (uVar18 & 0xff00ff00ff00ff) << 8;
                                uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 |
                                         (uVar18 & 0xffff0000ffff) << 0x10;
                                uVar18 = LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20);
                              }
                              bVar5 = uVar18 <= (uVar31 & 0xffffffff);
                              if ((0x40 < uVar4) && (local_6d0 != (void *)0x0)) {
                                operator_delete__(local_6d0);
                              }
                              if ((0x40 < local_6d8) && (local_6e0 != (void *)0x0)) {
                                operator_delete__(local_6e0);
                              }
                            }
                            if (0x40 < local_698) goto LAB_002214a8;
                          }
                          else {
                            uVar10 = FUN_008470a8(&local_6a0);
                            if (uVar10 < 0x41) {
                              lVar13 = *(long *)local_6a0;
                              goto LAB_002213cc;
                            }
                            bVar5 = false;
                            if ((1L << (uVar4 - 1 & 0x3f) &
                                *(ulong *)(local_6a0 + (ulong)(uVar4 - 1 >> 6) * 8)) != 0)
                            goto LAB_002213d8;
LAB_002214a8:
                            if (local_6a0 != (_Rb_tree_node_base *)0x0) {
                              operator_delete__(local_6a0);
                            }
                          }
                          if ((0x40 < local_6a8) && (local_6b0 != (void *)0x0)) {
                            operator_delete__(local_6b0);
                          }
                          if ((0x40 < local_6b8) && (local_6c0 != (void *)0x0)) {
                            operator_delete__(local_6c0);
                          }
                          if (bVar5) goto code_r0x002214e8;
                        }
                        plVar15 = plVar15 + 1;
                      } while( true );
                    }
                    cVar6 = FUN_00e3b06c(*(undefined8 *)(param_1 + 0x20));
                    if (((cVar6 == '\0') ||
                        (cVar6 = FUN_00be0448(*(undefined8 *)(param_1 + 0x20),lVar21,p_Var27,
                                              *(undefined8 *)(param_1 + 0x28),
                                              *(undefined8 *)(param_1 + 8)), cVar6 == '\0')) &&
                       (cVar6 = FUN_00e3aec8(*(undefined8 *)(param_1 + 0x20),
                                             p_Var16 + (long)local_558), cVar6 != '\0')) {
                      local_5b0 = local_610;
                      local_5a8 = local_608;
                      local_598 = local_5f8;
                      local_5a0 = CONCAT71(local_5a0._1_7_,local_600._0_1_);
                      FUN_00be5e80(&local_590,&local_5f0);
                      local_558 = p_Var16 + local_5b8;
                      local_560 = local_5c0;
                      goto LAB_002209a8;
                    }
                    FUN_00be1d18(&local_590);
                  }
                  goto LAB_00220a54;
                }
                goto LAB_00220af8;
              }
              uVar26 = *(undefined8 *)(param_1 + 8);
              p_Var24 = local_608 + (long)p_Var16 * local_5f8;
              uVar23 = FUN_00e985c8(uVar14,-(long)p_Var24,0);
              local_6e8 = (_Rb_tree_node_base *)FUN_00dff4d4(uVar26,uVar23,0);
              if ((local_5c0 != local_6e8) &&
                 (cVar6 = FUN_00be2be4(&local_5f0,&local_6e8), cVar6 == '\0')) {
                FUN_00be67fc(&local_5b0,&local_610);
                local_5a8 = p_Var24;
                cVar6 = FUN_0021b078(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(lVar21 + 0x280)
                                     ,*(undefined8 *)(lVar21 + 0x288),*(undefined4 *)(lVar21 + 0x18)
                                     ,*(undefined8 *)(lVar21 + 0x20),*(undefined4 *)(lVar21 + 0x28),
                                     local_5b0,p_Var24,local_5a0._0_1_,local_598);
                if (cVar6 == '\0') {
LAB_00221288:
                  FUN_00be1d18(&local_590);
                }
                else {
                  local_560 = (_Rb_tree_node_base *)
                              FUN_0021b294(*(undefined8 *)(param_1 + 8),uVar19,local_560);
                  if (*(short *)(local_560 + 0x18) == 0) {
                    lVar12 = *(long *)(local_560 + 0x20);
                    uVar4 = *(uint *)(lVar12 + 0x20) - 1;
                    if (*(uint *)(lVar12 + 0x20) < 0x41) {
                      uVar29 = *(ulong *)(lVar12 + 0x18);
                    }
                    else {
                      uVar29 = *(ulong *)(*(long *)(lVar12 + 0x18) + (ulong)(uVar4 >> 6) * 8);
                    }
                    if ((uint)((uVar29 & 1L << (ulong)(uVar4 & 0x3f)) != 0) !=
                        -(int)((long)local_5a8 >> 0x3f)) {
                      FUN_007c49e4(&local_6b0);
                      local_6b8 = uVar9;
                      if (uVar9 < 0x41) {
                        local_6c0 = (void *)(0xffffffffffffffffU >> (-uVar9 & 0x3f) & local_5f8);
                      }
                      else {
                        FUN_00fd8a88(&local_6c0,local_5f8,0);
                      }
                      FUN_00fdd888(&local_6a0,&local_6b0,&local_6c0);
                      p_Var24 = local_5a8;
                      uVar4 = local_698;
                      if (local_698 < 0x41) {
                        p_Var17 = local_6a0;
LAB_00221254:
                        uVar29 = (long)p_Var24 >> 0x3f;
                        bVar5 = p_Var17 <=
                                (_Rb_tree_node_base *)(((ulong)p_Var24 ^ uVar29) - uVar29);
                        if (0x40 < uVar4) goto LAB_002212d4;
                      }
                      else {
                        iVar8 = FUN_00fd9f6c(&local_6a0);
                        bVar5 = false;
                        if (uVar4 - iVar8 < 0x41) {
                          p_Var17 = *(_Rb_tree_node_base **)local_6a0;
                          goto LAB_00221254;
                        }
LAB_002212d4:
                        if (local_6a0 != (_Rb_tree_node_base *)0x0) {
                          operator_delete__(local_6a0);
                        }
                      }
                      if ((0x40 < local_6b8) && (local_6c0 != (void *)0x0)) {
                        operator_delete__(local_6c0);
                      }
                      if ((0x40 < local_6a8) && (local_6b0 != (void *)0x0)) {
                        operator_delete__(local_6b0);
                      }
                      if (bVar5) goto LAB_00221288;
                    }
                  }
                  FUN_00bde790(&local_5b0,*(undefined8 *)(param_1 + 0x28));
                  FUN_00bec588(param_1,lVar21,(ulong)p_Var25 & 0xffffffff,&local_5b0);
                  FUN_00be1d18(&local_590);
                }
              }
LAB_00220af8:
              FUN_00be1d18(&local_5f0);
            }
            local_740 = local_740 + 0x18;
          } while( true );
        }
        local_6a0 = *local_790;
        if (local_680 == 0) {
LAB_0022057c:
          uVar29 = (ulong)local_680;
        }
        else {
          uVar7 = (uint)((ulong)local_6a0 >> 4) & 0xfffffff ^ (uint)local_6a0 >> 9;
          iVar8 = 1;
          while( true ) {
            uVar7 = uVar7 & local_680 - 1;
            uVar29 = (ulong)uVar7;
            if (local_6a0 == (_Rb_tree_node_base *)local_690[uVar29 * 7]) break;
            if ((_Rb_tree_node_base *)local_690[uVar29 * 7] ==
                (_Rb_tree_node_base *)&DAT_fffffffffffffff8) goto LAB_0022057c;
            uVar7 = iVar8 + uVar7;
            iVar8 = iVar8 + 1;
          }
        }
        if (local_690[uVar29 * 7 + 6] != 1) {
          p_Var32 = (_Rb_tree_node_base *)(local_690 + uVar29 * 7 + 2);
          for (p_Var25 = (_Rb_tree_node_base *)local_690[uVar29 * 7 + 4]; p_Var32 != p_Var25;
              p_Var25 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var25)) {
            lVar13 = *(long *)(p_Var25 + 0x28);
            lVar12 = *(long *)(p_Var25 + 0x20);
            lVar21 = FUN_0021b16c(param_1 + 0x7878,lVar13);
            if (*(short *)(lVar13 + 0x18) == 0) {
LAB_002210bc:
              p_Var27 = (_Rb_tree_node_base *)plVar15[uVar29 * 7 + 4];
              local_610 = p_Var27;
              local_608 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var32);
              lVar33 = std::_Rb_tree_decrement(p_Var32);
              p_Var16 = (_Rb_tree_node_base *)plVar15[uVar29 * 7 + 3];
              local_600 = p_Var32;
              while (p_Var16 != (_Rb_tree_node_base *)0x0) {
                if (*(long *)(p_Var16 + 0x20) <
                    (long)(*(_Rb_tree_node_base **)(p_Var27 + 0x20) + *(long *)(lVar33 + 0x20)) / 2)
                {
                  p_Var16 = *(_Rb_tree_node_base **)(p_Var16 + 0x18);
                }
                else {
                  local_600 = p_Var16;
                  p_Var16 = *(_Rb_tree_node_base **)(p_Var16 + 0x10);
                }
              }
              local_7a8 = 0;
              do {
                p_Var16 = (&local_610)[local_7a8];
                if ((p_Var25 != p_Var16) && (p_Var32 != p_Var16)) {
                  p_Var16 = (_Rb_tree_node_base *)(lVar12 - *(long *)(p_Var16 + 0x20));
                  uVar7 = FUN_00be0e48(lVar21 + 8);
                  while (p_Var27 = (_Rb_tree_node_base *)(ulong)uVar7, uVar7 != 0xffffffff) {
                    local_5b0 = p_Var27;
                    local_5a8 = p_Var16;
                    uVar11 = FUN_00be8d50(&local_550,&local_5b0);
                    if ((uVar11 >> 0x20 & 0xff) != 0) {
                      local_5b0 = p_Var27;
                      local_5a8 = p_Var16;
                      local_5a0 = lVar13;
                      if (local_308._4_4_ <= (uint)local_308) {
                        FUN_00ffe354(&local_310,&local_300,0,0x18);
                      }
                      p_Var24 = local_310 + ((ulong)local_308 & 0xffffffff) * 0x18;
                      *(_Rb_tree_node_base **)p_Var24 = local_5b0;
                      *(_Rb_tree_node_base **)(p_Var24 + 8) = local_5a8;
                      *(long *)(p_Var24 + 0x10) = local_5a0;
                      local_308 = (_Rb_tree_node_base *)
                                  CONCAT44(local_308._4_4_,(uint)local_308 + 1);
                    }
                    uVar7 = FUN_00be0ed4(lVar21 + 8,p_Var27);
                  }
                }
                local_7a8 = local_7a8 + 1;
              } while (local_7a8 != 3);
            }
            else {
              lVar33 = FUN_00bea294(&local_678,&local_6a0);
              iVar8 = FUN_00be0dbc(lVar33 + 8);
              if (iVar8 != 1) goto LAB_002210bc;
            }
          }
        }
        local_790 = local_790 + 1;
      } while( true );
    }
    lVar21 = *(long *)(param_1 + 0x168) + local_780 * 0x770;
    uVar9 = *(uint *)(lVar21 + 0x2a8);
    for (uVar29 = 0; uVar29 != uVar9; uVar29 = uVar29 + 1) {
      FUN_00be67fc(&local_310,*(long *)(lVar21 + 0x2a0) + uVar29 * 0x60);
      if (local_310 == (_Rb_tree_node_base *)0x0) {
        uVar31 = (ulong)local_2e8 & 0xffffffff;
        uVar11 = 0;
        while( true ) {
          if (uVar11 == uVar31) break;
          FUN_0021f788(param_1,lVar21,local_780 & 0xffffffff,&local_310,uVar11,0);
          uVar11 = uVar11 + 1;
        }
        if (local_2f8 == 1) {
          FUN_0021f788(param_1,lVar21,local_780 & 0xffffffff,&local_310,0xffffffffffffffff);
        }
      }
      FUN_00be1d18(&local_2f0);
    }
    uVar9 = *(uint *)(lVar21 + 0x2a8);
    for (uVar29 = 0; uVar29 != uVar9; uVar29 = uVar29 + 1) {
      FUN_00be67fc(&local_310,*(long *)(lVar21 + 0x2a0) + uVar29 * 0x60);
      local_548 = 0;
      uStack_544 = 2;
      local_550 = &local_540;
      FUN_00be44fc(&local_550,lVar21 + 0x280);
      if (*(long *)(lVar21 + 0x288) != *(long *)(lVar21 + 0x280)) {
        FUN_00be44fc(&local_550,lVar21 + 0x288);
      }
      uVar31 = (ulong)local_2e8 & 0xffffffff;
      uVar11 = 0;
      while( true ) {
        if (uVar11 == uVar31) break;
        FUN_0021f8a0(param_1,lVar21,local_780 & 0xffffffff,&local_310,&local_550,uVar11,0);
        uVar11 = uVar11 + 1;
      }
      if (local_2f8 == 1) {
        FUN_0021f8a0(param_1,lVar21,local_780 & 0xffffffff,&local_310,&local_550,0xffffffffffffffff)
        ;
      }
      if (local_550 != &local_540) {
        free(local_550);
      }
      FUN_00be1d18(&local_2f0);
    }
    uVar9 = *(uint *)(lVar21 + 0x2a8);
    for (uVar29 = 0; uVar29 != uVar9; uVar29 = uVar29 + 1) {
      FUN_00be67fc(&local_550,*(long *)(lVar21 + 0x2a0) + uVar29 * 0x60);
      if (((((*(int *)(lVar21 + 0x18) == 3) && (lVar12 = FUN_0021b134(&local_550), lVar12 != 0)) &&
           (uVar11 = FUN_00de34b0(*(undefined8 *)(param_1 + 8),lVar12), uVar11 < 0x41)) &&
          (*(long *)(lVar21 + 0x280) == *(long *)(lVar21 + 0x288))) &&
         ((local_500 == 0 || (lVar13 = FUN_00de26a4(), *(char *)(lVar13 + 8) != '\x0f')))) {
        plVar15 = local_530 + (local_528 & 0xffffffff);
        plVar22 = local_530;
        do {
          if (plVar22 == plVar15) {
            plVar15 = *(long **)(param_1 + 0xc0);
            plVar22 = plVar15 + *(uint *)(param_1 + 200);
            goto LAB_00220cd0;
          }
          lVar13 = FUN_00de26a4(*plVar22);
          plVar22 = plVar22 + 1;
        } while (*(char *)(lVar13 + 8) != '\x0f');
      }
LAB_0021ff7c:
      FUN_00be1d18(&local_530);
    }
    uVar9 = *(uint *)(lVar21 + 0x2a8);
    local_790 = (_Rb_tree_node_base **)0x0;
    while (local_790 != (_Rb_tree_node_base **)(ulong)uVar9) {
      FUN_00be67fc(&local_550,*(long *)(lVar21 + 0x2a0) + (long)local_790 * 0x60);
      lVar12 = FUN_0021b134(&local_550);
      if (lVar12 != 0) {
        if (local_538 != (long *)0x0) {
          if (local_538 != (long *)0x1) goto LAB_00220028;
          local_538 = (long *)0x0;
          FUN_00be1d30(&local_530,&local_500);
          local_500 = 0;
        }
        local_7a0 = *(undefined8 **)(param_1 + 0xc0);
        puVar28 = local_7a0 + *(uint *)(param_1 + 200);
        for (; local_7a0 != puVar28; local_7a0 = local_7a0 + 1) {
          plVar15 = (long *)*local_7a0;
          local_540 = CONCAT71(local_540._1_7_,1 < (uint)local_528);
          local_538 = plVar15;
          cVar6 = FUN_0021b078(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(lVar21 + 0x280),
                               *(undefined8 *)(lVar21 + 0x288),*(undefined4 *)(lVar21 + 0x18),
                               *(undefined8 *)(lVar21 + 0x20),*(undefined4 *)(lVar21 + 0x28),
                               local_550,CONCAT44(uStack_544,local_548),1 < (uint)local_528,plVar15)
          ;
          if (cVar6 == '\0') {
            if (*(int *)(lVar21 + 0x18) == 0) {
              cVar6 = FUN_0021b078(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(lVar21 + 0x280),
                                   *(undefined8 *)(lVar21 + 0x288),1,*(undefined8 *)(lVar21 + 0x20),
                                   *(undefined4 *)(lVar21 + 0x28),local_550,
                                   CONCAT44(uStack_544,local_548),(char)local_540,local_538);
              if ((cVar6 != '\0') && (*(char *)(lVar21 + 0x290) != '\0')) {
                *(undefined4 *)(lVar21 + 0x18) = 1;
                goto LAB_0022012c;
              }
            }
          }
          else {
LAB_0022012c:
            if ((((*(int *)(lVar21 + 0x18) != 3) || ((char)local_540 != '\0')) ||
                (CONCAT44(uStack_544,local_548) != 0)) || (local_550 != (undefined8 *)0x0)) {
              uVar11 = local_528 & 0xffffffff;
              for (uVar29 = 0; uVar29 != uVar11; uVar29 = uVar29 + 1) {
                lVar13 = local_530[uVar29];
                if ((*(short *)(lVar13 + 0x18) == 7) &&
                   ((*(long *)(lVar13 + 0x30) == *(long *)(param_1 + 0x28) ||
                    (*(char *)(lVar21 + 0x290) != '\0')))) {
                  uVar14 = FUN_00de9aa0(*(undefined8 *)(param_1 + 8),lVar12,plVar15,0);
                  cVar6 = FUN_00de2710();
                  if ((cVar6 == '\0') &&
                     (lVar33 = FUN_00be26d4(lVar13,uVar14,*(undefined8 *)(param_1 + 8)), lVar33 != 0
                     )) {
                    FUN_00be67fc(&local_310,&local_550);
                    local_2c0 = lVar33;
                    FUN_0021b1b8(&local_310,local_2f0 + uVar29);
                    if (local_2f8 == 1) {
                      if ((int)local_2e8 != 0) {
                        if (*(long *)(lVar13 + 0x30) == *(long *)(param_1 + 0x28)) {
                          if (*(char *)(lVar21 + 0x290) != '\0') {
                            FUN_00bde790(&local_310);
                          }
                        }
                        else if (*(char *)(lVar21 + 0x290) != '\0') goto LAB_0022101c;
                        goto LAB_00221008;
                      }
                    }
                    else {
LAB_00221008:
                      FUN_00bec588(param_1,lVar21,local_780 & 0xffffffff,&local_310);
                    }
LAB_0022101c:
                    FUN_00be1d18(&local_2f0);
                  }
                }
              }
            }
          }
        }
      }
LAB_00220028:
      local_790 = (_Rb_tree_node_base **)((long)local_790 + 1);
      FUN_00be1d18(&local_530);
    }
    local_780 = local_780 + 1;
  } while( true );
code_r0x002214e8:
  FUN_00be1d18(&local_590);
LAB_00220a54:
  uVar29 = uVar29 + 1;
  goto LAB_00220894;
LAB_00220cd0:
  if (plVar15 == plVar22) goto LAB_0021ff7c;
  lVar33 = *plVar15;
  lVar13 = CONCAT44(uStack_544,local_548);
  bVar5 = lVar33 != -1;
  if ((bVar5) || (lVar13 != -0x8000000000000000)) {
    p_Var32 = (_Rb_tree_node_base *)(lVar33 * lVar13);
    lVar3 = 0;
    if (lVar33 != 0) {
      lVar3 = (long)p_Var32 / lVar33;
    }
    if (((lVar13 == lVar3) &&
        ((*(char *)(lVar12 + 8) == '\x0f' || (cVar6 = FUN_00e8f420(lVar12,p_Var32), cVar6 != '\0')))
        ) && ((lVar13 = *(long *)(lVar21 + 0x280), bVar5 || (lVar13 != -0x8000000000000000)))) {
      lVar20 = lVar33 * lVar13;
      lVar3 = 0;
      if (lVar33 != 0) {
        lVar3 = lVar20 / lVar33;
      }
      if ((lVar13 == lVar3) &&
         ((*(char *)(lVar12 + 8) == '\x0f' || (cVar6 = FUN_00e8f420(lVar12,lVar20), cVar6 != '\0')))
         ) {
        FUN_00be67fc(&local_310,&local_550);
        local_308 = p_Var32;
        cVar6 = FUN_0021b078(*(undefined8 *)(param_1 + 0x20),lVar20,lVar20,
                             *(undefined4 *)(lVar21 + 0x18),*(undefined8 *)(lVar21 + 0x20),
                             *(undefined4 *)(lVar21 + 0x28),local_310,p_Var32,local_300._0_1_,
                             local_2f8);
        if (cVar6 != '\0') {
          local_308 = local_308 + (lVar20 - *(long *)(lVar21 + 0x280));
          local_790 = (_Rb_tree_node_base **)0x0;
          uVar14 = FUN_00de9aa0(*(undefined8 *)(param_1 + 8),lVar12,lVar33,0);
          uVar11 = (ulong)local_2e8 & 0xffffffff;
          while( true ) {
            pp_Var1 = local_2f0;
            if (local_790 == (_Rb_tree_node_base **)uVar11) break;
            p_Var32 = (_Rb_tree_node_base *)
                      FUN_00be0d2c(*(undefined8 *)(param_1 + 8),local_2f0[(long)local_790],uVar14,0,
                                   0);
            pp_Var1[(long)local_790] = p_Var32;
            lVar13 = FUN_00be2d54(local_2f0[(long)local_790],uVar14,*(undefined8 *)(param_1 + 8),0);
            if (local_530[(long)local_790] != lVar13) goto LAB_00220f50;
            local_790 = (_Rb_tree_node_base **)((long)local_790 + 1);
          }
          if (local_2c0 != 0) {
            local_2c0 = FUN_00be0d2c(*(undefined8 *)(param_1 + 8),local_2c0,uVar14,0,0);
            lVar13 = FUN_00be2d54(local_2c0,uVar14,*(undefined8 *)(param_1 + 8),0);
            if (local_500 != lVar13) goto LAB_00220f50;
          }
          if (local_2b8 == 0) {
LAB_00220f3c:
            FUN_00bec588(param_1,lVar21,local_780 & 0xffffffff,&local_310);
          }
          else if ((bVar5) || (local_2b8 != -0x8000000000000000)) {
            local_2b8 = lVar33 * local_2b8;
            lVar13 = 0;
            if (lVar33 != 0) {
              lVar13 = local_2b8 / lVar33;
            }
            if ((lVar13 == local_4f8) &&
               ((*(char *)(lVar12 + 8) == '\x0f' || (cVar6 = FUN_00e8f420(lVar12), cVar6 != '\0'))))
            goto LAB_00220f3c;
          }
        }
LAB_00220f50:
        FUN_00be1d18(&local_2f0);
      }
    }
  }
  plVar15 = plVar15 + 1;
  goto LAB_00220cd0;
}

