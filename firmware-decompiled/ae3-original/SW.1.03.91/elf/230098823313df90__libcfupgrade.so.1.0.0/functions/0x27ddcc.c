// 功能：UpgradeService：通知 DownloadResultToCloud。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyDownloadResultToCloud
// address: 0x27ddcc
// body: available
// range: 0x27ddcc-0x27dfbf inclusive
// range: 0x27e048-0x27e053 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyDownloadResultToCloud(mmi::upgrade::PackageFileInfo&,
   UpgradeStatus, int) */

void __thiscall
mmi::upgrade::UpgradeService::notifyDownloadResultToCloud
          (UpgradeService *this,long param_1,int param_3,int param_4)

{
  bool bVar1;
  undefined8 uVar2;
  string asStack_c8 [32];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  string asStack_80 [32];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  duration<long,std::ratio<1l,1l>> adStack_10 [12];
  int local_4;
  
  std::allocator<char>::allocator();
                    /* try { // try from 0027de00 to 0027de03 has its CatchHandler @ 0027dfc0 */
  std::__cxx11::string::string(asStack_a8,"",aaStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  uVar2 = std::__cxx11::string::c_str((string *)(param_1 + 0x18));
                    /* try { // try from 0027de48 to 0027decf has its CatchHandler @ 0027e034 */
  _mmi_vlog(6,"mmi_upgrade",0x220,"notifyDownloadResultToCloud: %s, %d, %d",uVar2,param_3,param_4);
  if (param_3 == 0) {
    notifyDownloadEventToCloud(this,100,param_1 + 0x18,this + 0x7f0,param_1 + 0x38,0xffffff00);
    bVar1 = std::operator==("ADDM",(string *)(param_1 + 0x18));
    if (bVar1) {
      std::allocator<char>::allocator();
                    /* try { // try from 0027df08 to 0027df0b has its CatchHandler @ 0027dff4 */
      std::__cxx11::string::string(asStack_60,"/datacache/ota",aaStack_40);
                    /* try { // try from 0027df20 to 0027df23 has its CatchHandler @ 0027dfe4 */
      std::operator+(asStack_60,"/");
                    /* try { // try from 0027df38 to 0027df3b has its CatchHandler @ 0027dfd4 */
      std::operator+(asStack_80,(string *)(param_1 + 0x18));
      std::__cxx11::string::~string(asStack_80);
      std::__cxx11::string::~string(asStack_60);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
      std::allocator<char>::allocator();
                    /* try { // try from 0027df6c to 0027df6f has its CatchHandler @ 0027e014 */
      std::__cxx11::string::string(asStack_38,"/tmp/ota_temp",aaStack_18);
                    /* try { // try from 0027df74 to 0027df77 has its CatchHandler @ 0027e004 */
      UpgradeUtils::removeDirectoryRecursive(asStack_38);
      std::__cxx11::string::~string(asStack_38);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
                    /* try { // try from 0027df8c to 0027df8f has its CatchHandler @ 0027e024 */
      UpgradeUtils::removeDirectoryRecursive(asStack_c8);
      std::__cxx11::string::~string(asStack_c8);
    }
    local_4 = 2;
    std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_10,&local_4);
                    /* try { // try from 0027dfb0 to 0027dfb3 has its CatchHandler @ 0027e034 */
    std::this_thread::sleep_for<long,std::ratio<1l,1l>>((duration *)adStack_10);
  }
  else if (param_4 == 2) {
    notifyDownloadEventToCloud
              (this,0xffffffff,param_1 + 0x18,this + 0x7f0,param_1 + 0x38,0xffffff08);
  }
  std::__cxx11::string::~string(asStack_a8);
  return;
}

