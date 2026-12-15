// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::ios::fill 的调用。
// rea decompile_all
// name: mmi::utils::SignatureUtil::urlEncodeRFC3986
// address: 0x10a0bc
// body: available
// range: 0x10a0bc-0x10a20b inclusive
// range: 0x10a220-0x10a22f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff1f9cc82db910c0c6d69a8b2465a0cfe9a77ccff8158cecd6943a84199a7a4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0010a1cc */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* mmi::utils::SignatureUtil::urlEncodeRFC3986(std::__cxx11::string const&) */

void __thiscall mmi::utils::SignatureUtil::urlEncodeRFC3986(SignatureUtil *this,string *param_1)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  ostream *poVar4;
  ulong uVar5;
  undefined8 local_198;
  undefined8 local_190;
  ostringstream aoStack_188 [112];
  undefined1 auStack_118 [271];
  byte local_9;
  string *local_8;
  
  std::__cxx11::ostringstream::ostringstream(aoStack_188,0x10);
                    /* try { // try from 0010a0e8 to 0010a1fb has its CatchHandler @ 0010a20c */
  std::ios::fill((char)auStack_118);
  std::ostream::operator<<((ostream *)aoStack_188,std::hex);
  local_8 = (string *)this;
  local_190 = std::__cxx11::string::begin((string *)this);
  local_198 = std::__cxx11::string::end(local_8);
  do {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_190,(__normal_iterator *)&local_198);
    if (!bVar1) {
      std::__cxx11::ostringstream::str();
      std::__cxx11::ostringstream::~ostringstream(aoStack_188);
      return;
    }
    pbVar3 = (byte *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                               ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_190);
    local_9 = *pbVar3;
    iVar2 = isalnum((uint)local_9);
    if (iVar2 == 0) {
      if (local_9 == 0x2d) goto LAB_0010a184;
      if (local_9 == 0x5f) goto LAB_0010a184;
      if (local_9 == 0x2e) goto LAB_0010a184;
      if (local_9 == 0x7e) goto LAB_0010a184;
      poVar4 = std::operator<<((ostream *)aoStack_188,'%');
      std::ostream::operator<<(poVar4,std::uppercase);
      uVar5 = std::setw(2);
      poVar4 = std::operator<<(uVar5,uVar5 & 0xffffffff);
      std::ostream::operator<<(poVar4,(uint)local_9);
    }
    else {
LAB_0010a184:
      std::operator<<((ostream *)aoStack_188,local_9);
    }
    __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
              ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_190);
  } while( true );
}

