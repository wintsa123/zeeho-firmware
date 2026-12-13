// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、memcmp 的调用。
// rea decompile_all
// name: FUN_00f731d4
// address: 0xf731d4
// body: available
// range: 0xf731d4-0xf73497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00f731d4(long param_1,long *param_2)

{
  undefined1 auVar1 [16];
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  _Rb_tree_node_base *p_Var6;
  size_t sVar7;
  void *__s1;
  void *__s2;
  void *pvVar8;
  ulong uVar9;
  ulong __n;
  _Rb_tree_node_base *p_Var10;
  ulong uVar11;
  void *pvVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  
  p_Var10 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var10 == (_Rb_tree_node_base *)0x0) {
    p_Var10 = (_Rb_tree_node_base *)(param_1 + 8);
LAB_00f73298:
    if (*(_Rb_tree_node_base **)(param_1 + 0x18) == p_Var10) goto LAB_00f733e0;
    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var10);
    pvVar8 = (void *)*param_2;
    pvVar12 = *(void **)(p_Var6 + 0x20);
    uVar13 = *(ulong *)((long)pvVar8 + -0x18);
    uVar11 = *(ulong *)((long)pvVar12 + -0x18);
    if (uVar11 == uVar13) goto LAB_00f73410;
LAB_00f732cc:
    sVar7 = uVar13;
    if (uVar11 < uVar13) {
      sVar7 = uVar11;
    }
    iVar4 = memcmp(pvVar12,pvVar8,sVar7);
    if (iVar4 == 0) {
      uVar11 = uVar11 - uVar13;
      if (((long)uVar11 < 0x80000000) &&
         (((long)uVar11 < -0x80000000 || ((uVar11 >> 0x1f & 1) != 0)))) goto LAB_00f733e0;
      goto LAB_00f732f4;
    }
LAB_00f733d8:
    if (iVar4 < 0) {
LAB_00f733e0:
      auVar1._8_8_ = 0;
      auVar1._0_8_ = p_Var10;
      return auVar1 << 0x40;
    }
  }
  else {
    pvVar8 = (void *)*param_2;
    pvVar12 = *(void **)(p_Var10 + 0x20);
    uVar13 = *(ulong *)((long)pvVar8 + -0x18);
    uVar11 = *(ulong *)((long)pvVar12 + -0x18);
    bVar2 = false;
    if (uVar11 == uVar13) goto LAB_00f7326c;
LAB_00f7321c:
    sVar7 = uVar11;
    if (uVar13 <= uVar11 && !bVar2) {
      sVar7 = uVar13;
    }
    uVar3 = memcmp(pvVar8,pvVar12,sVar7);
    uVar5 = (ulong)uVar3;
    if (uVar3 != 0) goto LAB_00f73280;
    uVar5 = uVar13 - uVar11;
    p_Var6 = p_Var10;
    if (0x7fffffff < (long)uVar5) goto LAB_00f73288;
    if (-0x80000001 < (long)uVar5) goto LAB_00f73280;
LAB_00f73248:
    p_Var10 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
    bVar2 = true;
    if (p_Var10 != (_Rb_tree_node_base *)0x0) {
      do {
        pvVar12 = *(void **)(p_Var10 + 0x20);
        uVar11 = *(ulong *)((long)pvVar12 + -0x18);
        bVar2 = uVar11 == uVar13;
        if (!bVar2) goto LAB_00f7321c;
LAB_00f7326c:
        uVar3 = memcmp(pvVar8,pvVar12,uVar13);
        uVar5 = (ulong)uVar3;
        if (uVar3 == 0) {
          __n = param_2[2];
          uVar9 = *(ulong *)(p_Var10 + 0x30);
          __s1 = (void *)param_2[1];
          __s2 = *(void **)(p_Var10 + 0x28);
          if (__n == uVar9) {
            if ((__n != 0) && (iVar4 = memcmp(__s1,__s2,__n), sVar7 = __n, iVar4 != 0))
            goto LAB_00f73374;
            uVar3 = (uint)(*(uint *)(param_2 + 3) < *(uint *)(p_Var10 + 0x38));
            goto LAB_00f73284;
          }
          sVar7 = uVar9;
          if (__n < uVar9) {
            sVar7 = __n;
          }
          if (sVar7 == 0) {
            uVar3 = (uint)(__n < uVar9);
            goto LAB_00f73284;
          }
LAB_00f73374:
          uVar3 = memcmp(__s1,__s2,sVar7);
          uVar5 = (ulong)uVar3;
          if (uVar3 != 0) goto LAB_00f73280;
          p_Var6 = p_Var10;
          if (__n != uVar9) {
            uVar3 = (uint)(__n < uVar9);
            goto LAB_00f73284;
          }
        }
        else {
LAB_00f73280:
          uVar3 = (uint)(uVar5 >> 0x1f) & 1;
LAB_00f73284:
          p_Var6 = p_Var10;
          if (uVar3 != 0) goto LAB_00f73248;
        }
LAB_00f73288:
        p_Var10 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
        bVar2 = false;
        if (p_Var10 == (_Rb_tree_node_base *)0x0) break;
      } while( true );
    }
    p_Var10 = p_Var6;
    if (bVar2) goto LAB_00f73298;
    if (uVar11 != uVar13) goto LAB_00f732cc;
LAB_00f73410:
    iVar4 = memcmp(pvVar12,pvVar8,uVar11);
    if (iVar4 != 0) goto LAB_00f733d8;
    uVar11 = *(ulong *)(p_Var6 + 0x30);
    uVar13 = param_2[2];
    pvVar8 = *(void **)(p_Var6 + 0x28);
    pvVar12 = (void *)param_2[1];
    sVar7 = uVar11;
    if (uVar11 == uVar13) {
      if ((uVar11 == 0) || (iVar4 = memcmp(pvVar8,pvVar12,uVar11), iVar4 == 0)) {
        if (*(uint *)(p_Var6 + 0x38) < *(uint *)(param_2 + 3)) goto LAB_00f733e0;
        goto LAB_00f732f4;
      }
LAB_00f733c8:
      iVar4 = memcmp(pvVar8,pvVar12,sVar7);
      if (iVar4 != 0) goto LAB_00f733d8;
      if (uVar11 == uVar13) goto LAB_00f732f4;
    }
    else {
      if (uVar13 < uVar11) {
        sVar7 = uVar13;
      }
      if (sVar7 != 0) goto LAB_00f733c8;
    }
    if (uVar11 < uVar13) goto LAB_00f733e0;
  }
LAB_00f732f4:
  auVar14._8_8_ = 0;
  auVar14._0_8_ = p_Var6;
  return auVar14;
}

