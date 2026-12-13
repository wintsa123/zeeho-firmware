// 功能：功能未能确认；可见对 std::_Rb_tree_increment、erase 的调用。
// rea decompile_all
// name: FUN_0073a630
// address: 0x73a630
// body: available
// range: 0x73a630-0x73bb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0073a630(long param_1,undefined8 *param_2)

{
  _Rb_tree_node_base *p_Var1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  void *pvVar18;
  uint uVar19;
  long *plVar20;
  _Rb_tree_node_base *p_Var21;
  long lVar22;
  int iVar23;
  uint uVar24;
  uint *puVar25;
  _Rb_tree_node_base *p_Var26;
  uint uVar27;
  uint *puVar28;
  uint uVar29;
  _Rb_tree_node_base *p_Var30;
  _Rb_tree_node_base *p_Var31;
  long *plVar32;
  undefined1 auVar33 [16];
  uint local_118;
  _Rb_tree_node_base *local_110;
  uint local_c0;
  uint local_bc;
  uint *local_b8 [2];
  undefined1 local_a8;
  undefined1 local_a7;
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  uint local_88;
  long local_80 [16];
  
  local_a0 = local_80;
  local_8c = 0;
  local_90 = 0x10;
  local_88 = 0;
  local_a7 = 1;
  local_b8[0] = (uint *)0x11cebb8;
  local_a8 = 3;
  local_98 = local_a0;
  uVar5 = FUN_00efdacc(param_2,local_b8);
  local_a7 = 1;
  local_b8[0] = (uint *)0x11cebb8;
  local_a8 = 3;
  lVar6 = FUN_00efdacc(param_2,local_b8);
  if ((lVar6 != 0) && (iVar4 = FUN_00ef12d0(), iVar4 != 0)) {
    lVar6 = param_1 + 0x98;
    iVar23 = 0;
LAB_0073a718:
    do {
      uVar7 = FUN_00ef12dc(uVar5,iVar23);
      FUN_007101e8();
      lVar8 = FUN_007101d4(uVar7);
      uVar27 = *(uint *)(*(long *)(lVar8 + 0xb0) + 8);
      if ((uVar27 == 100) || (*(int *)(lVar8 + 0x18) == -1)) goto LAB_0073a70c;
      if (uVar27 < 0x6a) {
        if ((0x67 < uVar27) || (uVar27 != 1)) {
LAB_0073ab5c:
          puVar25 = &DAT_013e4e78;
          goto LAB_0073a774;
        }
        goto LAB_0073a70c;
      }
      if (uVar27 == 0x6a) {
        puVar25 = &DAT_013e4e80;
        uVar27 = DAT_013e4e80;
        if (DAT_013e4e84 != '\0') goto LAB_0073aae4;
LAB_0073a780:
        local_118 = 0;
      }
      else {
        if (uVar27 != 0x6b) goto LAB_0073ab5c;
        puVar25 = &DAT_013e4e88;
LAB_0073a774:
        uVar27 = *puVar25;
        if ((char)puVar25[1] == '\0') goto LAB_0073a780;
LAB_0073aae4:
        uVar2 = *(undefined1 *)(*(long *)(param_1 + 0x28) + 0x48);
        FUN_00ed90f4(*param_2);
        local_a7 = 1;
        local_b8[0] = (uint *)0x11ad788;
        local_a8 = 3;
        lVar10 = FUN_00efdacc(param_2,local_b8);
        if (lVar10 == 0) {
LAB_0073b160:
          local_118 = FUN_00710378(uVar7,uVar2,0);
        }
        else {
          lVar10 = FUN_00ef12dc(lVar10,0);
          lVar10 = *(long *)(*(long *)(lVar10 + (ulong)*(uint *)(lVar10 + 8) * -8) + 0x10);
          if (lVar10 == 0) goto LAB_0073b160;
          bVar3 = true;
          if ((*(long *)(lVar10 + 0x18) == 0) && (bVar3 = false, *(long *)(lVar10 + 0x20) == 0)) {
            bVar3 = *(long *)(lVar10 + 0x28) != 0;
          }
          local_118 = FUN_00710378(uVar7,uVar2,bVar3);
        }
      }
      uVar9 = *(ulong *)(uVar7 + 0x10);
      if (((uint)uVar9 >> 2 & 1) == 0) {
        uVar9 = uVar9 & 0xfffffffffffffff8;
      }
      else {
        uVar9 = *(ulong *)(uVar9 & 0xfffffffffffffff8);
      }
      bVar3 = false;
      lVar10 = FUN_00ef5ed8(uVar9,uVar7);
      lVar10 = *(long *)(lVar10 + 8);
      if (lVar10 == 0) goto LAB_0073a70c;
      do {
        while (((lVar11 = FUN_00f0b6b8(lVar10), *(char *)(lVar11 + 0x10) == 'O' &&
                (lVar11 = *(long *)(lVar11 + -0x18), lVar11 != 0)) &&
               (*(char *)(lVar11 + 0x10) == '\0'))) {
          lVar10 = *(long *)(lVar10 + 8);
          if ((*(byte *)(lVar11 + 0x21) & 0x20) != 0) {
            bVar3 = true;
          }
          if (lVar10 == 0) goto LAB_0073a7f0;
        }
        lVar10 = *(long *)(lVar10 + 8);
      } while (lVar10 != 0);
LAB_0073a7f0:
      if (!bVar3) goto LAB_0073a70c;
      local_bc = local_118;
      lVar10 = *(long *)(param_1 + 0xa0);
      lVar11 = lVar6;
      local_c0 = uVar27;
      if (*(long *)(param_1 + 0xa0) == 0) {
LAB_0073a850:
        local_b8[0] = &local_c0;
        lVar11 = FUN_00738ac0(param_1 + 0x90,lVar11,local_b8);
      }
      else {
        do {
          while( true ) {
            lVar15 = lVar10;
            if ((*(uint *)(lVar15 + 0x20) < uVar27) ||
               ((*(uint *)(lVar15 + 0x20) <= uVar27 && (*(uint *)(lVar15 + 0x24) < local_118))))
            break;
            lVar10 = *(long *)(lVar15 + 0x10);
            lVar11 = lVar15;
            if (*(long *)(lVar15 + 0x10) == 0) goto LAB_0073a838;
          }
          lVar10 = *(long *)(lVar15 + 0x18);
        } while (*(long *)(lVar15 + 0x18) != 0);
LAB_0073a838:
        if (((lVar6 == lVar11) || (uVar27 < *(uint *)(lVar11 + 0x20))) ||
           ((uVar27 <= *(uint *)(lVar11 + 0x20) && (local_118 < *(uint *)(lVar11 + 0x24)))))
        goto LAB_0073a850;
      }
      *(uint **)(lVar11 + 0x28) = puVar25;
      if (*(long *)(lVar11 + 0x78) == 0) goto LAB_0073a70c;
      lVar10 = *(long *)(lVar11 + 0x78);
      lVar15 = lVar11 + 0x70;
      do {
        while (lVar22 = lVar10, uVar7 <= *(ulong *)(lVar22 + 0x20)) {
          lVar10 = *(long *)(lVar22 + 0x10);
          lVar15 = lVar22;
          if (*(long *)(lVar22 + 0x10) == 0) goto LAB_0073a898;
        }
        lVar10 = *(long *)(lVar22 + 0x18);
      } while (*(long *)(lVar22 + 0x18) != 0);
LAB_0073a898:
      if (((lVar11 + 0x70 == lVar15) || (uVar7 < *(ulong *)(lVar15 + 0x20))) ||
         (puVar28 = *(uint **)(lVar15 + 0x28), puVar28 == (uint *)0x0)) goto LAB_0073a70c;
      p_Var30 = *(_Rb_tree_node_base **)(lVar11 + 0xd8);
      p_Var1 = (_Rb_tree_node_base *)(lVar11 + 0xd0);
      uVar27 = *(uint *)(lVar8 + 0x18);
      if (p_Var30 == (_Rb_tree_node_base *)0x0) {
LAB_0073abc0:
        lVar8 = *(long *)(puVar28 + 2);
        uVar19 = uVar27 + puVar28[4];
        if (*(char *)((long)puVar25 + 5) == '\0') {
          p_Var21 = *(_Rb_tree_node_base **)(lVar11 + 0x110);
          p_Var30 = (_Rb_tree_node_base *)(lVar11 + 0x100);
          if (p_Var21 == p_Var30) {
            uVar24 = 0;
            uVar29 = (uint)local_b8[0];
          }
          else {
            do {
              uVar29 = *(uint *)(p_Var21 + 0x20);
              local_b8[0] = (uint *)CONCAT44(local_b8[0]._4_4_,uVar29);
              uVar24 = *(uint *)(p_Var21 + 0x24);
              if ((uVar19 <= uVar24) && (uVar29 <= uVar27)) break;
              if (uVar19 < uVar24) goto LAB_0073a70c;
              p_Var21 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var21);
            } while (p_Var30 != p_Var21);
          }
          if (uVar27 == uVar29) {
            std::
            _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
            ::erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                     *)(lVar11 + 0xf8),(uint *)local_b8);
          }
          else {
            p_Var21 = *(_Rb_tree_node_base **)(lVar11 + 0x108);
            p_Var31 = p_Var30;
            if (*(_Rb_tree_node_base **)(lVar11 + 0x108) == (_Rb_tree_node_base *)0x0) {
LAB_0073ac64:
              p_Var21 = operator_new(0x28);
              *(uint *)(p_Var21 + 0x20) = (uint)local_b8[0];
              *(undefined4 *)(p_Var21 + 0x24) = 0;
              auVar33 = std::
                        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                        ::_M_get_insert_hint_unique_pos
                                  ((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                                    *)(lVar11 + 0xf8),p_Var31,p_Var21 + 0x20);
              p_Var12 = auVar33._8_8_;
              p_Var31 = auVar33._0_8_;
              if (p_Var12 == (_Rb_tree_node_base *)0x0) {
                operator_delete(p_Var21);
              }
              else {
                if ((p_Var31 == (_Rb_tree_node_base *)0x0) && (p_Var30 != p_Var12)) {
                  bVar3 = *(uint *)(p_Var21 + 0x20) < *(uint *)(p_Var12 + 0x20);
                }
                else {
                  bVar3 = true;
                }
                std::_Rb_tree_insert_and_rebalance(bVar3,p_Var21,p_Var12,p_Var30);
                *(long *)(lVar11 + 0x120) = *(long *)(lVar11 + 0x120) + 1;
                p_Var31 = p_Var21;
              }
            }
            else {
              do {
                while (p_Var12 = p_Var21, uVar29 <= *(uint *)(p_Var12 + 0x20)) {
                  p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x10);
                  p_Var31 = p_Var12;
                  if (*(_Rb_tree_node_base **)(p_Var12 + 0x10) == (_Rb_tree_node_base *)0x0)
                  goto LAB_0073ac4c;
                }
                p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x18);
              } while (*(_Rb_tree_node_base **)(p_Var12 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_0073ac4c:
              if ((p_Var30 == p_Var31) || (uVar29 < *(uint *)(p_Var31 + 0x20))) goto LAB_0073ac64;
            }
            *(uint *)(p_Var31 + 0x24) = uVar27;
          }
          if (uVar19 == uVar24) goto LAB_0073adbc;
          p_Var21 = *(_Rb_tree_node_base **)(lVar11 + 0x108);
          p_Var31 = p_Var30;
          p_Var12 = p_Var30;
          if (*(_Rb_tree_node_base **)(lVar11 + 0x108) == (_Rb_tree_node_base *)0x0) {
LAB_0073ad34:
            p_Var31 = operator_new(0x28);
            *(uint *)(p_Var31 + 0x20) = uVar19;
            *(undefined4 *)(p_Var31 + 0x24) = 0;
            auVar33 = std::
                      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                      ::_M_get_insert_hint_unique_pos
                                ((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                                  *)(lVar11 + 0xf8),p_Var12,p_Var31 + 0x20);
            p_Var21 = auVar33._8_8_;
            if (p_Var21 == (_Rb_tree_node_base *)0x0) {
              operator_delete(p_Var31);
              *(uint *)(auVar33._0_8_ + 0x24) = uVar24;
              goto LAB_0073adbc;
            }
            if ((auVar33._0_8_ == 0) && (p_Var30 != p_Var21)) {
              bVar3 = *(uint *)(p_Var31 + 0x20) < *(uint *)(p_Var21 + 0x20);
            }
            else {
              bVar3 = true;
            }
            std::_Rb_tree_insert_and_rebalance(bVar3,p_Var31,p_Var21,p_Var30);
            *(long *)(lVar11 + 0x120) = *(long *)(lVar11 + 0x120) + 1;
          }
          else {
            do {
              if (*(uint *)(p_Var21 + 0x20) < uVar19) {
                p_Var12 = *(_Rb_tree_node_base **)(p_Var21 + 0x18);
              }
              else {
                p_Var12 = *(_Rb_tree_node_base **)(p_Var21 + 0x10);
                p_Var31 = p_Var21;
              }
              p_Var21 = p_Var12;
            } while (p_Var12 != (_Rb_tree_node_base *)0x0);
            p_Var12 = p_Var31;
            if ((p_Var30 == p_Var31) || (uVar19 < *(uint *)(p_Var31 + 0x20))) goto LAB_0073ad34;
          }
          *(uint *)(p_Var31 + 0x24) = uVar24;
LAB_0073adbc:
          p_Var30 = *(_Rb_tree_node_base **)(lVar11 + 0xd8);
        }
        else {
          p_Var21 = (_Rb_tree_node_base *)(lVar11 + 0x100);
          if (*(_Rb_tree_node_base **)(lVar11 + 0x110) != p_Var21) {
            p_Var30 = *(_Rb_tree_node_base **)(lVar11 + 0x110);
            do {
              uVar29 = *(uint *)(p_Var30 + 0x24);
              uVar24 = *(uint *)(p_Var30 + 0x20);
              if ((uVar27 < uVar29) && (uVar24 < uVar19)) {
                p_Var31 = p_Var21;
                if (uVar27 <= uVar24) {
                  if (uVar29 <= uVar19) {
                    p_Var31 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var30);
                    pvVar18 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var30,p_Var21);
                    operator_delete(pvVar18);
                    *(long *)(lVar11 + 0x120) = *(long *)(lVar11 + 0x120) + -1;
                    goto LAB_0073b1e0;
                  }
                  pvVar18 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var30,p_Var21);
                  operator_delete(pvVar18);
                  *(long *)(lVar11 + 0x120) = *(long *)(lVar11 + 0x120) + -1;
                  p_Var30 = *(_Rb_tree_node_base **)(lVar11 + 0x108);
                  if (*(_Rb_tree_node_base **)(lVar11 + 0x108) != (_Rb_tree_node_base *)0x0)
                  goto LAB_0073b720;
                  goto LAB_0073b74c;
                }
                p_Var12 = *(_Rb_tree_node_base **)(lVar11 + 0x108);
                if (uVar29 <= uVar19) {
                  p_Var26 = p_Var21;
                  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
LAB_0073b248:
                    p_Var31 = operator_new(0x28);
                    *(uint *)(p_Var31 + 0x20) = uVar24;
                    *(undefined4 *)(p_Var31 + 0x24) = 0;
                    auVar33 = std::
                              _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                              ::_M_get_insert_hint_unique_pos
                                        ((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                                          *)(lVar11 + 0xf8),p_Var26,p_Var31 + 0x20);
                    p_Var12 = auVar33._8_8_;
                    if (p_Var12 != (_Rb_tree_node_base *)0x0) {
                      if ((auVar33._0_8_ == 0) && (p_Var21 != p_Var12)) {
                        bVar3 = *(uint *)(p_Var31 + 0x20) < *(uint *)(p_Var12 + 0x20);
                      }
                      else {
                        bVar3 = true;
                      }
                      std::_Rb_tree_insert_and_rebalance(bVar3,p_Var31,p_Var12,p_Var21);
                      *(long *)(lVar11 + 0x120) = *(long *)(lVar11 + 0x120) + 1;
                      goto LAB_0073b2d8;
                    }
                    operator_delete(p_Var31);
                    *(uint *)(auVar33._0_8_ + 0x24) = uVar27;
                  }
                  else {
                    do {
                      while (p_Var26 = p_Var12, uVar24 <= *(uint *)(p_Var26 + 0x20)) {
                        p_Var12 = *(_Rb_tree_node_base **)(p_Var26 + 0x10);
                        p_Var31 = p_Var26;
                        if (*(_Rb_tree_node_base **)(p_Var26 + 0x10) == (_Rb_tree_node_base *)0x0)
                        goto LAB_0073b234;
                      }
                      p_Var12 = *(_Rb_tree_node_base **)(p_Var26 + 0x18);
                    } while (*(_Rb_tree_node_base **)(p_Var26 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_0073b234:
                    p_Var26 = p_Var31;
                    if ((p_Var21 == p_Var31) || (uVar24 < *(uint *)(p_Var31 + 0x20)))
                    goto LAB_0073b248;
LAB_0073b2d8:
                    *(uint *)(p_Var31 + 0x24) = uVar27;
                  }
                  p_Var31 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var30);
                  goto LAB_0073b1e0;
                }
                if (p_Var12 == (_Rb_tree_node_base *)0x0) {
                  p_Var30 = p_Var21;
                  goto LAB_0073b568;
                }
                p_Var30 = p_Var21;
                do {
                  if (*(uint *)(p_Var12 + 0x20) < uVar24) {
                    p_Var26 = *(_Rb_tree_node_base **)(p_Var12 + 0x18);
                  }
                  else {
                    p_Var26 = *(_Rb_tree_node_base **)(p_Var12 + 0x10);
                    p_Var30 = p_Var12;
                  }
                  p_Var12 = p_Var26;
                } while (p_Var26 != (_Rb_tree_node_base *)0x0);
                if (p_Var21 == p_Var30) {
LAB_0073b568:
                  p_Var12 = operator_new(0x28);
                  *(uint *)(p_Var12 + 0x20) = uVar24;
                  *(undefined4 *)(p_Var12 + 0x24) = 0;
                  auVar33 = std::
                            _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                            ::_M_get_insert_hint_unique_pos
                                      ((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                                        *)(lVar11 + 0xf8),p_Var30,p_Var12 + 0x20);
                  p_Var26 = auVar33._8_8_;
                  p_Var30 = auVar33._0_8_;
                  if (p_Var26 == (_Rb_tree_node_base *)0x0) {
                    operator_delete(p_Var12);
                  }
                  else {
                    if ((p_Var30 == (_Rb_tree_node_base *)0x0) && (p_Var21 != p_Var26)) {
                      bVar3 = *(uint *)(p_Var12 + 0x20) < *(uint *)(p_Var26 + 0x20);
                    }
                    else {
                      bVar3 = true;
                    }
                    std::_Rb_tree_insert_and_rebalance(bVar3,p_Var12,p_Var26,p_Var21);
                    *(long *)(lVar11 + 0x120) = *(long *)(lVar11 + 0x120) + 1;
                    p_Var30 = p_Var12;
                  }
                }
                else if (uVar24 < *(uint *)(p_Var30 + 0x20)) goto LAB_0073b568;
                *(uint *)(p_Var30 + 0x24) = uVar27;
                if (*(_Rb_tree_node_base **)(lVar11 + 0x108) == (_Rb_tree_node_base *)0x0) {
                  local_110 = p_Var21;
                  goto LAB_0073b650;
                }
                p_Var30 = *(_Rb_tree_node_base **)(lVar11 + 0x108);
                do {
                  if (*(uint *)(p_Var30 + 0x20) < uVar19) {
                    p_Var12 = *(_Rb_tree_node_base **)(p_Var30 + 0x18);
                  }
                  else {
                    p_Var12 = *(_Rb_tree_node_base **)(p_Var30 + 0x10);
                    p_Var31 = p_Var30;
                  }
                  p_Var30 = p_Var12;
                } while (p_Var12 != (_Rb_tree_node_base *)0x0);
                local_110 = p_Var31;
                if ((p_Var21 == p_Var31) || (uVar19 < *(uint *)(p_Var31 + 0x20))) goto LAB_0073b650;
                goto LAB_0073b6d0;
              }
              p_Var31 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var30);
LAB_0073b1e0:
              p_Var30 = p_Var31;
            } while (p_Var31 != p_Var21);
            goto LAB_0073adbc;
          }
        }
        goto LAB_0073adc0;
      }
      uVar19 = *puVar28;
      p_Var21 = p_Var30;
      p_Var31 = p_Var1;
      do {
        while (p_Var12 = p_Var21, uVar19 <= **(uint **)(p_Var12 + 0x20)) {
          p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x10);
          p_Var31 = p_Var12;
          if (*(_Rb_tree_node_base **)(p_Var12 + 0x10) == (_Rb_tree_node_base *)0x0)
          goto LAB_0073a8f4;
        }
        p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x18);
      } while (*(_Rb_tree_node_base **)(p_Var12 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_0073a8f4:
      if (p_Var1 == p_Var31) goto LAB_0073abc0;
      p_Var21 = p_Var1;
      if (uVar19 < **(uint **)(p_Var31 + 0x20)) goto LAB_0073abc0;
      do {
        while (uVar19 <= **(uint **)(p_Var30 + 0x20)) {
          p_Var31 = *(_Rb_tree_node_base **)(p_Var30 + 0x10);
          p_Var21 = p_Var30;
          p_Var30 = p_Var31;
          if (p_Var31 == (_Rb_tree_node_base *)0x0) goto LAB_0073a92c;
        }
        p_Var30 = *(_Rb_tree_node_base **)(p_Var30 + 0x18);
      } while (p_Var30 != (_Rb_tree_node_base *)0x0);
LAB_0073a92c:
      if (p_Var1 != p_Var21) {
        if (**(uint **)(p_Var21 + 0x20) <= uVar19) goto LAB_0073a70c;
        p_Var31 = operator_new(0x30);
        *(uint **)(p_Var31 + 0x20) = puVar28;
        *(undefined4 *)(p_Var31 + 0x28) = 0;
        uVar27 = *puVar28;
        uVar19 = **(uint **)(p_Var21 + 0x20);
        if (uVar27 < uVar19) {
          p_Var26 = *(_Rb_tree_node_base **)(lVar11 + 0xe0);
          if (p_Var26 != p_Var21) {
            p_Var12 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var21);
            if (uVar27 <= **(uint **)(p_Var12 + 0x20)) {
              p_Var12 = *(_Rb_tree_node_base **)(lVar11 + 0xd8);
              if (*(_Rb_tree_node_base **)(lVar11 + 0xd8) != (_Rb_tree_node_base *)0x0) {
                while( true ) {
                  uVar19 = **(uint **)(p_Var12 + 0x20);
                  if (uVar19 <= uVar27) {
                    p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x18);
                  }
                  else {
                    p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x10);
                  }
                  if (p_Var21 == (_Rb_tree_node_base *)0x0) break;
                  p_Var12 = p_Var21;
                }
                if (uVar19 > uVar27) goto LAB_0073b8bc;
                goto LAB_0073b8dc;
              }
              p_Var12 = p_Var1;
LAB_0073b8bc:
              if (p_Var26 != p_Var12) goto LAB_0073b8c8;
              goto LAB_0073a9ac;
            }
            if (*(long *)(p_Var12 + 0x18) == 0) goto LAB_0073a9b0;
          }
          p_Var12 = p_Var21;
          p_Var30 = p_Var21;
          goto LAB_0073a9ac;
        }
        if (uVar27 != uVar19) {
          p_Var12 = p_Var21;
          if (*(_Rb_tree_node_base **)(lVar11 + 0xe8) == p_Var21) goto LAB_0073a9ac;
          p_Var12 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var21);
          if (**(uint **)(p_Var12 + 0x20) <= uVar27) {
            p_Var12 = *(_Rb_tree_node_base **)(lVar11 + 0xd8);
            if (*(_Rb_tree_node_base **)(lVar11 + 0xd8) == (_Rb_tree_node_base *)0x0) {
              p_Var12 = p_Var1;
            }
            else {
              while( true ) {
                uVar19 = **(uint **)(p_Var12 + 0x20);
                if (uVar19 <= uVar27) {
                  p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x18);
                }
                else {
                  p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x10);
                }
                if (p_Var21 == (_Rb_tree_node_base *)0x0) break;
                p_Var12 = p_Var21;
              }
              if (uVar19 <= uVar27) goto LAB_0073b8dc;
            }
            if (*(_Rb_tree_node_base **)(lVar11 + 0xe0) == p_Var12) {
              if (p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_0073b41c;
              goto LAB_0073a9b0;
            }
LAB_0073b8c8:
            lVar8 = std::_Rb_tree_decrement(p_Var12);
            uVar19 = **(uint **)(lVar8 + 0x20);
LAB_0073b8dc:
            if (uVar27 <= uVar19) goto LAB_0073b41c;
            goto LAB_0073a9ac;
          }
          if (*(long *)(p_Var21 + 0x18) != 0) {
            p_Var30 = p_Var12;
            goto LAB_0073a9b0;
          }
          goto LAB_0073a9cc;
        }
LAB_0073b41c:
        operator_delete(p_Var31);
        goto LAB_0073a70c;
      }
      p_Var31 = operator_new(0x30);
      *(uint **)(p_Var31 + 0x20) = puVar28;
      *(undefined4 *)(p_Var31 + 0x28) = 0;
      if ((*(long *)(lVar11 + 0xf0) != 0) &&
         (p_Var12 = *(_Rb_tree_node_base **)(lVar11 + 0xe8), **(uint **)(p_Var12 + 0x20) < *puVar28)
         ) goto LAB_0073a9b0;
      if (*(_Rb_tree_node_base **)(lVar11 + 0xd8) == (_Rb_tree_node_base *)0x0) {
        p_Var12 = p_Var1;
LAB_0073b3f4:
        if (*(_Rb_tree_node_base **)(lVar11 + 0xe0) != p_Var12) {
          lVar8 = std::_Rb_tree_decrement(p_Var12);
          uVar27 = *puVar28;
          uVar19 = **(uint **)(lVar8 + 0x20);
          goto LAB_0073b414;
        }
      }
      else {
        uVar27 = *puVar28;
        p_Var12 = *(_Rb_tree_node_base **)(lVar11 + 0xd8);
        while( true ) {
          uVar19 = **(uint **)(p_Var12 + 0x20);
          if (uVar27 < uVar19) {
            p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x10);
          }
          else {
            p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x18);
          }
          if (p_Var21 == (_Rb_tree_node_base *)0x0) break;
          p_Var12 = p_Var21;
        }
        if (uVar27 < uVar19) goto LAB_0073b3f4;
LAB_0073b414:
        if (uVar27 <= uVar19) goto LAB_0073b41c;
      }
LAB_0073a9ac:
      if (p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_0073b41c;
LAB_0073a9b0:
      if ((p_Var30 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var12)) {
        uVar27 = *puVar28;
        uVar19 = **(uint **)(p_Var12 + 0x20);
        p_Var21 = p_Var12;
LAB_0073a9cc:
        bVar3 = uVar27 < uVar19;
        p_Var12 = p_Var21;
      }
      else {
        bVar3 = true;
      }
      iVar23 = iVar23 + 1;
      std::_Rb_tree_insert_and_rebalance(bVar3,p_Var31,p_Var12,p_Var1);
      *(long *)(lVar11 + 0xf0) = *(long *)(lVar11 + 0xf0) + 1;
    } while (iVar23 != iVar4);
  }
LAB_0073a9fc:
  if (local_98 == local_a0) {
    plVar32 = local_98 + local_8c;
    plVar16 = plVar32;
    plVar20 = plVar32;
    if (local_98 == plVar32) goto joined_r0x0073aa50;
    plVar16 = local_98;
    if (1 < *local_98 + 2U) {
      plVar20 = local_98 + local_8c;
      goto joined_r0x0073aa50;
    }
LAB_0073b30c:
    do {
      plVar16 = plVar16 + 1;
      if (plVar16 == plVar32) break;
    } while (*plVar16 + 2U < 2);
    if (local_98 == local_a0) {
      plVar20 = local_98 + local_8c;
      goto joined_r0x0073aa50;
    }
  }
  else {
    plVar32 = local_98 + local_90;
    plVar16 = plVar32;
    plVar20 = plVar32;
    if (local_98 == plVar32) goto joined_r0x0073aa50;
    plVar16 = local_98;
    if (*local_98 + 2U < 2) goto LAB_0073b30c;
  }
  plVar20 = local_98 + local_90;
joined_r0x0073aa50:
  do {
    plVar17 = plVar16;
    if (plVar20 == plVar17) {
      bVar3 = local_8c != local_88;
      if (local_a0 != local_98) {
        free(local_98);
      }
      return bVar3;
    }
    FUN_00ecdbac(*plVar17);
    do {
      plVar17 = plVar17 + 1;
      plVar16 = plVar32;
      if (plVar17 == plVar32) break;
      plVar16 = plVar17;
    } while (*plVar17 + 2U < 2);
  } while( true );
LAB_0073b720:
  do {
    if (*(uint *)(p_Var30 + 0x20) < uVar19) {
      p_Var12 = *(_Rb_tree_node_base **)(p_Var30 + 0x18);
    }
    else {
      p_Var12 = *(_Rb_tree_node_base **)(p_Var30 + 0x10);
      p_Var31 = p_Var30;
    }
    p_Var30 = p_Var12;
  } while (p_Var12 != (_Rb_tree_node_base *)0x0);
  if ((p_Var21 == p_Var31) || (uVar19 < *(uint *)(p_Var31 + 0x20))) {
LAB_0073b74c:
    local_110 = p_Var31;
LAB_0073b650:
    p_Var31 = operator_new(0x28);
    *(uint *)(p_Var31 + 0x20) = uVar19;
    *(undefined4 *)(p_Var31 + 0x24) = 0;
    auVar33 = std::
              _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
              ::_M_get_insert_hint_unique_pos
                        ((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                          *)(lVar11 + 0xf8),local_110,p_Var31 + 0x20);
    p_Var30 = auVar33._8_8_;
    if (p_Var30 != (_Rb_tree_node_base *)0x0) {
      if ((auVar33._0_8_ == 0) && (p_Var21 != p_Var30)) {
        bVar3 = *(uint *)(p_Var31 + 0x20) < *(uint *)(p_Var30 + 0x20);
      }
      else {
        bVar3 = true;
      }
      std::_Rb_tree_insert_and_rebalance(bVar3,p_Var31,p_Var30,p_Var21);
      *(long *)(lVar11 + 0x120) = *(long *)(lVar11 + 0x120) + 1;
      goto LAB_0073b6d0;
    }
    operator_delete(p_Var31);
    *(uint *)(auVar33._0_8_ + 0x24) = uVar29;
  }
  else {
LAB_0073b6d0:
    *(uint *)(p_Var31 + 0x24) = uVar29;
  }
  p_Var30 = *(_Rb_tree_node_base **)(lVar11 + 0xd8);
LAB_0073adc0:
  if (p_Var30 == (_Rb_tree_node_base *)0x0) {
LAB_0073b494:
    p_Var31 = operator_new(0x30);
    *(uint **)(p_Var31 + 0x20) = puVar28;
    *(undefined4 *)(p_Var31 + 0x28) = 0;
    if ((*(long *)(lVar11 + 0xf0) == 0) ||
       (p_Var12 = *(_Rb_tree_node_base **)(lVar11 + 0xe8), *puVar28 <= **(uint **)(p_Var12 + 0x20)))
    {
      if (*(_Rb_tree_node_base **)(lVar11 + 0xd8) == (_Rb_tree_node_base *)0x0) {
        p_Var12 = p_Var1;
LAB_0073b978:
        if (p_Var12 != *(_Rb_tree_node_base **)(lVar11 + 0xe0)) {
          p_Var21 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var12);
          uVar19 = *puVar28;
          uVar29 = **(uint **)(p_Var21 + 0x20);
          goto LAB_0073b9a8;
        }
LAB_0073b9b8:
        p_Var21 = (_Rb_tree_node_base *)0x0;
        if (p_Var12 != (_Rb_tree_node_base *)0x0) goto LAB_0073ae7c;
      }
      else {
        uVar19 = *puVar28;
        p_Var12 = *(_Rb_tree_node_base **)(lVar11 + 0xd8);
        while( true ) {
          uVar29 = **(uint **)(p_Var12 + 0x20);
          if (uVar19 < uVar29) {
            p_Var30 = *(_Rb_tree_node_base **)(p_Var12 + 0x10);
          }
          else {
            p_Var30 = *(_Rb_tree_node_base **)(p_Var12 + 0x18);
          }
          if (p_Var30 == (_Rb_tree_node_base *)0x0) break;
          p_Var12 = p_Var30;
        }
        if (uVar19 < uVar29) goto LAB_0073b978;
        p_Var21 = p_Var12;
LAB_0073b9a8:
        if (uVar29 < uVar19) goto LAB_0073b9b8;
      }
LAB_0073b834:
      operator_delete(p_Var31);
      goto LAB_0073aec4;
    }
    p_Var21 = (_Rb_tree_node_base *)0x0;
LAB_0073ae7c:
    if ((p_Var21 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var12)) {
      uVar19 = *puVar28;
      uVar29 = **(uint **)(p_Var12 + 0x20);
      p_Var21 = p_Var12;
      goto LAB_0073ae9c;
    }
    bVar3 = true;
    p_Var21 = p_Var31;
  }
  else {
    p_Var21 = p_Var1;
    do {
      while (*puVar28 <= **(uint **)(p_Var30 + 0x20)) {
        p_Var31 = *(_Rb_tree_node_base **)(p_Var30 + 0x10);
        p_Var21 = p_Var30;
        p_Var30 = p_Var31;
        if (p_Var31 == (_Rb_tree_node_base *)0x0) goto LAB_0073ade8;
      }
      p_Var30 = *(_Rb_tree_node_base **)(p_Var30 + 0x18);
    } while (p_Var30 != (_Rb_tree_node_base *)0x0);
LAB_0073ade8:
    if (p_Var1 == p_Var21) goto LAB_0073b494;
    if (**(uint **)(p_Var21 + 0x20) <= *puVar28) goto LAB_0073aec4;
    p_Var31 = operator_new(0x30);
    *(uint **)(p_Var31 + 0x20) = puVar28;
    *(undefined4 *)(p_Var31 + 0x28) = 0;
    uVar19 = *puVar28;
    uVar29 = **(uint **)(p_Var21 + 0x20);
    if (uVar19 < uVar29) {
      p_Var26 = *(_Rb_tree_node_base **)(lVar11 + 0xe0);
      p_Var12 = p_Var21;
      if (p_Var26 == p_Var21) {
      }
      else {
        p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var21);
        if (**(uint **)(p_Var13 + 0x20) < uVar19) {
          if (*(long *)(p_Var13 + 0x18) == 0) {
            p_Var21 = (_Rb_tree_node_base *)0x0;
            p_Var12 = p_Var13;
          }
        }
        else {
          p_Var12 = *(_Rb_tree_node_base **)(lVar11 + 0xd8);
          if (*(_Rb_tree_node_base **)(lVar11 + 0xd8) == (_Rb_tree_node_base *)0x0) {
            p_Var12 = p_Var1;
LAB_0073b8f8:
            p_Var21 = p_Var30;
            if (p_Var12 == p_Var26) goto LAB_0073b82c;
            p_Var21 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var12);
            uVar29 = **(uint **)(p_Var21 + 0x20);
          }
          else {
            while( true ) {
              uVar29 = **(uint **)(p_Var12 + 0x20);
              if (uVar29 <= uVar19) {
                p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x18);
              }
              else {
                p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x10);
              }
              if (p_Var21 == (_Rb_tree_node_base *)0x0) break;
              p_Var12 = p_Var21;
            }
            if (uVar29 > uVar19) goto LAB_0073b8f8;
            p_Var21 = p_Var12;
          }
          if (uVar29 < uVar19) {
LAB_0073b930:
            p_Var21 = p_Var30;
          }
          else {
LAB_0073b824:
            p_Var12 = (_Rb_tree_node_base *)0x0;
          }
LAB_0073b82c:
          if (p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_0073b834;
        }
      }
      goto LAB_0073ae7c;
    }
    if (uVar19 == uVar29) goto LAB_0073b834;
    if (*(_Rb_tree_node_base **)(lVar11 + 0xe8) != p_Var21) {
      p_Var12 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var21);
      if (**(uint **)(p_Var12 + 0x20) <= uVar19) {
        p_Var12 = *(_Rb_tree_node_base **)(lVar11 + 0xd8);
        if (*(_Rb_tree_node_base **)(lVar11 + 0xd8) != (_Rb_tree_node_base *)0x0) {
          while( true ) {
            uVar29 = **(uint **)(p_Var12 + 0x20);
            if (uVar29 <= uVar19) {
              p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x18);
            }
            else {
              p_Var21 = *(_Rb_tree_node_base **)(p_Var12 + 0x10);
            }
            if (p_Var21 == (_Rb_tree_node_base *)0x0) break;
            p_Var12 = p_Var21;
          }
          if (uVar29 > uVar19) goto LAB_0073b7e8;
          p_Var21 = p_Var12;
LAB_0073b81c:
          if (uVar19 <= uVar29) goto LAB_0073b824;
          goto LAB_0073b930;
        }
        p_Var12 = p_Var1;
LAB_0073b7e8:
        p_Var21 = p_Var30;
        if (p_Var12 != *(_Rb_tree_node_base **)(lVar11 + 0xe0)) {
          p_Var21 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var12);
          uVar29 = **(uint **)(p_Var21 + 0x20);
          goto LAB_0073b81c;
        }
        goto LAB_0073b82c;
      }
      if (*(long *)(p_Var21 + 0x18) != 0) {
        p_Var21 = p_Var12;
        goto LAB_0073ae7c;
      }
    }
LAB_0073ae9c:
    p_Var12 = p_Var21;
    bVar3 = uVar19 < uVar29;
    p_Var21 = p_Var31;
  }
  std::_Rb_tree_insert_and_rebalance(bVar3,p_Var21,p_Var12,p_Var1);
  *(long *)(lVar11 + 0xf0) = *(long *)(lVar11 + 0xf0) + 1;
LAB_0073aec4:
  *(uint *)(p_Var21 + 0x28) = uVar27;
  uVar7 = *(ulong *)(lVar8 + 0x10);
  if (((uint)uVar7 >> 2 & 1) == 0) {
    uVar7 = uVar7 & 0xfffffffffffffff8;
  }
  else {
    uVar7 = *(ulong *)(uVar7 & 0xfffffffffffffff8);
  }
  uVar14 = FUN_00f06fbc(uVar7,0x20);
  uVar14 = FUN_00e9566c(uVar14,uVar27,0);
  uVar7 = *(ulong *)(lVar8 + 0x10);
  if (((uint)uVar7 >> 2 & 1) == 0) {
    uVar7 = uVar7 & 0xfffffffffffffff8;
  }
  else {
    uVar7 = *(ulong *)(uVar7 & 0xfffffffffffffff8);
  }
  lVar8 = FUN_00ef5ed8(uVar7,lVar8);
  for (lVar8 = *(long *)(lVar8 + 8); lVar8 != 0; lVar8 = *(long *)(lVar8 + 8)) {
    lVar10 = FUN_00f0b6b8(lVar8);
    if ((((*(char *)(lVar10 + 0x10) == 'O') && (lVar11 = *(long *)(lVar10 + -0x18), lVar11 != 0)) &&
        (*(char *)(lVar11 + 0x10) == '\0')) && ((*(byte *)(lVar11 + 0x21) >> 5 & 1) != 0)) {
      lVar11 = *(long *)(lVar10 + 8);
      if (lVar11 != 0) {
        plVar32 = *(long **)(param_1 + 0x38);
LAB_0073af70:
        do {
          lVar15 = FUN_00f0b6b8(lVar11);
          plVar16 = *(long **)(param_1 + 0x30);
          if (plVar16 == plVar32) {
            uVar27 = *(uint *)(param_1 + 0x44);
            plVar20 = plVar32 + uVar27;
            if (plVar32 == plVar20) {
LAB_0073b0bc:
              if (*(uint *)(param_1 + 0x40) <= uVar27) goto LAB_0073af88;
              *(uint *)(param_1 + 0x44) = uVar27 + 1;
              *plVar20 = lVar15;
              plVar20 = *(long **)(param_1 + 0x30);
              plVar17 = plVar20 + (*(int *)(param_1 + 0x44) - 1);
              goto LAB_0073af94;
            }
            plVar17 = (long *)0x0;
            lVar22 = *plVar32;
            while (lVar15 != lVar22) {
              if (lVar22 == -2) {
                plVar17 = plVar16;
              }
              plVar16 = plVar16 + 1;
              if (plVar20 == plVar16) {
                if (plVar17 == (long *)0x0) goto LAB_0073b0bc;
                *plVar17 = lVar15;
                *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
                plVar20 = *(long **)(param_1 + 0x30);
                goto LAB_0073af94;
              }
              lVar22 = *plVar16;
            }
          }
          else {
LAB_0073af88:
            plVar17 = (long *)FUN_00ffdf30((undefined8 *)(param_1 + 0x30));
            plVar20 = *(long **)(param_1 + 0x30);
LAB_0073af94:
            plVar32 = *(long **)(param_1 + 0x38);
            plVar16 = plVar17;
            if (plVar32 == plVar20) {
              plVar20 = plVar20 + *(uint *)(param_1 + 0x44);
            }
            else {
              plVar20 = plVar32 + *(uint *)(param_1 + 0x40);
            }
          }
          if (plVar20 != plVar16) {
            do {
              if (1 < *plVar16 + 2U) goto LAB_0073af68;
              plVar16 = plVar16 + 1;
            } while (plVar16 != plVar20);
            lVar11 = *(long *)(lVar11 + 8);
            if (lVar11 == 0) break;
            goto LAB_0073af70;
          }
LAB_0073af68:
          lVar11 = *(long *)(lVar11 + 8);
        } while (lVar11 != 0);
      }
      FUN_00f11284(lVar10,uVar14);
      if (local_a0 == local_98) {
        plVar32 = local_a0 + local_8c;
        if (local_a0 == plVar32) {
LAB_0073b348:
          if (local_90 <= local_8c) goto LAB_0073aff0;
          *plVar32 = lVar10;
          plVar20 = local_a0 + local_8c;
          local_8c = local_8c + 1;
          goto LAB_0073b000;
        }
        plVar20 = (long *)0x0;
        lVar11 = *local_a0;
        plVar16 = local_a0;
        while (lVar11 != lVar10) {
          if (lVar11 == -2) {
            plVar20 = plVar16;
          }
          plVar16 = plVar16 + 1;
          if (plVar32 == plVar16) {
            if (plVar20 == (long *)0x0) goto LAB_0073b348;
            *plVar20 = lVar10;
            local_88 = local_88 - 1;
            goto LAB_0073b000;
          }
          lVar11 = *plVar16;
        }
      }
      else {
LAB_0073aff0:
        plVar20 = (long *)FUN_00ffdf30(&local_a0,lVar10);
LAB_0073b000:
        plVar16 = plVar20;
        if (local_a0 == local_98) {
          plVar32 = local_a0 + local_8c;
        }
        else {
          plVar32 = local_98 + local_90;
        }
      }
      for (; (plVar32 != plVar16 && (*plVar16 + 2U < 2)); plVar16 = plVar16 + 1) {
      }
    }
  }
LAB_0073a70c:
  iVar23 = iVar23 + 1;
  if (iVar23 == iVar4) goto LAB_0073a9fc;
  goto LAB_0073a718;
}

