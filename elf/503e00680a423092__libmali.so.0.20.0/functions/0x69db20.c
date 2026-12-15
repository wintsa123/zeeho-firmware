// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_0069db20
// address: 0x69db20
// body: available
// range: 0x69db20-0x69de87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0069db20(long param_1,_Rb_tree_node_base *param_2,uint *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  uint uVar3;
  _Rb_tree_node_base *p_Var4;
  uint uVar5;
  _Rb_tree_node_base *p_Var6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  p_Var2 = (_Rb_tree_node_base *)(param_1 + 8);
  if (p_Var2 == param_2) {
    if (*(long *)(param_1 + 0x28) != 0) {
      p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x20);
      if ((*(uint *)(p_Var6 + 0x20) < *param_3) ||
         ((*(uint *)(p_Var6 + 0x20) <= *param_3 &&
          (*(ulong *)(p_Var6 + 0x28) < *(ulong *)(param_3 + 2))))) goto LAB_0069dd5c;
    }
    param_2 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    if (param_2 != (_Rb_tree_node_base *)0x0) {
      uVar5 = *param_3;
      uVar3 = *(uint *)(param_2 + 0x20);
      bVar1 = uVar5 <= uVar3;
      if (uVar5 < uVar3) goto LAB_0069dd2c;
      do {
        if ((bVar1) && (*(ulong *)(param_3 + 2) < *(ulong *)(param_2 + 0x28))) goto LAB_0069dd2c;
        p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0x18);
        bVar1 = false;
        while( true ) {
          if (p_Var2 == (_Rb_tree_node_base *)0x0) {
            p_Var4 = param_2;
            p_Var2 = param_2;
            if (!bVar1) goto LAB_0069dd90;
            goto LAB_0069dd6c;
          }
          uVar3 = *(uint *)(p_Var2 + 0x20);
          bVar1 = uVar5 <= uVar3;
          param_2 = p_Var2;
          if (!bVar1 || uVar3 == uVar5) break;
LAB_0069dd2c:
          bVar1 = true;
          p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0x10);
        }
      } while( true );
    }
LAB_0069dd6c:
    p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x18);
    if (p_Var4 != p_Var2) {
      param_2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var2);
      uVar3 = *(uint *)(param_2 + 0x20);
      uVar5 = *param_3;
      p_Var4 = p_Var2;
LAB_0069dd90:
      bVar1 = uVar3 <= uVar5;
      if (!bVar1 || uVar5 == uVar3) {
LAB_0069de28:
        if (!bVar1) {
LAB_0069db70:
          auVar7._8_8_ = 0;
          auVar7._0_8_ = param_2;
          return auVar7;
        }
        if (*(ulong *)(param_2 + 0x28) < *(ulong *)(param_3 + 2)) {
          param_2 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var4 = (_Rb_tree_node_base *)0x0;
        }
        p_Var6 = p_Var4;
        goto LAB_0069dbc0;
      }
    }
LAB_0069dd98:
    param_2 = (_Rb_tree_node_base *)0x0;
    p_Var6 = p_Var4;
  }
  else {
    uVar5 = *param_3;
    p_Var6 = param_2;
    if (uVar5 < *(uint *)(param_2 + 0x20)) {
LAB_0069db8c:
      p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x18);
      if (p_Var6 != param_2) {
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        if ((uVar5 <= *(uint *)(p_Var4 + 0x20)) &&
           ((uVar5 < *(uint *)(p_Var4 + 0x20) ||
            (*(ulong *)(param_3 + 2) <= *(ulong *)(p_Var4 + 0x28))))) {
          p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x10);
          if (p_Var4 != (_Rb_tree_node_base *)0x0) {
            uVar3 = *(uint *)(p_Var4 + 0x20);
            bVar1 = uVar3 <= uVar5;
            p_Var2 = p_Var4;
            if (!bVar1) goto LAB_0069dc74;
            do {
              if ((!bVar1 || uVar5 == uVar3) &&
                 (*(ulong *)(param_3 + 2) < *(ulong *)(p_Var2 + 0x28))) goto LAB_0069dc74;
              p_Var4 = *(_Rb_tree_node_base **)(p_Var2 + 0x18);
              bVar1 = false;
              while( true ) {
                if (p_Var4 == (_Rb_tree_node_base *)0x0) {
                  param_2 = p_Var2;
                  if (bVar1) goto LAB_0069ddf8;
                  goto LAB_0069dda8;
                }
                uVar3 = *(uint *)(p_Var4 + 0x20);
                bVar1 = true;
                p_Var2 = p_Var4;
                if (uVar3 <= uVar5) break;
LAB_0069dc74:
                bVar1 = true;
                p_Var4 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
              }
            } while( true );
          }
LAB_0069ddf8:
          if (p_Var6 != p_Var2) {
            param_2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var2);
            uVar3 = *(uint *)(param_2 + 0x20);
LAB_0069dda8:
            p_Var6 = p_Var2;
            if (uVar5 <= uVar3) {
              if (uVar5 < uVar3) {
                p_Var6 = (_Rb_tree_node_base *)0x0;
              }
              else if (*(ulong *)(param_2 + 0x28) < *(ulong *)(param_3 + 2)) {
                param_2 = (_Rb_tree_node_base *)0x0;
              }
              else {
                p_Var6 = (_Rb_tree_node_base *)0x0;
              }
              goto LAB_0069dbc0;
            }
          }
          param_2 = (_Rb_tree_node_base *)0x0;
          goto LAB_0069dbc0;
        }
        if (*(long *)(p_Var4 + 0x18) == 0) goto LAB_0069dd98;
      }
      p_Var6 = param_2;
      goto LAB_0069dbc0;
    }
    if (uVar5 <= *(uint *)(param_2 + 0x20)) {
      if (*(ulong *)(param_3 + 2) < *(ulong *)(param_2 + 0x28)) goto LAB_0069db8c;
      if (*(ulong *)(param_3 + 2) <= *(ulong *)(param_2 + 0x28)) goto LAB_0069db70;
    }
    if (*(_Rb_tree_node_base **)(param_1 + 0x20) != param_2) {
      auVar9._0_8_ = std::_Rb_tree_increment(param_2);
      if ((*(uint *)(auVar9._0_8_ + 0x20) <= uVar5) &&
         ((uVar5 != *(uint *)(auVar9._0_8_ + 0x20) ||
          (*(ulong *)(auVar9._0_8_ + 0x28) <= *(ulong *)(param_3 + 2))))) {
        p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x10);
        if (p_Var6 != (_Rb_tree_node_base *)0x0) {
          uVar3 = *(uint *)(p_Var6 + 0x20);
          bVar1 = uVar3 <= uVar5;
          p_Var2 = p_Var6;
          if (!bVar1) goto LAB_0069dccc;
          do {
            if ((!bVar1 || uVar5 == uVar3) && (*(ulong *)(param_3 + 2) < *(ulong *)(p_Var2 + 0x28)))
            goto LAB_0069dccc;
            p_Var6 = *(_Rb_tree_node_base **)(p_Var2 + 0x18);
            bVar1 = false;
            while( true ) {
              if (p_Var6 == (_Rb_tree_node_base *)0x0) {
                param_2 = p_Var2;
                if (bVar1) goto LAB_0069de54;
                goto LAB_0069de20;
              }
              uVar3 = *(uint *)(p_Var6 + 0x20);
              bVar1 = true;
              p_Var2 = p_Var6;
              if (uVar3 <= uVar5) break;
LAB_0069dccc:
              bVar1 = true;
              p_Var6 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
            }
          } while( true );
        }
LAB_0069de54:
        p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x18);
        if (p_Var4 != p_Var2) {
          param_2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var2);
          uVar3 = *(uint *)(param_2 + 0x20);
LAB_0069de20:
          bVar1 = uVar3 <= uVar5;
          p_Var4 = p_Var2;
          if (uVar5 <= uVar3) goto LAB_0069de28;
        }
        goto LAB_0069dd98;
      }
      if (*(long *)(param_2 + 0x18) != 0) {
        auVar9._8_8_ = auVar9._0_8_;
        return auVar9;
      }
    }
LAB_0069dd5c:
    param_2 = (_Rb_tree_node_base *)0x0;
  }
LAB_0069dbc0:
  auVar8._8_8_ = p_Var6;
  auVar8._0_8_ = param_2;
  return auVar8;
}

