// 功能：功能未能确认；可见对 count 的调用。
// rea decompile_all
// name: std::chrono::__duration_cast_impl<std::chrono::duration<double,std::ratio<1l,1l>>,std::ratio<1l,1000000000l>,double,true,false>::__cast<long,std::ratio<1l,1000000000l>>
// address: 0x17dee4
// body: available
// range: 0x17dee4-0x17df2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::chrono::duration<double, std::ratio<1l, 1l> >
   std::chrono::__duration_cast_impl<std::chrono::duration<double, std::ratio<1l, 1l> >,
   std::ratio<1l, 1000000000l>, double, true, false>::__cast<long, std::ratio<1l, 1000000000l>
   >(std::chrono::duration<long, std::ratio<1l, 1000000000l> > const&) */

undefined1  [16]
std::chrono::
__duration_cast_impl<std::chrono::duration<double,std::ratio<1l,1l>>,std::ratio<1l,1000000000l>,double,true,false>
::__cast<long,std::ratio<1l,1000000000l>>(duration_conflict *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong local_10;
  double local_8;
  
  lVar1 = duration<long,std::ratio<1l,1000000000l>>::count
                    ((duration<long,std::ratio<1l,1000000000l>> *)param_1);
  local_8 = (double)lVar1 / 1000000000.0;
  duration<double,std::ratio<1l,1l>>::duration<double,void>
            ((duration<double,std::ratio<1l,1l>> *)&local_10,&local_8);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = local_10;
  return auVar2;
}

