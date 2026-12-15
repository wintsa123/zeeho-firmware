// 功能：UpgradeExecutor：初始化 OverallProgressIfNeeded。
// rea decompile_all
// name: mmi::upgrade::UpgradeExecutor::initOverallProgressIfNeeded
// address: 0x294170
// body: available
// range: 0x294170-0x294323 inclusive
// range: 0x294328-0x29433b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeExecutor::initOverallProgressIfNeeded() */

void __thiscall mmi::upgrade::UpgradeExecutor::initOverallProgressIfNeeded(UpgradeExecutor *this)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  double local_38 [2];
  undefined1 local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_8;
  
  if ((this[0x40] == (UpgradeExecutor)0x0) && (*(long *)(this + 0xf8) != 0)) {
    std::
    unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
    ::clear((unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
             *)(this + 0x48));
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::clear
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x80));
    local_8 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *
              )(*(long *)(this + 0xf8) + 0xf0);
    local_18 = std::
               vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
               begin(local_8);
    local_20 = std::
               vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
               end(local_8);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_18,(__normal_iterator *)&local_20), bVar1)
    {
      local_10 = __gnu_cxx::
                 __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                 ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                              *)&local_18);
      cVar2 = std::__cxx11::string::empty((string *)(local_10 + 0x18));
                    /* try { // try from 00294230 to 002942f7 has its CatchHandler @ 00294324 */
      if ((cVar2 == '\0') &&
         (lVar4 = std::
                  unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
                  ::count((unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
                           *)(this + 0x48),(string *)(local_10 + 0x18)), lVar4 == 0)) {
        local_38[0] = 150.0;
        local_38[1] = 0.0;
        local_28 = 0;
        uVar3 = getBigModuleDefaultUpgradeSec(this,(string *)(local_10 + 0x18));
        local_38[0] = (double)uVar3;
        std::
        unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
        ::emplace<std::__cxx11::string&,mmi::upgrade::UpgradeExecutor::BigModuleAggregate&>
                  ((unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
                    *)(this + 0x48),(string *)(local_10 + 0x18),(BigModuleAggregate *)local_38);
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   (this + 0x80),(string *)(local_10 + 0x18));
        uVar5 = std::__cxx11::string::c_str((string *)(local_10 + 0x18));
        _mmi_vlog(local_38[0],6,"UpgradeExecutor",0x1c5,"Overall init: module=%s weightSec=%.1f",
                  uVar5);
      }
      __gnu_cxx::
      __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
      ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                    *)&local_18);
    }
    this[0x40] = (UpgradeExecutor)0x1;
  }
  return;
}

