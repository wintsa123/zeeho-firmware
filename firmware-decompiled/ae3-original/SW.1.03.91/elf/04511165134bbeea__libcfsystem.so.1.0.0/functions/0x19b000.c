// 功能：_Optional_payload：构造内部数据。
// rea decompile_all
// name: std::_Optional_payload<std::vector<unsigned_char,std::allocator<unsigned_char>>,false,false>::_M_construct<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>
// address: 0x19b000
// body: available
// range: 0x19b000-0x19b05b inclusive
// range: 0x19b074-0x19b083 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::_Optional_payload<std::vector<unsigned char, std::allocator<unsigned char> >, false,
   false>::_M_construct<std::vector<unsigned char, std::allocator<unsigned char> >
   const&>(std::vector<unsigned char, std::allocator<unsigned char> > const&) */

void __thiscall
std::_Optional_payload<std::vector<unsigned_char,std::allocator<unsigned_char>>,false,false>::
_M_construct<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>
          (_Optional_payload<std::vector<unsigned_char,std::allocator<unsigned_char>>,false,false>
           *this,vector *param_1)

{
  vector *pvVar1;
  vector *pvVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  
  pvVar1 = forward<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>((type *)param_1);
  pvVar2 = __addressof<std::vector<unsigned_char,std::allocator<unsigned_char>>>((vector *)this);
  this_00 = operator_new(0x18,pvVar2);
                    /* try { // try from 0019b048 to 0019b04b has its CatchHandler @ 0019b05c */
  vector<unsigned_char,std::allocator<unsigned_char>>::vector(this_00,pvVar1);
  this[0x18] = (_Optional_payload<std::vector<unsigned_char,std::allocator<unsigned_char>>,false,false>
                )0x1;
  return;
}

