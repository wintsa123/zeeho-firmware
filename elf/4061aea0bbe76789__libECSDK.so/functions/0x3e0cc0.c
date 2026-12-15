// 功能：析构 moneypunct 对象。
// rea decompile_all
// name: std::__cxx11::moneypunct<wchar_t,false>::~moneypunct
// address: 0x3e0cc0
// body: available
// range: 0x3e0cc0-0x3e0d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3e0d74 to 0x1ee000 std::locale::facet::~facet (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::moneypunct<wchar_t, false>::~moneypunct() */

void __thiscall
std::__cxx11::moneypunct<wchar_t,false>::~moneypunct(moneypunct<wchar_t,false> *this)

{
  int iVar1;
  long *plVar2;
  wchar_t *__s1;
  
  plVar2 = *(long **)(this + 0x10);
  *(undefined ***)this = &PTR__moneypunct_004b4070;
  if ((plVar2[3] != 0) && ((void *)plVar2[2] != (void *)0x0)) {
    operator_delete__((void *)plVar2[2]);
    plVar2 = *(long **)(this + 0x10);
  }
  if ((plVar2[9] != 0) && ((void *)plVar2[8] != (void *)0x0)) {
    operator_delete__((void *)plVar2[8]);
    plVar2 = *(long **)(this + 0x10);
  }
  if (plVar2[0xb] != 0) {
    __s1 = (wchar_t *)plVar2[10];
    iVar1 = wcscmp(__s1,L"()");
    if (iVar1 != 0) {
      operator_delete__(__s1);
      plVar2 = *(long **)(this + 0x10);
    }
  }
  if ((plVar2[7] != 0) && ((void *)plVar2[6] != (void *)0x0)) {
    operator_delete__((void *)plVar2[6]);
    plVar2 = *(long **)(this + 0x10);
    if (plVar2 == (long *)0x0) goto LAB_003e0d68;
  }
                    /* try { // try from 003e0d64 to 003e0d67 has its CatchHandler @ 003e0d8c */
  (**(code **)(*plVar2 + 8))(plVar2);
LAB_003e0d68:
  locale::facet::~facet((facet *)this);
  return;
}

