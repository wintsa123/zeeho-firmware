// 功能：功能未能确认；可见对 std::string::string、memcmp 的调用。
// rea decompile_all
// name: FUN_00bf7bc4
// address: 0xbf7bc4
// body: available
// range: 0xbf7bc4-0xbf7f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00bf7bc4(char *param_1,ulong param_2,char *param_3,ulong param_4)

{
  _Rb_tree_node_base *p_Var1;
  size_t __n;
  undefined1 *__s2;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  long lVar8;
  _Rb_tree_node_base *p_Var9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  string *local_60;
  string *local_50;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined1 *local_38;
  undefined1 *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_10;
  undefined1 *local_8;
  
  lVar4 = FUN_00fe9d14();
  if (param_1 == (char *)0x0) {
    local_38 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_38,param_1,param_2,(allocator *)&local_28);
  }
  local_60 = (string *)&local_38;
  if (param_3 == (char *)0x0) {
    local_30 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_30,param_3,param_4,(allocator *)&local_28);
  }
  __s2 = local_38;
  local_50 = (string *)&local_30;
  p_Var1 = (_Rb_tree_node_base *)(lVar4 + 0x20);
  if (*(_Rb_tree_node_base **)(lVar4 + 0x28) == (_Rb_tree_node_base *)0x0) {
    p_Var9 = p_Var1;
  }
  else {
    uVar11 = *(ulong *)(local_38 + -0x18);
    p_Var9 = p_Var1;
    p_Var6 = *(_Rb_tree_node_base **)(lVar4 + 0x28);
    do {
      while( true ) {
        uVar10 = *(ulong *)((long)*(void **)(p_Var6 + 0x20) + -0x18);
        __n = uVar10;
        if (uVar11 < uVar10) {
          __n = uVar11;
        }
        iVar3 = memcmp(*(void **)(p_Var6 + 0x20),__s2,__n);
        lVar8 = uVar10 - uVar11;
        if (iVar3 != 0) break;
        if (lVar8 < 0x80000000) {
          iVar3 = (int)lVar8;
          if (-0x80000001 < lVar8) break;
          goto LAB_00bf7d98;
        }
LAB_00bf7c94:
        p_Var7 = p_Var6 + 0x10;
        p_Var9 = p_Var6;
        p_Var6 = *(_Rb_tree_node_base **)p_Var7;
        if (*(_Rb_tree_node_base **)p_Var7 == (_Rb_tree_node_base *)0x0) goto LAB_00bf7ca0;
      }
      if (-1 < iVar3) goto LAB_00bf7c94;
LAB_00bf7d98:
      p_Var6 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
    } while (p_Var6 != (_Rb_tree_node_base *)0x0);
LAB_00bf7ca0:
    if ((p_Var1 != p_Var9) &&
       (iVar3 = std::string::compare(local_60,(string *)(p_Var9 + 0x20)), -1 < iVar3))
    goto LAB_00bf7cbc;
  }
  p_Var6 = operator_new(0x30);
  psVar5 = (string *)(p_Var6 + 0x20);
  std::string::string(psVar5,local_60);
  *(undefined4 *)(p_Var6 + 0x28) = 0;
  auVar12 = std::
            _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
            ::_M_get_insert_hint_unique_pos
                      ((_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
                        *)(lVar4 + 0x18),p_Var9,psVar5);
  p_Var7 = auVar12._8_8_;
  p_Var9 = auVar12._0_8_;
  if (p_Var7 == (_Rb_tree_node_base *)0x0) {
    if ((undefined8 *)(*(long *)(p_Var6 + 0x20) + -0x18) != &std::string::_Rep::_S_empty_rep_storage
       ) {
      FUN_00bf7218((undefined8 *)(*(long *)(p_Var6 + 0x20) + -0x18),(allocator *)&local_28);
    }
    operator_delete(p_Var6);
  }
  else {
    if ((p_Var9 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var7)) {
      uVar11 = std::string::compare(psVar5,(string *)(p_Var7 + 0x20));
      bVar2 = (bool)((byte)(uVar11 >> 0x1f) & 1);
    }
    else {
      bVar2 = true;
    }
    std::_Rb_tree_insert_and_rebalance(bVar2,p_Var6,p_Var7,p_Var1);
    *(long *)(lVar4 + 0x40) = *(long *)(lVar4 + 0x40) + 1;
    p_Var9 = p_Var6;
  }
LAB_00bf7cbc:
  local_3c = *(int *)(p_Var9 + 0x28);
  if (local_3c == 0) {
    *(int *)(p_Var9 + 0x28) = (int)(*(long *)(lVar4 + 0x50) - *(long *)(lVar4 + 0x48) >> 3) + 1;
    psVar5 = *(string **)(lVar4 + 0x50);
    if (psVar5 == *(string **)(lVar4 + 0x58)) {
      std::vector<std::string,std::allocator<std::string>>::_M_emplace_back_aux<std::string_const&>
                ((vector<std::string,std::allocator<std::string>> *)(lVar4 + 0x48),local_60);
      local_3c = *(int *)(p_Var9 + 0x28);
    }
    else {
      lVar8 = 0;
      if (psVar5 != (string *)0x0) {
        std::string::string(psVar5,local_60);
        lVar8 = *(long *)(lVar4 + 0x50);
      }
      *(long *)(lVar4 + 0x50) = lVar8 + 8;
      local_3c = *(int *)(p_Var9 + 0x28);
    }
  }
  lVar8 = FUN_00bf7a70(lVar4,&local_3c);
  local_20 = 0;
  local_10 = 0;
  local_18 = 0xffffffffffffffff;
  local_8 = &DAT_0140e830;
  local_28 = 0;
  *(undefined8 *)(lVar8 + 8) = 0;
  *(undefined8 *)(lVar8 + 0x10) = 0;
  *(undefined8 *)(lVar8 + 0x18) = 0xffffffffffffffff;
  *(undefined1 *)(lVar8 + 0x20) = 0;
  std::string::swap((string *)(lVar8 + 0x28),(string *)&local_8);
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00bf7218(local_8 + -0x18,auStack_40);
  }
  lVar4 = FUN_00bf7a70(lVar4,&local_3c);
  std::string::assign((string *)(lVar4 + 0x28),local_50);
  iVar3 = local_3c;
  if ((undefined8 *)(local_30 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00bf7218(local_30 + -0x18,(allocator *)&local_28);
  }
  if ((undefined8 *)(local_38 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return iVar3;
  }
  FUN_00bf7218(local_38 + -0x18,(allocator *)&local_28);
  return iVar3;
}

