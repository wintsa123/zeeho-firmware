// 功能：功能未能确认；可见对 cache_rpath_part_6、add_path_isra_2_constprop_8 的调用。
// rea decompile_all
// name: FUN_0010810c
// address: 0x10810c
// body: available
// range: 0x10810c-0x10810f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010810c(long param_1,long *param_2,char param_3)

{
  char cVar1;
  long lVar2;
  long lVar3;
  char acStack_18 [4];
  undefined4 uStack_14;
  long *plStack_10;
  long *plStack_8;
  
  if (param_3 == '\0') {
    lVar2 = *(long *)(param_1 + 0x128);
    plStack_8 = param_2 + ((ulong)*(uint *)(param_2 + 1) + 1) * 2;
  }
  else {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    plStack_8 = param_2 + 2;
    lVar2 = *(long *)(param_1 + 0x128);
  }
  uStack_14 = 0;
  acStack_18[0] = param_3;
  plStack_10 = param_2;
  if (lVar2 == 0) {
    uStack_14 = 0;
    lVar2 = param_1;
    do {
      lVar3 = *(long *)(lVar2 + 0x318);
      if (lVar3 != -1) {
        if (lVar3 == 0) {
          cVar1 = cache_rpath_part_6(lVar2,lVar2 + 0x318,0xf,"RPATH");
          if (cVar1 == '\0') goto LAB_00108204;
          lVar3 = *(long *)(lVar2 + 0x318);
        }
        add_path_isra_2_constprop_8(acStack_18,lVar3);
      }
LAB_00108204:
      lVar3 = _rtld_global;
      lVar2 = *(long *)(lVar2 + 0x2d8);
    } while (lVar2 != 0);
    if ((((*(long *)(param_1 + 0x30) == 0) && (_rtld_global != 0)) &&
        ((*(byte *)(_rtld_global + 0x314) & 3) != 2 && param_1 != _rtld_global)) &&
       (lVar2 = *(long *)(_rtld_global + 0x318), lVar2 != -1)) {
      if (lVar2 == 0) {
        cVar1 = cache_rpath_part_6(_rtld_global,_rtld_global + 0x318,0xf,"RPATH");
        if (cVar1 == '\0') goto LAB_0010815c;
        lVar2 = *(long *)(lVar3 + 0x318);
      }
      add_path_isra_2_constprop_8(acStack_18,lVar2);
    }
  }
LAB_0010815c:
  add_path_isra_2_constprop_8(acStack_18,env_path_list);
  lVar2 = *(long *)(param_1 + 0x3a8);
  if (lVar2 != -1) {
    if (lVar2 == 0) {
      cVar1 = cache_rpath_part_6(param_1,param_1 + 0x3a8,0x1d,"RUNPATH");
      if (cVar1 == '\0') goto LAB_00108188;
      lVar2 = *(long *)(param_1 + 0x3a8);
    }
    add_path_isra_2_constprop_8(acStack_18,lVar2);
  }
LAB_00108188:
  if ((*(uint *)(param_1 + 0x3d4) >> 0xb & 1) == 0) {
    add_path_isra_2_constprop_8(acStack_18,rtld_search_dirs);
  }
  if (param_3 != '\0') {
    *param_2 = *param_2 + ((ulong)*(uint *)(param_2 + 1) + 1) * 0x10;
  }
  return;
}

