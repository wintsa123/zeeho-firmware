// 功能：new_allocator：在指定位置构造对象。
// rea decompile_all
// name: __gnu_cxx::new_allocator<mmi::utils::CFFuture<mmi::settings::DepartureShutdownSetting>>::construct<mmi::utils::CFFuture<mmi::settings::DepartureShutdownSetting>,std::shared_ptr<mmi::utils::CFSharedState<mmi::settings::DepartureShutdownSetting>>&>
// address: 0x1bbf28
// body: available
// range: 0x1bbf28-0x1bbf87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void __gnu_cxx::new_allocator<mmi::utils::CFFuture<mmi::settings::DepartureShutdownSetting>
   >::construct<mmi::utils::CFFuture<mmi::settings::DepartureShutdownSetting>,
   std::shared_ptr<mmi::utils::CFSharedState<mmi::settings::DepartureShutdownSetting>
   >&>(mmi::utils::CFFuture<mmi::settings::DepartureShutdownSetting>*,
   std::shared_ptr<mmi::utils::CFSharedState<mmi::settings::DepartureShutdownSetting> >&) */

void __thiscall
__gnu_cxx::new_allocator<mmi::utils::CFFuture<mmi::settings::DepartureShutdownSetting>>::
construct<mmi::utils::CFFuture<mmi::settings::DepartureShutdownSetting>,std::shared_ptr<mmi::utils::CFSharedState<mmi::settings::DepartureShutdownSetting>>&>
          (new_allocator<mmi::utils::CFFuture<mmi::settings::DepartureShutdownSetting>> *this,
          CFFuture *param_1,shared_ptr *param_2)

{
  shared_ptr *psVar1;
  CFFuture<mmi::settings::DepartureShutdownSetting> *pCVar2;
  shared_ptr<mmi::utils::CFSharedState<mmi::settings::DepartureShutdownSetting>> asStack_10 [16];
  
  psVar1 = std::
           forward<std::shared_ptr<mmi::utils::CFSharedState<mmi::settings::DepartureShutdownSetting>>&>
                     ((type *)param_2);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::settings::DepartureShutdownSetting>>::shared_ptr
            (asStack_10,psVar1);
  pCVar2 = operator_new(0x10,param_1);
  mmi::utils::CFFuture<mmi::settings::DepartureShutdownSetting>::CFFuture(pCVar2,asStack_10);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::settings::DepartureShutdownSetting>>::~shared_ptr
            (asStack_10);
  return;
}

