// 功能：UpgradeUtils：删除 AllFilesIfCheckFailed。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::deleteAllFilesIfCheckFailed
// address: 0x2af6a0
// body: available
// range: 0x2af6a0-0x2af847 inclusive
// range: 0x2af8d4-0x2af8e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::deleteAllFilesIfCheckFailed(mmi::upgrade::PackageInfo&) */

void mmi::upgrade::UpgradeUtils::deleteAllFilesIfCheckFailed(PackageInfo *param_1)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  string asStack_108 [32];
  undefined8 local_e8;
  undefined8 local_e0;
  string asStack_d8 [32];
  string asStack_b8 [32];
  string asStack_98 [32];
  string asStack_78 [32];
  string asStack_58 [32];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  long local_10;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_8;
  
  local_8 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *)
            (param_1 + 0x68);
  local_e0 = std::
             vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
             begin(local_8);
  local_e8 = std::
             vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
             end(local_8);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_e0,(__normal_iterator *)&local_e8), bVar1) {
    local_10 = __gnu_cxx::
               __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
               ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_e0);
    std::__cxx11::string::string(asStack_d8,(string *)(param_1 + 0x18));
                    /* try { // try from 002af714 to 002af717 has its CatchHandler @ 002af848 */
    cVar2 = verifySingleDownloadFile(local_10,asStack_d8);
    std::__cxx11::string::~string(asStack_d8);
    if (cVar2 != '\x01') {
      std::allocator<char>::allocator();
                    /* try { // try from 002af74c to 002af74f has its CatchHandler @ 002af8ac */
      std::__cxx11::string::string(asStack_38,"/datacache/ota",aaStack_18);
                    /* try { // try from 002af764 to 002af767 has its CatchHandler @ 002af89c */
      std::operator+(asStack_38,"/");
                    /* try { // try from 002af77c to 002af77f has its CatchHandler @ 002af88c */
      std::operator+(asStack_58,(string *)(local_10 + 0x18));
                    /* try { // try from 002af794 to 002af797 has its CatchHandler @ 002af87c */
      std::operator+(asStack_78,"/");
                    /* try { // try from 002af7ac to 002af7af has its CatchHandler @ 002af86c */
      std::operator+(asStack_98,(string *)(local_10 + 0x18));
                    /* try { // try from 002af7c4 to 002af7c7 has its CatchHandler @ 002af85c */
      std::operator+(asStack_b8,".zip");
      std::__cxx11::string::~string(asStack_b8);
      std::__cxx11::string::~string(asStack_98);
      std::__cxx11::string::~string(asStack_78);
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_38);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
      uVar3 = std::__cxx11::string::c_str(asStack_108);
                    /* try { // try from 002af828 to 002af833 has its CatchHandler @ 002af8c0 */
      _mmi_vlog(3,"UpgradeUtils",0x327,"delete file for verify failed: %s",uVar3);
      deleteFile(asStack_108);
      std::__cxx11::string::~string(asStack_108);
    }
    __gnu_cxx::
    __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
    ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                  *)&local_e0);
  }
  return;
}

