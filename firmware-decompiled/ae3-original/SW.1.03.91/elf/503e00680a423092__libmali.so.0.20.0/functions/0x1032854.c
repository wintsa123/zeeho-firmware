// 功能：功能未能确认；函数体调用了 FUN_010324dc、FUN_0103253c。
// rea decompile_all
// name: std::_Rb_tree_rebalance_for_erase
// address: 0x1032854
// body: available
// range: 0x1032854-0x1032bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_rebalance_for_erase(std::_Rb_tree_node_base*, std::_Rb_tree_node_base&) */

_Rb_tree_node_base *
std::_Rb_tree_rebalance_for_erase(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2)

{
  int iVar1;
  int *piVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  _Rb_tree_node_base *p_Var7;
  long lVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  
  p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var7 == (_Rb_tree_node_base *)0x0) {
    p_Var11 = *(_Rb_tree_node_base **)(param_1 + 0x18);
  }
  else {
    p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x18);
    p_Var11 = p_Var7;
    if (p_Var9 != (_Rb_tree_node_base *)0x0) {
      for (p_Var10 = p_Var9; *(_Rb_tree_node_base **)(p_Var10 + 0x10) != (_Rb_tree_node_base *)0x0;
          p_Var10 = *(_Rb_tree_node_base **)(p_Var10 + 0x10)) {
      }
      p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
      if (param_1 != p_Var10) {
        *(_Rb_tree_node_base **)(p_Var7 + 8) = p_Var10;
        *(_Rb_tree_node_base **)(p_Var10 + 0x10) = p_Var7;
        p_Var7 = p_Var10;
        if (p_Var9 != p_Var10) {
          p_Var7 = *(_Rb_tree_node_base **)(p_Var10 + 8);
          if (p_Var11 == (_Rb_tree_node_base *)0x0) {
            p_Var3 = p_Var7;
          }
          else {
            *(_Rb_tree_node_base **)(p_Var11 + 8) = p_Var7;
            p_Var3 = *(_Rb_tree_node_base **)(p_Var10 + 8);
          }
          *(_Rb_tree_node_base **)(p_Var3 + 0x10) = p_Var11;
          *(_Rb_tree_node_base **)(p_Var10 + 0x18) = p_Var9;
          *(_Rb_tree_node_base **)(*(long *)(param_1 + 0x18) + 8) = p_Var10;
        }
        if (*(_Rb_tree_node_base **)(param_2 + 8) == param_1) {
          *(_Rb_tree_node_base **)(param_2 + 8) = p_Var10;
          lVar8 = *(long *)(param_1 + 8);
        }
        else {
          lVar8 = *(long *)(param_1 + 8);
          if (*(_Rb_tree_node_base **)(lVar8 + 0x10) == param_1) {
            *(_Rb_tree_node_base **)(lVar8 + 0x10) = p_Var10;
          }
          else {
            *(_Rb_tree_node_base **)(lVar8 + 0x18) = p_Var10;
          }
        }
        iVar1 = *(int *)param_1;
        iVar4 = *(int *)p_Var10;
        *(long *)(p_Var10 + 8) = lVar8;
        *(int *)p_Var10 = iVar1;
        *(int *)param_1 = iVar4;
        goto LAB_0103290c;
      }
    }
  }
  p_Var7 = *(_Rb_tree_node_base **)(param_1 + 8);
  if (p_Var11 != (_Rb_tree_node_base *)0x0) {
    *(_Rb_tree_node_base **)(p_Var11 + 8) = p_Var7;
  }
  if (*(_Rb_tree_node_base **)(param_2 + 8) == param_1) {
    *(_Rb_tree_node_base **)(param_2 + 8) = p_Var11;
  }
  else {
    lVar8 = *(long *)(param_1 + 8);
    if (*(_Rb_tree_node_base **)(lVar8 + 0x10) == param_1) {
      *(_Rb_tree_node_base **)(lVar8 + 0x10) = p_Var11;
    }
    else {
      *(_Rb_tree_node_base **)(lVar8 + 0x18) = p_Var11;
    }
  }
  if (*(_Rb_tree_node_base **)(param_2 + 0x10) == param_1) {
    p_Var9 = p_Var11;
    if (*(long *)(param_1 + 0x18) == 0) {
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 8);
    }
    else {
      for (; *(_Rb_tree_node_base **)(p_Var9 + 0x10) != (_Rb_tree_node_base *)0x0;
          p_Var9 = *(_Rb_tree_node_base **)(p_Var9 + 0x10)) {
      }
      *(_Rb_tree_node_base **)(param_2 + 0x10) = p_Var9;
    }
  }
  if (*(_Rb_tree_node_base **)(param_2 + 0x18) == param_1) {
    p_Var9 = p_Var11;
    if (*(long *)(param_1 + 0x10) == 0) {
      iVar4 = *(int *)param_1;
      *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_1 + 8);
    }
    else {
      for (; *(_Rb_tree_node_base **)(p_Var9 + 0x18) != (_Rb_tree_node_base *)0x0;
          p_Var9 = *(_Rb_tree_node_base **)(p_Var9 + 0x18)) {
      }
      iVar4 = *(int *)param_1;
      *(_Rb_tree_node_base **)(param_2 + 0x18) = p_Var9;
    }
  }
  else {
    iVar4 = *(int *)param_1;
  }
LAB_0103290c:
  p_Var9 = param_2 + 8;
  if (iVar4 != 0) {
    while (p_Var10 = p_Var11, *(_Rb_tree_node_base **)(param_2 + 8) != p_Var11) {
      if ((p_Var11 != (_Rb_tree_node_base *)0x0) && (*(int *)p_Var11 != 1)) goto LAB_01032a0c;
      p_Var10 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
      if (p_Var10 == p_Var11) {
        piVar5 = *(int **)(p_Var7 + 0x18);
        if (*piVar5 == 0) {
          *piVar5 = 1;
          *(int *)p_Var7 = 0;
          FUN_010324dc(p_Var7,p_Var9);
          piVar5 = *(int **)(p_Var7 + 0x18);
        }
        piVar2 = *(int **)(piVar5 + 4);
        if ((piVar2 == (int *)0x0) || (*piVar2 == 1)) {
          piVar6 = *(int **)(piVar5 + 6);
          if ((piVar6 == (int *)0x0) || (*piVar6 == 1)) {
            *piVar5 = 0;
            p_Var3 = *(_Rb_tree_node_base **)(p_Var7 + 8);
            goto LAB_0103294c;
          }
LAB_010329e0:
          *piVar5 = *(int *)p_Var7;
          *(int *)p_Var7 = 1;
LAB_010329f4:
          *piVar6 = 1;
        }
        else {
          piVar6 = *(int **)(piVar5 + 6);
          if ((piVar6 != (int *)0x0) && (*piVar6 != 1)) goto LAB_010329e0;
          *piVar2 = 1;
          *piVar5 = 0;
          FUN_0103253c(piVar5,p_Var9);
          piVar6 = *(int **)(*(int **)(p_Var7 + 0x18) + 6);
          **(int **)(p_Var7 + 0x18) = *(int *)p_Var7;
          *(int *)p_Var7 = 1;
          if (piVar6 != (int *)0x0) goto LAB_010329f4;
        }
        FUN_010324dc(p_Var7,p_Var9);
        break;
      }
      if (*(int *)p_Var10 == 0) {
        *(int *)p_Var10 = 1;
        *(int *)p_Var7 = 0;
        FUN_0103253c(p_Var7,p_Var9);
        p_Var10 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
      }
      piVar5 = *(int **)(p_Var10 + 0x18);
      if ((piVar5 != (int *)0x0) && (*piVar5 != 1)) {
        piVar2 = *(int **)(p_Var10 + 0x10);
        if ((piVar2 != (int *)0x0) && (*piVar2 != 1)) goto LAB_01032a4c;
        *piVar5 = 1;
        *(int *)p_Var10 = 0;
        FUN_010324dc(p_Var10,p_Var9);
        piVar2 = *(int **)(*(int **)(p_Var7 + 0x10) + 4);
        **(int **)(p_Var7 + 0x10) = *(int *)p_Var7;
        *(int *)p_Var7 = 1;
        if (piVar2 != (int *)0x0) goto LAB_01032a5c;
LAB_01032a64:
        FUN_0103253c(p_Var7,p_Var9);
        p_Var10 = p_Var11;
        if (p_Var11 == (_Rb_tree_node_base *)0x0) {
          return param_1;
        }
        goto LAB_01032a0c;
      }
      piVar2 = *(int **)(p_Var10 + 0x10);
      if ((piVar2 != (int *)0x0) && (*piVar2 != 1)) {
LAB_01032a4c:
        *(int *)p_Var10 = *(int *)p_Var7;
        *(int *)p_Var7 = 1;
LAB_01032a5c:
        *piVar2 = 1;
        goto LAB_01032a64;
      }
      p_Var3 = *(_Rb_tree_node_base **)(p_Var7 + 8);
      *(int *)p_Var10 = 0;
LAB_0103294c:
      p_Var11 = p_Var7;
      p_Var7 = p_Var3;
    }
    if (p_Var10 != (_Rb_tree_node_base *)0x0) {
LAB_01032a0c:
      *(int *)p_Var10 = 1;
    }
  }
  return param_1;
}

