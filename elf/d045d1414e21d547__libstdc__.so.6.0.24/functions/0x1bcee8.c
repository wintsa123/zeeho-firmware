// 功能：构造 ostrstream 对象。
// rea decompile_all
// name: std::ostrstream::ostrstream
// address: 0x1bcee8
// body: available
// range: 0x1bcee8-0x1bcfcb inclusive
// range: 0x1bd014-0x1bd01f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostrstream::ostrstream(char*, int, std::_Ios_Openmode) */

void __thiscall
std::ostrstream::ostrstream(ostrstream *this,char *param_1,int param_2,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  
  ios::ios((ios *)(this + 0x60));
                    /* try { // try from 001bcf2c to 001bcf2f has its CatchHandler @ 001bcffc */
  ostream::ostream((ostream *)this,(streambuf *)&PTR_DAT_002b2f90);
  *(undefined ***)this = &PTR__ostrstream_002b2f50;
  *(undefined ***)(this + 0x60) = &PTR__ostrstream_002b2f78;
  iVar1 = FUN_001baf14(param_4,1);
  if (iVar1 == 0) {
    pcVar3 = param_1;
  }
  else {
    sVar2 = strlen(param_1);
    pcVar3 = param_1 + sVar2;
  }
  strstreambuf::strstreambuf((strstreambuf *)(this + 8),param_1,(long)param_2,pcVar3);
                    /* try { // try from 001bcfc4 to 001bcfc7 has its CatchHandler @ 001bcfcc */
  ios::init((ios *)(this + 0x60),(streambuf *)(this + 8));
  return;
}

