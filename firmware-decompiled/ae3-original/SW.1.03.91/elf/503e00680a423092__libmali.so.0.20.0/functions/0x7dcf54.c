// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_007dcf54
// address: 0x7dcf54
// body: available
// range: 0x7dcf54-0x7dd1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007dcf54(long param_1,ulong param_2,ulong param_3)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  ulong uVar3;
  _Rb_tree_node_base *p_Var4;
  ulong uVar5;
  long lVar6;
  _Rb_tree_node_base *p_Var7;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  long local_8;
  
  if ((char)param_2 != '\0') {
    lVar6 = *(long *)(param_1 + 0x2b8);
    uVar3 = *(long *)(param_1 + 0x2c0) - lVar6 >> 3;
    if (uVar3 <= (param_2 & 0xff)) {
      uVar5 = (ulong)(int)(((uint)param_2 & 0xff) + 1);
      if (uVar3 < uVar5) {
        FUN_007d67dc(param_1 + 0x2b8,uVar5 - uVar3);
        lVar6 = *(long *)(param_1 + 0x2b8);
      }
      else if (uVar5 < uVar3) {
        *(ulong *)(param_1 + 0x2c0) = lVar6 + uVar5 * 8;
      }
    }
    p_Var7 = (_Rb_tree_node_base *)(lVar6 + (param_2 & 0xff) * 8);
    uVar3 = *(ulong *)p_Var7;
    goto joined_r0x007dd084;
  }
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x2d8);
  p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x2e0);
  p_Var7 = p_Var1;
  if (*(_Rb_tree_node_base **)(param_1 + 0x2e0) == (_Rb_tree_node_base *)0x0) {
LAB_007dcff8:
    p_Var4 = operator_new(0x38);
    *(ulong *)(p_Var4 + 0x20) = param_2 & 0xffffffffffffff00;
    *(ulong *)(p_Var4 + 0x28) = param_3;
    *(undefined8 *)(p_Var4 + 0x30) = 0;
    auVar9 = FUN_007dcdd4(param_1 + 0x2d0,p_Var7,p_Var4 + 0x20);
    auVar9._8_8_ = auVar9._8_8_;
    if (auVar9._8_8_ == (_Rb_tree_node_base *)0x0) {
      p_Var7 = (_Rb_tree_node_base *)(auVar9._0_8_ + 0x30);
      operator_delete(p_Var4);
    }
    else {
      if ((auVar9._0_8_ == 0) && (p_Var1 != auVar9._8_8_)) {
        bVar2 = (byte)p_Var4[0x20] < (byte)auVar9._8_8_[0x20];
        if (p_Var4[0x20] == auVar9._8_8_[0x20]) {
          bVar2 = *(ulong *)(p_Var4 + 0x28) < *(ulong *)(auVar9._8_8_ + 0x28);
        }
      }
      else {
        bVar2 = true;
      }
      p_Var7 = p_Var4 + 0x30;
      std::_Rb_tree_insert_and_rebalance(bVar2,p_Var4,auVar9._8_8_,p_Var1);
      *(long *)(param_1 + 0x2f8) = *(long *)(param_1 + 0x2f8) + 1;
    }
  }
  else {
    do {
      while( true ) {
        auVar9._8_8_ = p_Var4;
        if ((auVar9._8_8_[0x20] != (_Rb_tree_node_base)0x0) ||
           (param_3 <= *(ulong *)(auVar9._8_8_ + 0x28))) break;
        p_Var4 = *(_Rb_tree_node_base **)(auVar9._8_8_ + 0x18);
        if (*(_Rb_tree_node_base **)(auVar9._8_8_ + 0x18) == (_Rb_tree_node_base *)0x0)
        goto LAB_007dcfe4;
      }
      p_Var4 = *(_Rb_tree_node_base **)(auVar9._8_8_ + 0x10);
      p_Var7 = auVar9._8_8_;
    } while (*(_Rb_tree_node_base **)(auVar9._8_8_ + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_007dcfe4:
    if (((p_Var1 == p_Var7) || (p_Var7[0x20] != (_Rb_tree_node_base)0x0)) ||
       (param_3 < *(ulong *)(p_Var7 + 0x28))) goto LAB_007dcff8;
    p_Var7 = p_Var7 + 0x30;
  }
  uVar3 = *(ulong *)p_Var7;
joined_r0x007dd084:
  if (uVar3 == 0) {
    puVar8 = *(undefined8 **)(param_1 + 200);
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar8;
    }
    local_8 = 0;
    if (DAT_013e6298 == (long *)0x0) {
      FUN_00ff43a4(&DAT_013e6298,FUN_007dcc28,FUN_007c2948);
    }
    FUN_007c2ec0(puVar8,6,0,&local_8,*DAT_013e6298 + 0x10,1);
    if (local_8 != 0) {
      FUN_00ef1b74(&local_8);
    }
    *(char *)(puVar8 + 10) = (char)param_2;
    puVar8[0xb] = param_3;
    *(undefined8 **)p_Var7 = puVar8;
    lVar6 = *(long *)(param_1 + 0xb8);
    puVar8[2] = (long *)(param_1 + 0xb8);
    puVar8[1] = lVar6;
    *(undefined8 **)(lVar6 + 8) = puVar8 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar8 + 1;
    uVar3 = *(ulong *)p_Var7;
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar3;
  return auVar9;
}

