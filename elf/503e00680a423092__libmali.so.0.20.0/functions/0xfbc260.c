// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00fbc260
// address: 0xfbc260
// body: available
// range: 0xfbc260-0xfbc4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00fbc260(long param_1,_Rb_tree_node_base *param_2,ulong *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  ulong uVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  p_Var3 = (_Rb_tree_node_base *)(param_1 + 8);
  if (p_Var3 == param_2) {
    if ((*(long *)(param_1 + 0x28) == 0) ||
       (p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x20),
       *param_3 <= *(ulong *)(*(_Rb_tree_node_base **)(param_1 + 0x20) + 0x20))) {
      p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      if (p_Var6 != (_Rb_tree_node_base *)0x0) {
        uVar4 = *param_3;
        uVar7 = *(ulong *)(p_Var6 + 0x20);
        if (uVar7 <= uVar4) goto LAB_00fbc394;
        do {
          p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
          bVar1 = true;
          while( true ) {
            if (p_Var3 == (_Rb_tree_node_base *)0x0) {
              p_Var5 = p_Var6;
              if (!bVar1) goto LAB_00fbc424;
              goto LAB_00fbc49c;
            }
            uVar7 = *(ulong *)(p_Var3 + 0x20);
            p_Var6 = p_Var3;
            if (uVar4 < uVar7) break;
LAB_00fbc394:
            bVar1 = false;
            p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
          }
        } while( true );
      }
      p_Var6 = p_Var3;
LAB_00fbc49c:
      p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x18);
      if (*(_Rb_tree_node_base **)(param_1 + 0x18) != p_Var6) {
        p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
        uVar7 = *(ulong *)(p_Var5 + 0x20);
        uVar4 = *param_3;
LAB_00fbc424:
        if (uVar7 < uVar4) {
          p_Var5 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var6 = (_Rb_tree_node_base *)0x0;
        }
        goto LAB_00fbc2cc;
      }
    }
  }
  else {
    uVar7 = *param_3;
    if (uVar7 < *(ulong *)(param_2 + 0x20)) {
      p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x18);
      p_Var5 = p_Var6;
      if (p_Var6 != param_2) {
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        if (*(ulong *)(p_Var2 + 0x20) < uVar7) {
          p_Var5 = (_Rb_tree_node_base *)0x0;
          p_Var6 = p_Var2;
          if (*(long *)(p_Var2 + 0x18) != 0) {
            p_Var5 = param_2;
            p_Var6 = param_2;
          }
        }
        else {
          p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x10);
          if (p_Var5 != (_Rb_tree_node_base *)0x0) {
            uVar4 = *(ulong *)(p_Var5 + 0x20);
            p_Var3 = p_Var5;
            if (uVar4 <= uVar7) goto LAB_00fbc3d4;
            do {
              p_Var5 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
              bVar1 = true;
              while( true ) {
                if (p_Var5 == (_Rb_tree_node_base *)0x0) {
                  p_Var5 = p_Var3;
                  if (!bVar1) goto LAB_00fbc3e4;
                  goto LAB_00fbc3fc;
                }
                uVar4 = *(ulong *)(p_Var5 + 0x20);
                p_Var3 = p_Var5;
                if (uVar7 < uVar4) break;
LAB_00fbc3d4:
                bVar1 = false;
                p_Var5 = *(_Rb_tree_node_base **)(p_Var3 + 0x18);
              }
            } while( true );
          }
LAB_00fbc3fc:
          if (p_Var6 == p_Var3) {
            p_Var5 = (_Rb_tree_node_base *)0x0;
          }
          else {
            p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var3);
            uVar4 = *(ulong *)(p_Var5 + 0x20);
LAB_00fbc3e4:
            if (uVar4 < uVar7) {
              p_Var5 = (_Rb_tree_node_base *)0x0;
            }
            else {
              p_Var3 = (_Rb_tree_node_base *)0x0;
            }
            p_Var6 = p_Var3;
          }
        }
      }
      goto LAB_00fbc2cc;
    }
    if (uVar7 == *(ulong *)(param_2 + 0x20)) {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = param_2;
      return auVar10;
    }
    p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x20);
    if (*(_Rb_tree_node_base **)(param_1 + 0x20) != param_2) {
      auVar9._0_8_ = std::_Rb_tree_increment(param_2);
      if (uVar7 < *(ulong *)(auVar9._0_8_ + 0x20)) {
        if (*(long *)(param_2 + 0x18) != 0) {
          auVar9._8_8_ = auVar9._0_8_;
          return auVar9;
        }
        p_Var5 = (_Rb_tree_node_base *)0x0;
        p_Var6 = param_2;
        goto LAB_00fbc2cc;
      }
      p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      if (p_Var6 != (_Rb_tree_node_base *)0x0) {
        uVar4 = *(ulong *)(p_Var6 + 0x20);
        if (uVar4 <= uVar7) goto LAB_00fbc46c;
        do {
          p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
          bVar1 = true;
          while( true ) {
            if (p_Var3 == (_Rb_tree_node_base *)0x0) {
              p_Var5 = p_Var6;
              if (!bVar1) goto LAB_00fbc47c;
              goto LAB_00fbc4d0;
            }
            uVar4 = *(ulong *)(p_Var3 + 0x20);
            p_Var6 = p_Var3;
            if (uVar7 < uVar4) break;
LAB_00fbc46c:
            bVar1 = false;
            p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
          }
        } while( true );
      }
      p_Var6 = p_Var3;
LAB_00fbc4d0:
      p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x18);
      if (*(_Rb_tree_node_base **)(param_1 + 0x18) != p_Var6) {
        p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
        uVar4 = *(ulong *)(p_Var5 + 0x20);
LAB_00fbc47c:
        if (uVar4 < uVar7) {
          p_Var5 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var6 = (_Rb_tree_node_base *)0x0;
        }
        goto LAB_00fbc2cc;
      }
    }
  }
  p_Var6 = p_Var5;
  p_Var5 = (_Rb_tree_node_base *)0x0;
LAB_00fbc2cc:
  auVar8._8_8_ = p_Var6;
  auVar8._0_8_ = p_Var5;
  return auVar8;
}

