// 功能：UpgradeService：处理 RequestStartUpgrade。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::handleRequestStartUpgrade
// address: 0x23a18c
// body: available
// range: 0x23a18c-0x23a457 inclusive
// range: 0x23a470-0x23a47b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::handleRequestStartUpgrade() */

void __thiscall mmi::upgrade::UpgradeService::handleRequestStartUpgrade(UpgradeService *this)

{
  char cVar1;
  bool bVar2;
  string *psVar3;
  DownloadProgressAggregator *pDVar4;
  string asStack_38 [32];
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  char local_9;
  undefined4 local_8;
  undefined4 local_4;
  
  _mmi_vlog(3,"mmi_upgrade",0x6aa,"handleRequestStartUpgrade");
  local_14 = 0;
  local_9 = (**(code **)(*(long *)this + 0x270))(this,&local_14);
  if (local_14 == 200) {
    if (local_9 == '\0') {
      (**(code **)(*(long *)this + 0x130))(this,1,0,0,0);
    }
    else {
      cVar1 = UpgradeUtils::verifyDownloadFiles((PackageInfo *)(this + 0x88));
      if (cVar1 == '\0') {
        local_4 = 0;
        local_8 = 0;
        bVar2 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(this + 0x7e8));
        if (bVar2) {
          pDVar4 = (DownloadProgressAggregator *)
                   std::
                   unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                   ::operator->((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                                 *)(this + 0x7e8));
          local_4 = DownloadProgressAggregator::getAggregatePercent(pDVar4);
          pDVar4 = (DownloadProgressAggregator *)
                   std::
                   unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                   ::operator->((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                                 *)(this + 0x7e8));
          local_8 = DownloadProgressAggregator::getRemainingSeconds(pDVar4);
        }
        (**(code **)(*(long *)this + 0x130))(this,3,local_4,0,local_8);
      }
      else {
        local_18 = 0;
        cVar1 = (**(code **)(*(long *)this + 0x1e8))(this,&local_18);
        if (cVar1 == '\0') {
          local_10 = local_18;
                    /* try { // try from 0023a31c to 0023a32b has its CatchHandler @ 0023a458 */
          psVar3 = (string *)
                   std::
                   map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                   ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                         *)&DAT_0035db80,(UpgradeFailedCode *)&local_10);
          std::__cxx11::string::string(asStack_38,psVar3);
                    /* try { // try from 0023a354 to 0023a3ab has its CatchHandler @ 0023a45c */
          (**(code **)(*(long *)this + 0x130))(this,0xfffffffd,0,local_18,0);
          (**(code **)(*(long *)this + 0x1b0))(this,asStack_38);
          (**(code **)(*(long *)this + 0x1a0))(this,0);
          (**(code **)(*(long *)this + 0x280))(this);
          std::__cxx11::string::~string(asStack_38);
        }
        else {
          (**(code **)(*(long *)this + 0x68))(this,0);
          (**(code **)(*(long *)this + 0x1a0))(this,3);
          (**(code **)(*(long *)this + 0x130))(this,4,0,0,0);
        }
      }
    }
  }
  else {
    _mmi_vlog(3,"mmi_upgrade",0x6ae,"query execute upgrade: false, httpCode=%d",local_14);
    (**(code **)(*(long *)this + 0x130))(this,0xfffffffd,0,0xff23,0);
  }
  return;
}

