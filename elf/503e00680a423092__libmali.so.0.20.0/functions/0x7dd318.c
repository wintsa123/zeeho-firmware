// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_007dd318
// address: 0x7dd318
// body: available
// range: 0x7dd318-0x7dd64b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007dd318(long param_1,_Rb_tree_node_base *param_2,undefined8 *param_3)

{
  size_t sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  _Rb_tree_node_base *p_Var8;
  long lVar9;
  ulong uVar10;
  void *__s1;
  ulong uVar11;
  ulong uVar12;
  void *pvVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(param_1 + 8)) {
    if (*(long *)(param_1 + 0x28) != 0) {
      param_2 = *(_Rb_tree_node_base **)(param_1 + 0x20);
      bVar4 = std::operator<(param_2 + 0x20,(pair *)param_3);
      if (!bVar4) goto LAB_007dd500;
      goto LAB_007dd644;
    }
    goto LAB_007dd500;
  }
  __s1 = (void *)*param_3;
  pvVar13 = *(void **)(param_2 + 0x20);
  uVar10 = *(ulong *)((long)__s1 + -0x18);
  uVar11 = *(ulong *)((long)pvVar13 + -0x18);
  sVar1 = uVar11;
  if (uVar10 < uVar11) {
    sVar1 = uVar10;
  }
  uVar5 = memcmp(__s1,pvVar13,sVar1);
  uVar12 = (ulong)uVar5;
  uVar7 = uVar12;
  if (uVar5 != 0) {
LAB_007dd524:
    if ((int)uVar7 < 0) goto LAB_007dd484;
    iVar6 = memcmp(pvVar13,__s1,sVar1);
    if (iVar6 == 0) goto LAB_007dd39c;
LAB_007dd408:
    if (-1 < iVar6) goto LAB_007dd40c;
LAB_007dd424:
    if (*(_Rb_tree_node_base **)(param_1 + 0x20) == param_2) {
LAB_007dd644:
      auVar3._8_8_ = 0;
      auVar3._0_8_ = param_2;
      return auVar3 << 0x40;
    }
    p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    bVar4 = std::operator<((pair *)param_3,p_Var8 + 0x20);
    if (bVar4) {
      if (*(long *)(param_2 + 0x18) != 0) {
        param_2 = p_Var8;
        goto LAB_007dd45c;
      }
      goto LAB_007dd644;
    }
    goto LAB_007dd500;
  }
  uVar7 = uVar10 - uVar11;
  if ((long)uVar7 < 0x80000000) {
    if (-0x80000001 < (long)uVar7) goto LAB_007dd524;
  }
  else {
    iVar6 = memcmp(pvVar13,__s1,sVar1);
    if (iVar6 != 0) goto LAB_007dd408;
LAB_007dd39c:
    lVar9 = uVar11 - uVar10;
    if (lVar9 < 0x80000000) {
      if ((lVar9 < -0x80000000) || ((int)lVar9 < 0)) {
joined_r0x007dd5c0:
        if (lVar9 < 0x80000000) {
          if (lVar9 < -0x80000000) goto LAB_007dd424;
          iVar6 = (int)lVar9;
          goto joined_r0x007dd610;
        }
      }
      else {
LAB_007dd40c:
        if ((byte)*(_Rb_tree_node_base *)(param_3 + 1) < (byte)param_2[0x28]) goto LAB_007dd484;
        if (iVar6 == 0) {
          lVar9 = uVar11 - uVar10;
          goto joined_r0x007dd5c0;
        }
joined_r0x007dd610:
        if (iVar6 < 0) goto LAB_007dd424;
      }
      if (uVar5 == 0) {
        uVar12 = uVar10 - uVar11;
        if (0x7fffffff < (long)uVar12) {
          if ((byte)*(_Rb_tree_node_base *)(param_3 + 1) <= (byte)param_2[0x28]) goto LAB_007dd3e8;
          goto LAB_007dd424;
        }
        if ((long)uVar12 < -0x80000000) goto LAB_007dd3e8;
      }
      if (((int)uVar12 < 0) || ((byte)*(_Rb_tree_node_base *)(param_3 + 1) <= (byte)param_2[0x28]))
      {
LAB_007dd3e8:
        auVar15._8_8_ = 0;
        auVar15._0_8_ = param_2;
        return auVar15;
      }
      goto LAB_007dd424;
    }
    if ((byte)param_2[0x28] <= (byte)*(_Rb_tree_node_base *)(param_3 + 1)) goto joined_r0x007dd5c0;
  }
LAB_007dd484:
  if (*(_Rb_tree_node_base **)(param_1 + 0x18) == param_2) {
LAB_007dd45c:
    auVar14._8_8_ = param_2;
    auVar14._0_8_ = param_2;
    return auVar14;
  }
  uVar11 = std::_Rb_tree_decrement(param_2);
  pvVar13 = *(void **)(uVar11 + 0x20);
  uVar7 = *(ulong *)((long)pvVar13 + -0x18);
  sVar1 = uVar7;
  if (uVar10 < uVar7) {
    sVar1 = uVar10;
  }
  uVar5 = memcmp(pvVar13,__s1,sVar1);
  uVar12 = (ulong)uVar5;
  if (uVar5 != 0) {
LAB_007dd5d4:
    if ((int)uVar12 < 0) goto LAB_007dd558;
    uVar5 = memcmp(__s1,pvVar13,sVar1);
    uVar12 = (ulong)uVar5;
    if (uVar5 == 0) goto LAB_007dd4e4;
    goto LAB_007dd544;
  }
  uVar12 = uVar7 - uVar10;
  if ((long)uVar12 < 0x80000000) {
    if ((long)uVar12 < -0x80000000) goto LAB_007dd558;
    goto LAB_007dd5d4;
  }
  uVar5 = memcmp(__s1,pvVar13,sVar1);
  uVar12 = (ulong)uVar5;
  if (uVar5 == 0) {
LAB_007dd4e4:
    uVar12 = uVar10 - uVar7;
    if ((long)uVar12 < 0x80000000) {
      if ((long)uVar12 < -0x80000000) goto LAB_007dd500;
      goto LAB_007dd544;
    }
  }
  else {
LAB_007dd544:
    if ((int)uVar12 < 0) goto LAB_007dd500;
  }
  if (*(byte *)(uVar11 + 0x28) < *(byte *)(param_3 + 1)) {
LAB_007dd558:
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar11;
    if (*(long *)(uVar11 + 0x18) == 0) {
      return auVar2 << 0x40;
    }
    auVar16._8_8_ = param_2;
    auVar16._0_8_ = param_2;
    return auVar16;
  }
LAB_007dd500:
  auVar15 = FUN_007dd1cc(param_1,param_3);
  return auVar15;
}

