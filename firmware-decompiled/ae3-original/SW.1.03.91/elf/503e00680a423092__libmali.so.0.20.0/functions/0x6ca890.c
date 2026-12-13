// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_006ca890
// address: 0x6ca890
// body: available
// range: 0x6ca890-0x6caac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_006ca890(int *param_1)

{
  undefined1 auVar1 [16];
  bool bVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  long lVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  
  if (DAT_013e20a8 == (_Rb_tree_node_base *)0x0) {
LAB_006caa18:
    p_Var3 = operator_new(0x78);
    iVar9 = *param_1;
    p_Var7 = p_Var3 + 0x60;
    auVar10._0_8_ = p_Var3 + 0x20;
    *(undefined4 *)(p_Var3 + 0x5c) = 4;
    *(int *)(p_Var3 + 0x20) = iVar9;
    *(undefined8 *)(p_Var3 + 0x30) = 0;
    *(undefined8 *)(p_Var3 + 0x38) = 0;
    *(undefined8 *)(p_Var3 + 0x40) = 0;
    *(undefined8 *)(p_Var3 + 0x48) = 0;
    *(_Rb_tree_node_base **)(p_Var3 + 0x50) = p_Var7;
    *(undefined4 *)(p_Var3 + 0x58) = 0;
    if ((DAT_013e20c0 == 0) || (*(int *)(p_Var3 + 0x20) <= *(int *)(DAT_013e20b8 + 0x20))) {
LAB_006caa80:
      auVar10 = FUN_006ca7dc(auVar10._0_8_);
      if (auVar10._8_8_ == 0) {
        p_Var4 = auVar10._0_8_;
        if (*(_Rb_tree_node_base **)(p_Var3 + 0x50) != p_Var7) {
          free(*(_Rb_tree_node_base **)(p_Var3 + 0x50));
        }
LAB_006caaa0:
        operator_delete(p_Var3);
        goto LAB_006ca9b8;
      }
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = DAT_013e20b8;
      auVar10 = auVar1 << 0x40;
    }
LAB_006ca974:
    p_Var6 = auVar10._8_8_;
    if ((auVar10._0_8_ == 0) && (p_Var6 != (_Rb_tree_node_base *)&DAT_013e20a0)) {
      iVar9 = *(int *)(p_Var3 + 0x20);
      iVar8 = *(int *)(p_Var6 + 0x20);
      goto LAB_006ca990;
    }
    bVar2 = true;
    p_Var4 = p_Var3;
  }
  else {
    p_Var7 = DAT_013e20a8;
    p_Var6 = (_Rb_tree_node_base *)&DAT_013e20a0;
    do {
      while (auVar10._0_8_ = p_Var7, *param_1 <= *(int *)(auVar10._0_8_ + 0x20)) {
        p_Var7 = *(_Rb_tree_node_base **)(auVar10._0_8_ + 0x10);
        p_Var6 = auVar10._0_8_;
        if (*(_Rb_tree_node_base **)(auVar10._0_8_ + 0x10) == (_Rb_tree_node_base *)0x0)
        goto LAB_006ca8d8;
      }
      p_Var7 = *(_Rb_tree_node_base **)(auVar10._0_8_ + 0x18);
    } while (*(_Rb_tree_node_base **)(auVar10._0_8_ + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_006ca8d8:
    auVar10._8_8_ = p_Var6;
    auVar10._0_8_ = p_Var6;
    if (p_Var6 == (_Rb_tree_node_base *)&DAT_013e20a0) goto LAB_006caa18;
    p_Var4 = p_Var6;
    if (*(int *)(p_Var6 + 0x20) <= *param_1) goto LAB_006ca9b8;
    p_Var3 = operator_new(0x78);
    iVar9 = *param_1;
    p_Var7 = p_Var3 + 0x60;
    auVar10._0_8_ = p_Var3 + 0x20;
    *(int *)(p_Var3 + 0x20) = iVar9;
    *(undefined8 *)(p_Var3 + 0x30) = 0;
    *(undefined8 *)(p_Var3 + 0x38) = 0;
    *(undefined8 *)(p_Var3 + 0x40) = 0;
    *(undefined8 *)(p_Var3 + 0x48) = 0;
    *(_Rb_tree_node_base **)(p_Var3 + 0x50) = p_Var7;
    *(undefined4 *)(p_Var3 + 0x58) = 0;
    *(undefined4 *)(p_Var3 + 0x5c) = 4;
    iVar8 = *(int *)(p_Var6 + 0x20);
    if (iVar9 < iVar8) {
      if (DAT_013e20b0 != p_Var6) {
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
        if (*(int *)(p_Var4 + 0x20) < iVar9) {
          p_Var7 = p_Var6;
          if (*(long *)(p_Var4 + 0x18) == 0) {
            p_Var6 = (_Rb_tree_node_base *)0x0;
            p_Var7 = p_Var4;
          }
          auVar10._8_8_ = p_Var7;
          auVar10._0_8_ = p_Var6;
          goto LAB_006ca974;
        }
        goto LAB_006caa80;
      }
      goto LAB_006ca974;
    }
    if (iVar9 <= iVar8) goto LAB_006caaa0;
    if (DAT_013e20b8 != p_Var6) {
      lVar5 = std::_Rb_tree_increment(p_Var6);
      auVar10._8_8_ = lVar5;
      auVar10._0_8_ = lVar5;
      if (*(int *)(lVar5 + 0x20) <= iVar9) goto LAB_006caa80;
      if (*(long *)(p_Var6 + 0x18) != 0) goto LAB_006ca974;
    }
LAB_006ca990:
    bVar2 = iVar9 < iVar8;
    p_Var4 = p_Var3;
  }
  std::_Rb_tree_insert_and_rebalance(bVar2,p_Var4,p_Var6,(_Rb_tree_node_base *)&DAT_013e20a0);
  DAT_013e20c0 = DAT_013e20c0 + 1;
LAB_006ca9b8:
  return p_Var4 + 0x28;
}

