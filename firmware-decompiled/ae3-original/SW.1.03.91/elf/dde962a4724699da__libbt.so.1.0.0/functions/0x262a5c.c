// 功能：构造 vector 对象。
// rea decompile_all
// name: std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::vector
// address: 0x262a5c
// body: available
// range: 0x262a5c-0x262b07 inclusive
// range: 0x262b30-0x262b3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00262af4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<mmi::bt::CallRecord, std::allocator<mmi::bt::CallRecord>
   >::vector(std::vector<mmi::bt::CallRecord, std::allocator<mmi::bt::CallRecord> > const&) */

void __thiscall
std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::vector
          (vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>> *this,vector *param_1)

{
  ulong uVar1;
  __alloc_traits<std::allocator<mmi::bt::CallRecord>> *this_00;
  undefined8 uVar2;
  undefined8 uVar3;
  CallRecord *pCVar4;
  undefined8 uVar5;
  allocator aaStack_8 [8];
  
  uVar1 = size((vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>> *)param_1);
  this_00 = (__alloc_traits<std::allocator<mmi::bt::CallRecord>> *)
            _Vector_base<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::
            _M_get_Tp_allocator((_Vector_base<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>
                                 *)param_1);
  __gnu_cxx::__alloc_traits<std::allocator<mmi::bt::CallRecord>>::_S_select_on_copy
            (this_00,(allocator *)this_00);
                    /* try { // try from 00262ab0 to 00262ab3 has its CatchHandler @ 00262b08 */
  _Vector_base<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::_Vector_base
            ((_Vector_base<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>> *)this,uVar1,
             aaStack_8);
  allocator<mmi::bt::CallRecord>::~allocator((allocator<mmi::bt::CallRecord> *)aaStack_8);
  begin((vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>> *)param_1);
  uVar2 = end((vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>> *)param_1);
  uVar5 = *(undefined8 *)this;
  uVar3 = _Vector_base<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::_M_get_Tp_allocator
                    ((_Vector_base<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>> *)this);
                    /* try { // try from 00262af4 to 00262af7 has its CatchHandler @ 00262b1c */
  pCVar4 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<mmi::bt::CallRecord_const*,std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>,mmi::bt::CallRecord*,mmi::bt::CallRecord>
                     (uVar3,uVar2,uVar5,uVar3);
  *(CallRecord **)(this + 8) = pCVar4;
  return;
}

