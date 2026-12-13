// 功能：功能未能确认；可见对 _M_allocate、_M_get_Tp_allocator 的调用。
// rea decompile_all
// name: std::vector<short,std::allocator<short>>::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<short_const*,std::vector<short,std::allocator<short>>>>
// address: 0x1e70b8
// body: available
// range: 0x1e70b8-0x1e7107 inclusive
// range: 0x1e7130-0x1e713b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001e70fc */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* short* std::vector<short, std::allocator<short>
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<short const*, std::vector<short,
   std::allocator<short> > > >(unsigned long, __gnu_cxx::__normal_iterator<short const*,
   std::vector<short, std::allocator<short> > >, __gnu_cxx::__normal_iterator<short const*,
   std::vector<short, std::allocator<short> > >) */

short * __thiscall
std::vector<short,std::allocator<short>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<short_const*,std::vector<short,std::allocator<short>>>>
          (vector<short,std::allocator<short>> *this,ulong param_1,undefined8 param_3,
          undefined8 param_4)

{
  short *psVar1;
  undefined8 uVar2;
  
  psVar1 = (short *)_Vector_base<short,std::allocator<short>>::_M_allocate
                              ((_Vector_base<short,std::allocator<short>> *)this,param_1);
  uVar2 = _Vector_base<short,std::allocator<short>>::_M_get_Tp_allocator
                    ((_Vector_base<short,std::allocator<short>> *)this);
                    /* try { // try from 001e70fc to 001e70ff has its CatchHandler @ 001e7108 */
  __uninitialized_copy_a<__gnu_cxx::__normal_iterator<short_const*,std::vector<short,std::allocator<short>>>,short*,short>
            (uVar2,param_4,psVar1,uVar2);
  return psVar1;
}

