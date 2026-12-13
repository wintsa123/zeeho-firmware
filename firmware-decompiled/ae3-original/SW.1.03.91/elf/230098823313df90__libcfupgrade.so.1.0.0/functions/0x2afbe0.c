// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::verifySingleDownloadFile
// address: 0x2afbe0
// body: available
// range: 0x2afbe0-0x2afe6f inclusive
// range: 0x2afef8-0x2aff03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::verifySingleDownloadFile(mmi::upgrade::PackageFileInfo&,
   std::__cxx11::string) */

undefined4 mmi::upgrade::UpgradeUtils::verifySingleDownloadFile(long param_1,string *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 unaff_w20;
  string asStack_e8 [32];
  string asStack_c8 [32];
  string asStack_a8 [32];
  string asStack_88 [32];
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::allocator<char>::allocator();
                    /* try { // try from 002afc0c to 002afc0f has its CatchHandler @ 002afec0 */
  std::__cxx11::string::string(asStack_28,"/datacache/ota",aaStack_8);
                    /* try { // try from 002afc24 to 002afc27 has its CatchHandler @ 002afeb0 */
  std::operator+(asStack_28,"/");
                    /* try { // try from 002afc3c to 002afc3f has its CatchHandler @ 002afea0 */
  std::operator+(asStack_48,(string *)(param_1 + 0x18));
                    /* try { // try from 002afc54 to 002afc57 has its CatchHandler @ 002afe90 */
  std::operator+(asStack_68,"/");
                    /* try { // try from 002afc6c to 002afc6f has its CatchHandler @ 002afe80 */
  std::operator+(asStack_88,(string *)(param_1 + 0x18));
                    /* try { // try from 002afc84 to 002afc87 has its CatchHandler @ 002afe70 */
  std::operator+(asStack_a8,".zip");
  std::__cxx11::string::~string(asStack_a8);
  std::__cxx11::string::~string(asStack_88);
  std::__cxx11::string::~string(asStack_68);
  std::__cxx11::string::~string(asStack_48);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* try { // try from 002afcbc to 002afcfb has its CatchHandler @ 002afee4 */
  cVar1 = fileExists(asStack_c8);
  if (cVar1 == '\0') {
    uVar3 = std::__cxx11::string::c_str(asStack_c8);
                    /* try { // try from 002afe4c to 002afe4f has its CatchHandler @ 002afee4 */
    _mmi_vlog(6,"UpgradeUtils",0x365,"Download file  not have zip file: %s",uVar3);
    unaff_w20 = 0;
  }
  else {
    bVar2 = std::operator==(param_2,"MD5");
    if (bVar2) {
      calculateFileMd5((UpgradeUtils *)asStack_c8,asStack_e8);
      cVar1 = std::__cxx11::string::empty(asStack_e8);
      if (cVar1 == '\0') {
        bVar2 = std::operator!=(asStack_e8,(string *)(param_1 + 0x58));
        if (bVar2) {
          uVar3 = std::__cxx11::string::c_str(asStack_c8);
          uVar4 = std::__cxx11::string::c_str((string *)(param_1 + 0x58));
          uVar5 = std::__cxx11::string::c_str(asStack_e8);
          _mmi_vlog(3,"UpgradeUtils",0x35d,
                    "MD5 verification failed for file: %s. Expected: %s, Actual: %s",uVar3,uVar4,
                    uVar5);
          unaff_w20 = 0;
          bVar2 = false;
        }
        else {
          uVar3 = std::__cxx11::string::c_str(asStack_c8);
          _mmi_vlog(6,"UpgradeUtils",0x360,"MD5 verification passed for file: %s",uVar3);
          bVar2 = true;
        }
      }
      else {
        uVar3 = std::__cxx11::string::c_str(asStack_c8);
                    /* try { // try from 002afd40 to 002afe03 has its CatchHandler @ 002afed4 */
        _mmi_vlog(3,"UpgradeUtils",0x357,"Failed to calculate MD5 for file: %s",uVar3);
        unaff_w20 = 0;
        bVar2 = false;
      }
      std::__cxx11::string::~string(asStack_e8);
      if (!bVar2) goto LAB_002afe60;
    }
    unaff_w20 = 1;
  }
LAB_002afe60:
  std::__cxx11::string::~string(asStack_c8);
  return unaff_w20;
}

