// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、memcmp 的调用。
// rea decompile_all
// name: FUN_00f70514
// address: 0xf70514
// body: available
// range: 0xf70514-0xf7084b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00f70514(long param_1,long *param_2)

{
  _Rb_tree_node_base *p_Var1;
  long lVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  _Rb_tree_node_base *p_Var9;
  size_t sVar10;
  void *__s1;
  void *__s2;
  void *__s1_00;
  ulong uVar11;
  ulong __n;
  _Rb_tree_node_base *p_Var12;
  ulong uVar13;
  void *__s2_00;
  size_t sVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  p_Var12 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    p_Var12 = p_Var1;
LAB_00f705e0:
    if (*(_Rb_tree_node_base **)(param_1 + 0x18) == p_Var12) goto LAB_00f70710;
    p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var12);
    __s1_00 = (void *)*param_2;
    __s2_00 = *(void **)(p_Var9 + 0x20);
    sVar14 = *(size_t *)((long)__s1_00 + -0x18);
    uVar13 = *(ulong *)((long)__s2_00 + -0x18);
  }
  else {
    __s1_00 = (void *)*param_2;
    __s2_00 = *(void **)(p_Var12 + 0x20);
    sVar14 = *(ulong *)((long)__s1_00 + -0x18);
    uVar13 = *(ulong *)((long)__s2_00 + -0x18);
    bVar3 = false;
    if (uVar13 == sVar14) goto LAB_00f705b4;
LAB_00f70560:
    sVar10 = uVar13;
    if (sVar14 <= uVar13 && !bVar3) {
      sVar10 = sVar14;
    }
    uVar6 = memcmp(__s1_00,__s2_00,sVar10);
    uVar8 = (ulong)uVar6;
    if (uVar6 != 0) goto LAB_00f705c8;
    uVar8 = sVar14 - uVar13;
    p_Var9 = p_Var12;
    if (0x7fffffff < (long)uVar8) goto LAB_00f705d0;
    if (-0x80000001 < (long)uVar8) goto LAB_00f705c8;
LAB_00f70590:
    p_Var12 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
    bVar3 = true;
    if (p_Var12 != (_Rb_tree_node_base *)0x0) {
      do {
        __s2_00 = *(void **)(p_Var12 + 0x20);
        uVar13 = *(ulong *)((long)__s2_00 + -0x18);
        bVar3 = uVar13 == sVar14;
        if (!bVar3) goto LAB_00f70560;
LAB_00f705b4:
        uVar6 = memcmp(__s1_00,__s2_00,sVar14);
        uVar8 = (ulong)uVar6;
        if (uVar6 == 0) {
          __n = param_2[2];
          uVar11 = *(ulong *)(p_Var12 + 0x30);
          __s1 = (void *)param_2[1];
          __s2 = *(void **)(p_Var12 + 0x28);
          if (__n == uVar11) {
            if (__n != 0) {
              iVar7 = memcmp(__s1,__s2,__n);
              sVar10 = __n;
              if (iVar7 != 0) goto LAB_00f706b8;
            }
            uVar6 = (uint)(*(uint *)(param_2 + 3) < *(uint *)(p_Var12 + 0x38));
            goto LAB_00f705cc;
          }
          sVar10 = uVar11;
          if (__n < uVar11) {
            sVar10 = __n;
          }
          if (sVar10 == 0) {
            uVar6 = (uint)(__n < uVar11);
            goto LAB_00f705cc;
          }
LAB_00f706b8:
          uVar6 = memcmp(__s1,__s2,sVar10);
          uVar8 = (ulong)uVar6;
          if (uVar6 != 0) goto LAB_00f705c8;
          p_Var9 = p_Var12;
          if (__n != uVar11) {
            uVar6 = (uint)(__n < uVar11);
            goto LAB_00f705cc;
          }
        }
        else {
LAB_00f705c8:
          uVar6 = (uint)(uVar8 >> 0x1f) & 1;
LAB_00f705cc:
          p_Var9 = p_Var12;
          if (uVar6 != 0) goto LAB_00f70590;
        }
LAB_00f705d0:
        p_Var12 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
        bVar3 = false;
        if (p_Var12 == (_Rb_tree_node_base *)0x0) break;
      } while( true );
    }
    p_Var12 = p_Var9;
    if (bVar3) goto LAB_00f705e0;
  }
  if (sVar14 == uVar13) {
    iVar7 = memcmp(__s2_00,__s1_00,sVar14);
    if (iVar7 != 0) goto LAB_00f70704;
    sVar14 = *(size_t *)(p_Var9 + 0x30);
    if ((sVar14 == param_2[2]) &&
       ((sVar14 == 0 ||
        (iVar7 = memcmp(*(void **)(p_Var9 + 0x28),(void *)param_2[1],sVar14), iVar7 == 0)))) {
      if (*(uint *)(param_2 + 3) <= *(uint *)(p_Var9 + 0x38)) goto LAB_00f70638;
    }
    else {
      cVar5 = FUN_006cb814(*(undefined8 *)(p_Var9 + 0x28),*(undefined8 *)(p_Var9 + 0x30),param_2[1],
                           param_2[2]);
      if (cVar5 == '\0') goto LAB_00f70638;
    }
  }
  else {
    sVar10 = uVar13;
    if (sVar14 < uVar13) {
      sVar10 = sVar14;
    }
    iVar7 = memcmp(__s2_00,__s1_00,sVar10);
    if (iVar7 == 0) {
      uVar13 = uVar13 - sVar14;
      if ((0x7fffffff < (long)uVar13) ||
         ((-0x80000001 < (long)uVar13 && ((uVar13 >> 0x1f & 1) == 0)))) goto LAB_00f70638;
    }
    else {
LAB_00f70704:
      if (-1 < iVar7) goto LAB_00f70638;
    }
  }
  if (p_Var12 != (_Rb_tree_node_base *)0x0) {
LAB_00f70710:
    if (p_Var1 == p_Var12) {
      uVar4 = true;
    }
    else {
      uVar4 = FUN_00f6bfb0(param_2,p_Var12 + 0x20);
    }
    auVar16._0_8_ = operator_new(0x48);
    *(long *)(auVar16._0_8_ + 0x20) = *param_2;
    *param_2 = (long)&DAT_0140e830;
    lVar2 = param_2[2];
    *(long *)(auVar16._0_8_ + 0x28) = param_2[1];
    *(long *)(auVar16._0_8_ + 0x30) = lVar2;
    *(int *)(auVar16._0_8_ + 0x38) = (int)param_2[3];
    *(undefined8 *)(auVar16._0_8_ + 0x40) = 0;
    std::_Rb_tree_insert_and_rebalance((bool)uVar4,auVar16._0_8_,p_Var12,p_Var1);
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
    auVar16._8_8_ = 1;
    return auVar16;
  }
  p_Var9 = (_Rb_tree_node_base *)0x0;
LAB_00f70638:
  auVar15._8_8_ = 0;
  auVar15._0_8_ = p_Var9;
  return auVar15;
}

