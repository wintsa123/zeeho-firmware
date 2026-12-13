// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::verifySingleDownloadFile
// address: 0x2aff04
// body: available
// range: 0x2aff04-0x2b01d7 inclusive
// range: 0x2b0260-0x2b026b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::verifySingleDownloadFile(mmi::upgrade::PackageFileInfo&,
   mmi::upgrade::PackageBucketFileInfo&, std::__cxx11::string) */

undefined4
mmi::upgrade::UpgradeUtils::verifySingleDownloadFile
          (long param_1,undefined4 *param_2,string *param_3)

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
                    /* try { // try from 002aff34 to 002aff37 has its CatchHandler @ 002b0228 */
  std::__cxx11::string::string(asStack_28,"/datacache/ota",aaStack_8);
                    /* try { // try from 002aff4c to 002aff4f has its CatchHandler @ 002b0218 */
  std::operator+(asStack_28,"/");
                    /* try { // try from 002aff64 to 002aff67 has its CatchHandler @ 002b0208 */
  std::operator+(asStack_48,(string *)(param_1 + 0x18));
                    /* try { // try from 002aff7c to 002aff7f has its CatchHandler @ 002b01f8 */
  std::operator+(asStack_68,"/");
                    /* try { // try from 002aff94 to 002aff97 has its CatchHandler @ 002b01e8 */
  std::operator+(asStack_88,(string *)(param_1 + 0x18));
                    /* try { // try from 002affac to 002affaf has its CatchHandler @ 002b01d8 */
  std::operator+(asStack_a8,".zip");
  std::__cxx11::string::~string(asStack_a8);
  std::__cxx11::string::~string(asStack_88);
  std::__cxx11::string::~string(asStack_68);
  std::__cxx11::string::~string(asStack_48);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  cVar1 = std::__cxx11::string::empty((string *)(param_2 + 10));
                    /* try { // try from 002b0004 to 002b0057 has its CatchHandler @ 002b024c */
  if ((cVar1 == '\x01') || (cVar1 = fileExists(asStack_c8), cVar1 == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    bVar2 = std::operator==(param_3,"MD5");
    if (bVar2) {
      calculateFileMd5((UpgradeUtils *)asStack_c8,asStack_e8);
      cVar1 = std::__cxx11::string::empty(asStack_e8);
      if (cVar1 == '\0') {
        bVar2 = std::operator!=(asStack_e8,(string *)(param_2 + 2));
        if (bVar2) {
          uVar3 = std::__cxx11::string::c_str(asStack_c8);
          uVar4 = std::__cxx11::string::c_str((string *)(param_2 + 2));
          uVar5 = std::__cxx11::string::c_str(asStack_e8);
          _mmi_vlog(3,"UpgradeUtils",0x37a,
                    "MD5 verification failed for file: %s. Expected: %s, Actual: %s",uVar3,uVar4,
                    uVar5);
          unaff_w20 = 0;
          bVar2 = false;
        }
        else {
          uVar3 = std::__cxx11::string::c_str(asStack_c8);
          _mmi_vlog(6,"UpgradeUtils",0x37d,"MD5 verification passed for file: %s",uVar3);
          bVar2 = true;
        }
      }
      else {
        uVar3 = std::__cxx11::string::c_str(asStack_c8);
                    /* try { // try from 002b009c to 002b015f has its CatchHandler @ 002b023c */
        _mmi_vlog(3,"UpgradeUtils",0x374,"Failed to calculate MD5 for file: %s",uVar3);
        unaff_w20 = 0;
        bVar2 = false;
      }
      std::__cxx11::string::~string(asStack_e8);
      if (!bVar2) goto LAB_002b01c8;
    }
    unaff_w20 = 1;
  }
  else {
    uVar3 = std::__cxx11::string::c_str(asStack_c8);
                    /* try { // try from 002b01b4 to 002b01b7 has its CatchHandler @ 002b024c */
    _mmi_vlog(6,"UpgradeUtils",0x382,"Download file not have zip file: %s, seq: %d",uVar3,*param_2);
    unaff_w20 = 0;
  }
LAB_002b01c8:
  std::__cxx11::string::~string(asStack_c8);
  return unaff_w20;
}

