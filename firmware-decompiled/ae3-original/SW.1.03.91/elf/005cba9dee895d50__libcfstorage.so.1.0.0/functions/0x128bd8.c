// 功能：utils：打开 OrCreateStorage。
// rea decompile_all
// name: mmi::utils::openOrCreateStorage
// address: 0x128bd8
// body: available
// range: 0x128bd8-0x128c6b inclusive
// range: 0x128c80-0x128c8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::openOrCreateStorage(std::__cxx11::string const&, bool, bool) */

void __thiscall
mmi::utils::openOrCreateStorage(utils *this,string *param_1,bool param_2,bool param_3)

{
  shared_ptr<mmi::utils::ICfStorage> *in_x8;
  bool local_3a;
  char local_39;
  utils *local_38;
  shared_ptr asStack_30 [16];
  string asStack_20 [32];
  
  local_39 = (char)param_1;
  local_3a = param_2;
  local_38 = this;
  if (local_39 == '\0') {
    std::operator+("/userdata/",(string *)this);
  }
  else {
    std::operator+("/tmp/",(string *)this);
  }
                    /* try { // try from 00128c44 to 00128c47 has its CatchHandler @ 00128c6c */
  std::make_shared<mmi::utils::CfSqliteStorage,std::__cxx11::string&,bool&>(asStack_20,&local_3a);
  std::shared_ptr<mmi::utils::ICfStorage>::shared_ptr<mmi::utils::CfSqliteStorage,void>
            (in_x8,asStack_30);
  std::shared_ptr<mmi::utils::CfSqliteStorage>::~shared_ptr
            ((shared_ptr<mmi::utils::CfSqliteStorage> *)asStack_30);
  std::__cxx11::string::~string(asStack_20);
  return;
}

