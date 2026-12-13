// 功能：功能未能确认；记录 mmi_upgrade 日志“download failed”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::tryGetDownloadResult
// address: 0x27c42c
// body: available
// range: 0x27c42c-0x27c5d3 inclusive
// range: 0x27c628-0x27c633 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::tryGetDownloadResult() */

undefined8 __thiscall mmi::upgrade::UpgradeService::tryGetDownloadResult(UpgradeService *this)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 local_40;
  undefined8 local_38;
  lock_guard<std::mutex> alStack_30 [8];
  duration<long,std::ratio<1l,1000l>> adStack_28 [12];
  int local_1c;
  long local_18;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_10;
  int local_8;
  int local_4;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_30,(mutex *)(this + 0x5d0));
  cVar1 = std::__basic_future<void>::valid((__basic_future<void> *)(this + 0x5c0));
  if (cVar1 == '\x01') {
    local_1c = 0;
    std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_28,&local_1c);
    local_8 = std::__basic_future<void>::wait_for<long,std::ratio<1l,1000l>>
                        ((__basic_future<void> *)(this + 0x5c0),(duration *)adStack_28);
    if (local_8 == 0) {
      local_4 = 0;
      local_10 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                  *)(this + 0xf0);
      local_38 = std::
                 vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                 ::begin(local_10);
      local_40 = std::
                 vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                 ::end(local_10);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_38,(__normal_iterator *)&local_40),
            bVar2) {
        local_18 = __gnu_cxx::
                   __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                   ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                *)&local_38);
        uVar3 = std::__cxx11::string::c_str((string *)(local_18 + 0x18));
                    /* try { // try from 0027c55c to 0027c5b7 has its CatchHandler @ 0027c5d4 */
        _mmi_vlog(6,"mmi_upgrade",0x134,
                  "download finished, packageFile: module=%s, downloadStatus=%d",uVar3,
                  *(undefined4 *)(local_18 + 0xf8));
        if (*(int *)(local_18 + 0xf8) != 0) {
          local_4 = *(int *)(local_18 + 0xf8);
        }
        __gnu_cxx::
        __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
        ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                      *)&local_38);
      }
      if (local_4 != 0) {
        _mmi_vlog(6,"mmi_upgrade",0x13a,"download failed");
      }
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
                    /* try { // try from 0027c48c to 0027c4bf has its CatchHandler @ 0027c614 */
    _mmi_vlog(3,"mmi_upgrade",0x129,"mDownloadFuture is not valid");
    uVar3 = 0;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_30);
  return uVar3;
}

