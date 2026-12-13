// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_0097b500
// address: 0x97b500
// body: available
// range: 0x97b500-0x97b7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base *
FUN_0097b500(long param_1,_Rb_tree_node_base *param_2,undefined8 param_3,undefined8 *param_4)

{
  _Rb_tree_node_base *p_Var1;
  uint uVar2;
  bool bVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  uint uVar7;
  _Rb_tree_node_base *p_Var8;
  
  p_Var4 = operator_new(0x30);
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  uVar2 = *(uint *)*param_4;
  *(uint *)(p_Var4 + 0x20) = uVar2;
  *(undefined8 *)(p_Var4 + 0x28) = 0;
  if (p_Var1 == param_2) {
    if ((*(long *)(param_1 + 0x28) == 0) ||
       (p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x20), uVar2 <= *(uint *)(p_Var5 + 0x20))) {
      p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      if (p_Var5 != (_Rb_tree_node_base *)0x0) {
        uVar7 = *(uint *)(p_Var5 + 0x20);
        if (uVar7 <= uVar2) goto LAB_0097b688;
        do {
          p_Var8 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
          bVar3 = true;
          while( true ) {
            if (p_Var8 == (_Rb_tree_node_base *)0x0) {
              param_2 = p_Var5;
              if (!bVar3) goto joined_r0x0097b610;
              goto LAB_0097b798;
            }
            uVar7 = *(uint *)(p_Var8 + 0x20);
            p_Var5 = p_Var8;
            if (uVar2 < uVar7) break;
LAB_0097b688:
            bVar3 = false;
            p_Var8 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
          }
        } while( true );
      }
      p_Var5 = p_Var1;
LAB_0097b798:
      if (p_Var5 != *(_Rb_tree_node_base **)(param_1 + 0x18)) {
        param_2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
        uVar7 = *(uint *)(param_2 + 0x20);
joined_r0x0097b610:
        if (uVar2 <= uVar7) goto LAB_0097b618;
      }
joined_r0x0097b78c:
      param_2 = (_Rb_tree_node_base *)0x0;
      if (p_Var5 == (_Rb_tree_node_base *)0x0) {
        param_2 = (_Rb_tree_node_base *)0x0;
LAB_0097b618:
        operator_delete(p_Var4);
        return param_2;
      }
    }
    else {
      param_2 = (_Rb_tree_node_base *)0x0;
    }
LAB_0097b580:
    if ((param_2 != (_Rb_tree_node_base *)0x0) || (param_2 = p_Var5, p_Var1 == p_Var5)) {
      bVar3 = true;
      goto LAB_0097b598;
    }
LAB_0097b58c:
    uVar7 = *(uint *)(param_2 + 0x20);
  }
  else {
    uVar7 = *(uint *)(param_2 + 0x20);
    if (uVar2 < uVar7) {
      p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x18);
      if (p_Var8 == param_2) {
        p_Var5 = param_2;
      }
      else {
        p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        if (uVar2 <= *(uint *)(p_Var5 + 0x20)) {
          p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x10);
          if (p_Var5 != (_Rb_tree_node_base *)0x0) {
            uVar7 = *(uint *)(p_Var5 + 0x20);
            if (uVar7 <= uVar2) goto LAB_0097b6c8;
            do {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
              bVar3 = true;
              while( true ) {
                if (p_Var6 == (_Rb_tree_node_base *)0x0) {
                  param_2 = p_Var5;
                  if (!bVar3) goto joined_r0x0097b610;
                  goto LAB_0097b700;
                }
                uVar7 = *(uint *)(p_Var6 + 0x20);
                p_Var5 = p_Var6;
                if (uVar2 < uVar7) break;
LAB_0097b6c8:
                bVar3 = false;
                p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
              }
            } while( true );
          }
          p_Var5 = p_Var1;
LAB_0097b700:
          if (p_Var5 != p_Var8) {
LAB_0097b708:
            param_2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
            uVar7 = *(uint *)(param_2 + 0x20);
            goto joined_r0x0097b610;
          }
          goto joined_r0x0097b78c;
        }
        if (*(long *)(p_Var5 + 0x18) == 0) {
          param_2 = p_Var5;
          p_Var8 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var8 = param_2;
        }
        p_Var5 = param_2;
        param_2 = p_Var8;
      }
      goto LAB_0097b580;
    }
    if (uVar2 == uVar7) goto LAB_0097b618;
    if (*(_Rb_tree_node_base **)(param_1 + 0x20) == param_2) goto LAB_0097b58c;
    p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    if (*(uint *)(p_Var5 + 0x20) <= uVar2) {
      p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      if (p_Var5 != (_Rb_tree_node_base *)0x0) {
        uVar7 = *(uint *)(p_Var5 + 0x20);
        if (uVar7 <= uVar2) goto LAB_0097b768;
        do {
          p_Var8 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
          bVar3 = true;
          while( true ) {
            if (p_Var8 == (_Rb_tree_node_base *)0x0) {
              param_2 = p_Var5;
              if (bVar3) goto LAB_0097b778;
              goto joined_r0x0097b610;
            }
            uVar7 = *(uint *)(p_Var8 + 0x20);
            p_Var5 = p_Var8;
            if (uVar2 < uVar7) break;
LAB_0097b768:
            bVar3 = false;
            p_Var8 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
          }
        } while( true );
      }
      p_Var5 = p_Var1;
LAB_0097b778:
      if (*(_Rb_tree_node_base **)(param_1 + 0x18) != p_Var5) goto LAB_0097b708;
      goto joined_r0x0097b78c;
    }
    if (*(long *)(param_2 + 0x18) != 0) {
      param_2 = p_Var5;
      goto LAB_0097b580;
    }
  }
  p_Var5 = param_2;
  bVar3 = uVar2 < uVar7;
LAB_0097b598:
  std::_Rb_tree_insert_and_rebalance(bVar3,p_Var4,p_Var5,p_Var1);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return p_Var4;
}

