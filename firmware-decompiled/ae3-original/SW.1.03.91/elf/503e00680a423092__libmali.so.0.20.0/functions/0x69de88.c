// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_0069de88
// address: 0x69de88
// body: available
// range: 0x69de88-0x69e17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0069de88(long param_1,long param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  uint uVar3;
  ulong uVar4;
  bool bVar5;
  long *plVar6;
  _Rb_tree_node_base *p_Var7;
  undefined8 uVar8;
  undefined **ppuVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  
  uVar16 = *(uint *)(param_2 + 0x30);
  if (uVar16 < 2) {
    uVar19 = 0;
  }
  else {
    uVar18 = 1;
    uVar19 = 0;
    p_Var2 = (_Rb_tree_node_base *)(param_1 + 0x78);
    do {
      uVar12 = *(ulong *)(param_1 + 0xe8);
      uVar17 = *(ulong *)(*(long *)(param_2 + 0x28) + (ulong)((int)uVar18 + 1) * 0x20 + 0x10);
      uVar13 = 0;
      if (uVar12 != 0) {
        uVar13 = uVar17 / uVar12;
      }
      lVar15 = uVar17 - uVar13 * uVar12;
      plVar6 = *(long **)(*(long *)(param_1 + 0xe0) + lVar15 * 8);
      if ((plVar6 == (long *)0x0) || (plVar6 = (long *)*plVar6, plVar6 == (long *)0x0)) {
LAB_0069df30:
        uVar3 = *(uint *)(*(long *)(param_2 + 0x28) + uVar18 * 0x20 + 4);
        ppuVar9 = (undefined **)
                  (*(ulong *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x18) +
                             ((ulong)uVar3 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8);
        if ((ppuVar9 == &PTR_PTR_0139ce40) || (ppuVar9 == &PTR_PTR_0139cf60)) {
          p_Var11 = *(_Rb_tree_node_base **)(param_1 + 0x80);
          p_Var10 = p_Var2;
          p_Var7 = p_Var11;
          if (p_Var11 == (_Rb_tree_node_base *)0x0) {
LAB_0069e038:
            p_Var7 = operator_new(0x38);
            *(uint *)(p_Var7 + 0x20) = uVar3;
            *(ulong *)(p_Var7 + 0x28) = uVar17;
            *(undefined4 *)(p_Var7 + 0x30) = 0;
            auVar20 = FUN_0069db20(param_1 + 0x70,p_Var10,p_Var7 + 0x20);
            p_Var11 = auVar20._8_8_;
            p_Var10 = auVar20._0_8_;
            if (p_Var11 == (_Rb_tree_node_base *)0x0) {
              operator_delete(p_Var7);
            }
            else {
              if ((p_Var10 == (_Rb_tree_node_base *)0x0) && (p_Var2 != p_Var11)) {
                bVar5 = true;
                if ((*(uint *)(p_Var11 + 0x20) <= *(uint *)(p_Var7 + 0x20)) &&
                   (bVar5 = false, *(uint *)(p_Var7 + 0x20) <= *(uint *)(p_Var11 + 0x20))) {
                  bVar5 = *(ulong *)(p_Var7 + 0x28) < *(ulong *)(p_Var11 + 0x28);
                }
              }
              else {
                bVar5 = true;
              }
              std::_Rb_tree_insert_and_rebalance(bVar5,p_Var7,p_Var11,p_Var2);
              *(long *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + 1;
              p_Var10 = p_Var7;
            }
          }
          else {
            do {
              while ((uVar3 <= *(uint *)(p_Var7 + 0x20) &&
                     ((uVar3 < *(uint *)(p_Var7 + 0x20) || (uVar17 <= *(ulong *)(p_Var7 + 0x28))))))
              {
                p_Var1 = p_Var7 + 0x10;
                p_Var10 = p_Var7;
                p_Var7 = *(_Rb_tree_node_base **)p_Var1;
                if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_0069dfd8;
              }
              p_Var7 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
            } while (p_Var7 != (_Rb_tree_node_base *)0x0);
LAB_0069dfd8:
            if (((p_Var2 != p_Var10) && (*(uint *)(p_Var10 + 0x20) <= uVar3)) &&
               ((*(uint *)(p_Var10 + 0x20) < uVar3 || (*(ulong *)(p_Var10 + 0x28) <= uVar17)))) {
              if (*(uint *)(p_Var10 + 0x30) < 4) {
                uVar19 = 1;
                uVar8 = FUN_00a80f10(*(long *)(param_1 + 0xa0),(ulong)uVar3);
                lVar15 = FUN_0069d764(param_1,uVar8,*(undefined4 *)(p_Var10 + 0x30));
                *(int *)(p_Var10 + 0x30) = *(int *)(p_Var10 + 0x30) + 1;
                FUN_00a78440(*(long *)(param_2 + 0x28) + uVar18 * 0x20,
                             *(undefined4 *)(*(long *)(lVar15 + 0x28) + 4));
                uVar16 = *(uint *)(param_2 + 0x30);
              }
              goto LAB_0069df6c;
            }
            p_Var7 = p_Var2;
            do {
              while ((p_Var10 = p_Var11, uVar3 <= *(uint *)(p_Var10 + 0x20) &&
                     ((uVar3 < *(uint *)(p_Var10 + 0x20) || (uVar17 <= *(ulong *)(p_Var10 + 0x28))))
                     )) {
                p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
                p_Var7 = p_Var10;
                if (*(_Rb_tree_node_base **)(p_Var10 + 0x10) == (_Rb_tree_node_base *)0x0)
                goto LAB_0069e024;
              }
              p_Var1 = p_Var10 + 0x18;
              p_Var11 = *(_Rb_tree_node_base **)p_Var1;
              p_Var10 = p_Var7;
            } while (*(_Rb_tree_node_base **)p_Var1 != (_Rb_tree_node_base *)0x0);
LAB_0069e024:
            if (((p_Var2 == p_Var10) || (uVar3 < *(uint *)(p_Var10 + 0x20))) ||
               ((uVar3 <= *(uint *)(p_Var10 + 0x20) && (uVar17 < *(ulong *)(p_Var10 + 0x28)))))
            goto LAB_0069e038;
          }
          *(undefined4 *)(p_Var10 + 0x30) = 0;
          uVar16 = *(uint *)(param_2 + 0x30);
        }
      }
      else {
        uVar13 = plVar6[1];
        lVar14 = 0;
        do {
          if (uVar17 == uVar13) {
            lVar14 = lVar14 + 1;
          }
          else if (lVar14 != 0) goto LAB_0069df6c;
          plVar6 = (long *)*plVar6;
          if (plVar6 == (long *)0x0) break;
          uVar13 = plVar6[1];
          uVar4 = 0;
          if (uVar12 != 0) {
            uVar4 = uVar13 / uVar12;
          }
        } while (lVar15 == uVar13 - uVar4 * uVar12);
        if (lVar14 == 0) goto LAB_0069df30;
      }
LAB_0069df6c:
      uVar3 = (int)uVar18 + 2;
      uVar18 = (ulong)uVar3;
    } while (uVar3 < uVar16);
  }
  return uVar19;
}

