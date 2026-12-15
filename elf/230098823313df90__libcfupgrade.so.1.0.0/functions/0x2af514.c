// 功能：功能未能确认；记录 UpgradeUtils 日志“verifyDownloadFiles packageInfo.packageFiles is empty”。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::verifyDownloadFiles
// address: 0x2af514
// body: available
// range: 0x2af514-0x2af66b inclusive
// range: 0x2af694-0x2af69f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::verifyDownloadFiles(mmi::upgrade::PackageInfo&) */

undefined8 mmi::upgrade::UpgradeUtils::verifyDownloadFiles(PackageInfo *param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 local_58;
  string asStack_50 [32];
  string asStack_30 [32];
  long local_10;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_8;
  
  cVar1 = std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
          empty((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                 *)(param_1 + 0x68));
  if (cVar1 == '\0') {
    local_8 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *
              )(param_1 + 0x68);
    local_58 = std::
               vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
               begin(local_8);
    local_60 = std::
               vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
               end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_58,(__normal_iterator *)&local_60), bVar2)
    {
      local_10 = __gnu_cxx::
                 __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                 ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                              *)&local_58);
      bVar2 = std::operator==("ADDM",(string *)(local_10 + 0x18));
      if (bVar2) {
        std::__cxx11::string::string(asStack_50,(string *)(param_1 + 0x18));
                    /* try { // try from 002af5ec to 002af5ef has its CatchHandler @ 002af66c */
        cVar1 = verifyADDMDownloadFile(local_10,asStack_50);
        std::__cxx11::string::~string(asStack_50);
        if (cVar1 != '\x01') {
          return 0;
        }
      }
      else {
        std::__cxx11::string::string(asStack_30,(string *)(param_1 + 0x18));
                    /* try { // try from 002af630 to 002af633 has its CatchHandler @ 002af680 */
        cVar1 = verifySingleDownloadFile(local_10,asStack_30);
        std::__cxx11::string::~string(asStack_30);
        if (cVar1 != '\x01') {
          return 0;
        }
      }
      __gnu_cxx::
      __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
      ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                    *)&local_58);
    }
    uVar3 = 1;
  }
  else {
    _mmi_vlog(3,"UpgradeUtils",0x310,"verifyDownloadFiles packageInfo.packageFiles is empty");
    uVar3 = 0;
  }
  return uVar3;
}

