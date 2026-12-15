// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_002380f4
// address: 0x2380f4
// body: available
// range: 0x2380f4-0x2381e7 inclusive
// range: 0x2381fc-0x238207 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002380f4(undefined8 param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *puVar4;
  CFSharedState<mmi::bt::PlaybackState> *pCVar5;
  type *ptVar6;
  undefined4 local_14;
  __shared_ptr a_Stack_10 [16];
  
  std::weak_ptr<mmi::utils::CFSharedState<mmi::bt::PlaybackState>>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_10);
  if (bVar1) {
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
    if (uVar3 < 4) {
      pCVar5 = (CFSharedState<mmi::bt::PlaybackState> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::PlaybackState>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::PlaybackState>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_10);
      mmi::utils::CFSharedState<mmi::bt::PlaybackState>::setError(pCVar5,0xffffffa6);
    }
    else {
      puVar4 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2)
      ;
      local_14 = *puVar4;
                    /* try { // try from 00238180 to 002381b7 has its CatchHandler @ 002381e8 */
      _mmi_vlog(6,"BtMusicManagerClient",0x13a,"Get playback state: %d",local_14);
      pCVar5 = (CFSharedState<mmi::bt::PlaybackState> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::PlaybackState>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::PlaybackState>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_10);
      ptVar6 = std::move<mmi::bt::PlaybackState&>((PlaybackState *)&local_14);
      mmi::utils::CFSharedState<mmi::bt::PlaybackState>::setValue(pCVar5,(PlaybackState *)ptVar6);
    }
  }
  std::shared_ptr<mmi::utils::CFSharedState<mmi::bt::PlaybackState>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::bt::PlaybackState>> *)a_Stack_10);
  iVar2 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)&DAT_00302528);
  mmi::utils::FutureHolder::removeFuture(iVar2);
  return;
}

