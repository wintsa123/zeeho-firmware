// 功能：析构 OurCharReader 对象。
// rea decompile_all
// name: Json::OurCharReader::~OurCharReader
// address: 0x118004
// body: available
// range: 0x118004-0x1180b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurCharReader::~OurCharReader() */

void __thiscall Json::OurCharReader::~OurCharReader(OurCharReader *this)

{
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  a_Stack_80 [32];
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  a_Stack_60 [32];
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  a_Stack_40 [32];
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  a_Stack_20 [32];
  
  *(undefined ***)this = &PTR__OurCharReader_00139a70;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  ::_Deque_iterator(a_Stack_60,(_Deque_iterator *)(this + 0x70));
  std::
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  ::_Deque_iterator(a_Stack_80,(_Deque_iterator *)(this + 0x90));
  std::
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  ::_Deque_iterator(a_Stack_40,(_Deque_iterator *)a_Stack_60);
  std::
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  ::_Deque_iterator(a_Stack_20,(_Deque_iterator *)a_Stack_80);
  FUN_001159c4(a_Stack_40,a_Stack_20);
  std::_Deque_base<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
  ~_Deque_base((_Deque_base<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *
               )(this + 0x60));
  std::deque<Json::Value*,std::allocator<Json::Value*>>::~deque
            ((deque<Json::Value*,std::allocator<Json::Value*>> *)(this + 0x10));
  return;
}

