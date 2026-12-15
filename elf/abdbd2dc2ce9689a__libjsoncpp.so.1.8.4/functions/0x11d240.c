// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::emplace_back<Json::PathArgument>
// address: 0x11d240
// body: available
// range: 0x11d240-0x11d35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::emplace_back<Json::PathArgument>(Json::PathArgument&&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::emplace_back<Json::PathArgument>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,PathArgument *param_1
          )

{
  string *this_00;
  string *this_01;
  ulong uVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  
  this_01 = *(string **)(this + 8);
  if (this_01 == *(string **)(this + 0x10)) {
    uVar1 = _M_check_len(this,1,"vector::_M_realloc_insert");
    lVar4 = *(long *)this;
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (0x666666666666666 < uVar1) {
        std::__throw_bad_alloc();
      }
      pvVar2 = operator_new(uVar1 * 0x28);
    }
    this_00 = (string *)((long)pvVar2 + ((long)this_01 - lVar4));
    if (this_00 != (string *)0x0) {
      std::__cxx11::string::string(this_00,(string *)param_1);
      *(undefined4 *)(this_00 + 0x20) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(this_00 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    }
    lVar4 = FUN_001182f4(*(undefined8 *)this,this_01,pvVar2);
    uVar3 = FUN_001182f4(this_01,*(undefined8 *)(this + 8),lVar4 + 0x28);
    _Destroy_aux<false>::__destroy<Json::PathArgument*>
              (*(PathArgument **)this,*(PathArgument **)(this + 8));
    FUN_001181ac(*(undefined8 *)this);
    *(void **)this = pvVar2;
    *(undefined8 *)(this + 8) = uVar3;
    *(void **)(this + 0x10) = (void *)((long)pvVar2 + uVar1 * 0x28);
  }
  else {
    if (this_01 != (string *)0x0) {
      std::__cxx11::string::string(this_01,(string *)param_1);
      *(undefined4 *)(this_01 + 0x20) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(this_01 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    }
    *(long *)(this + 8) = *(long *)(this + 8) + 0x28;
  }
  return;
}

