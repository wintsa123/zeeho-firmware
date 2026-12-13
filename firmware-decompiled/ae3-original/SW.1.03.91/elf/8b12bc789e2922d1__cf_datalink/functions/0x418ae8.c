// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_00418ae8
// address: 0x418ae8
// body: available
// range: 0x418ae8-0x418c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00418ae8(long param_1,undefined8 *param_2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  long lVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  ulong uVar9;
  ulong uVar10;
  ulong __n;
  char *__s2;
  char *__s1;
  undefined1 auVar11 [16];
  
  p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var7 != (_Rb_tree_node_base *)0x0) {
    __s1 = (char *)*param_2;
    uVar10 = param_2[1];
    __s2 = *(char **)(p_Var7 + 0x20);
    uVar9 = *(ulong *)(p_Var7 + 0x28);
    __n = uVar10;
    if (uVar9 < uVar10) {
      __n = uVar9;
    }
    if (__n == 0) goto LAB_00418b78;
LAB_00418b40:
    iVar5 = memcmp(__s1,__s2,__n);
    if (iVar5 == 0) goto LAB_00418b78;
LAB_00418b4c:
    if (iVar5 < 0) goto LAB_00418b90;
    do {
      bVar1 = false;
      p_Var4 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
      p_Var8 = p_Var7;
      while( true ) {
        p_Var7 = p_Var4;
        if (p_Var7 == (_Rb_tree_node_base *)0x0) {
          p_Var7 = p_Var8;
          if (bVar1) goto LAB_00418c04;
          goto LAB_00418ba8;
        }
        __s2 = *(char **)(p_Var7 + 0x20);
        uVar9 = *(ulong *)(p_Var7 + 0x28);
        __n = uVar10;
        if (uVar9 < uVar10) {
          __n = uVar9;
        }
        if (__n != 0) goto LAB_00418b40;
LAB_00418b78:
        lVar6 = uVar10 - uVar9;
        iVar5 = (int)lVar6;
        if (0x7fffffff < lVar6) break;
        if (-0x80000001 < lVar6) goto LAB_00418b4c;
LAB_00418b90:
        bVar1 = true;
        p_Var4 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
        p_Var8 = p_Var7;
      }
    } while( true );
  }
  p_Var8 = (_Rb_tree_node_base *)(param_1 + 8);
LAB_00418c04:
  if (*(_Rb_tree_node_base **)(param_1 + 0x18) == p_Var8) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = p_Var8;
    return auVar3 << 0x40;
  }
  p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
  __s1 = (char *)*param_2;
  uVar10 = param_2[1];
  __s2 = *(char **)(p_Var7 + 0x20);
  uVar9 = *(ulong *)(p_Var7 + 0x28);
  __n = uVar10;
  if (uVar9 < uVar10) {
    __n = uVar9;
  }
LAB_00418ba8:
  lVar6 = std::char_traits<char>::compare(__s2,__s1,__n);
  if ((int)lVar6 == 0) {
    lVar6 = uVar9 - uVar10;
    if (0x7fffffff < lVar6) goto LAB_00418bdc;
    if (lVar6 < -0x80000000) goto LAB_00418c34;
  }
  if ((int)lVar6 < 0) {
LAB_00418c34:
    auVar2._8_8_ = 0;
    auVar2._0_8_ = p_Var8;
    return auVar2 << 0x40;
  }
LAB_00418bdc:
  auVar11._8_8_ = 0;
  auVar11._0_8_ = p_Var7;
  return auVar11;
}

