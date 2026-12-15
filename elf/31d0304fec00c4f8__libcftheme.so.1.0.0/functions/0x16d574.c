// 功能：功能未能确认；记录 DownloadTask 日志“Download is already running”。
// rea decompile_all
// name: DownloadTask::start
// address: 0x16d574
// body: available
// range: 0x16d574-0x16d6a7 inclusive
// range: 0x16d6bc-0x16d6c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DownloadTask::start(std::__cxx11::string, std::__cxx11::string, std::__cxx11::string,
   std::__cxx11::string) */

void __thiscall
DownloadTask::start(DownloadTask *this,string *param_2,string *param_3,string *param_4,
                   string *param_5)

{
  char cVar1;
  undefined8 *puVar2;
  code *pcVar3;
  function<void()> afStack_20 [32];
  
  cVar1 = std::atomic<bool>::load((atomic<bool> *)(this + 0x118),5);
  if (cVar1 == '\0') {
    cVar1 = std::__cxx11::string::empty(param_3);
    if (cVar1 == '\0') {
      std::__cxx11::string::operator=((string *)(this + 0x88),param_3);
    }
    else {
      std::__cxx11::string::operator=((string *)(this + 0x88),param_4);
    }
    std::__cxx11::string::operator=((string *)(this + 0xa8),param_4);
    std::__cxx11::string::operator=((string *)(this + 200),param_5);
    std::__cxx11::string::operator=((string *)(this + 0x48),param_2);
    std::atomic<bool>::store((atomic<bool> *)(this + 0x119),0,5);
    std::atomic<bool>::store((atomic<bool> *)(this + 0x118),1,5);
    puVar2 = (undefined8 *)
             std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>
             ::operator->((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>
                           *)(this + 0x30));
    pcVar3 = *(code **)*puVar2;
    FUN_0016dac8(afStack_20,this);
                    /* try { // try from 0016d698 to 0016d69b has its CatchHandler @ 0016d6a8 */
    (*pcVar3)(puVar2,afStack_20);
    std::function<void()>::~function(afStack_20);
  }
  else {
    _mmi_vlog(4,"DownloadTask",0x3d,"Download is already running");
  }
  return;
}

