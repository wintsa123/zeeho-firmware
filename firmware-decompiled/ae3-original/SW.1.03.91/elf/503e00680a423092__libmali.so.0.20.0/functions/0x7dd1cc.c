// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_007dd1cc
// address: 0x7dd1cc
// body: available
// range: 0x7dd1cc-0x7dd317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007dd1cc(long param_1,undefined8 *param_2)

{
  size_t __n;
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  ulong uVar6;
  void *__s1;
  ulong uVar7;
  void *__s2;
  undefined1 auVar8 [16];
  
  if (*(_Rb_tree_node_base **)(param_1 + 0x10) != (_Rb_tree_node_base *)0x0) {
    __s1 = (void *)*param_2;
    uVar6 = *(ulong *)((long)__s1 + -0x18);
    p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    do {
      __s2 = *(void **)(p_Var5 + 0x20);
      uVar7 = *(ulong *)((long)__s2 + -0x18);
      __n = uVar7;
      if (uVar6 < uVar7) {
        __n = uVar6;
      }
      uVar2 = memcmp(__s1,__s2,__n);
      uVar3 = (ulong)uVar2;
      if (uVar2 == 0) {
        uVar3 = uVar6 - uVar7;
        if (0x7fffffff < (long)uVar3) goto LAB_007dd244;
        if (-0x80000001 < (long)uVar3) goto LAB_007dd240;
LAB_007dd294:
        p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
        bVar1 = true;
      }
      else {
LAB_007dd240:
        if ((int)uVar3 < 0) goto LAB_007dd294;
LAB_007dd244:
        uVar2 = memcmp(__s2,__s1,__n);
        uVar3 = (ulong)uVar2;
        if (uVar2 == 0) {
          uVar3 = uVar7 - uVar6;
          if (0x7fffffff < (long)uVar3) goto LAB_007dd284;
          if (-0x80000001 < (long)uVar3) goto LAB_007dd280;
        }
        else {
LAB_007dd280:
          if (-1 < (int)uVar3) {
LAB_007dd284:
            if ((byte)*(_Rb_tree_node_base *)(param_2 + 1) < (byte)p_Var5[0x28]) goto LAB_007dd294;
          }
        }
        p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
        bVar1 = false;
      }
      if (p_Var4 == (_Rb_tree_node_base *)0x0) goto LAB_007dd2a0;
      p_Var5 = p_Var4;
    } while( true );
  }
  p_Var5 = (_Rb_tree_node_base *)(param_1 + 8);
LAB_007dd2e4:
  if (*(_Rb_tree_node_base **)(param_1 + 0x18) == p_Var5) {
    p_Var4 = (_Rb_tree_node_base *)0x0;
    goto LAB_007dd2c4;
  }
  p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
LAB_007dd2a8:
  bVar1 = std::operator<(p_Var4 + 0x20,(pair *)param_2);
  if (bVar1) {
    p_Var4 = (_Rb_tree_node_base *)0x0;
  }
  else {
    p_Var5 = (_Rb_tree_node_base *)0x0;
  }
LAB_007dd2c4:
  auVar8._8_8_ = p_Var5;
  auVar8._0_8_ = p_Var4;
  return auVar8;
LAB_007dd2a0:
  p_Var4 = p_Var5;
  if (bVar1) goto LAB_007dd2e4;
  goto LAB_007dd2a8;
}

