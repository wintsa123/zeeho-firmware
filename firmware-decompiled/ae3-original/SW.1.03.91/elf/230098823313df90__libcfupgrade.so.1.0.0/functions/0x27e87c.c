// 功能：UpgradeService：读取 DownloadStatus。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::getDownloadStatus
// address: 0x27e87c
// body: available
// range: 0x27e87c-0x27e9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::getDownloadStatus() */

undefined4 __thiscall mmi::upgrade::UpgradeService::getDownloadStatus(UpgradeService *this)

{
  char cVar1;
  bool bVar2;
  undefined8 local_30;
  undefined8 local_28;
  lock_guard<std::mutex> alStack_20 [8];
  long local_18;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_10;
  UpgradeService local_5;
  undefined4 local_4;
  
  local_4 = 0;
  cVar1 = tryGetDownloadResult(this);
  if (cVar1 == '\0') {
    _mmi_vlog(6,"mmi_upgrade",0x2e5,"try to get download status, download not finished");
  }
  else {
    local_5 = (UpgradeService)0x0;
    std::lock_guard<std::mutex>::lock_guard(alStack_20,(mutex *)(this + 0x780));
    local_5 = this[0x77c];
    std::lock_guard<std::mutex>::~lock_guard(alStack_20);
    if (local_5 == (UpgradeService)0x0) {
      local_10 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                  *)(this + 0xf0);
      local_28 = std::
                 vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                 ::begin(local_10);
      local_30 = std::
                 vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                 ::end(local_10);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_28,(__normal_iterator *)&local_30),
            bVar2) {
        local_18 = __gnu_cxx::
                   __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                   ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                *)&local_28);
        if (*(int *)(local_18 + 0xf8) != 0) {
          local_4 = 0xffffffff;
        }
        __gnu_cxx::
        __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
        ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                      *)&local_28);
      }
    }
    else {
      local_4 = 0xfffffffe;
    }
    this[0x268] = (UpgradeService)0x0;
    (**(code **)(*(long *)this + 0x38))(this,local_4);
  }
  _mmi_vlog(6,"mmi_upgrade",0x2e7,"Getting download status: %d",*(undefined4 *)(this + 0x26c));
  return *(undefined4 *)(this + 0x26c);
}

