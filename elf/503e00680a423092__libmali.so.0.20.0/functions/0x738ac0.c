// 功能：功能未能确认；可见对 _M_get_insert_hint_unique_pos、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00738ac0
// address: 0x738ac0
// body: available
// range: 0x738ac0-0x739013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_00738ac0(long param_1,_Rb_tree_node_base *param_2,undefined8 *param_3)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  
  p_Var3 = operator_new(0x128);
  *(undefined8 *)(p_Var3 + 0x20) = *(undefined8 *)*param_3;
  p_Var1 = p_Var3 + 0x100;
  *(undefined8 *)(p_Var3 + 0x28) = 0;
  *(undefined4 *)(p_Var3 + 0x30) = 0;
  *(_Rb_tree_node_base **)(p_Var3 + 0x50) = p_Var3 + 0x40;
  *(_Rb_tree_node_base **)(p_Var3 + 0x58) = p_Var3 + 0x40;
  *(undefined4 *)(p_Var3 + 0x40) = 0;
  *(undefined8 *)(p_Var3 + 0x48) = 0;
  *(undefined8 *)(p_Var3 + 0x60) = 0;
  *(_Rb_tree_node_base **)(p_Var3 + 0x80) = p_Var3 + 0x70;
  *(_Rb_tree_node_base **)(p_Var3 + 0x88) = p_Var3 + 0x70;
  *(undefined4 *)(p_Var3 + 0x70) = 0;
  *(undefined8 *)(p_Var3 + 0x78) = 0;
  *(undefined8 *)(p_Var3 + 0x90) = 0;
  *(_Rb_tree_node_base **)(p_Var3 + 0xb0) = p_Var3 + 0xa0;
  *(_Rb_tree_node_base **)(p_Var3 + 0xb8) = p_Var3 + 0xa0;
  *(undefined4 *)(p_Var3 + 0xa0) = 0;
  *(undefined8 *)(p_Var3 + 0xa8) = 0;
  *(undefined8 *)(p_Var3 + 0xc0) = 0;
  *(_Rb_tree_node_base **)(p_Var3 + 0xe0) = p_Var3 + 0xd0;
  *(_Rb_tree_node_base **)(p_Var3 + 0xe8) = p_Var3 + 0xd0;
  *(undefined4 *)(p_Var3 + 0xd0) = 0;
  *(undefined8 *)(p_Var3 + 0xd8) = 0;
  *(undefined8 *)(p_Var3 + 0xf0) = 0;
  *(undefined4 *)(p_Var3 + 0x100) = 0;
  *(undefined8 *)(p_Var3 + 0x108) = 0;
  *(undefined8 *)(p_Var3 + 0x120) = 0;
  *(_Rb_tree_node_base **)(p_Var3 + 0x110) = p_Var1;
  *(_Rb_tree_node_base **)(p_Var3 + 0x118) = p_Var1;
  p_Var4 = operator_new(0x28);
  *(undefined4 *)(p_Var4 + 0x20) = 0;
  *(undefined4 *)(p_Var4 + 0x24) = 0;
  auVar9 = std::
           _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
           ::_M_get_insert_hint_unique_pos
                     ((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                       *)(p_Var3 + 0xf8),p_Var1,p_Var4 + 0x20);
  p_Var5 = auVar9._8_8_;
  p_Var6 = auVar9._0_8_;
  if (p_Var5 == (_Rb_tree_node_base *)0x0) {
    operator_delete(p_Var4);
  }
  else {
    if ((p_Var6 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var5)) {
      bVar2 = *(uint *)(p_Var4 + 0x20) < *(uint *)(p_Var5 + 0x20);
    }
    else {
      bVar2 = true;
    }
    std::_Rb_tree_insert_and_rebalance(bVar2,p_Var4,p_Var5,p_Var1);
    *(long *)(p_Var3 + 0x120) = *(long *)(p_Var3 + 0x120) + 1;
    p_Var6 = p_Var4;
  }
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  *(undefined4 *)(p_Var6 + 0x24) = 0xffffffff;
  if (p_Var1 == param_2) {
    if (*(long *)(param_1 + 0x28) != 0) {
      param_2 = *(_Rb_tree_node_base **)(param_1 + 0x20);
      if ((*(uint *)(param_2 + 0x20) < *(uint *)(p_Var3 + 0x20)) ||
         ((*(uint *)(param_2 + 0x20) <= *(uint *)(p_Var3 + 0x20) &&
          (*(uint *)(param_2 + 0x24) < *(uint *)(p_Var3 + 0x24))))) {
        p_Var6 = (_Rb_tree_node_base *)0x0;
        goto LAB_00738d54;
      }
    }
    param_2 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    if (param_2 != (_Rb_tree_node_base *)0x0) {
      uVar8 = *(uint *)(p_Var3 + 0x20);
      uVar7 = *(uint *)(param_2 + 0x20);
      bVar2 = uVar7 <= uVar8;
      if (!bVar2) goto LAB_00738e94;
      do {
        if ((!bVar2 || uVar8 == uVar7) && (*(uint *)(p_Var3 + 0x24) < *(uint *)(param_2 + 0x24)))
        goto LAB_00738e94;
        p_Var6 = *(_Rb_tree_node_base **)(param_2 + 0x18);
        bVar2 = false;
        while( true ) {
          if (p_Var6 == (_Rb_tree_node_base *)0x0) {
            if (!bVar2) goto LAB_00738f10;
            goto LAB_00738f74;
          }
          uVar7 = *(uint *)(p_Var6 + 0x20);
          bVar2 = true;
          param_2 = p_Var6;
          if (uVar7 <= uVar8) break;
LAB_00738e94:
          bVar2 = true;
          p_Var6 = *(_Rb_tree_node_base **)(param_2 + 0x10);
        }
      } while( true );
    }
    param_2 = p_Var1;
LAB_00738f74:
    if (param_2 == *(_Rb_tree_node_base **)(param_1 + 0x18)) goto joined_r0x0073900c;
    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
    uVar8 = *(uint *)(p_Var3 + 0x20);
    uVar7 = *(uint *)(p_Var6 + 0x20);
LAB_00738f14:
    if (uVar8 <= uVar7) {
      if (uVar8 < uVar7) goto LAB_00738c48;
LAB_00738f20:
      if (*(uint *)(p_Var3 + 0x24) <= *(uint *)(p_Var6 + 0x24)) goto LAB_00738c48;
    }
joined_r0x0073900c:
    p_Var6 = (_Rb_tree_node_base *)0x0;
    if (param_2 == (_Rb_tree_node_base *)0x0) {
LAB_00738c48:
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
      ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
                  *)(p_Var3 + 0xf8),*(_Rb_tree_node **)(p_Var3 + 0x108));
      FUN_00736c6c(p_Var3 + 200,*(undefined8 *)(p_Var3 + 0xd8));
      FUN_00736f2c(p_Var3 + 0x98,*(undefined8 *)(p_Var3 + 0xa8));
      FUN_00736dcc(p_Var3 + 0x68,*(undefined8 *)(p_Var3 + 0x78));
      FUN_0073708c(p_Var3 + 0x38,*(undefined8 *)(p_Var3 + 0x48));
      operator_delete(p_Var3);
      return p_Var6;
    }
LAB_00738d54:
    if ((p_Var6 != (_Rb_tree_node_base *)0x0) || (p_Var1 == param_2)) {
      bVar2 = true;
      goto LAB_00738d74;
    }
    uVar8 = *(uint *)(p_Var3 + 0x20);
LAB_00738d64:
    uVar7 = *(uint *)(param_2 + 0x20);
    bVar2 = true;
    if (uVar8 < uVar7) goto LAB_00738d74;
  }
  else {
    uVar8 = *(uint *)(p_Var3 + 0x20);
    uVar7 = *(uint *)(param_2 + 0x20);
    p_Var6 = param_2;
    if (uVar8 < uVar7) {
LAB_00738cac:
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x18);
      if (p_Var4 != param_2) {
        p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        if ((uVar8 <= *(uint *)(p_Var5 + 0x20)) &&
           ((uVar8 < *(uint *)(p_Var5 + 0x20) ||
            (*(uint *)(p_Var3 + 0x24) <= *(uint *)(p_Var5 + 0x24))))) {
          param_2 = *(_Rb_tree_node_base **)(param_1 + 0x10);
          if (param_2 == (_Rb_tree_node_base *)0x0) {
            param_2 = p_Var1;
LAB_00738f48:
            if (param_2 == p_Var4) goto joined_r0x0073900c;
            p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
            uVar7 = *(uint *)(p_Var6 + 0x20);
          }
          else {
            uVar7 = *(uint *)(param_2 + 0x20);
            bVar2 = uVar7 <= uVar8;
            if (!bVar2) goto LAB_00738d3c;
LAB_00738d08:
            if ((!bVar2 || uVar8 == uVar7) && (*(uint *)(p_Var3 + 0x24) < *(uint *)(param_2 + 0x24))
               ) goto LAB_00738d3c;
            p_Var6 = *(_Rb_tree_node_base **)(param_2 + 0x18);
            bVar2 = false;
            while (p_Var6 != (_Rb_tree_node_base *)0x0) {
              uVar7 = *(uint *)(p_Var6 + 0x20);
              bVar2 = true;
              param_2 = p_Var6;
              if (uVar7 <= uVar8) goto LAB_00738d08;
LAB_00738d3c:
              bVar2 = true;
              p_Var6 = *(_Rb_tree_node_base **)(param_2 + 0x10);
            }
            if (bVar2) goto LAB_00738f48;
LAB_00738f10:
            p_Var6 = param_2;
          }
          goto LAB_00738f14;
        }
        if (*(long *)(p_Var5 + 0x18) == 0) {
          param_2 = p_Var5;
          p_Var6 = (_Rb_tree_node_base *)0x0;
        }
      }
      goto LAB_00738d54;
    }
    if (uVar8 <= uVar7) {
      if (*(uint *)(p_Var3 + 0x24) < *(uint *)(param_2 + 0x24)) goto LAB_00738cac;
      if (*(uint *)(p_Var3 + 0x24) <= *(uint *)(param_2 + 0x24)) goto LAB_00738c48;
    }
    if (*(_Rb_tree_node_base **)(param_1 + 0x20) == param_2) goto LAB_00738d64;
    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    if ((*(uint *)(p_Var6 + 0x20) <= uVar8) &&
       ((*(uint *)(p_Var6 + 0x20) < uVar8 || (*(uint *)(p_Var6 + 0x24) <= *(uint *)(p_Var3 + 0x24)))
       )) {
      param_2 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      if (param_2 != (_Rb_tree_node_base *)0x0) {
        uVar7 = *(uint *)(param_2 + 0x20);
        bVar2 = uVar7 <= uVar8;
        if (!bVar2) goto LAB_00738e34;
        do {
          if ((!bVar2 || uVar8 == uVar7) && (*(uint *)(p_Var3 + 0x24) < *(uint *)(param_2 + 0x24)))
          goto LAB_00738e34;
          p_Var6 = *(_Rb_tree_node_base **)(param_2 + 0x18);
          bVar2 = false;
          while( true ) {
            if (p_Var6 == (_Rb_tree_node_base *)0x0) {
              if (bVar2) goto LAB_00738fd0;
              p_Var6 = param_2;
              goto LAB_00738fbc;
            }
            uVar7 = *(uint *)(p_Var6 + 0x20);
            bVar2 = true;
            param_2 = p_Var6;
            if (uVar7 <= uVar8) break;
LAB_00738e34:
            bVar2 = true;
            p_Var6 = *(_Rb_tree_node_base **)(param_2 + 0x10);
          }
        } while( true );
      }
      param_2 = p_Var1;
LAB_00738fd0:
      if (param_2 != *(_Rb_tree_node_base **)(param_1 + 0x18)) {
        p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        uVar7 = *(uint *)(p_Var6 + 0x20);
LAB_00738fbc:
        if (uVar8 <= uVar7) {
          if (uVar8 < uVar7) goto LAB_00738c48;
          goto LAB_00738f20;
        }
      }
      goto joined_r0x0073900c;
    }
    if (*(long *)(param_2 + 0x18) != 0) {
      param_2 = p_Var6;
      goto LAB_00738d54;
    }
  }
  bVar2 = false;
  if (uVar8 <= uVar7) {
    bVar2 = *(uint *)(p_Var3 + 0x24) < *(uint *)(param_2 + 0x24);
  }
LAB_00738d74:
  std::_Rb_tree_insert_and_rebalance(bVar2,p_Var3,param_2,p_Var1);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return p_Var3;
}

