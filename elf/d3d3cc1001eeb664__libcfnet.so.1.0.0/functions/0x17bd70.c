// 功能：构造 vector 对象。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
// address: 0x17bd70
// body: available
// range: 0x17bd70-0x17be1b inclusive
// range: 0x17be44-0x17be53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0017be08 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<unsigned char, std::allocator<unsigned char> >::vector(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,vector *param_1)

{
  ulong uVar1;
  __alloc_traits<std::allocator<unsigned_char>> *this_00;
  undefined8 uVar2;
  undefined8 uVar3;
  uchar *puVar4;
  undefined8 uVar5;
  allocator aaStack_8 [8];
  
  uVar1 = size((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  this_00 = (__alloc_traits<std::allocator<unsigned_char>> *)
            _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                      ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  __gnu_cxx::__alloc_traits<std::allocator<unsigned_char>>::_S_select_on_copy
            (this_00,(allocator *)this_00);
                    /* try { // try from 0017bdc4 to 0017bdc7 has its CatchHandler @ 0017be1c */
  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,uVar1,aaStack_8);
  allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_8);
  begin((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  uVar2 = end((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  uVar5 = *(undefined8 *)this;
  uVar3 = _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
                    /* try { // try from 0017be08 to 0017be0b has its CatchHandler @ 0017be30 */
  puVar4 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*,unsigned_char>
                     (uVar3,uVar2,uVar5,uVar3);
  *(uchar **)(this + 8) = puVar4;
  return;
}

