// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>::_M_realloc_insert<Json::OurReader::StructuredError_const&>
// address: 0x116f14
// body: available
// range: 0x116f14-0x11701b inclusive
// range: 0x117040-0x117057 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<Json::OurReader::StructuredError,
   std::allocator<Json::OurReader::StructuredError>
   >::_M_realloc_insert<Json::OurReader::StructuredError
   const&>(__gnu_cxx::__normal_iterator<Json::OurReader::StructuredError*,
   std::vector<Json::OurReader::StructuredError, std::allocator<Json::OurReader::StructuredError> >
   >, Json::OurReader::StructuredError const&) */

void __thiscall
std::vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>::
_M_realloc_insert<Json::OurReader::StructuredError_const&>
          (vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>
           *this,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = param_2 - *(long *)this;
  uVar3 = (*(long *)(this + 8) - *(long *)this >> 4) * -0x5555555555555555;
  uVar5 = uVar3;
  if (uVar3 == 0) {
    uVar5 = 1;
  }
  uVar5 = uVar3 + uVar5;
  if ((uVar5 < uVar3) || (0x555555555555555 < uVar5)) {
    uVar5 = 0x555555555555555;
  }
  else if (uVar5 == 0) {
    pvVar4 = (void *)0x0;
    goto LAB_00116f7c;
  }
  pvVar4 = operator_new(uVar5 * 0x30);
LAB_00116f7c:
  lVar1 = (long)pvVar4 + lVar6;
  if (lVar1 != 0) {
    *(undefined8 *)((long)pvVar4 + lVar6) = *param_3;
    *(undefined8 *)(lVar1 + 8) = param_3[1];
                    /* try { // try from 00116fe0 to 00116fe3 has its CatchHandler @ 0011701c */
    std::__cxx11::string::string((string *)(lVar1 + 0x10),(string *)(param_3 + 2));
  }
  lVar6 = FUN_00116740(*(undefined8 *)this,param_2,pvVar4);
  uVar2 = FUN_00116740(param_2,*(undefined8 *)(this + 8),lVar6 + 0x30);
  lVar1 = *(long *)(this + 8);
  for (lVar6 = *(long *)this; lVar1 != lVar6; lVar6 = lVar6 + 0x30) {
    std::__cxx11::string::_M_dispose();
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = pvVar4;
  *(undefined8 *)(this + 8) = uVar2;
  *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar5 * 0x30);
  return;
}

