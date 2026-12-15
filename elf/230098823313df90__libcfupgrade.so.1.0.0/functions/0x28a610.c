// 功能：UpgradeService：通知 DownloadEventToCloud。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyDownloadEventToCloud
// address: 0x28a610
// body: available
// range: 0x28a610-0x28a77b inclusive
// range: 0x28a7a0-0x28a7ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyDownloadEventToCloud(signed char, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&, unsigned short) */

void __thiscall
mmi::upgrade::UpgradeService::notifyDownloadEventToCloud
          (UpgradeService *this,char param_2,string *param_3,string *param_4,string *param_5,
          undefined2 param_6)

{
  bool bVar1;
  DownloadProgressAggregator *pDVar2;
  string asStack_b8 [32];
  ReportProgressInfo aRStack_98 [32];
  string asStack_78 [32];
  string asStack_58 [32];
  undefined1 local_38;
  char local_37;
  undefined1 local_36;
  undefined2 local_34;
  short local_32;
  undefined2 local_30;
  string asStack_28 [32];
  undefined4 local_8;
  int local_4;
  
  ReportProgressInfo::ReportProgressInfo(aRStack_98);
                    /* try { // try from 0028a648 to 0028a68b has its CatchHandler @ 0028a78c */
  std::__cxx11::string::operator=(asStack_58,param_3);
  local_38 = 1;
  local_30 = param_6;
  std::__cxx11::string::operator=(asStack_28,"");
  std::__cxx11::string::operator=((string *)aRStack_98,param_5);
  std::__cxx11::string::operator=(asStack_78,param_4);
  std::__cxx11::string::string(asStack_b8);
  local_4 = 0;
  local_8 = 0;
  bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(this + 0x7e8));
  if (bVar1) {
    pDVar2 = (DownloadProgressAggregator *)
             std::
             unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
             ::operator->((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                           *)(this + 0x7e8));
                    /* try { // try from 0028a6c0 to 0028a767 has its CatchHandler @ 0028a77c */
    local_4 = DownloadProgressAggregator::getAggregatePercent(pDVar2);
    pDVar2 = (DownloadProgressAggregator *)
             std::
             unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
             ::operator->((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                           *)(this + 0x7e8));
    local_8 = DownloadProgressAggregator::getRemainingSeconds(pDVar2);
  }
  if (('c' < param_2) && (0x62 < local_4)) {
    local_4 = 100;
    local_8 = 0;
  }
  local_36 = (undefined1)local_4;
  local_34 = (undefined2)local_8;
  local_32 = (short)*(undefined4 *)(this + 0x8c) * 0x3c;
  local_37 = param_2;
  (**(code **)(*(long *)this + 0x120))(this,aRStack_98);
  std::__cxx11::string::~string(asStack_b8);
  ReportProgressInfo::~ReportProgressInfo(aRStack_98);
  return;
}

