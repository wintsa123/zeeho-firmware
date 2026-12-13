// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_0041c708
// address: 0x41c708
// body: available
// range: 0x41c708-0x41c96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0041c708(long param_1,long *param_2,long *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  ulong uVar8;
  ulong uVar9;
  ulong __n;
  char *__s1;
  char *__s2;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  pvVar4 = operator_new(0x60);
  *(char **)((long)pvVar4 + 0x20) = (char *)((long)pvVar4 + 0x30);
  if ((long *)*param_2 == param_2 + 2) {
    lVar5 = param_2[3];
    *(long *)((long)pvVar4 + 0x30) = param_2[2];
    *(long *)((long)pvVar4 + 0x38) = lVar5;
  }
  else {
    lVar5 = param_2[2];
    *(long **)((long)pvVar4 + 0x20) = (long *)*param_2;
    *(long *)((long)pvVar4 + 0x30) = lVar5;
  }
  lVar5 = param_2[1];
  *param_2 = (long)(param_2 + 2);
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(void **)((long)pvVar4 + 0x40) = (void *)((long)pvVar4 + 0x50);
  *(long *)((long)pvVar4 + 0x28) = lVar5;
  if ((long *)*param_3 == param_3 + 2) {
    lVar5 = param_3[3];
    *(long *)((long)pvVar4 + 0x50) = param_3[2];
    *(long *)((long)pvVar4 + 0x58) = lVar5;
  }
  else {
    lVar5 = param_3[2];
    *(long *)((long)pvVar4 + 0x40) = *param_3;
    *(long *)((long)pvVar4 + 0x50) = lVar5;
  }
  *(undefined1 *)(param_3 + 2) = 0;
  p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  *(long *)((long)pvVar4 + 0x48) = param_3[1];
  *param_3 = (long)(param_3 + 2);
  param_3[1] = 0;
  if (p_Var6 != (_Rb_tree_node_base *)0x0) {
    __s1 = *(char **)((long)pvVar4 + 0x20);
    uVar9 = *(ulong *)((long)pvVar4 + 0x28);
    __s2 = *(char **)(p_Var6 + 0x20);
    uVar8 = *(ulong *)(p_Var6 + 0x28);
    __n = uVar9;
    if (uVar8 < uVar9) {
      __n = uVar8;
    }
    if (__n == 0) goto LAB_0041c818;
LAB_0041c7e0:
    iVar3 = memcmp(__s1,__s2,__n);
    if (iVar3 == 0) goto LAB_0041c818;
LAB_0041c7ec:
    if (iVar3 < 0) goto LAB_0041c830;
    do {
      bVar1 = false;
      p_Var2 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
      p_Var7 = p_Var6;
      while( true ) {
        p_Var6 = p_Var2;
        if (p_Var6 == (_Rb_tree_node_base *)0x0) {
          p_Var6 = p_Var7;
          if (bVar1) goto LAB_0041c8d8;
          goto LAB_0041c848;
        }
        __s2 = *(char **)(p_Var6 + 0x20);
        uVar8 = *(ulong *)(p_Var6 + 0x28);
        __n = uVar9;
        if (uVar8 < uVar9) {
          __n = uVar8;
        }
        if (__n != 0) goto LAB_0041c7e0;
LAB_0041c818:
        lVar5 = uVar9 - uVar8;
        iVar3 = (int)lVar5;
        if (0x7fffffff < lVar5) break;
        if (-0x80000001 < lVar5) goto LAB_0041c7ec;
LAB_0041c830:
        bVar1 = true;
        p_Var2 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
        p_Var7 = p_Var6;
      }
    } while( true );
  }
  p_Var7 = (_Rb_tree_node_base *)(param_1 + 8);
LAB_0041c8d8:
  if (*(_Rb_tree_node_base **)(param_1 + 0x18) == p_Var7) goto LAB_0041c90c;
  p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
  __s1 = *(char **)((long)pvVar4 + 0x20);
  uVar9 = *(ulong *)((long)pvVar4 + 0x28);
  __s2 = *(char **)(p_Var6 + 0x20);
  uVar8 = *(ulong *)(p_Var6 + 0x28);
  __n = uVar9;
  if (uVar8 < uVar9) {
    __n = uVar8;
  }
LAB_0041c848:
  lVar5 = std::char_traits<char>::compare(__s2,__s1,__n);
  if ((int)lVar5 == 0) {
    lVar5 = uVar8 - uVar9;
    if (0x7fffffff < lVar5) goto LAB_0041c87c;
    if (-0x80000001 < lVar5) goto LAB_0041c878;
  }
  else {
LAB_0041c878:
    if (-1 < (int)lVar5) goto LAB_0041c87c;
  }
  if (p_Var7 != (_Rb_tree_node_base *)0x0) {
LAB_0041c90c:
    auVar11._0_8_ = FUN_0041c518(param_1,0,p_Var7,pvVar4);
    auVar11._8_8_ = 1;
    return auVar11;
  }
  p_Var6 = (_Rb_tree_node_base *)0x0;
LAB_0041c87c:
  if ((void *)((long)pvVar4 + 0x50) != *(void **)((long)pvVar4 + 0x40)) {
    operator_delete(*(void **)((long)pvVar4 + 0x40));
    __s1 = *(char **)((long)pvVar4 + 0x20);
  }
  if ((char *)((long)pvVar4 + 0x30) != __s1) {
    operator_delete(__s1);
  }
  operator_delete(pvVar4);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = p_Var6;
  return auVar10;
}

