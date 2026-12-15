// 功能：功能未能确认。
// rea decompile_all
// name: std::_Rb_tree_rebalance_for_erase
// address: 0x34f918
// body: available
// range: 0x34f918-0x34fe43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_rebalance_for_erase(std::_Rb_tree_node_base*, std::_Rb_tree_node_base&) */

void std::_Rb_tree_rebalance_for_erase(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2)

{
  _Rb_tree_node_base *p_Var1;
  long lVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  _Rb_tree_node_base *p_Var10;
  
  p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  p_Var10 = *(_Rb_tree_node_base **)(param_1 + 0x18);
  if (p_Var3 == (_Rb_tree_node_base *)0x0) {
LAB_0034fc08:
    p_Var4 = (_Rb_tree_node_base *)0x0;
    p_Var1 = *(_Rb_tree_node_base **)(param_1 + 8);
    if (p_Var10 != (_Rb_tree_node_base *)0x0) {
      p_Var4 = p_Var10;
      goto LAB_0034f92c;
    }
  }
  else {
    p_Var6 = p_Var10;
    if (p_Var10 != (_Rb_tree_node_base *)0x0) {
      for (; *(_Rb_tree_node_base **)(p_Var6 + 0x10) != (_Rb_tree_node_base *)0x0;
          p_Var6 = *(_Rb_tree_node_base **)(p_Var6 + 0x10)) {
      }
      p_Var4 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
      if (p_Var6 != param_1) {
        *(_Rb_tree_node_base **)(p_Var3 + 8) = p_Var6;
        *(_Rb_tree_node_base **)(p_Var6 + 0x10) = p_Var3;
        p_Var1 = p_Var6;
        if (p_Var6 != p_Var10) {
          p_Var1 = *(_Rb_tree_node_base **)(p_Var6 + 8);
          p_Var3 = p_Var1;
          if (p_Var4 != (_Rb_tree_node_base *)0x0) {
            *(_Rb_tree_node_base **)(p_Var4 + 8) = p_Var1;
            p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 8);
          }
          *(_Rb_tree_node_base **)(p_Var3 + 0x10) = p_Var4;
          *(_Rb_tree_node_base **)(p_Var6 + 0x18) = p_Var10;
          *(_Rb_tree_node_base **)(*(long *)(param_1 + 0x18) + 8) = p_Var6;
        }
        if (*(_Rb_tree_node_base **)(param_2 + 8) == param_1) {
          *(_Rb_tree_node_base **)(param_2 + 8) = p_Var6;
          lVar2 = *(long *)(param_1 + 8);
        }
        else {
          lVar2 = *(long *)(param_1 + 8);
          if (*(_Rb_tree_node_base **)(lVar2 + 0x10) == param_1) {
            *(_Rb_tree_node_base **)(lVar2 + 0x10) = p_Var6;
          }
          else {
            *(_Rb_tree_node_base **)(lVar2 + 0x18) = p_Var6;
          }
        }
        iVar5 = *(int *)p_Var6;
        *(int *)p_Var6 = *(int *)param_1;
        *(long *)(p_Var6 + 8) = lVar2;
        *(int *)param_1 = iVar5;
        goto LAB_0034fa18;
      }
      p_Var10 = p_Var4;
      goto LAB_0034fc08;
    }
    p_Var1 = *(_Rb_tree_node_base **)(param_1 + 8);
    p_Var4 = p_Var3;
LAB_0034f92c:
    *(_Rb_tree_node_base **)(p_Var4 + 8) = p_Var1;
  }
  if (*(_Rb_tree_node_base **)(param_2 + 8) == param_1) {
    *(_Rb_tree_node_base **)(param_2 + 8) = p_Var4;
  }
  else {
    lVar2 = *(long *)(param_1 + 8);
    if (*(_Rb_tree_node_base **)(lVar2 + 0x10) == param_1) {
      *(_Rb_tree_node_base **)(lVar2 + 0x10) = p_Var4;
    }
    else {
      *(_Rb_tree_node_base **)(lVar2 + 0x18) = p_Var4;
    }
  }
  if (*(_Rb_tree_node_base **)(param_2 + 0x10) == param_1) {
    p_Var3 = p_Var4;
    if (*(long *)(param_1 + 0x18) == 0) {
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 8);
    }
    else {
      for (; *(_Rb_tree_node_base **)(p_Var3 + 0x10) != (_Rb_tree_node_base *)0x0;
          p_Var3 = *(_Rb_tree_node_base **)(p_Var3 + 0x10)) {
      }
      *(_Rb_tree_node_base **)(param_2 + 0x10) = p_Var3;
    }
  }
  iVar5 = *(int *)param_1;
  if (*(_Rb_tree_node_base **)(param_2 + 0x18) == param_1) {
    p_Var3 = p_Var4;
    if (*(long *)(param_1 + 0x10) == 0) {
      *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_1 + 8);
    }
    else {
      for (; *(_Rb_tree_node_base **)(p_Var3 + 0x18) != (_Rb_tree_node_base *)0x0;
          p_Var3 = *(_Rb_tree_node_base **)(p_Var3 + 0x18)) {
      }
      *(_Rb_tree_node_base **)(param_2 + 0x18) = p_Var3;
    }
  }
LAB_0034fa18:
  if (iVar5 != 0) {
    p_Var3 = *(_Rb_tree_node_base **)(param_2 + 8);
    if (*(_Rb_tree_node_base **)(param_2 + 8) != p_Var4) {
      do {
        p_Var10 = p_Var1;
        if ((p_Var4 != (_Rb_tree_node_base *)0x0) && (*(int *)p_Var4 != 1)) goto LAB_0034faec;
        p_Var3 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
        if (p_Var3 == p_Var4) {
          piVar7 = *(int **)(p_Var10 + 0x18);
          piVar9 = *(int **)(piVar7 + 4);
          piVar8 = piVar7;
          if (*piVar7 == 0) {
            *piVar7 = 1;
            *(int *)p_Var10 = 0;
            *(int **)(p_Var10 + 0x18) = piVar9;
            if (piVar9 != (int *)0x0) {
              *(_Rb_tree_node_base **)(piVar9 + 2) = p_Var10;
            }
            *(undefined8 *)(piVar7 + 2) = *(undefined8 *)(p_Var10 + 8);
            if (p_Var10 == *(_Rb_tree_node_base **)(param_2 + 8)) {
              *(int **)(param_2 + 8) = piVar7;
              piVar8 = *(int **)(p_Var10 + 0x18);
            }
            else {
              lVar2 = *(long *)(p_Var10 + 8);
              if (p_Var10 == *(_Rb_tree_node_base **)(lVar2 + 0x10)) {
                *(int **)(lVar2 + 0x10) = piVar7;
                piVar8 = piVar9;
              }
              else {
                *(int **)(lVar2 + 0x18) = piVar7;
                piVar8 = *(int **)(p_Var10 + 0x18);
              }
            }
            *(_Rb_tree_node_base **)(piVar7 + 4) = p_Var10;
            *(int **)(p_Var10 + 8) = piVar7;
            piVar9 = *(int **)(piVar8 + 4);
          }
          if ((piVar9 == (int *)0x0) || (*piVar9 == 1)) {
            piVar7 = *(int **)(piVar8 + 6);
            if ((piVar7 == (int *)0x0) || (*piVar7 == 1)) {
              p_Var1 = *(_Rb_tree_node_base **)(p_Var10 + 8);
              *piVar8 = 0;
              goto LAB_0034fad4;
            }
LAB_0034fdd8:
            piVar9 = *(int **)(p_Var10 + 0x18);
            *piVar8 = *(int *)p_Var10;
            *(int *)p_Var10 = 1;
            p_Var3 = p_Var4;
LAB_0034fdf0:
            *piVar7 = 1;
          }
          else {
            piVar7 = *(int **)(piVar8 + 6);
            if ((piVar7 != (int *)0x0) && (p_Var3 = p_Var4, *piVar7 != 1)) goto LAB_0034fdd8;
            lVar2 = *(long *)(piVar9 + 6);
            *piVar9 = 1;
            *piVar8 = 0;
            *(long *)(piVar8 + 4) = lVar2;
            if (lVar2 != 0) {
              *(int **)(lVar2 + 8) = piVar8;
            }
            *(undefined8 *)(piVar9 + 2) = *(undefined8 *)(piVar8 + 2);
            if (piVar8 == *(int **)(param_2 + 8)) {
              *(int **)(param_2 + 8) = piVar9;
            }
            else {
              lVar2 = *(long *)(piVar8 + 2);
              if (piVar8 == *(int **)(lVar2 + 0x18)) {
                *(int **)(lVar2 + 0x18) = piVar9;
              }
              else {
                *(int **)(lVar2 + 0x10) = piVar9;
              }
            }
            iVar5 = *(int *)p_Var10;
            *(int **)(piVar9 + 6) = piVar8;
            *(int **)(piVar8 + 2) = piVar9;
            piVar9 = *(int **)(p_Var10 + 0x18);
            piVar7 = *(int **)(piVar9 + 6);
            *piVar9 = iVar5;
            *(int *)p_Var10 = 1;
            if (piVar7 != (int *)0x0) goto LAB_0034fdf0;
          }
          lVar2 = *(long *)(piVar9 + 4);
          *(long *)(p_Var10 + 0x18) = lVar2;
          if (lVar2 != 0) {
            *(_Rb_tree_node_base **)(lVar2 + 8) = p_Var10;
          }
          *(undefined8 *)(piVar9 + 2) = *(undefined8 *)(p_Var10 + 8);
          if (p_Var10 == *(_Rb_tree_node_base **)(param_2 + 8)) {
            *(int **)(param_2 + 8) = piVar9;
          }
          else {
            lVar2 = *(long *)(p_Var10 + 8);
            if (p_Var10 == *(_Rb_tree_node_base **)(lVar2 + 0x10)) {
              *(int **)(lVar2 + 0x10) = piVar9;
            }
            else {
              *(int **)(lVar2 + 0x18) = piVar9;
            }
          }
          *(_Rb_tree_node_base **)(piVar9 + 4) = p_Var10;
          *(int **)(p_Var10 + 8) = piVar9;
          break;
        }
        p_Var1 = *(_Rb_tree_node_base **)(p_Var3 + 0x18);
        p_Var6 = p_Var3;
        if (*(int *)p_Var3 == 0) {
          *(int *)p_Var3 = 1;
          *(int *)p_Var10 = 0;
          *(_Rb_tree_node_base **)(p_Var10 + 0x10) = p_Var1;
          if (p_Var1 != (_Rb_tree_node_base *)0x0) {
            *(_Rb_tree_node_base **)(p_Var1 + 8) = p_Var10;
          }
          *(undefined8 *)(p_Var3 + 8) = *(undefined8 *)(p_Var10 + 8);
          if (p_Var10 == *(_Rb_tree_node_base **)(param_2 + 8)) {
            *(_Rb_tree_node_base **)(param_2 + 8) = p_Var3;
            p_Var6 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
          }
          else {
            lVar2 = *(long *)(p_Var10 + 8);
            if (p_Var10 == *(_Rb_tree_node_base **)(lVar2 + 0x18)) {
              *(_Rb_tree_node_base **)(lVar2 + 0x18) = p_Var3;
              p_Var6 = p_Var1;
            }
            else {
              *(_Rb_tree_node_base **)(lVar2 + 0x10) = p_Var3;
              p_Var6 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
            }
          }
          *(_Rb_tree_node_base **)(p_Var3 + 0x18) = p_Var10;
          *(_Rb_tree_node_base **)(p_Var10 + 8) = p_Var3;
          p_Var1 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
        }
        if ((p_Var1 != (_Rb_tree_node_base *)0x0) && (*(int *)p_Var1 != 1)) {
          piVar8 = *(int **)(p_Var6 + 0x10);
          if ((piVar8 != (int *)0x0) && (*piVar8 != 1)) goto LAB_0034fca0;
          lVar2 = *(long *)(p_Var1 + 0x10);
          *(int *)p_Var1 = 1;
          *(int *)p_Var6 = 0;
          *(long *)(p_Var6 + 0x18) = lVar2;
          if (lVar2 != 0) {
            *(_Rb_tree_node_base **)(lVar2 + 8) = p_Var6;
          }
          *(undefined8 *)(p_Var1 + 8) = *(undefined8 *)(p_Var6 + 8);
          if (p_Var6 == *(_Rb_tree_node_base **)(param_2 + 8)) {
            *(_Rb_tree_node_base **)(param_2 + 8) = p_Var1;
          }
          else {
            lVar2 = *(long *)(p_Var6 + 8);
            if (p_Var6 == *(_Rb_tree_node_base **)(lVar2 + 0x10)) {
              *(_Rb_tree_node_base **)(lVar2 + 0x10) = p_Var1;
            }
            else {
              *(_Rb_tree_node_base **)(lVar2 + 0x18) = p_Var1;
            }
          }
          iVar5 = *(int *)p_Var10;
          *(_Rb_tree_node_base **)(p_Var1 + 0x10) = p_Var6;
          *(_Rb_tree_node_base **)(p_Var6 + 8) = p_Var1;
          piVar7 = *(int **)(p_Var10 + 0x10);
          piVar8 = *(int **)(piVar7 + 4);
          *piVar7 = iVar5;
          *(int *)p_Var10 = 1;
          if (piVar8 != (int *)0x0) goto LAB_0034fcb4;
LAB_0034fcbc:
          lVar2 = *(long *)(piVar7 + 6);
          *(long *)(p_Var10 + 0x10) = lVar2;
          if (lVar2 != 0) {
            *(_Rb_tree_node_base **)(lVar2 + 8) = p_Var10;
          }
          *(undefined8 *)(piVar7 + 2) = *(undefined8 *)(p_Var10 + 8);
          if (p_Var10 == *(_Rb_tree_node_base **)(param_2 + 8)) {
            *(int **)(param_2 + 8) = piVar7;
          }
          else {
            lVar2 = *(long *)(p_Var10 + 8);
            if (p_Var10 == *(_Rb_tree_node_base **)(lVar2 + 0x18)) {
              *(int **)(lVar2 + 0x18) = piVar7;
            }
            else {
              *(int **)(lVar2 + 0x10) = piVar7;
            }
          }
          *(_Rb_tree_node_base **)(piVar7 + 6) = p_Var10;
          *(int **)(p_Var10 + 8) = piVar7;
          p_Var3 = p_Var4;
          break;
        }
        piVar8 = *(int **)(p_Var6 + 0x10);
        if ((piVar8 != (int *)0x0) && (*piVar8 != 1)) {
LAB_0034fca0:
          piVar7 = *(int **)(p_Var10 + 0x10);
          *(int *)p_Var6 = *(int *)p_Var10;
          *(int *)p_Var10 = 1;
LAB_0034fcb4:
          *piVar8 = 1;
          goto LAB_0034fcbc;
        }
        *(int *)p_Var6 = 0;
        p_Var1 = *(_Rb_tree_node_base **)(p_Var10 + 8);
LAB_0034fad4:
        p_Var3 = *(_Rb_tree_node_base **)(param_2 + 8);
        p_Var4 = p_Var10;
      } while (*(_Rb_tree_node_base **)(param_2 + 8) != p_Var10);
    }
    p_Var4 = p_Var3;
    if (p_Var3 != (_Rb_tree_node_base *)0x0) {
LAB_0034faec:
      *(int *)p_Var4 = 1;
    }
  }
  return;
}

