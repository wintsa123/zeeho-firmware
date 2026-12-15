// 功能：UpgradeService：通知 DownloadFailedToServer。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyDownloadFailedToServer
// address: 0x28d8ac
// body: available
// range: 0x28d8ac-0x28da37 inclusive
// range: 0x28da60-0x28da6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyDownloadFailedToServer() */

void __thiscall mmi::upgrade::UpgradeService::notifyDownloadFailedToServer(UpgradeService *this)

{
  bool bVar1;
  char cVar2;
  undefined8 local_60;
  undefined8 local_58;
  string asStack_50 [32];
  string asStack_30 [32];
  long local_10;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_8;
  
  local_8 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *)
            (this + 0xf0);
  local_58 = std::
             vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
             begin(local_8);
  local_60 = std::
             vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
             end(local_8);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_58,(__normal_iterator *)&local_60), bVar1) {
    local_10 = __gnu_cxx::
               __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
               ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_58);
    bVar1 = std::operator==("ADDM",(string *)(local_10 + 0x18));
    if (bVar1) {
      std::__cxx11::string::string(asStack_50,(string *)(this + 0xa0));
                    /* try { // try from 0028d940 to 0028d943 has its CatchHandler @ 0028da38 */
      cVar2 = UpgradeUtils::verifyADDMDownloadFile(local_10,asStack_50);
      std::__cxx11::string::~string(asStack_50);
      if (cVar2 != '\x01') {
        notifyDownloadEventToCloud
                  (this,0xffffffff,local_10 + 0x18,this + 0xc0,local_10 + 0x38,0xffffff08);
      }
    }
    else {
      std::__cxx11::string::string(asStack_30,(string *)(this + 0xa0));
                    /* try { // try from 0028d9b4 to 0028d9b7 has its CatchHandler @ 0028da4c */
      cVar2 = UpgradeUtils::verifySingleDownloadFile(local_10,asStack_30);
      std::__cxx11::string::~string(asStack_30);
      if (cVar2 != '\x01') {
        notifyDownloadEventToCloud
                  (this,0xffffffff,local_10 + 0x18,this + 0xc0,local_10 + 0x38,0xffffff08);
      }
    }
    __gnu_cxx::
    __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
    ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                  *)&local_58);
  }
  (**(code **)(*(long *)this + 0x128))(this,3,0xffffff08);
  return;
}

