// 功能：LogService：写入 LogToFile。
// rea decompile_all
// name: mmi::log::LogService::writeLogToFile
// address: 0x16a19c
// body: available
// range: 0x16a19c-0x16a387 inclusive
// range: 0x16a3ec-0x16a3f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogService::writeLogToFile(mmi::log::LogSource, std::__cxx11::string const&) */

undefined8 __thiscall
mmi::log::LogService::writeLogToFile(LogService *this,undefined1 param_2,string *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  int *piVar4;
  lock_guard<std::mutex> alStack_b8 [8];
  string asStack_b0 [32];
  string asStack_90 [32];
  string asStack_70 [32];
  string asStack_50 [32];
  string asStack_30 [32];
  FILE *local_10;
  undefined8 local_8;
  
  getFilePath_abi_cxx11_(asStack_70,this,param_2);
                    /* try { // try from 0016a1d0 to 0016a1e7 has its CatchHandler @ 0016a3d8 */
  local_8 = getSourceName(this,param_2);
  getTimestamp_abi_cxx11_(this);
                    /* try { // try from 0016a1fc to 0016a1ff has its CatchHandler @ 0016a3c8 */
  std::operator+("[",asStack_90);
                    /* try { // try from 0016a214 to 0016a217 has its CatchHandler @ 0016a398 */
  std::operator+(asStack_30,"] ");
                    /* try { // try from 0016a228 to 0016a22b has its CatchHandler @ 0016a388 */
  std::operator+(asStack_50,param_3);
  std::__cxx11::string::~string(asStack_50);
  std::__cxx11::string::~string(asStack_30);
                    /* try { // try from 0016a248 to 0016a24b has its CatchHandler @ 0016a3b8 */
  std::lock_guard<std::mutex>::lock_guard(alStack_b8,(mutex *)(this + 400));
  pcVar2 = (char *)std::__cxx11::string::c_str(asStack_70);
                    /* try { // try from 0016a268 to 0016a35b has its CatchHandler @ 0016a3a8 */
  local_10 = fopen(pcVar2,"a");
  if (local_10 == (FILE *)0x0) {
    uVar3 = std::__cxx11::string::c_str(asStack_70);
    piVar4 = __errno_location();
    pcVar2 = strerror(*piVar4);
    _mmi_vlog(3,"log_service",0x98,"Failed to open %s log file: %s, error: %s",local_8,uVar3,pcVar2)
    ;
    uVar3 = 0;
  }
  else {
    uVar3 = std::__cxx11::string::c_str(asStack_b0);
    iVar1 = fprintf(local_10,"%s\n",uVar3);
    if (iVar1 < 0) {
      uVar3 = std::__cxx11::string::c_str(asStack_70);
      _mmi_vlog(3,"log_service",0x9d,"Failed to write to %s log file: %s",local_8,uVar3);
      fclose(local_10);
      uVar3 = 0;
    }
    else {
      fflush(local_10);
      fclose(local_10);
      uVar3 = 1;
    }
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_b8);
  std::__cxx11::string::~string(asStack_b0);
  std::__cxx11::string::~string(asStack_90);
  std::__cxx11::string::~string(asStack_70);
  return uVar3;
}

