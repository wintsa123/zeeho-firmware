// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::getReportModuleName[abi:cxx11]
// address: 0x28fce0
// body: available
// range: 0x28fce0-0x28fe17 inclusive
// range: 0x28fe50-0x28fe5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::getReportModuleName[abi:cxx11]() */

void mmi::upgrade::UpgradeService::getReportModuleName_abi_cxx11_(void)

{
  bool bVar1;
  char cVar2;
  long in_x0;
  long lVar3;
  string *in_x8;
  undefined8 local_58;
  undefined8 local_50;
  string asStack_48 [32];
  allocator aaStack_28 [8];
  allocator aaStack_20 [8];
  long local_18;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_10;
  string *local_8;
  
  std::allocator<char>::allocator();
                    /* try { // try from 0028fd0c to 0028fd0f has its CatchHandler @ 0028fe18 */
  std::__cxx11::string::string(asStack_48,"DASH",aaStack_28);
  local_8 = asStack_48;
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  local_10 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *)
             (in_x0 + 0xf0);
  local_50 = std::
             vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
             begin(local_10);
  local_58 = std::
             vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
             end(local_10);
  do {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_50,(__normal_iterator *)&local_58);
    if (!bVar1) {
      cVar2 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              empty((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                     *)(in_x0 + 0xf0));
      if (cVar2 == '\x01') {
        std::allocator<char>::allocator();
                    /* try { // try from 0028fe00 to 0028fe03 has its CatchHandler @ 0028fe2c */
        std::__cxx11::string::string(in_x8,"DASH",aaStack_20);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
      }
      else {
        lVar3 = std::
                vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                ::front((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                         *)(in_x0 + 0xf0));
        std::__cxx11::string::string(in_x8,(string *)(lVar3 + 0x18));
      }
LAB_0028fe0c:
      std::__cxx11::string::~string(asStack_48);
      return;
    }
    local_18 = __gnu_cxx::
               __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
               ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_50);
    cVar2 = std::operator==((string *)(local_18 + 0x18),local_8);
    if (cVar2 != '\0') {
                    /* try { // try from 0028fd8c to 0028fddb has its CatchHandler @ 0028fe3c */
      std::__cxx11::string::string(in_x8,local_8);
      goto LAB_0028fe0c;
    }
    __gnu_cxx::
    __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
    ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                  *)&local_50);
  } while( true );
}

