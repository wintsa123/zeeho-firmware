// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_realloc_insert<std::__cxx11::string_const&>
// address: 0x1210d4
// body: available
// range: 0x1210d4-0x121197 inclusive
// range: 0x1211d4-0x1211e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_realloc_insert<std::__cxx11::string
   const&>(__gnu_cxx::__normal_iterator<std::__cxx11::string*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, std::__cxx11::string const&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_realloc_insert<std::__cxx11::string_const&>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,long param_2,
          string *param_3)

{
  string *this_00;
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  ulong uVar5;
  
  lVar2 = *(long *)this;
  uVar1 = *(long *)(this + 8) - lVar2 >> 5;
  uVar5 = uVar1;
  if (uVar1 == 0) {
    uVar5 = 1;
  }
  uVar5 = uVar1 + uVar5;
  if ((uVar5 < uVar1) || (0x7ffffffffffffff < uVar5)) {
    uVar5 = 0x7ffffffffffffff;
  }
  else if (uVar5 == 0) {
    pvVar4 = (void *)0x0;
    goto LAB_0012112c;
  }
  pvVar4 = operator_new(uVar5 << 5);
LAB_0012112c:
  this_00 = (string *)((long)pvVar4 + (param_2 - lVar2));
  if (this_00 != (string *)0x0) {
                    /* try { // try from 00121190 to 00121193 has its CatchHandler @ 00121198 */
    std::__cxx11::string::string(this_00,param_3);
  }
  lVar2 = FUN_0011da60(*(undefined8 *)this,param_2,pvVar4);
  uVar3 = FUN_0011da60(param_2,*(undefined8 *)(this + 8),lVar2 + 0x20);
  _Destroy_aux<false>::__destroy<std::__cxx11::string*>(*(string **)this,*(string **)(this + 8));
  FUN_0011d874(*(undefined8 *)this);
  *(void **)this = pvVar4;
  *(undefined8 *)(this + 8) = uVar3;
  *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar5 * 0x20);
  return;
}

