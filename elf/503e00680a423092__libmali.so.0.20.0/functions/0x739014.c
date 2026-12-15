// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_00739014
// address: 0x739014
// body: available
// range: 0x739014-0x739c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_00739014(long param_1,uint *param_2,long param_3,long *param_4,uint param_5)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  _Rb_tree_node_base *p_Var15;
  long *plVar16;
  long lVar17;
  _Rb_tree_node_base *p_Var18;
  _Rb_tree_node_base *p_Var19;
  _Rb_tree_node_base *p_Var20;
  long *plVar21;
  uint unaff_w27;
  uint uVar22;
  _Rb_tree_node_base *p_Var23;
  undefined1 auVar24 [16];
  uint local_4;
  
  p_Var19 = *(_Rb_tree_node_base **)(param_3 + 0xb0);
  p_Var1 = (_Rb_tree_node_base *)(param_3 + 0xa8);
  if (p_Var19 != (_Rb_tree_node_base *)0x0) {
    uVar4 = *param_2;
    p_Var15 = p_Var19;
    p_Var20 = p_Var1;
    do {
      while (p_Var5 = p_Var15, **(uint **)(p_Var5 + 0x20) < uVar4) {
        p_Var15 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
        if (*(_Rb_tree_node_base **)(p_Var5 + 0x18) == (_Rb_tree_node_base *)0x0) goto LAB_00739074;
      }
      p_Var15 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
      p_Var20 = p_Var5;
    } while (*(_Rb_tree_node_base **)(p_Var5 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00739074:
    if ((p_Var1 != p_Var20) && (**(uint **)(p_Var20 + 0x20) <= uVar4)) {
      p_Var15 = p_Var1;
      do {
        while (**(uint **)(p_Var19 + 0x20) < uVar4) {
          p_Var19 = *(_Rb_tree_node_base **)(p_Var19 + 0x18);
          if (p_Var19 == (_Rb_tree_node_base *)0x0) goto LAB_007390ac;
        }
        p_Var20 = *(_Rb_tree_node_base **)(p_Var19 + 0x10);
        p_Var15 = p_Var19;
        p_Var19 = p_Var20;
      } while (p_Var20 != (_Rb_tree_node_base *)0x0);
LAB_007390ac:
      p_Var20 = p_Var19;
      if (p_Var1 == p_Var15) {
        p_Var5 = operator_new(0x30);
        *(uint **)(p_Var5 + 0x20) = param_2;
        *(undefined4 *)(p_Var5 + 0x28) = 0;
        if ((*(long *)(param_3 + 200) != 0) &&
           (p_Var6 = *(_Rb_tree_node_base **)(param_3 + 0xc0), **(uint **)(p_Var6 + 0x20) < *param_2
           )) {
LAB_00739168:
          p_Var15 = p_Var19;
LAB_0073916c:
          if ((p_Var15 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var6)) {
            uVar4 = *param_2;
            uVar22 = **(uint **)(p_Var6 + 0x20);
            p_Var15 = p_Var6;
LAB_00739184:
            p_Var6 = p_Var15;
            bVar2 = uVar4 < uVar22;
            p_Var15 = p_Var5;
          }
          else {
            bVar2 = true;
            p_Var15 = p_Var5;
          }
          std::_Rb_tree_insert_and_rebalance(bVar2,p_Var15,p_Var6,p_Var1);
          *(long *)(param_3 + 200) = *(long *)(param_3 + 200) + 1;
          goto LAB_007390c4;
        }
        if (*(_Rb_tree_node_base **)(param_3 + 0xb0) == (_Rb_tree_node_base *)0x0) {
          p_Var18 = p_Var1;
LAB_00739abc:
          if (*(_Rb_tree_node_base **)(param_3 + 0xb8) == p_Var18) goto joined_r0x00739bf0;
          p_Var15 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var18);
          uVar4 = *param_2;
          uVar22 = **(uint **)(p_Var15 + 0x20);
        }
        else {
          uVar4 = *param_2;
          p_Var15 = *(_Rb_tree_node_base **)(param_3 + 0xb0);
          while( true ) {
            uVar22 = **(uint **)(p_Var15 + 0x20);
            if (uVar4 < uVar22) {
              p_Var19 = *(_Rb_tree_node_base **)(p_Var15 + 0x10);
            }
            else {
              p_Var19 = *(_Rb_tree_node_base **)(p_Var15 + 0x18);
            }
            if (p_Var19 == (_Rb_tree_node_base *)0x0) break;
            p_Var15 = p_Var19;
          }
          p_Var18 = p_Var15;
          if (uVar4 < uVar22) goto LAB_00739abc;
        }
        if (uVar22 < uVar4) goto joined_r0x00739bf0;
      }
      else {
        if (**(uint **)(p_Var15 + 0x20) <= uVar4) goto LAB_007390c4;
        p_Var5 = operator_new(0x30);
        *(uint **)(p_Var5 + 0x20) = param_2;
        *(undefined4 *)(p_Var5 + 0x28) = 0;
        uVar4 = *param_2;
        uVar22 = **(uint **)(p_Var15 + 0x20);
        p_Var18 = p_Var15;
        if (uVar22 <= uVar4) {
          if (uVar4 <= uVar22) goto LAB_00739890;
          if (*(_Rb_tree_node_base **)(param_3 + 0xc0) == p_Var15) goto joined_r0x00739bf0;
          p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var15);
          if (**(uint **)(p_Var6 + 0x20) <= uVar4) {
            p_Var18 = *(_Rb_tree_node_base **)(param_3 + 0xb0);
            if (*(_Rb_tree_node_base **)(param_3 + 0xb0) != (_Rb_tree_node_base *)0x0) {
              while( true ) {
                uVar22 = **(uint **)(p_Var18 + 0x20);
                if (uVar22 <= uVar4) {
                  p_Var15 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
                }
                else {
                  p_Var15 = *(_Rb_tree_node_base **)(p_Var18 + 0x10);
                }
                if (p_Var15 == (_Rb_tree_node_base *)0x0) break;
                p_Var18 = p_Var15;
              }
              if (uVar22 > uVar4) goto LAB_00739c0c;
LAB_0073987c:
              p_Var15 = p_Var18;
              goto LAB_00739880;
            }
            p_Var18 = p_Var1;
LAB_00739c0c:
            if (*(_Rb_tree_node_base **)(param_3 + 0xb8) != p_Var18) goto LAB_00739a00;
            goto joined_r0x00739bf0;
          }
          if (*(long *)(p_Var15 + 0x18) != 0) {
            p_Var19 = p_Var6;
            goto LAB_00739168;
          }
          goto LAB_00739184;
        }
        p_Var23 = *(_Rb_tree_node_base **)(param_3 + 0xb8);
        p_Var20 = p_Var15;
        if (p_Var23 != p_Var15) {
          p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var15);
          if (**(uint **)(p_Var6 + 0x20) < uVar4) {
            if (*(long *)(p_Var6 + 0x18) == 0) goto LAB_00739168;
          }
          else {
            p_Var18 = *(_Rb_tree_node_base **)(param_3 + 0xb0);
            if (p_Var18 != (_Rb_tree_node_base *)0x0) {
              uVar22 = **(uint **)(p_Var18 + 0x20);
              if (uVar22 <= uVar4) goto LAB_007399d8;
              do {
                p_Var15 = *(_Rb_tree_node_base **)(p_Var18 + 0x10);
                bVar2 = true;
                while( true ) {
                  if (p_Var15 == (_Rb_tree_node_base *)0x0) {
                    if (!bVar2) goto LAB_0073987c;
                    goto LAB_007399f8;
                  }
                  uVar22 = **(uint **)(p_Var15 + 0x20);
                  p_Var18 = p_Var15;
                  if (uVar4 < uVar22) break;
LAB_007399d8:
                  bVar2 = false;
                  p_Var15 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
                }
              } while( true );
            }
            p_Var18 = p_Var1;
LAB_007399f8:
            p_Var20 = p_Var19;
            if (p_Var23 != p_Var18) {
LAB_00739a00:
              p_Var15 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var18);
              uVar22 = **(uint **)(p_Var15 + 0x20);
LAB_00739880:
              p_Var20 = p_Var19;
              if (uVar4 <= uVar22) goto LAB_00739890;
            }
          }
        }
joined_r0x00739bf0:
        p_Var15 = p_Var20;
        p_Var6 = p_Var18;
        if (p_Var6 != (_Rb_tree_node_base *)0x0) goto LAB_0073916c;
      }
LAB_00739890:
      operator_delete(p_Var5);
LAB_007390c4:
      return *(uint *)(p_Var15 + 0x28) == param_5;
    }
  }
  p_Var15 = *(_Rb_tree_node_base **)(param_3 + 0xe8);
  p_Var19 = (_Rb_tree_node_base *)(param_3 + 0xd8);
  lVar14 = *(long *)(param_2 + 2);
  uVar4 = param_5 + param_2[4];
  uVar22 = local_4;
  if (p_Var15 != p_Var19) {
    unaff_w27 = *(uint *)(p_Var15 + 0x24);
    uVar22 = *(uint *)(p_Var15 + 0x20);
    bVar2 = uVar4 <= unaff_w27;
    bVar3 = uVar22 <= param_5;
    local_4 = uVar22;
    if (!bVar2 || !bVar3) {
      do {
        uVar22 = local_4;
        if (uVar4 < unaff_w27) {
          return bVar2 && bVar3;
        }
        p_Var15 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var15);
        if (p_Var19 == p_Var15) break;
        unaff_w27 = *(uint *)(p_Var15 + 0x24);
        uVar22 = *(uint *)(p_Var15 + 0x20);
        local_4 = uVar22;
      } while ((unaff_w27 < uVar4) || (param_5 < uVar22));
    }
  }
  if (param_5 == uVar22) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
    ::erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
             *)(param_3 + 0xd0),&local_4);
  }
  else {
    p_Var15 = *(_Rb_tree_node_base **)(param_3 + 0xe0);
    p_Var20 = p_Var19;
    if (*(_Rb_tree_node_base **)(param_3 + 0xe0) == (_Rb_tree_node_base *)0x0) {
LAB_0073926c:
      p_Var15 = operator_new(0x28);
      *(uint *)(p_Var15 + 0x20) = local_4;
      *(undefined4 *)(p_Var15 + 0x24) = 0;
      auVar24 = std::
                _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                ::_M_get_insert_hint_unique_pos
                          ((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                            *)(param_3 + 0xd0),p_Var20,p_Var15 + 0x20);
      p_Var5 = auVar24._8_8_;
      p_Var20 = auVar24._0_8_;
      if (p_Var5 == (_Rb_tree_node_base *)0x0) {
        operator_delete(p_Var15);
      }
      else {
        if ((p_Var20 == (_Rb_tree_node_base *)0x0) && (p_Var19 != p_Var5)) {
          bVar2 = *(uint *)(p_Var15 + 0x20) < *(uint *)(p_Var5 + 0x20);
        }
        else {
          bVar2 = true;
        }
        std::_Rb_tree_insert_and_rebalance(bVar2,p_Var15,p_Var5,p_Var19);
        *(long *)(param_3 + 0xf8) = *(long *)(param_3 + 0xf8) + 1;
        p_Var20 = p_Var15;
      }
    }
    else {
      do {
        while (p_Var5 = p_Var15, *(uint *)(p_Var5 + 0x20) < uVar22) {
          p_Var15 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
          if (*(_Rb_tree_node_base **)(p_Var5 + 0x18) == (_Rb_tree_node_base *)0x0)
          goto LAB_00739258;
        }
        p_Var15 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
        p_Var20 = p_Var5;
      } while (*(_Rb_tree_node_base **)(p_Var5 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00739258:
      if ((p_Var19 == p_Var20) || (uVar22 < *(uint *)(p_Var20 + 0x20))) goto LAB_0073926c;
    }
    *(uint *)(p_Var20 + 0x24) = param_5;
  }
  if (uVar4 != unaff_w27) {
    p_Var15 = *(_Rb_tree_node_base **)(param_3 + 0xe0);
    p_Var20 = p_Var19;
    p_Var5 = p_Var19;
    if (*(_Rb_tree_node_base **)(param_3 + 0xe0) == (_Rb_tree_node_base *)0x0) {
LAB_00739330:
      p_Var20 = operator_new(0x28);
      *(uint *)(p_Var20 + 0x20) = uVar4;
      *(undefined4 *)(p_Var20 + 0x24) = 0;
      auVar24 = std::
                _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                ::_M_get_insert_hint_unique_pos
                          ((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                            *)(param_3 + 0xd0),p_Var5,p_Var20 + 0x20);
      p_Var15 = auVar24._8_8_;
      if (p_Var15 == (_Rb_tree_node_base *)0x0) {
        operator_delete(p_Var20);
        *(uint *)(auVar24._0_8_ + 0x24) = unaff_w27;
        goto LAB_007393b0;
      }
      if ((auVar24._0_8_ == 0) && (p_Var19 != p_Var15)) {
        bVar2 = *(uint *)(p_Var20 + 0x20) < *(uint *)(p_Var15 + 0x20);
      }
      else {
        bVar2 = true;
      }
      std::_Rb_tree_insert_and_rebalance(bVar2,p_Var20,p_Var15,p_Var19);
      *(long *)(param_3 + 0xf8) = *(long *)(param_3 + 0xf8) + 1;
    }
    else {
      do {
        while (p_Var5 = p_Var15, *(uint *)(p_Var5 + 0x20) < uVar4) {
          p_Var15 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
          if (*(_Rb_tree_node_base **)(p_Var5 + 0x18) == (_Rb_tree_node_base *)0x0)
          goto LAB_0073931c;
        }
        p_Var15 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
        p_Var20 = p_Var5;
      } while (*(_Rb_tree_node_base **)(p_Var5 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0073931c:
      p_Var5 = p_Var20;
      if ((p_Var19 == p_Var20) || (uVar4 < *(uint *)(p_Var20 + 0x20))) goto LAB_00739330;
    }
    *(uint *)(p_Var20 + 0x24) = unaff_w27;
  }
LAB_007393b0:
  if (*(_Rb_tree_node_base **)(param_3 + 0xb0) == (_Rb_tree_node_base *)0x0) {
LAB_00739804:
    p_Var20 = operator_new(0x30);
    *(uint **)(p_Var20 + 0x20) = param_2;
    *(undefined4 *)(p_Var20 + 0x28) = 0;
    if ((*(long *)(param_3 + 200) == 0) ||
       (p_Var5 = *(_Rb_tree_node_base **)(param_3 + 0xc0), *param_2 <= **(uint **)(p_Var5 + 0x20)))
    {
      if (*(_Rb_tree_node_base **)(param_3 + 0xb0) == (_Rb_tree_node_base *)0x0) {
        p_Var6 = p_Var1;
LAB_007398e4:
        if (p_Var6 == *(_Rb_tree_node_base **)(param_3 + 0xb8)) {
          p_Var15 = (_Rb_tree_node_base *)0x0;
          goto joined_r0x00739a40;
        }
        p_Var18 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
        uVar4 = *param_2;
        uVar22 = **(uint **)(p_Var18 + 0x20);
      }
      else {
        uVar4 = *param_2;
        p_Var18 = *(_Rb_tree_node_base **)(param_3 + 0xb0);
        while( true ) {
          uVar22 = **(uint **)(p_Var18 + 0x20);
          if (uVar4 < uVar22) {
            p_Var19 = *(_Rb_tree_node_base **)(p_Var18 + 0x10);
          }
          else {
            p_Var19 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
          }
          if (p_Var19 == (_Rb_tree_node_base *)0x0) break;
          p_Var18 = p_Var19;
        }
        p_Var6 = p_Var18;
        if (uVar4 < uVar22) goto LAB_007398e4;
      }
      if (uVar22 < uVar4) {
        p_Var15 = (_Rb_tree_node_base *)0x0;
joined_r0x00739a40:
        p_Var5 = p_Var6;
        p_Var18 = p_Var15;
        if (p_Var5 != (_Rb_tree_node_base *)0x0) goto LAB_00739458;
      }
LAB_00739914:
      p_Var15 = p_Var18;
      goto LAB_00739918;
    }
    p_Var18 = (_Rb_tree_node_base *)0x0;
LAB_00739458:
    if ((p_Var18 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var5)) {
      uVar4 = *param_2;
      uVar22 = **(uint **)(p_Var5 + 0x20);
      p_Var15 = p_Var5;
LAB_00739470:
      bVar2 = uVar4 < uVar22;
      p_Var5 = p_Var15;
      p_Var15 = p_Var20;
    }
    else {
      bVar2 = true;
      p_Var15 = p_Var20;
    }
    std::_Rb_tree_insert_and_rebalance(bVar2,p_Var15,p_Var5,p_Var1);
    *(long *)(param_3 + 200) = *(long *)(param_3 + 200) + 1;
  }
  else {
    p_Var19 = *(_Rb_tree_node_base **)(param_3 + 0xb0);
    p_Var15 = p_Var1;
    do {
      while (p_Var20 = p_Var19, **(uint **)(p_Var20 + 0x20) < *param_2) {
        p_Var19 = *(_Rb_tree_node_base **)(p_Var20 + 0x18);
        if (p_Var19 == (_Rb_tree_node_base *)0x0) goto LAB_007393dc;
      }
      p_Var19 = *(_Rb_tree_node_base **)(p_Var20 + 0x10);
      p_Var15 = p_Var20;
    } while (p_Var19 != (_Rb_tree_node_base *)0x0);
LAB_007393dc:
    if (p_Var15 == p_Var1) goto LAB_00739804;
    if (**(uint **)(p_Var15 + 0x20) <= *param_2) {
      *(uint *)(p_Var15 + 0x28) = param_5;
      uVar7 = *(ulong *)(lVar14 + 0x10);
      uVar4 = (uint)uVar7;
      goto joined_r0x00739648;
    }
    p_Var20 = operator_new(0x30);
    *(uint **)(p_Var20 + 0x20) = param_2;
    *(undefined4 *)(p_Var20 + 0x28) = 0;
    uVar4 = *param_2;
    uVar22 = **(uint **)(p_Var15 + 0x20);
    if (uVar4 < uVar22) {
      p_Var18 = *(_Rb_tree_node_base **)(param_3 + 0xb8);
      p_Var6 = p_Var15;
      if (p_Var18 != p_Var15) {
        p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var15);
        if (uVar4 <= **(uint **)(p_Var5 + 0x20)) {
          p_Var6 = *(_Rb_tree_node_base **)(param_3 + 0xb0);
          if (*(_Rb_tree_node_base **)(param_3 + 0xb0) != (_Rb_tree_node_base *)0x0) {
            while( true ) {
              uVar22 = **(uint **)(p_Var6 + 0x20);
              if (uVar22 <= uVar4) {
                p_Var15 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
              }
              else {
                p_Var15 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
              }
              if (p_Var15 == (_Rb_tree_node_base *)0x0) break;
              p_Var6 = p_Var15;
            }
            if (uVar22 > uVar4) goto LAB_00739bd4;
LAB_00739b90:
            p_Var18 = p_Var6;
            goto LAB_00739b60;
          }
          p_Var6 = p_Var1;
LAB_00739bd4:
          p_Var15 = p_Var19;
          if (p_Var6 != p_Var18) goto LAB_00739b48;
          goto joined_r0x00739a40;
        }
        p_Var18 = p_Var19;
        if (*(long *)(p_Var5 + 0x18) != 0) goto joined_r0x00739a40;
        goto LAB_00739458;
      }
      goto joined_r0x00739a40;
    }
    if (uVar4 != uVar22) {
      if (*(_Rb_tree_node_base **)(param_3 + 0xc0) != p_Var15) {
        p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var15);
        if (uVar4 < **(uint **)(p_Var5 + 0x20)) {
          if (*(long *)(p_Var15 + 0x18) != 0) {
            p_Var18 = p_Var5;
            goto LAB_00739458;
          }
          goto LAB_00739470;
        }
        p_Var6 = *(_Rb_tree_node_base **)(param_3 + 0xb0);
        if (*(_Rb_tree_node_base **)(param_3 + 0xb0) == (_Rb_tree_node_base *)0x0) {
          p_Var6 = p_Var1;
        }
        else {
          while( true ) {
            uVar22 = **(uint **)(p_Var6 + 0x20);
            if (uVar22 <= uVar4) {
              p_Var15 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
            }
            else {
              p_Var15 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
            }
            if (p_Var15 == (_Rb_tree_node_base *)0x0) break;
            p_Var6 = p_Var15;
          }
          if (uVar22 <= uVar4) goto LAB_00739b90;
        }
        p_Var15 = p_Var19;
        if (p_Var6 == *(_Rb_tree_node_base **)(param_3 + 0xb8)) goto joined_r0x00739a40;
LAB_00739b48:
        p_Var18 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
        uVar22 = **(uint **)(p_Var18 + 0x20);
LAB_00739b60:
        p_Var15 = p_Var19;
        if (uVar22 < uVar4) goto joined_r0x00739a40;
        goto LAB_00739914;
      }
      goto LAB_00739470;
    }
LAB_00739918:
    operator_delete(p_Var20);
  }
  *(uint *)(p_Var15 + 0x28) = param_5;
  uVar7 = *(ulong *)(lVar14 + 0x10);
  uVar4 = (uint)uVar7;
joined_r0x00739648:
  if ((uVar4 >> 2 & 1) == 0) {
    uVar7 = uVar7 & 0xfffffffffffffff8;
  }
  else {
    uVar7 = *(ulong *)(uVar7 & 0xfffffffffffffff8);
  }
  uVar8 = FUN_00f06fbc(uVar7,0x20);
  uVar8 = FUN_00e9566c(uVar8,param_5,0);
  uVar7 = *(ulong *)(lVar14 + 0x10);
  if (((uint)uVar7 >> 2 & 1) == 0) {
    uVar7 = uVar7 & 0xfffffffffffffff8;
  }
  else {
    uVar7 = *(ulong *)(uVar7 & 0xfffffffffffffff8);
  }
  lVar14 = FUN_00ef5ed8(uVar7,lVar14);
  lVar14 = *(long *)(lVar14 + 8);
joined_r0x007394e8:
  do {
    if (lVar14 == 0) {
      return true;
    }
    lVar9 = FUN_00f0b6b8(lVar14);
    if ((((*(char *)(lVar9 + 0x10) == 'O') && (lVar10 = *(long *)(lVar9 + -0x18), lVar10 != 0)) &&
        (*(char *)(lVar10 + 0x10) == '\0')) && ((*(byte *)(lVar10 + 0x21) >> 5 & 1) != 0)) {
      lVar10 = *(long *)(lVar9 + 8);
      if (lVar10 != 0) {
        plVar21 = *(long **)(param_1 + 0x38);
LAB_00739540:
        do {
          lVar11 = FUN_00f0b6b8(lVar10);
          plVar12 = *(long **)(param_1 + 0x30);
          if (plVar12 == plVar21) {
            uVar4 = *(uint *)(param_1 + 0x44);
            plVar16 = plVar21 + uVar4;
            if (plVar21 == plVar16) {
LAB_0073970c:
              if (*(uint *)(param_1 + 0x40) <= uVar4) goto LAB_00739558;
              *(uint *)(param_1 + 0x44) = uVar4 + 1;
              *plVar16 = lVar11;
              plVar16 = *(long **)(param_1 + 0x30);
              plVar13 = plVar16 + (*(int *)(param_1 + 0x44) - 1);
              goto LAB_00739564;
            }
            plVar13 = (long *)0x0;
            lVar17 = *plVar21;
            while (lVar11 != lVar17) {
              if (lVar17 == -2) {
                plVar13 = plVar12;
              }
              plVar12 = plVar12 + 1;
              if (plVar16 == plVar12) {
                if (plVar13 == (long *)0x0) goto LAB_0073970c;
                *plVar13 = lVar11;
                *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
                plVar16 = *(long **)(param_1 + 0x30);
                goto LAB_00739564;
              }
              lVar17 = *plVar12;
            }
          }
          else {
LAB_00739558:
            plVar13 = (long *)FUN_00ffdf30((undefined8 *)(param_1 + 0x30));
            plVar16 = *(long **)(param_1 + 0x30);
LAB_00739564:
            plVar21 = *(long **)(param_1 + 0x38);
            plVar12 = plVar13;
            if (plVar21 == plVar16) {
              plVar16 = plVar16 + *(uint *)(param_1 + 0x44);
            }
            else {
              plVar16 = plVar21 + *(uint *)(param_1 + 0x40);
            }
          }
          if (plVar16 == plVar12) {
LAB_00739538:
            lVar10 = *(long *)(lVar10 + 8);
            if (lVar10 == 0) break;
            goto LAB_00739540;
          }
          do {
            if (1 < *plVar12 + 2U) goto LAB_00739538;
            plVar12 = plVar12 + 1;
          } while (plVar12 != plVar16);
          lVar10 = *(long *)(lVar10 + 8);
        } while (lVar10 != 0);
      }
      FUN_00f11284(lVar9,uVar8);
      plVar21 = (long *)*param_4;
      if (plVar21 == (long *)param_4[1]) {
        uVar4 = *(uint *)((long)param_4 + 0x14);
        plVar12 = plVar21 + uVar4;
        if (plVar21 == plVar12) {
LAB_007397d4:
          if (*(uint *)(param_4 + 2) <= uVar4) goto LAB_007395c0;
          *(uint *)((long)param_4 + 0x14) = uVar4 + 1;
          *plVar12 = lVar9;
          lVar9 = *param_4;
          plVar16 = (long *)(lVar9 + (ulong)(*(int *)((long)param_4 + 0x14) - 1) * 8);
          goto LAB_007395d0;
        }
        plVar16 = (long *)0x0;
        lVar10 = *plVar21;
        while (lVar9 != lVar10) {
          if (lVar10 == -2) {
            plVar16 = plVar21;
          }
          plVar21 = plVar21 + 1;
          if (plVar12 == plVar21) {
            if (plVar16 == (long *)0x0) goto LAB_007397d4;
            *plVar16 = lVar9;
            lVar9 = *param_4;
            *(int *)(param_4 + 3) = (int)param_4[3] + -1;
            goto LAB_007395d0;
          }
          lVar10 = *plVar21;
        }
      }
      else {
LAB_007395c0:
        plVar16 = (long *)FUN_00ffdf30(param_4,lVar9);
        lVar9 = *param_4;
LAB_007395d0:
        plVar21 = plVar16;
        if (param_4[1] == lVar9) {
          plVar12 = (long *)(lVar9 + (ulong)*(uint *)((long)param_4 + 0x14) * 8);
        }
        else {
          plVar12 = (long *)(param_4[1] + (ulong)*(uint *)(param_4 + 2) * 8);
        }
      }
      for (; plVar12 != plVar21; plVar21 = plVar21 + 1) {
        if (1 < *plVar21 + 2U) {
          lVar14 = *(long *)(lVar14 + 8);
          goto joined_r0x007394e8;
        }
      }
    }
    lVar14 = *(long *)(lVar14 + 8);
  } while( true );
}

