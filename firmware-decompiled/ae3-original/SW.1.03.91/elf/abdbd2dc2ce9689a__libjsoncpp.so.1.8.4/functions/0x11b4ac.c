// 功能：构造 Path 对象。
// rea decompile_all
// name: Json::Path::Path
// address: 0x11b4ac
// body: available
// range: 0x11b4ac-0x11b59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Path::Path(std::__cxx11::string const&, Json::PathArgument const&, Json::PathArgument
   const&, Json::PathArgument const&, Json::PathArgument const&, Json::PathArgument const&) */

void __thiscall
Json::Path::Path(Path *this,string *param_1,PathArgument *param_2,PathArgument *param_3,
                PathArgument *param_4,PathArgument *param_5,PathArgument *param_6)

{
  void *pvVar1;
  PathArgument *local_20;
  void *local_18;
  void *pvStack_10;
  long local_8;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  local_18 = (void *)0x0;
  pvStack_10 = (void *)0x0;
  local_8 = 0;
                    /* try { // try from 0011b4f4 to 0011b57b has its CatchHandler @ 0011b5a0 */
  pvVar1 = operator_new(0x28);
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  local_8 = (long)pvVar1 + 0x28;
  local_20 = param_2;
  local_18 = pvVar1;
  pvStack_10 = pvVar1;
  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
  emplace_back<Json::PathArgument_const*>
            ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
             &local_18,&local_20);
  local_20 = param_3;
  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
  emplace_back<Json::PathArgument_const*>
            ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
             &local_18,&local_20);
  local_20 = param_4;
  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
  emplace_back<Json::PathArgument_const*>
            ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
             &local_18,&local_20);
  local_20 = param_5;
  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
  emplace_back<Json::PathArgument_const*>
            ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
             &local_18,&local_20);
  local_20 = param_6;
  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
  emplace_back<Json::PathArgument_const*>
            ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
             &local_18,&local_20);
  makePath(this,param_1,(vector *)&local_18);
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  return;
}

