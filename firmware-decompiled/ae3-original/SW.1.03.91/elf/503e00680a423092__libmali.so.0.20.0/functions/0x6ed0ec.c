// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_006ed0ec
// address: 0x6ed0ec
// body: available
// range: 0x6ed0ec-0x6ed3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base *
FUN_006ed0ec(long param_1,_Rb_tree_node_base *param_2,undefined8 param_3,undefined8 *param_4)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  ulong uVar6;
  ulong uVar7;
  _Rb_tree_node_base *p_Var8;
  
  p_Var3 = operator_new(0x30);
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  uVar6 = *(ulong *)*param_4;
  *(ulong *)(p_Var3 + 0x20) = uVar6;
  *(undefined8 *)(p_Var3 + 0x28) = 0;
  if (p_Var1 == param_2) {
    if ((*(long *)(param_1 + 0x28) == 0) ||
       (p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x20), uVar6 <= *(ulong *)(p_Var8 + 0x20))) {
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      if (p_Var4 != (_Rb_tree_node_base *)0x0) {
        uVar7 = *(ulong *)(p_Var4 + 0x20);
        if (uVar7 <= uVar6) goto LAB_006ed284;
        do {
          p_Var8 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
          bVar2 = true;
          while( true ) {
            if (p_Var8 == (_Rb_tree_node_base *)0x0) {
              param_2 = p_Var4;
              if (bVar2) goto LAB_006ed39c;
              goto joined_r0x006ed208;
            }
            uVar7 = *(ulong *)(p_Var8 + 0x20);
            p_Var4 = p_Var8;
            if (uVar6 < uVar7) break;
LAB_006ed284:
            bVar2 = false;
            p_Var8 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
          }
        } while( true );
      }
      p_Var4 = p_Var1;
LAB_006ed39c:
      p_Var8 = p_Var4;
      if (*(_Rb_tree_node_base **)(param_1 + 0x18) != p_Var4) {
        param_2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
        uVar7 = *(ulong *)(param_2 + 0x20);
joined_r0x006ed208:
        p_Var8 = p_Var4;
        if (uVar6 <= uVar7) goto LAB_006ed210;
      }
joined_r0x006ed3c8:
      param_2 = (_Rb_tree_node_base *)0x0;
      if (p_Var8 == (_Rb_tree_node_base *)0x0) {
LAB_006ed210:
        operator_delete(p_Var3);
        return param_2;
      }
    }
    else {
      param_2 = (_Rb_tree_node_base *)0x0;
    }
LAB_006ed178:
    if ((param_2 != (_Rb_tree_node_base *)0x0) || (param_2 = p_Var8, p_Var1 == p_Var8)) {
      bVar2 = true;
      goto LAB_006ed190;
    }
LAB_006ed184:
    uVar7 = *(ulong *)(param_2 + 0x20);
  }
  else {
    uVar7 = *(ulong *)(param_2 + 0x20);
    if (uVar6 < uVar7) {
      p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x18);
      if (p_Var8 == param_2) {
        p_Var8 = param_2;
      }
      else {
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        if (uVar6 <= *(ulong *)(p_Var4 + 0x20)) {
          p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x10);
          if (p_Var4 != (_Rb_tree_node_base *)0x0) {
            uVar7 = *(ulong *)(p_Var4 + 0x20);
            if (uVar7 <= uVar6) goto LAB_006ed2c4;
            do {
              p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
              bVar2 = true;
              while( true ) {
                if (p_Var5 == (_Rb_tree_node_base *)0x0) {
                  param_2 = p_Var4;
                  if (bVar2) goto LAB_006ed2f4;
                  goto joined_r0x006ed208;
                }
                uVar7 = *(ulong *)(p_Var5 + 0x20);
                p_Var4 = p_Var5;
                if (uVar6 < uVar7) break;
LAB_006ed2c4:
                bVar2 = false;
                p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
              }
            } while( true );
          }
          p_Var4 = p_Var1;
LAB_006ed2f4:
          if (p_Var8 != p_Var4) {
LAB_006ed2fc:
            param_2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
            uVar7 = *(ulong *)(param_2 + 0x20);
            goto joined_r0x006ed208;
          }
          goto joined_r0x006ed3c8;
        }
        if (*(long *)(p_Var4 + 0x18) == 0) {
          param_2 = p_Var4;
          p_Var4 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var4 = param_2;
        }
        p_Var8 = param_2;
        param_2 = p_Var4;
      }
      goto LAB_006ed178;
    }
    if (uVar6 == uVar7) goto LAB_006ed210;
    if (*(_Rb_tree_node_base **)(param_1 + 0x20) == param_2) {
      param_2 = *(_Rb_tree_node_base **)(param_1 + 0x20);
      goto LAB_006ed184;
    }
    p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    if (*(ulong *)(p_Var8 + 0x20) <= uVar6) {
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      if (p_Var4 != (_Rb_tree_node_base *)0x0) {
        uVar7 = *(ulong *)(p_Var4 + 0x20);
        if (uVar7 <= uVar6) goto LAB_006ed364;
        do {
          p_Var8 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
          bVar2 = true;
          while( true ) {
            if (p_Var8 == (_Rb_tree_node_base *)0x0) {
              param_2 = p_Var4;
              if (!bVar2) goto joined_r0x006ed208;
              goto LAB_006ed374;
            }
            uVar7 = *(ulong *)(p_Var8 + 0x20);
            p_Var4 = p_Var8;
            if (uVar6 < uVar7) break;
LAB_006ed364:
            bVar2 = false;
            p_Var8 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
          }
        } while( true );
      }
      p_Var4 = p_Var1;
LAB_006ed374:
      p_Var8 = p_Var4;
      if (*(_Rb_tree_node_base **)(param_1 + 0x18) != p_Var4) goto LAB_006ed2fc;
      goto joined_r0x006ed3c8;
    }
    if (*(long *)(param_2 + 0x18) != 0) {
      param_2 = p_Var8;
      goto LAB_006ed178;
    }
  }
  bVar2 = uVar6 < uVar7;
  p_Var8 = param_2;
LAB_006ed190:
  std::_Rb_tree_insert_and_rebalance(bVar2,p_Var3,p_Var8,p_Var1);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return p_Var3;
}

