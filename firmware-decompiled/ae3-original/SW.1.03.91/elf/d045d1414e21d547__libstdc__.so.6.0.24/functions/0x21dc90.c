// 功能：功能未能确认；可见对 locale、wios::rdbuf 的调用。
// rea decompile_all
// name: std::ws<wchar_t,std::char_traits<wchar_t>>
// address: 0x21dc90
// body: available
// range: 0x21dc90-0x21ddc3 inclusive
// range: 0x21ddd8-0x21dde3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::ws<wchar_t, std::char_traits<wchar_t> >(std::wistream&) */

wistream * std::ws<wchar_t,std::char_traits<wchar_t>>(wistream *param_1)

{
  bool bVar1;
  ctype *pcVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  locale alStack_18 [8];
  wstreambuf *local_10;
  ctype *local_8;
  
  FUN_001b1a4c(alStack_18,param_1 + *(long *)(*(long *)param_1 + -0x18));
                    /* try { // try from 0021dccc to 0021dccf has its CatchHandler @ 0021ddc4 */
  local_8 = use_facet<std::ctype<wchar_t>>(alStack_18);
  locale::~locale(alStack_18);
  local_1c = 0xffffffff;
  local_10 = (wstreambuf *)wios::rdbuf((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
  local_20 = wstreambuf::sgetc(local_10);
  do {
    cVar3 = FUN_0019c228(&local_20,&local_1c);
    pcVar2 = local_8;
    if (cVar3 == '\x01') {
LAB_0021dd64:
      bVar1 = false;
    }
    else {
      uVar4 = FUN_001be894(&local_20);
      cVar3 = FUN_001f86b4(pcVar2,0x2000,uVar4);
      if (cVar3 == '\0') goto LAB_0021dd64;
      bVar1 = true;
    }
    if (!bVar1) {
      cVar3 = FUN_0019c228(&local_20,&local_1c);
      if (cVar3 != '\0') {
        wios::setstate((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),2);
      }
      return param_1;
    }
    local_20 = wstreambuf::snextc(local_10);
  } while( true );
}

