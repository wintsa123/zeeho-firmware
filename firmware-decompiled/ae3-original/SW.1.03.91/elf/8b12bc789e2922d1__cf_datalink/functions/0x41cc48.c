// 功能：功能未能确认；可见对 memcmp、std::__cxx11::string::compare 的调用。
// rea decompile_all
// name: FUN_0041cc48
// address: 0x41cc48
// body: available
// range: 0x41cc48-0x41cea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_0041cc48(long param_1,long *param_2,long *param_3)

{
  _Rb_tree_node_base *p_Var1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  _Rb_tree_node_base *p_Var5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  size_t __n;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  void *__s1;
  ulong uVar14;
  
  p_Var5 = operator_new(0xb8);
  lVar7 = *param_2;
  lVar2 = param_2[1];
  *(_Rb_tree_node_base **)(p_Var5 + 0x20) = p_Var5 + 0x30;
                    /* try { // try from 0041cc90 to 0041cc93 has its CatchHandler @ 0041cea4 */
  FUN_0040bb60((string *)(p_Var5 + 0x20),lVar7,lVar7 + lVar2);
  *(_Rb_tree_node_base **)(p_Var5 + 0x40) = p_Var5 + 0x50;
  if ((long *)*param_3 == param_3 + 2) {
    lVar7 = param_3[3];
    *(long *)(p_Var5 + 0x50) = param_3[2];
    *(long *)(p_Var5 + 0x58) = lVar7;
  }
  else {
    lVar7 = param_3[2];
    *(long *)(p_Var5 + 0x40) = *param_3;
    *(long *)(p_Var5 + 0x50) = lVar7;
  }
  lVar7 = param_3[1];
  *param_3 = (long)(param_3 + 2);
  param_3[1] = 0;
  *(undefined1 *)(param_3 + 2) = 0;
  *(long *)(p_Var5 + 0x48) = lVar7;
  *(_Rb_tree_node_base **)(p_Var5 + 0x60) = p_Var5 + 0x70;
  if ((long *)param_3[4] == param_3 + 6) {
    lVar7 = param_3[7];
    *(long *)(p_Var5 + 0x70) = param_3[6];
    *(long *)(p_Var5 + 0x78) = lVar7;
  }
  else {
    lVar7 = param_3[6];
    *(long **)(p_Var5 + 0x60) = (long *)param_3[4];
    *(long *)(p_Var5 + 0x70) = lVar7;
  }
  *(undefined1 *)(param_3 + 6) = 0;
  *(long *)(p_Var5 + 0x68) = param_3[5];
  lVar8 = param_3[10];
  param_3[5] = 0;
  plVar10 = (long *)param_3[8];
  uVar9 = param_3[9];
  lVar11 = param_3[0xb];
  lVar7 = param_3[0xc];
  lVar2 = param_3[0xd];
  *(long **)(p_Var5 + 0x80) = plVar10;
  *(ulong *)(p_Var5 + 0x88) = uVar9;
  *(long *)(p_Var5 + 0x90) = lVar8;
  *(long *)(p_Var5 + 0x98) = lVar11;
  *(long *)(p_Var5 + 0xa0) = lVar7;
  *(long *)(p_Var5 + 0xa8) = lVar2;
  *(undefined8 *)(p_Var5 + 0xb0) = 0;
  param_3[4] = (long)(param_3 + 6);
  if (plVar10 == param_3 + 0xe) {
    lVar7 = param_3[0xe];
    *(_Rb_tree_node_base **)(p_Var5 + 0x80) = p_Var5 + 0xb0;
    *(long *)(p_Var5 + 0xb0) = lVar7;
  }
  if (lVar8 != 0) {
    uVar14 = 0;
    if (uVar9 != 0) {
      uVar14 = *(ulong *)(lVar8 + 0x48) / uVar9;
    }
    *(_Rb_tree_node_base **)
     (*(long *)(p_Var5 + 0x80) + (*(ulong *)(lVar8 + 0x48) - uVar14 * uVar9) * 8) = p_Var5 + 0x90;
  }
  p_Var12 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  bVar3 = true;
  param_3[0xd] = 0;
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  param_3[9] = 1;
  param_3[0xe] = 0;
  param_3[8] = (long)(param_3 + 0xe);
  param_3[10] = 0;
  param_3[0xb] = 0;
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    p_Var13 = p_Var1;
  }
  else {
    uVar14 = *(ulong *)(p_Var5 + 0x28);
    uVar9 = *(ulong *)(p_Var12 + 0x28);
    __s1 = *(void **)(p_Var5 + 0x20);
    __n = uVar14;
    if (uVar9 < uVar14) {
      __n = uVar9;
    }
    if (__n == 0) goto LAB_0041cde0;
LAB_0041cdb0:
    uVar4 = memcmp(__s1,*(void **)(p_Var12 + 0x20),__n);
    uVar6 = (ulong)uVar4;
    if (uVar4 == 0) goto LAB_0041cde0;
LAB_0041cdc0:
    p_Var13 = p_Var12;
    if ((int)uVar6 < 0) goto LAB_0041cdf8;
    while (p_Var12 = *(_Rb_tree_node_base **)(p_Var13 + 0x18), p_Var12 != (_Rb_tree_node_base *)0x0)
    {
      while( true ) {
        uVar9 = *(ulong *)(p_Var12 + 0x28);
        __n = uVar14;
        if (uVar9 < uVar14) {
          __n = uVar9;
        }
        if (__n != 0) goto LAB_0041cdb0;
LAB_0041cde0:
        uVar6 = uVar14 - uVar9;
        p_Var13 = p_Var12;
        if (0x7fffffff < (long)uVar6) break;
        if (-0x80000001 < (long)uVar6) goto LAB_0041cdc0;
LAB_0041cdf8:
        p_Var12 = *(_Rb_tree_node_base **)(p_Var13 + 0x10);
        if (p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_0041ce00;
      }
    }
LAB_0041ce00:
    if (p_Var1 == p_Var13) {
      bVar3 = true;
    }
    else {
      uVar9 = std::__cxx11::string::compare((string *)(p_Var5 + 0x20),(string *)(p_Var13 + 0x20));
      bVar3 = (bool)((byte)(uVar9 >> 0x1f) & 1);
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar3,p_Var5,p_Var13,p_Var1);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return p_Var5;
}

