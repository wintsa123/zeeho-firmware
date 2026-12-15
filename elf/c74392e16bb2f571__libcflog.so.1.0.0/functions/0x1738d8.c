// 功能：功能未能确认；记录 log_upload 日志“Failed to execute tar command”。
// rea decompile_all
// name: mmi::log::LogUpload::packageLogFiles
// address: 0x1738d8
// body: available
// range: 0x1738d8-0x173b1b inclusive
// range: 0x173b50-0x173b5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::packageLogFiles(std::__cxx11::string const&) */

undefined1 __thiscall mmi::log::LogUpload::packageLogFiles(LogUpload *this,string *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  string asStack_1b0 [32];
  char acStack_190 [256];
  string asStack_90 [32];
  string asStack_70 [32];
  string asStack_50 [32];
  string asStack_30 [36];
  int local_c;
  FILE *local_8;
  
  std::__cxx11::string::string(asStack_70);
  uVar3 = std::__cxx11::string::c_str(param_1);
                    /* try { // try from 00173924 to 001739fb has its CatchHandler @ 00173b3c */
  _mmi_vlog(6,"log_upload",0x96,"packageLogFiles, outputPath = %s",uVar3);
  cVar1 = std::operator==((string *)(this + 0xf0),(string *)&DAT_001cd778);
  if (cVar1 == '\0') {
    packageCMD((string *)this);
    std::__cxx11::string::operator=(asStack_70,asStack_30);
    std::__cxx11::string::~string(asStack_30);
  }
  else {
    excPackageCMD((string *)this);
    std::__cxx11::string::operator=(asStack_70,asStack_50);
    std::__cxx11::string::~string(asStack_50);
    *(undefined4 *)(this + 4) = 0x4b0;
  }
  uVar3 = std::__cxx11::string::c_str(asStack_70);
  _mmi_vlog(6,"log_upload",0x9f,"packageLogFiles, cmd = %s",uVar3);
  std::operator+(asStack_70," 2>&1");
  pcVar4 = (char *)std::__cxx11::string::c_str(asStack_90);
                    /* try { // try from 00173a18 to 00173a4f has its CatchHandler @ 00173b2c */
  local_8 = popen(pcVar4,"r");
  if (local_8 == (FILE *)0x0) {
    _mmi_vlog(3,"log_upload",0xa6,"Failed to execute tar command");
    uVar2 = 0;
  }
  else {
    std::__cxx11::string::string(asStack_1b0);
                    /* try { // try from 00173a6c to 00173af7 has its CatchHandler @ 00173b1c */
    while (pcVar4 = fgets(acStack_190,0x100,local_8), pcVar4 != (char *)0x0) {
      std::__cxx11::string::operator+=(asStack_1b0,acStack_190);
    }
    local_c = pclose(local_8);
    if (local_c == 0) {
      uVar2 = checkFile(this,param_1);
    }
    else {
      uVar3 = std::__cxx11::string::c_str(asStack_1b0);
      _mmi_vlog(3,"log_upload",0xb2,"tar command failed (code %d): %s",local_c,uVar3);
      uVar2 = 0;
    }
    std::__cxx11::string::~string(asStack_1b0);
  }
  std::__cxx11::string::~string(asStack_90);
  std::__cxx11::string::~string(asStack_70);
  return uVar2;
}

