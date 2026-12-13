// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_005b88f8
// address: 0x5b88f8
// body: available
// range: 0x5b8760-0x5b8bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_005b88f8(long param_1,_Rb_tree_node_base *param_2,undefined8 *param_3)

{
  size_t sVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  uint uVar6;
  long lVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  ulong uVar10;
  _Rb_tree_node_base *p_Var11;
  ulong uVar12;
  ulong uVar13;
  void *pvVar14;
  void *pvVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(param_1 + 8)) {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_005b8760;
    p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x20);
    uVar12 = *(ulong *)(p_Var9 + 0x28);
    uVar13 = param_3[1];
    sVar1 = uVar12;
    if (uVar13 < uVar12) {
      sVar1 = uVar13;
    }
    if (sVar1 == 0) {
LAB_005b8b38:
      uVar10 = uVar12 - uVar13;
      if (0x7fffffff < (long)uVar10) goto LAB_005b8760;
      if (-0x80000001 < (long)uVar10) goto LAB_005b8b00;
    }
    else {
      uVar6 = memcmp(*(void **)(p_Var9 + 0x20),(void *)*param_3,sVar1);
      uVar10 = (ulong)uVar6;
      if (uVar6 == 0) goto LAB_005b8b38;
LAB_005b8b00:
      if (-1 < (int)uVar10) goto LAB_005b8760;
    }
    p_Var11 = (_Rb_tree_node_base *)0x0;
LAB_005b8ab4:
    auVar18._8_8_ = p_Var9;
    auVar18._0_8_ = p_Var11;
    return auVar18;
  }
  pvVar15 = *(void **)(param_2 + 0x20);
  uVar13 = *(ulong *)(param_2 + 0x28);
  pvVar14 = (void *)*param_3;
  uVar12 = param_3[1];
  sVar1 = uVar12;
  if (uVar13 < uVar12) {
    sVar1 = uVar13;
  }
  p_Var9 = param_2;
  p_Var11 = param_2;
  if (sVar1 != 0) {
    iVar5 = memcmp(pvVar14,pvVar15,sVar1);
    if (iVar5 == 0) {
      lVar7 = uVar12 - uVar13;
      if (lVar7 < 0x80000000) goto LAB_005b8964;
    }
    else if (iVar5 < 0) {
      p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x18);
      goto joined_r0x005b8b30;
    }
LAB_005b89fc:
    uVar6 = memcmp(pvVar15,pvVar14,sVar1);
    uVar10 = (ulong)uVar6;
    if (uVar6 == 0) {
LAB_005b8a10:
      uVar10 = uVar13 - uVar12;
      if (0x7fffffff < (long)uVar10) goto LAB_005b8aa4;
LAB_005b8a20:
      if (-0x80000001 < (long)uVar10) goto LAB_005b8a2c;
    }
    else {
LAB_005b8a2c:
      if (-1 < (int)uVar10) goto LAB_005b8aa4;
    }
    if (*(_Rb_tree_node_base **)(param_1 + 0x20) == param_2) {
      p_Var11 = (_Rb_tree_node_base *)0x0;
      goto LAB_005b8ab4;
    }
    p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    uVar13 = *(ulong *)(p_Var11 + 0x28);
    sVar1 = uVar12;
    if (uVar13 < uVar12) {
      sVar1 = uVar13;
    }
    if (sVar1 == 0) {
LAB_005b8a68:
      uVar10 = uVar12 - uVar13;
      if (0x7fffffff < (long)uVar10) goto LAB_005b8760;
      if (-0x80000001 < (long)uVar10) goto LAB_005b8a84;
    }
    else {
      uVar6 = memcmp(pvVar14,*(void **)(p_Var11 + 0x20),sVar1);
      uVar10 = (ulong)uVar6;
      if (uVar6 == 0) goto LAB_005b8a68;
LAB_005b8a84:
      if (-1 < (int)uVar10) goto LAB_005b8760;
    }
    p_Var9 = p_Var11;
    if (*(long *)(param_2 + 0x18) == 0) {
      p_Var11 = (_Rb_tree_node_base *)0x0;
      p_Var9 = param_2;
    }
    goto LAB_005b8ab4;
  }
  lVar7 = uVar12 - uVar13;
  if (0x7fffffff < lVar7) {
    uVar10 = uVar13 - uVar12;
    if ((long)uVar10 < 0x80000000) goto LAB_005b8a20;
LAB_005b8aa4:
    p_Var9 = (_Rb_tree_node_base *)0x0;
    goto LAB_005b8ab4;
  }
LAB_005b8964:
  if ((-0x80000001 < lVar7) && (-1 < (int)lVar7)) {
    if (sVar1 != 0) goto LAB_005b89fc;
    goto LAB_005b8a10;
  }
  p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x18);
joined_r0x005b8b30:
  if (p_Var8 == param_2) goto LAB_005b8ab4;
  p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
  uVar13 = *(ulong *)(p_Var9 + 0x28);
  sVar1 = uVar12;
  if (uVar13 < uVar12) {
    sVar1 = uVar13;
  }
  if (sVar1 == 0) {
LAB_005b89ac:
    uVar10 = uVar13 - uVar12;
    if (0x7fffffff < (long)uVar10) goto LAB_005b8760;
    if ((long)uVar10 < -0x80000000) goto LAB_005b89cc;
  }
  else {
    uVar6 = memcmp(*(void **)(p_Var9 + 0x20),pvVar14,sVar1);
    uVar10 = (ulong)uVar6;
    if (uVar6 == 0) goto LAB_005b89ac;
  }
  if ((int)uVar10 < 0) {
LAB_005b89cc:
    if (*(long *)(p_Var9 + 0x18) == 0) {
      param_2 = (_Rb_tree_node_base *)0x0;
    }
    else {
      p_Var9 = param_2;
    }
    auVar17._8_8_ = p_Var9;
    auVar17._0_8_ = param_2;
    return auVar17;
  }
LAB_005b8760:
  p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var9 != (_Rb_tree_node_base *)0x0) {
    pvVar15 = (void *)*param_3;
    uVar12 = param_3[1];
    pvVar14 = *(void **)(p_Var9 + 0x20);
    uVar10 = *(ulong *)(p_Var9 + 0x28);
    uVar13 = uVar12;
    if (uVar10 < uVar12) {
      uVar13 = uVar10;
    }
    if (uVar13 == 0) goto LAB_005b87f0;
LAB_005b87b8:
    iVar5 = memcmp(pvVar15,pvVar14,uVar13);
    if (iVar5 == 0) goto LAB_005b87f0;
LAB_005b87c4:
    if (iVar5 < 0) goto LAB_005b8808;
    do {
      bVar2 = false;
      p_Var8 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
      p_Var11 = p_Var9;
      while( true ) {
        p_Var9 = p_Var8;
        if (p_Var9 == (_Rb_tree_node_base *)0x0) {
          p_Var9 = p_Var11;
          if (bVar2) goto LAB_005b8880;
          goto LAB_005b8820;
        }
        pvVar14 = *(void **)(p_Var9 + 0x20);
        uVar10 = *(ulong *)(p_Var9 + 0x28);
        uVar13 = uVar12;
        if (uVar10 < uVar12) {
          uVar13 = uVar10;
        }
        if (uVar13 != 0) goto LAB_005b87b8;
LAB_005b87f0:
        lVar7 = uVar12 - uVar10;
        iVar5 = (int)lVar7;
        if (0x7fffffff < lVar7) break;
        if (-0x80000001 < lVar7) goto LAB_005b87c4;
LAB_005b8808:
        bVar2 = true;
        p_Var8 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
        p_Var11 = p_Var9;
      }
    } while( true );
  }
  p_Var11 = (_Rb_tree_node_base *)(param_1 + 8);
LAB_005b8880:
  if (*(_Rb_tree_node_base **)(param_1 + 0x18) == p_Var11) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = p_Var11;
    return auVar4 << 0x40;
  }
  p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var11);
  pvVar15 = (void *)*param_3;
  uVar12 = param_3[1];
  pvVar14 = *(void **)(p_Var9 + 0x20);
  uVar10 = *(ulong *)(p_Var9 + 0x28);
  uVar13 = uVar12;
  if (uVar10 < uVar12) {
    uVar13 = uVar10;
  }
LAB_005b8820:
  if (uVar13 == 0) {
LAB_005b8838:
    uVar13 = uVar10 - uVar12;
    if (0x7fffffff < (long)uVar13) goto LAB_005b88b0;
    if ((long)uVar13 < -0x80000000) goto LAB_005b8858;
  }
  else {
    uVar6 = memcmp(pvVar14,pvVar15,uVar13);
    uVar13 = (ulong)uVar6;
    if (uVar6 == 0) goto LAB_005b8838;
  }
  if ((int)uVar13 < 0) {
LAB_005b8858:
    auVar3._8_8_ = 0;
    auVar3._0_8_ = p_Var11;
    return auVar3 << 0x40;
  }
LAB_005b88b0:
  auVar16._8_8_ = 0;
  auVar16._0_8_ = p_Var9;
  return auVar16;
}

