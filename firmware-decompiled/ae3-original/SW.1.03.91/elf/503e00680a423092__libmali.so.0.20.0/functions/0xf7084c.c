// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_00f7084c
// address: 0xf7084c
// body: available
// range: 0xf7084c-0xf70a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f7084c(long param_1,void *param_2,ulong param_3,undefined1 param_4)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  _Rb_tree_node_base *p_Var3;
  undefined1 uVar4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  undefined8 *puVar8;
  _Rb_tree_node_base *p_Var9;
  ulong uVar10;
  ulong uVar11;
  void *__s2;
  void *__s2_00;
  ulong __n;
  
  p_Var6 = operator_new(0x38);
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x5a0);
  *(void **)(p_Var6 + 0x20) = param_2;
  *(ulong *)(p_Var6 + 0x28) = param_3;
  *(undefined8 *)(p_Var6 + 0x30) = 0;
  p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x5a8);
  if (p_Var9 != (_Rb_tree_node_base *)0x0) {
    uVar10 = *(ulong *)(p_Var9 + 0x28);
    __s2 = *(void **)(p_Var9 + 0x20);
    __n = uVar10;
    if (param_3 < uVar10) {
      __n = param_3;
    }
    if (__n != 0) goto LAB_00f70904;
LAB_00f708cc:
    if (param_3 < uVar10) goto LAB_00f70914;
    do {
      bVar2 = false;
      p_Var3 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
      p_Var7 = p_Var9;
      while( true ) {
        p_Var9 = p_Var3;
        if (p_Var9 == (_Rb_tree_node_base *)0x0) {
          p_Var9 = p_Var7;
          if (bVar2) goto LAB_00f70924;
          uVar11 = param_3;
          __s2_00 = param_2;
          if (__n != 0) goto LAB_00f70958;
          goto LAB_00f709a8;
        }
        uVar10 = *(ulong *)(p_Var9 + 0x28);
        __s2 = *(void **)(p_Var9 + 0x20);
        __n = uVar10;
        if (param_3 < uVar10) {
          __n = param_3;
        }
        if (__n == 0) goto LAB_00f708cc;
LAB_00f70904:
        iVar5 = memcmp(param_2,__s2,__n);
        if (iVar5 == 0) goto LAB_00f708cc;
        if (-1 < iVar5) break;
LAB_00f70914:
        bVar2 = true;
        p_Var3 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
        p_Var7 = p_Var9;
      }
    } while( true );
  }
  p_Var9 = p_Var1;
LAB_00f70924:
  if (p_Var9 == *(_Rb_tree_node_base **)(param_1 + 0x5b0)) goto LAB_00f709b4;
  p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var9);
  uVar11 = *(ulong *)(p_Var6 + 0x28);
  uVar10 = *(ulong *)(p_Var7 + 0x28);
  __s2 = *(void **)(p_Var7 + 0x20);
  __n = uVar10;
  if (uVar11 < uVar10) {
    __n = uVar11;
  }
  __s2_00 = *(void **)(p_Var6 + 0x20);
  if (__n == 0) {
LAB_00f709a8:
    if (uVar11 <= uVar10) goto LAB_00f70978;
  }
  else {
LAB_00f70958:
    iVar5 = memcmp(__s2,__s2_00,__n);
    if (iVar5 == 0) goto LAB_00f709a8;
    if (-1 < iVar5) goto LAB_00f70978;
  }
  if (p_Var9 != (_Rb_tree_node_base *)0x0) {
LAB_00f709b4:
    if (p_Var1 == p_Var9) {
      uVar4 = true;
    }
    else {
      uVar4 = FUN_006cb814(*(undefined8 *)(p_Var6 + 0x20),*(undefined8 *)(p_Var6 + 0x28),
                           *(undefined8 *)(p_Var9 + 0x20),*(undefined8 *)(p_Var9 + 0x28));
    }
    std::_Rb_tree_insert_and_rebalance((bool)uVar4,p_Var6,p_Var9,p_Var1);
    *(long *)(param_1 + 0x5c0) = *(long *)(param_1 + 0x5c0) + 1;
    puVar8 = (undefined8 *)FUN_005c90c4(param_1 + 0x1d0,0xa8,8);
    FUN_00f904b8(puVar8,4,param_4,0);
    puVar8[0x13] = param_2;
    puVar8[0x14] = param_3;
    *puVar8 = &PTR_FUN_01395f80;
    *(undefined8 **)(p_Var6 + 0x30) = puVar8;
    return puVar8;
  }
  p_Var7 = (_Rb_tree_node_base *)0x0;
LAB_00f70978:
  operator_delete(p_Var6);
  return *(undefined8 **)(p_Var7 + 0x30);
}

