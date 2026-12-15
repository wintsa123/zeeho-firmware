// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_0101ad9c
// address: 0x101ad9c
// body: available
// range: 0x101ad9c-0x101aeeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0101ad9c(long param_1,undefined8 *param_2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  ulong uVar7;
  size_t __n;
  ulong uVar8;
  void *__s2;
  void *__s1;
  undefined1 auVar9 [16];
  
  p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var5 != (_Rb_tree_node_base *)0x0) {
    uVar8 = param_2[1];
    uVar7 = *(ulong *)(p_Var5 + 0x28);
    __s1 = (void *)*param_2;
    __s2 = *(void **)(p_Var5 + 0x20);
    __n = uVar7;
    if (uVar8 < uVar7) {
      __n = uVar8;
    }
    if (__n != 0) goto LAB_0101ae20;
LAB_0101ade8:
    if (uVar8 < uVar7) goto LAB_0101ae30;
    do {
      bVar1 = false;
      p_Var3 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
      p_Var6 = p_Var5;
      while( true ) {
        p_Var5 = p_Var3;
        if (p_Var5 == (_Rb_tree_node_base *)0x0) {
          p_Var5 = p_Var6;
          if (!bVar1) goto joined_r0x0101aedc;
          goto LAB_0101ae40;
        }
        uVar7 = *(ulong *)(p_Var5 + 0x28);
        __s2 = *(void **)(p_Var5 + 0x20);
        __n = uVar7;
        if (uVar8 < uVar7) {
          __n = uVar8;
        }
        if (__n == 0) goto LAB_0101ade8;
LAB_0101ae20:
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) goto LAB_0101ade8;
        if (-1 < iVar4) break;
LAB_0101ae30:
        bVar1 = true;
        p_Var3 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
        p_Var6 = p_Var5;
      }
    } while( true );
  }
  p_Var6 = (_Rb_tree_node_base *)(param_1 + 8);
LAB_0101ae40:
  if (*(_Rb_tree_node_base **)(param_1 + 0x18) != p_Var6) {
    p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
    uVar8 = param_2[1];
    uVar7 = *(ulong *)(p_Var5 + 0x28);
    __s1 = (void *)*param_2;
    __s2 = *(void **)(p_Var5 + 0x20);
    __n = uVar7;
    if (uVar8 < uVar7) {
      __n = uVar8;
    }
joined_r0x0101aedc:
    if (__n != 0) {
      iVar4 = memcmp(__s2,__s1,__n);
      if (iVar4 != 0) {
        if (iVar4 < 0) goto LAB_0101aeb4;
        goto LAB_0101ae8c;
      }
    }
    if (uVar8 <= uVar7) {
LAB_0101ae8c:
      auVar9._8_8_ = 0;
      auVar9._0_8_ = p_Var5;
      return auVar9;
    }
  }
LAB_0101aeb4:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = p_Var6;
  return auVar2 << 0x40;
}

