// 功能：功能未能确认；可见对 memcmp、std::__cxx11::string::compare 的调用。
// rea decompile_all
// name: FUN_0041ced0
// address: 0x41ced0
// body: available
// range: 0x41ced0-0x41d0b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_0041ced0(long param_1,long *param_2,long *param_3)

{
  _Rb_tree_node_base *p_Var1;
  long lVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  _Rb_tree_node_base *p_Var6;
  ulong uVar7;
  size_t __n;
  long lVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  void *__s1;
  ulong uVar11;
  ulong uVar12;
  
  p_Var6 = operator_new(0xf8);
  lVar2 = *param_2;
  lVar3 = param_2[1];
  *(_Rb_tree_node_base **)(p_Var6 + 0x20) = p_Var6 + 0x30;
                    /* try { // try from 0041cf14 to 0041cf17 has its CatchHandler @ 0041d17c */
  FUN_0040bb60((string *)(p_Var6 + 0x20),lVar2,lVar2 + lVar3);
  *(_Rb_tree_node_base **)(p_Var6 + 0x40) = p_Var6 + 0x50;
                    /* try { // try from 0041cf30 to 0041cf33 has its CatchHandler @ 0041d174 */
  FUN_0040bb60(p_Var6 + 0x40,*param_3,*param_3 + param_3[1]);
  *(_Rb_tree_node_base **)(p_Var6 + 0x60) = p_Var6 + 0x70;
                    /* try { // try from 0041cf4c to 0041cf4f has its CatchHandler @ 0041d0b4 */
  FUN_0040bb60(p_Var6 + 0x60,param_3[4],param_3[4] + param_3[5]);
  *(_Rb_tree_node_base **)(p_Var6 + 0x80) = p_Var6 + 0x90;
                    /* try { // try from 0041cf68 to 0041cf6b has its CatchHandler @ 0041d100 */
  FUN_0040bb60(p_Var6 + 0x80,param_3[8],param_3[8] + param_3[9]);
  *(_Rb_tree_node_base **)(p_Var6 + 0xa0) = p_Var6 + 0xb0;
                    /* try { // try from 0041cf84 to 0041cf87 has its CatchHandler @ 0041d164 */
  FUN_0040bb60(p_Var6 + 0xa0,param_3[0xc],param_3[0xc] + param_3[0xd]);
  *(undefined8 *)(p_Var6 + 0xc0) = 0;
  *(long *)(p_Var6 + 200) = param_3[0x11];
  lVar8 = param_3[0x13];
  lVar2 = param_3[0x14];
  lVar3 = param_3[0x15];
  *(undefined8 *)(p_Var6 + 0xd0) = 0;
  *(long *)(p_Var6 + 0xd8) = lVar8;
  *(long *)(p_Var6 + 0xe0) = lVar2;
  *(long *)(p_Var6 + 0xe8) = lVar3;
  *(undefined8 *)(p_Var6 + 0xf0) = 0;
                    /* try { // try from 0041cfbc to 0041cfbf has its CatchHandler @ 0041d134 */
  FUN_00411248();
  p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  if (p_Var9 == (_Rb_tree_node_base *)0x0) {
    bVar4 = true;
    p_Var10 = p_Var1;
  }
  else {
    uVar12 = *(ulong *)(p_Var6 + 0x28);
    uVar11 = *(ulong *)(p_Var9 + 0x28);
    __s1 = *(void **)(p_Var6 + 0x20);
    __n = uVar12;
    if (uVar11 < uVar12) {
      __n = uVar11;
    }
    if (__n == 0) goto LAB_0041d020;
LAB_0041cff0:
    uVar5 = memcmp(__s1,*(void **)(p_Var9 + 0x20),__n);
    uVar7 = (ulong)uVar5;
    if (uVar5 == 0) goto LAB_0041d020;
LAB_0041d000:
    p_Var10 = p_Var9;
    if ((int)uVar7 < 0) goto LAB_0041d038;
    while (p_Var9 = *(_Rb_tree_node_base **)(p_Var10 + 0x18), p_Var9 != (_Rb_tree_node_base *)0x0) {
      while( true ) {
        uVar11 = *(ulong *)(p_Var9 + 0x28);
        __n = uVar12;
        if (uVar11 < uVar12) {
          __n = uVar11;
        }
        if (__n != 0) goto LAB_0041cff0;
LAB_0041d020:
        uVar7 = uVar12 - uVar11;
        p_Var10 = p_Var9;
        if (0x7fffffff < (long)uVar7) break;
        if (-0x80000001 < (long)uVar7) goto LAB_0041d000;
LAB_0041d038:
        p_Var9 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
        if (p_Var9 == (_Rb_tree_node_base *)0x0) goto LAB_0041d040;
      }
    }
LAB_0041d040:
    if (p_Var1 == p_Var10) {
      bVar4 = true;
    }
    else {
      uVar11 = std::__cxx11::string::compare((string *)(p_Var6 + 0x20),(string *)(p_Var10 + 0x20));
      bVar4 = (bool)((byte)(uVar11 >> 0x1f) & 1);
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar4,p_Var6,p_Var10,p_Var1);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return p_Var6;
}

