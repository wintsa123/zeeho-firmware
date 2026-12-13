// 功能：_Invoker：调用所包装的可调用对象。
// rea decompile_all
// name: std::thread::_Invoker<std::tuple<void(mmi::log::FourGMonitor::*)(),mmi::log::FourGMonitor*>>::_M_invoke<0ul,1ul>
// address: 0x189724
// body: available
// range: 0x189724-0x18976f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* decltype (__invoke((_S_declval<0ul>)(), (_S_declval<1ul>)()))
   std::thread::_Invoker<std::tuple<void (mmi::log::FourGMonitor::*)(), mmi::log::FourGMonitor*>
   >::_M_invoke<0ul, 1ul>(std::_Index_tuple<0ul, 1ul>) */

void std::thread::_Invoker<std::tuple<void(mmi::log::FourGMonitor::*)(),mmi::log::FourGMonitor*>>::
     _M_invoke<0ul,1ul>(tuple *param_1)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;
  
  ptVar1 = move<std::tuple<void(mmi::log::FourGMonitor::*)(),mmi::log::FourGMonitor*>&>(param_1);
  ptVar2 = get<0ul,void(mmi::log::FourGMonitor::*)(),mmi::log::FourGMonitor*>((tuple *)ptVar1);
  ptVar1 = move<std::tuple<void(mmi::log::FourGMonitor::*)(),mmi::log::FourGMonitor*>&>(param_1);
  ptVar3 = get<1ul,void(mmi::log::FourGMonitor::*)(),mmi::log::FourGMonitor*>((tuple *)ptVar1);
  __invoke<void(mmi::log::FourGMonitor::*)(),mmi::log::FourGMonitor*>
            ((_func_void *)ptVar2,(FourGMonitor **)ptVar3);
  return;
}

