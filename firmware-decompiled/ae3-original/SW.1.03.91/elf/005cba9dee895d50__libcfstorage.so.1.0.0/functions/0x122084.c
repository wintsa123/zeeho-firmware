// 功能：vector：预留存储容量。
// rea decompile_all
// name: std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
// address: 0x122084
// body: available
// range: 0x122084-0x1221d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00122124 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::reserve(unsigned long)
    */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,ulong param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *pvVar4;
  string *psVar5;
  allocator *paVar6;
  string *psVar7;
  string *psVar8;
  
  uVar1 = max_size(this);
  if (uVar1 < param_1) {
    std::__throw_length_error("vector::reserve");
  }
  uVar1 = capacity(this);
  if (uVar1 < param_1) {
    lVar2 = size(this);
    uVar3 = __make_move_if_noexcept_iterator<std::__cxx11::string,std::move_iterator<std::__cxx11::string*>>
                      (*(string **)this);
    pvVar4 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
             __make_move_if_noexcept_iterator<std::__cxx11::string,std::move_iterator<std::__cxx11::string*>>
                       (*(string **)(this + 8));
    psVar5 = _M_allocate_and_copy<std::move_iterator<std::__cxx11::string*>>
                       (pvVar4,param_1,uVar3,pvVar4);
    psVar7 = *(string **)this;
    psVar8 = *(string **)(this + 8);
    paVar6 = (allocator *)
             _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
             _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                  *)this);
    _Destroy<std::__cxx11::string*,std::__cxx11::string>(psVar7,psVar8,paVar6);
    _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_deallocate
              ((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
               *(string **)this,*(long *)(this + 0x10) - *(long *)this >> 5);
    *(string **)this = psVar5;
    *(string **)(this + 8) = psVar5 + lVar2 * 0x20;
    *(ulong *)(this + 0x10) = *(long *)this + param_1 * 0x20;
  }
  return;
}

