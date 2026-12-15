// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00f36508
// address: 0xf36508
// body: available
// range: 0xf36508-0xf367a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00f36508(long param_1,_Rb_tree_node_base *param_2,uint *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  uint uVar4;
  uint uVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  p_Var3 = (_Rb_tree_node_base *)(param_1 + 8);
  if (p_Var3 == param_2) {
    if ((*(long *)(param_1 + 0x28) == 0) ||
       (p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x20),
       *param_3 <= *(uint *)(*(_Rb_tree_node_base **)(param_1 + 0x20) + 0x20))) {
      p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      if (p_Var7 != (_Rb_tree_node_base *)0x0) {
        uVar5 = *param_3;
        uVar4 = *(uint *)(p_Var7 + 0x20);
        if (uVar4 <= uVar5) goto LAB_00f3663c;
        do {
          p_Var3 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
          bVar1 = true;
          while( true ) {
            if (p_Var3 == (_Rb_tree_node_base *)0x0) {
              p_Var6 = p_Var7;
              if (!bVar1) goto LAB_00f366cc;
              goto LAB_00f36744;
            }
            uVar4 = *(uint *)(p_Var3 + 0x20);
            p_Var7 = p_Var3;
            if (uVar5 < uVar4) break;
LAB_00f3663c:
            bVar1 = false;
            p_Var3 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
          }
        } while( true );
      }
      p_Var7 = p_Var3;
LAB_00f36744:
      p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x18);
      if (*(_Rb_tree_node_base **)(param_1 + 0x18) != p_Var7) {
        p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
        uVar4 = *(uint *)(p_Var6 + 0x20);
        uVar5 = *param_3;
LAB_00f366cc:
        if (uVar4 < uVar5) {
          p_Var6 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var7 = (_Rb_tree_node_base *)0x0;
        }
        goto LAB_00f36574;
      }
    }
  }
  else {
    uVar5 = *param_3;
    if (uVar5 < *(uint *)(param_2 + 0x20)) {
      p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x18);
      p_Var6 = p_Var7;
      if (p_Var7 != param_2) {
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        if (*(uint *)(p_Var2 + 0x20) < uVar5) {
          p_Var6 = (_Rb_tree_node_base *)0x0;
          p_Var7 = p_Var2;
          if (*(long *)(p_Var2 + 0x18) != 0) {
            p_Var6 = param_2;
            p_Var7 = param_2;
          }
        }
        else {
          p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x10);
          if (p_Var6 != (_Rb_tree_node_base *)0x0) {
            uVar4 = *(uint *)(p_Var6 + 0x20);
            p_Var3 = p_Var6;
            if (uVar4 <= uVar5) goto LAB_00f3667c;
            do {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
              bVar1 = true;
              while( true ) {
                if (p_Var6 == (_Rb_tree_node_base *)0x0) {
                  p_Var6 = p_Var3;
                  if (!bVar1) goto LAB_00f3668c;
                  goto LAB_00f366a4;
                }
                uVar4 = *(uint *)(p_Var6 + 0x20);
                p_Var3 = p_Var6;
                if (uVar5 < uVar4) break;
LAB_00f3667c:
                bVar1 = false;
                p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 0x18);
              }
            } while( true );
          }
LAB_00f366a4:
          if (p_Var7 == p_Var3) {
            p_Var6 = (_Rb_tree_node_base *)0x0;
          }
          else {
            p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var3);
            uVar4 = *(uint *)(p_Var6 + 0x20);
LAB_00f3668c:
            if (uVar4 < uVar5) {
              p_Var6 = (_Rb_tree_node_base *)0x0;
            }
            else {
              p_Var3 = (_Rb_tree_node_base *)0x0;
            }
            p_Var7 = p_Var3;
          }
        }
      }
      goto LAB_00f36574;
    }
    if (uVar5 == *(uint *)(param_2 + 0x20)) {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = param_2;
      return auVar10;
    }
    p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x20);
    if (*(_Rb_tree_node_base **)(param_1 + 0x20) != param_2) {
      auVar9._0_8_ = std::_Rb_tree_increment(param_2);
      if (uVar5 < *(uint *)(auVar9._0_8_ + 0x20)) {
        if (*(long *)(param_2 + 0x18) != 0) {
          auVar9._8_8_ = auVar9._0_8_;
          return auVar9;
        }
        p_Var6 = (_Rb_tree_node_base *)0x0;
        p_Var7 = param_2;
        goto LAB_00f36574;
      }
      p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      if (p_Var7 != (_Rb_tree_node_base *)0x0) {
        uVar4 = *(uint *)(p_Var7 + 0x20);
        if (uVar4 <= uVar5) goto LAB_00f36714;
        do {
          p_Var3 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
          bVar1 = true;
          while( true ) {
            if (p_Var3 == (_Rb_tree_node_base *)0x0) {
              p_Var6 = p_Var7;
              if (!bVar1) goto LAB_00f36724;
              goto LAB_00f36778;
            }
            uVar4 = *(uint *)(p_Var3 + 0x20);
            p_Var7 = p_Var3;
            if (uVar5 < uVar4) break;
LAB_00f36714:
            bVar1 = false;
            p_Var3 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
          }
        } while( true );
      }
      p_Var7 = p_Var3;
LAB_00f36778:
      p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x18);
      if (*(_Rb_tree_node_base **)(param_1 + 0x18) != p_Var7) {
        p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
        uVar4 = *(uint *)(p_Var6 + 0x20);
LAB_00f36724:
        if (uVar4 < uVar5) {
          p_Var6 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var7 = (_Rb_tree_node_base *)0x0;
        }
        goto LAB_00f36574;
      }
    }
  }
  p_Var7 = p_Var6;
  p_Var6 = (_Rb_tree_node_base *)0x0;
LAB_00f36574:
  auVar8._8_8_ = p_Var7;
  auVar8._0_8_ = p_Var6;
  return auVar8;
}

