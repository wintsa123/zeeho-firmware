// 功能：OtaObserver：处理 OtaStatusChanged 事件。
// rea decompile_all
// name: mmi::theme::OtaObserver::onOtaStatusChanged
// address: 0x160290
// body: available
// range: 0x160290-0x1603e3 inclusive
// range: 0x1603f8-0x160403 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::OtaObserver::onOtaStatusChanged(mmi::upgrade::OtaNotifyInfo) */

void __thiscall mmi::theme::OtaObserver::onOtaStatusChanged(OtaObserver *this,long param_2)

{
  bool bVar1;
  int iVar2;
  DownloadTask *pDVar3;
  long lVar4;
  undefined1 uVar5;
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_20 [32];
  
  if ((*(int *)(param_2 + 8) == 5) || (*(int *)(param_2 + 8) == 6)) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  *(undefined1 *)(*(long *)(this + 8) + 0x25e) = uVar5;
  if (*(char *)(*(long *)(this + 8) + 0x25e) == '\0') goto LAB_00160398;
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(*(long *)(this + 8) + 0x1c8));
  if (bVar1) {
    pDVar3 = (DownloadTask *)
             std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false> *)
                        (*(long *)(this + 8) + 0x1c8));
    iVar2 = DownloadTask::getDownloadState(pDVar3);
    if (iVar2 != 0) goto LAB_00160334;
    bVar1 = true;
  }
  else {
LAB_00160334:
    bVar1 = false;
  }
  if (bVar1) {
    lVar4 = *(long *)(this + 8);
    std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
              ((_func_decltype_nullptr *)afStack_20);
                    /* try { // try from 00160368 to 0016036b has its CatchHandler @ 001603e4 */
    mmi::utils::BaseService::removeMessages(lVar4 + 8,2,afStack_20);
    std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_20);
    pDVar3 = (DownloadTask *)
             std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false> *)
                        (*(long *)(this + 8) + 0x1c8));
    DownloadTask::stop(pDVar3);
    ThemeManagerService::uploadThemeDownloadState(*(ThemeManagerService **)(this + 8),1);
  }
LAB_00160398:
  _mmi_vlog(6,PTR_s_Theme_00197260,0x75,"m_isInOta:%d status:%d",
            *(undefined1 *)(*(long *)(this + 8) + 0x25e),*(undefined4 *)(param_2 + 8));
  return;
}

