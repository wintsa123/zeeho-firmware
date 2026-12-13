// 功能：StatCollector：写入 Footer。
// rea decompile_all
// name: mmi::log::StatCollector::writeFooter
// address: 0x184df8
// body: available
// range: 0x184df8-0x185063 inclusive
// range: 0x185078-0x185083 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00184fd8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* mmi::log::StatCollector::writeFooter() */

void __thiscall mmi::log::StatCollector::writeFooter(StatCollector *this)

{
  ostream *poVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 auStack_b8 [48];
  long local_88;
  string asStack_38 [32];
  double local_18;
  double local_10;
  time_t local_8;
  
  local_8 = time((time_t *)0x0);
  local_10 = difftime(local_8,*(time_t *)(this + 0x228));
  std::operator<<((ostream *)(this + 0x20),"\n");
  std::operator<<((ostream *)(this + 0x20),
                  "================================================================================\n"
                 );
  std::operator<<((ostream *)(this + 0x20),&DAT_0019a838);
  poVar1 = std::operator<<((ostream *)(this + 0x20),&DAT_0019a850);
  getCurrentTime_abi_cxx11_(this);
                    /* try { // try from 00184ebc to 00184ed7 has its CatchHandler @ 00185064 */
  poVar1 = std::operator<<(poVar1,asStack_38);
  std::operator<<(poVar1,"\n");
  std::__cxx11::string::~string(asStack_38);
  poVar1 = std::operator<<((ostream *)(this + 0x20),&DAT_0019a860);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,local_10);
  std::operator<<(poVar1,&LAB_0019a870);
  uVar2 = std::__cxx11::string::c_str((string *)this);
  FUN_00197568(uVar2,auStack_b8);
  if ((int)uVar2 == 0) {
    local_18 = (double)local_88 / 1048576.0;
    poVar1 = std::operator<<((ostream *)(this + 0x20),&DAT_0019a878);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,local_88);
    poVar1 = std::operator<<(poVar1,&DAT_0019a890);
    std::ostream::operator<<(poVar1,std::fixed);
    uVar3 = std::setprecision(2);
    poVar1 = std::operator<<(uVar3,uVar3 & 0xffffffff);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,local_18);
    std::operator<<(poVar1," MB)\n");
  }
  poVar1 = std::operator<<((ostream *)(this + 0x20),&DAT_0019a8a8);
  poVar1 = std::operator<<(poVar1,(string *)this);
  std::operator<<(poVar1,"\n");
  std::operator<<((ostream *)(this + 0x20),
                  "================================================================================\n\n"
                 );
  return;
}

