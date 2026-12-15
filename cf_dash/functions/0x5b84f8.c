// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_005b84f8
// address: 0x5b84f8
// body: available
// range: 0x5b84f8-0x5b8737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_005b84f8(long param_1,long *param_2)

{
  size_t __n;
  long lVar1;
  long lVar2;
  _Rb_tree_node_base *p_Var3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  bool bVar10;
  ulong uVar11;
  void *__s1;
  void *__s2;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var8 != (_Rb_tree_node_base *)0x0) {
    __s1 = (void *)*param_2;
    uVar11 = param_2[1];
    __s2 = *(void **)(p_Var8 + 0x20);
    uVar7 = *(ulong *)(p_Var8 + 0x28);
    uVar6 = uVar11;
    if (uVar7 < uVar11) {
      uVar6 = uVar7;
    }
    if (uVar6 == 0) goto LAB_005b8588;
LAB_005b8550:
    uVar4 = memcmp(__s1,__s2,uVar6);
    uVar5 = (ulong)uVar4;
    if (uVar4 == 0) goto LAB_005b8588;
LAB_005b8564:
    if ((int)uVar5 < 0) goto LAB_005b85a0;
    do {
      bVar10 = false;
      p_Var3 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
      p_Var9 = p_Var8;
      while( true ) {
        p_Var8 = p_Var3;
        if (p_Var8 == (_Rb_tree_node_base *)0x0) {
          p_Var8 = p_Var9;
          if (!bVar10) goto LAB_005b85b8;
          goto LAB_005b8678;
        }
        __s2 = *(void **)(p_Var8 + 0x20);
        uVar7 = *(ulong *)(p_Var8 + 0x28);
        uVar6 = uVar11;
        if (uVar7 < uVar11) {
          uVar6 = uVar7;
        }
        if (uVar6 != 0) goto LAB_005b8550;
LAB_005b8588:
        uVar5 = uVar11 - uVar7;
        if (0x7fffffff < (long)uVar5) break;
        if (-0x80000001 < (long)uVar5) goto LAB_005b8564;
LAB_005b85a0:
        bVar10 = true;
        p_Var3 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
        p_Var9 = p_Var8;
      }
    } while( true );
  }
  p_Var9 = (_Rb_tree_node_base *)(param_1 + 8);
LAB_005b8678:
  if (*(_Rb_tree_node_base **)(param_1 + 0x18) != p_Var9) {
    p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var9);
    __s1 = (void *)*param_2;
    uVar11 = param_2[1];
    __s2 = *(void **)(p_Var8 + 0x20);
    uVar7 = *(ulong *)(p_Var8 + 0x28);
    uVar6 = uVar7;
    if (uVar11 < uVar7) {
      uVar6 = uVar11;
    }
LAB_005b85b8:
    if (uVar6 == 0) {
LAB_005b85d0:
      uVar6 = uVar7 - uVar11;
      if (0x7fffffff < (long)uVar6) goto LAB_005b86ac;
      if (-0x80000001 < (long)uVar6) goto LAB_005b85ec;
    }
    else {
      uVar4 = memcmp(__s2,__s1,uVar6);
      uVar6 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_005b85d0;
LAB_005b85ec:
      if (-1 < (int)uVar6) goto LAB_005b86ac;
    }
    if (p_Var9 == (_Rb_tree_node_base *)0x0) {
      p_Var8 = (_Rb_tree_node_base *)0x0;
LAB_005b86ac:
      auVar13._8_8_ = 0;
      auVar13._0_8_ = p_Var8;
      return auVar13;
    }
  }
  bVar10 = true;
  if ((_Rb_tree_node_base *)(param_1 + 8) == p_Var9) goto LAB_005b8604;
  uVar11 = param_2[1];
  uVar6 = *(ulong *)(p_Var9 + 0x28);
  __n = uVar11;
  if (uVar6 < uVar11) {
    __n = uVar6;
  }
  if (__n == 0) {
LAB_005b8708:
    uVar7 = uVar11 - uVar6;
    bVar10 = false;
    if (0x7fffffff < (long)uVar7) goto LAB_005b8604;
    if ((long)uVar7 < -0x80000000) {
      bVar10 = true;
      goto LAB_005b8604;
    }
  }
  else {
    uVar4 = memcmp((void *)*param_2,*(void **)(p_Var9 + 0x20),__n);
    uVar7 = (ulong)uVar4;
    if (uVar4 == 0) goto LAB_005b8708;
  }
  bVar10 = (bool)((byte)(uVar7 >> 0x1f) & 1);
LAB_005b8604:
  auVar12._0_8_ = operator_new(0x40);
  lVar1 = *param_2;
  lVar2 = param_2[1];
  *(_Rb_tree_node_base **)(auVar12._0_8_ + 0x20) = auVar12._0_8_ + 0x30;
                    /* try { // try from 005b8624 to 005b8627 has its CatchHandler @ 005b8738 */
  FUN_005b7a58(auVar12._0_8_ + 0x20,lVar1,lVar1 + lVar2);
  std::_Rb_tree_insert_and_rebalance
            (bVar10,auVar12._0_8_,p_Var9,(_Rb_tree_node_base *)(param_1 + 8));
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  auVar12._8_8_ = 1;
  return auVar12;
}

