// 功能：功能未能确认；记录 log_service 日志“LogService::LogUploadByUser.”。
// rea decompile_all
// name: mmi::log::LogService::LogUploadByUser
// address: 0x16bdc0
// body: available
// range: 0x16bdc0-0x16be87 inclusive
// range: 0x16be9c-0x16bea7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogService::LogUploadByUser(std::__cxx11::string const&, mmi::log::DataSource,
   std::__cxx11::string const&, std::__cxx11::string const&, unsigned int) */

void __thiscall
mmi::log::LogService::LogUploadByUser
          (LogService *this,undefined8 param_1,undefined4 param_3,undefined8 param_4,
          undefined8 param_5,undefined4 param_6)

{
  undefined4 unaff_w20;
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_38 [36];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  LogService *local_8;
  
  _mmi_vlog(6,"log_service",0x1e5,"LogService::LogUploadByUser.");
  local_8 = this + 0x1c0;
  local_c = 0;
  local_10 = 5;
  local_14 = std::operator&(5,0xffff);
  *(undefined4 *)local_8 = local_c;
  FUN_0016c858(afStack_38,unaff_w20);
                    /* try { // try from 0016be5c to 0016be5f has its CatchHandler @ 0016be88 */
  mmi::utils::BaseService::removeMessages(this,2,afStack_38);
  std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_38);
  triggerLogUpload(this,param_1,param_3,param_4,param_5,param_6);
  return;
}

