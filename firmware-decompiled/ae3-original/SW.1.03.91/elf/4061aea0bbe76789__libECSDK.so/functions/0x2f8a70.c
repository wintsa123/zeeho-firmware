// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::emplace_back<Json::PathArgument>
// address: 0x2f8a70
// body: available
// range: 0x2f8a70-0x2f8aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f8ae8 to 0x1e5710 std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::_M_realloc_insert<Json::PathArgument> (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::emplace_back<Json::PathArgument>(Json::PathArgument&&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::emplace_back<Json::PathArgument>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,PathArgument *param_1
          )

{
  long *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  
  plVar1 = *(long **)(this + 8);
  if (plVar1 == *(long **)(this + 0x10)) {
    _M_realloc_insert<Json::PathArgument>(this,plVar1,param_1);
    return;
  }
  lVar4 = 0;
  if (plVar1 != (long *)0x0) {
    *plVar1 = (long)(plVar1 + 2);
    if (*(PathArgument **)param_1 == param_1 + 0x10) {
      lVar4 = *(long *)(param_1 + 0x18);
      plVar1[2] = *(long *)(param_1 + 0x10);
      plVar1[3] = lVar4;
    }
    else {
      *plVar1 = (long)*(PathArgument **)param_1;
      plVar1[2] = *(long *)(param_1 + 0x10);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    plVar1[1] = *(long *)(param_1 + 8);
    param_1[0x10] = (PathArgument)0x0;
    uVar3 = *(undefined4 *)(param_1 + 0x24);
    *(PathArgument **)param_1 = param_1 + 0x10;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined4 *)(plVar1 + 4) = uVar2;
    *(undefined4 *)((long)plVar1 + 0x24) = uVar3;
    lVar4 = *(long *)(this + 8);
  }
  *(long *)(this + 8) = lVar4 + 0x28;
  return;
}

