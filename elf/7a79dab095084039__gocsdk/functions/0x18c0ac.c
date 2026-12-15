// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_map2umap 的调用。
// rea decompile_all
// name: FUN_0018c0ac
// address: 0x18c0ac
// body: available
// range: 0x18c0ac-0x18c27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0018c0ac(void)

{
  long lVar1;
  undefined8 uVar2;
  _Rb_tree_node_base *p_Var3;
  undefined1 auStack_78 [8];
  undefined4 local_70 [2];
  undefined8 local_68;
  _Rb_tree_node_base *local_60;
  _Rb_tree_node_base *local_58;
  undefined8 local_50;
  undefined **local_48;
  undefined8 local_40;
  undefined1 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_70[0] = 0;
  local_68 = 0;
  local_50 = 0;
  local_60 = (_Rb_tree_node_base *)local_70;
  lVar1 = tpidr_el0;
  local_58 = local_60;
  if (*(char *)(lVar1 + 0x40) == '\0') {
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar2 = __gnu_profile::__get__S_map2umap()::_S_map2umap;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_40 = FUN_0018d0a4();
      local_38 = 1;
      local_48 = &PTR_LAB_00253548;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 1;
      FUN_00196f74(uVar2,auStack_78,&local_48);
    }
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 0;
  }
  uVar2 = FUN_0018c03c(auStack_78,0);
  for (p_Var3 = local_60; p_Var3 != (_Rb_tree_node_base *)local_70;
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
    if (*(long **)(p_Var3 + 0x28) != (long *)0x0) {
      (**(code **)(**(long **)(p_Var3 + 0x28) + 8))();
    }
  }
  lVar1 = tpidr_el0;
  if (*(char *)(lVar1 + 0x40) == '\0') {
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    if (__gnu_profile::__get___state()::__state == 0) {
      FUN_00197304(__gnu_profile::__get__S_map2umap()::_S_map2umap,auStack_78);
    }
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 0;
  }
  FUN_0018e314(auStack_78,local_68);
  return uVar2;
}

