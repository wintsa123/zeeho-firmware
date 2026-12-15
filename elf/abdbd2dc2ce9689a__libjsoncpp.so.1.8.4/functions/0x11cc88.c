// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_realloc_insert<std::__cxx11::string>
// address: 0x11cc88
// body: available
// range: 0x11cc88-0x11cd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_realloc_insert<std::__cxx11::string >(__gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::__cxx11::string&&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_realloc_insert<std::__cxx11::string>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,long param_2,
          string *param_3)

{
  string *this_00;
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  
  lVar2 = *(long *)this;
  uVar4 = *(long *)(this + 8) - lVar2 >> 5;
  uVar5 = uVar4;
  if (uVar4 == 0) {
    uVar5 = 1;
  }
  uVar5 = uVar4 + uVar5;
  if ((uVar5 < uVar4) || (0x7ffffffffffffff < uVar5)) {
    uVar5 = 0x7ffffffffffffff;
  }
  else if (uVar5 == 0) {
    pvVar6 = (void *)0x0;
    goto LAB_0011cce0;
  }
  pvVar6 = operator_new(uVar5 << 5);
LAB_0011cce0:
  this_00 = (string *)((long)pvVar6 + (param_2 - lVar2));
  if (this_00 != (string *)0x0) {
    std::__cxx11::string::string(this_00,param_3);
  }
  lVar2 = FUN_0011828c(*(undefined8 *)this,param_2,pvVar6);
  uVar3 = FUN_0011828c(param_2,*(undefined8 *)(this + 8),lVar2 + 0x20);
  lVar1 = *(long *)(this + 8);
  for (lVar2 = *(long *)this; lVar1 != lVar2; lVar2 = lVar2 + 0x20) {
    std::__cxx11::string::_M_dispose();
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = pvVar6;
  *(undefined8 *)(this + 8) = uVar3;
  *(void **)(this + 0x10) = (void *)((long)pvVar6 + uVar5 * 0x20);
  return;
}

