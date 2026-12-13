// 功能：功能未能确认；记录 log_upload 日志“Upload in thread.”。
// rea decompile_all
// name: mmi::log::LogUpload::uploadInThread
// address: 0x1757e0
// body: available
// range: 0x1757e0-0x175c47 inclusive
// range: 0x175e1c-0x175e33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00175884 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* mmi::log::LogUpload::uploadInThread() */

undefined4 __thiscall mmi::log::LogUpload::uploadInThread(LogUpload *this)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  uint extraout_w0;
  tm *ptVar4;
  undefined4 unaff_w20;
  undefined1 auVar5 [16];
  string asStack_308 [32];
  stringstream asStack_2e8 [392];
  time_t local_160;
  undefined8 local_158;
  string asStack_150 [32];
  string asStack_130 [32];
  string asStack_110 [32];
  allocator aaStack_f0 [8];
  string asStack_e8 [32];
  string asStack_c8 [32];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  string asStack_80 [32];
  allocator aaStack_60 [8];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  string asStack_30 [32];
  allocator aaStack_10 [16];
  
  std::__cxx11::string::string(asStack_150);
                    /* try { // try from 00175824 to 00175827 has its CatchHandler @ 00175e08 */
  _mmi_vlog(6,"log_upload",0x1e7,"Upload in thread.");
  local_158 = std::chrono::_V2::system_clock::now();
  local_160 = std::chrono::_V2::system_clock::to_time_t((time_point *)&local_158);
  uVar3 = std::operator|(0x10,8);
                    /* try { // try from 00175850 to 00175853 has its CatchHandler @ 00175d68 */
  std::__cxx11::stringstream::stringstream(asStack_2e8,uVar3);
  ptVar4 = localtime(&local_160);
  auVar5 = std::put_time<char>(ptVar4,"%Y%m%d_%H%M%S");
                    /* try { // try from 00175884 to 00175887 has its CatchHandler @ 00175d4c */
  std::operator<<(auVar5._0_8_,auVar5._0_8_,auVar5._8_8_);
  std::allocator<char>::allocator();
                    /* try { // try from 001758a0 to 001758a3 has its CatchHandler @ 00175c84 */
  std::__cxx11::string::string(asStack_110,"log_",aaStack_f0);
                    /* try { // try from 001758b0 to 001758b3 has its CatchHandler @ 00175c70 */
  std::__cxx11::stringstream::str();
                    /* try { // try from 001758c4 to 001758c7 has its CatchHandler @ 00175c5c */
  std::operator+(asStack_110,asStack_e8);
                    /* try { // try from 001758dc to 001758df has its CatchHandler @ 00175c48 */
  std::operator+(asStack_130,".tgz");
  std::__cxx11::string::~string(asStack_130);
  std::__cxx11::string::~string(asStack_e8);
  std::__cxx11::string::~string(asStack_110);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
  std::allocator<char>::allocator();
                    /* try { // try from 00175918 to 0017591b has its CatchHandler @ 00175cac */
  std::__cxx11::string::string(asStack_a8,"/tmp/",aaStack_88);
                    /* try { // try from 0017592c to 0017592f has its CatchHandler @ 00175c98 */
  std::operator+(asStack_a8,asStack_308);
  std::__cxx11::string::operator=(asStack_150,asStack_c8);
  std::__cxx11::string::~string(asStack_c8);
  std::__cxx11::string::~string(asStack_a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  std::allocator<char>::allocator();
                    /* try { // try from 00175970 to 00175973 has its CatchHandler @ 00175cd4 */
  std::__cxx11::string::string(asStack_80,"System performance info collect",aaStack_60);
                    /* try { // try from 00175984 to 00175987 has its CatchHandler @ 00175cc0 */
  FUN_00176be0(this,3,asStack_80);
  extraout_w0 = auVar5._0_4_;
  std::__cxx11::string::~string(asStack_80);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  if ((extraout_w0 & 0xff) == 1) {
    std::allocator<char>::allocator();
                    /* try { // try from 00175a00 to 00175a03 has its CatchHandler @ 00175cfc */
    std::__cxx11::string::string(asStack_58,"Package log files",aaStack_38);
                    /* try { // try from 00175a18 to 00175a1b has its CatchHandler @ 00175ce8 */
    FUN_00176da8(this,asStack_150,3,asStack_58);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    if ((extraout_w0 & 0xff) == 1) {
      std::allocator<char>::allocator();
                    /* try { // try from 00175aa4 to 00175aa7 has its CatchHandler @ 00175d24 */
      std::__cxx11::string::string(asStack_30,"Upload package",aaStack_10);
                    /* try { // try from 00175abc to 00175abf has its CatchHandler @ 00175d10 */
      FUN_00176f70(this,asStack_150,3,asStack_30);
      std::__cxx11::string::~string(asStack_30);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
      if ((extraout_w0 & 0xff) == 1) {
        cleanupTempFiles(this,asStack_150);
        cVar1 = std::operator==((string *)(this + 0xf0),(string *)&DAT_001cd798);
        if (((cVar1 == '\0') &&
            (cVar1 = std::operator==((string *)(this + 0xf0),(string *)&DAT_001cd7b8), cVar1 == '\0'
            )) || (cVar1 = isMessagesFileOverSize(), cVar1 == '\0')) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          _mmi_vlog(6,"log_upload",0x215,"Clear log directory.");
          clearLogDirectory();
        }
        bVar2 = true;
      }
      else {
                    /* try { // try from 00175b04 to 00175bd7 has its CatchHandler @ 00175d38 */
        _mmi_vlog(3,"log_upload",0x209,"Upload package failed after retries");
        cleanupTempFiles(this,asStack_150);
        unaff_w20 = 0;
        bVar2 = false;
      }
    }
    else {
                    /* try { // try from 00175a60 to 00175a73 has its CatchHandler @ 00175d38 */
      _mmi_vlog(3,"log_upload",0x200,"Failed to package log files after retries");
      cleanupTempFiles(this,asStack_150);
      unaff_w20 = 0;
      bVar2 = false;
    }
  }
  else {
                    /* try { // try from 001759cc to 001759cf has its CatchHandler @ 00175d38 */
    _mmi_vlog(3,"log_upload",0x1f8,"System performance info collect failed after retries");
    unaff_w20 = 0;
    bVar2 = false;
  }
  std::__cxx11::string::~string(asStack_308);
  std::__cxx11::stringstream::~stringstream(asStack_2e8);
  if (bVar2) {
                    /* try { // try from 00175c30 to 00175c33 has its CatchHandler @ 00175e08 */
    _mmi_vlog(6,"log_upload",0x220,"Upload in thread done.");
    unaff_w20 = 1;
  }
  std::__cxx11::string::~string(asStack_150);
  return unaff_w20;
}

