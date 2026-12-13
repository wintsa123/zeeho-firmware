// 功能：功能未能确认。
// rea decompile_all
// name: std::__uninitialized_move_if_noexcept_a<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
// address: 0x178f1c
// body: available
// range: 0x178f1c-0x178f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00178f5c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::function<void (std::vector<unsigned char, std::allocator<unsigned char> > const&)>*
   std::__uninitialized_move_if_noexcept_a<std::function<void (std::vector<unsigned char,
   std::allocator<unsigned char> > const&)>*, std::function<void (std::vector<unsigned char,
   std::allocator<unsigned char> > const&)>*, std::allocator<std::function<void
   (std::vector<unsigned char, std::allocator<unsigned char> > const&)> > >(std::function<void
   (std::vector<unsigned char, std::allocator<unsigned char> > const&)>*, std::function<void
   (std::vector<unsigned char, std::allocator<unsigned char> > const&)>*, std::function<void
   (std::vector<unsigned char, std::allocator<unsigned char> > const&)>*,
   std::allocator<std::function<void (std::vector<unsigned char, std::allocator<unsigned char> >
   const&)> >&) */

function *
std::
__uninitialized_move_if_noexcept_a<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
          (function *param_1,function *param_2,function *param_3,allocator *param_4)

{
  undefined8 uVar1;
  function *pfVar2;
  
  __make_move_if_noexcept_iterator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::move_iterator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::move_iterator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*>>
                    (param_2);
  pfVar2 = __uninitialized_copy_a<std::move_iterator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*>,std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>
                     (uVar1,uVar1,param_3,param_4);
  return pfVar2;
}

