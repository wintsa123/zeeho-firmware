// 功能：Path：添加 PathInArg。
// rea decompile_all
// name: Json::Path::addPathInArg
// address: 0x1e1600
// body: available
// range: 0x1e1600-0x1e16b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e16b0 to 0x1974c0 std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::_M_realloc_insert<Json::PathArgument_const&> (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Path::addPathInArg(std::__cxx11::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&,
   __gnu_cxx::__normal_iterator<Json::PathArgument const* const*, std::vector<Json::PathArgument
   const*, std::allocator<Json::PathArgument const*> > >&, Json::PathArgument::Kind) */

void __thiscall
Json::Path::addPathInArg(Path *this,undefined8 param_2_00,long param_2,long *param_3,int param_5)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  
  puVar4 = (undefined8 *)*param_3;
  if (puVar4 == *(undefined8 **)(param_2 + 8)) {
    return;
  }
  plVar5 = (long *)*puVar4;
  if (*(int *)((long)plVar5 + 0x24) != param_5) {
    return;
  }
  plVar2 = *(long **)(this + 8);
  plVar3 = *(long **)(this + 0x10);
  *param_3 = (long)(puVar4 + 1);
  if (plVar2 == plVar3) {
    std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
    _M_realloc_insert<Json::PathArgument_const&>
              ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,plVar2,plVar5);
    return;
  }
  lVar6 = 0;
  if (plVar2 != (long *)0x0) {
    *plVar2 = (long)(plVar2 + 2);
    FUN_001ddc00(plVar2,*plVar5,*plVar5 + plVar5[1]);
    uVar1 = *(undefined4 *)((long)plVar5 + 0x24);
    *(int *)(plVar2 + 4) = (int)plVar5[4];
    *(undefined4 *)((long)plVar2 + 0x24) = uVar1;
    lVar6 = *(long *)(this + 8);
  }
  *(long *)(this + 8) = lVar6 + 0x28;
  return;
}

