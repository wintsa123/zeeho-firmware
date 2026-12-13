// 功能：__use_cache：执行函数调用运算。
// rea decompile_all
// name: std::__use_cache<std::__moneypunct_cache<char,false>>::operator()
// address: 0x3a5040
// body: available
// range: 0x3a5040-0x3a50fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__use_cache<std::__moneypunct_cache<char, false> >::TEMPNAMEPLACEHOLDERVALUE(std::locale
   const&) const */

long __thiscall
std::__use_cache<std::__moneypunct_cache<char,false>>::operator()
          (__use_cache<std::__moneypunct_cache<char,false>> *this,locale *param_1)

{
  ulong uVar1;
  long lVar2;
  __moneypunct_cache<char,false> *this_00;
  long lVar3;
  
  uVar1 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  lVar3 = *(long *)(*(long *)param_1 + 0x18);
  lVar2 = *(long *)(lVar3 + uVar1 * 8);
  if (lVar2 == 0) {
                    /* try { // try from 003a5088 to 003a508b has its CatchHandler @ 003a50fc */
    this_00 = operator_new(0x70);
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(undefined8 *)(this_00 + 0x18) = 0;
    *(undefined ***)this_00 = &PTR____moneypunct_cache_004b3790;
    this_00[0x20] = (__moneypunct_cache<char,false>)0x0;
    *(undefined2 *)(this_00 + 0x21) = 0;
    *(undefined8 *)(this_00 + 0x28) = 0;
    *(undefined8 *)(this_00 + 0x30) = 0;
    *(undefined8 *)(this_00 + 0x38) = 0;
    *(undefined8 *)(this_00 + 0x40) = 0;
    *(undefined8 *)(this_00 + 0x48) = 0;
    *(undefined8 *)(this_00 + 0x50) = 0;
    *(undefined8 *)(this_00 + 0x58) = 0;
    *(undefined4 *)(this_00 + 0x60) = 0;
    this_00[0x6f] = (__moneypunct_cache<char,false>)0x0;
                    /* try { // try from 003a50d0 to 003a50d3 has its CatchHandler @ 003a5108 */
    __moneypunct_cache<char,false>::_M_cache(this_00,param_1);
    locale::_Impl::_M_install_cache(*(_Impl **)param_1,(facet *)this_00,uVar1);
    return *(long *)(lVar3 + uVar1 * 8);
  }
  return lVar2;
}

