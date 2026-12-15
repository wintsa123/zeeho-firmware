// 功能：功能未能确认；可见对 sentry::sentry、sentry::operator_cast_to_bool 的调用。
// rea decompile_all
// name: std::wistream::get
// address: 0x21c0c4
// body: available
// range: 0x21c0c4-0x21c287 inclusive
// range: 0x21c320-0x21c32b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::get(wchar_t*, long, wchar_t) */

wistream * __thiscall
std::wistream::get(wistream *this,wchar_t *param_1,long param_2,wchar_t param_3)

{
  wchar_t *pwVar1;
  bool bVar2;
  char cVar3;
  wchar_t wVar4;
  wchar_t local_4c;
  long local_48;
  wchar_t *local_40;
  wistream *local_38;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  sentry asStack_18 [4];
  int local_14 [3];
  wstreambuf *local_8;
  
  *(undefined8 *)(this + 8) = 0;
  local_14[0] = 0;
  local_4c = param_3;
  local_48 = param_2;
  local_40 = param_1;
  local_38 = this;
  sentry::sentry(asStack_18,this,true);
  bVar2 = sentry::operator_cast_to_bool(asStack_18);
  if (bVar2) {
    local_1c = FUN_001be8ac(&local_4c);
    local_20 = 0xffffffff;
                    /* try { // try from 0021c140 to 0021c1f3 has its CatchHandler @ 0021c288 */
    local_8 = (wstreambuf *)wios::rdbuf((wios *)(local_38 + *(long *)(*(long *)local_38 + -0x18)));
    local_24 = wstreambuf::sgetc(local_8);
    while( true ) {
      if (((*(long *)(local_38 + 8) + 1 < local_48) &&
          (cVar3 = FUN_0019c228(&local_24,&local_20), cVar3 != '\x01')) &&
         (cVar3 = FUN_0019c228(&local_24,&local_1c), cVar3 != '\x01')) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      pwVar1 = local_40;
      if (!bVar2) break;
      local_40 = local_40 + 1;
      wVar4 = FUN_001be894(&local_24);
      *pwVar1 = wVar4;
      *(long *)(local_38 + 8) = *(long *)(local_38 + 8) + 1;
      local_24 = wstreambuf::snextc(local_8);
    }
    cVar3 = FUN_0019c228(&local_24,&local_20);
    if (cVar3 != '\0') {
      FUN_0019c280(local_14,2);
    }
  }
  if (0 < local_48) {
    *local_40 = L'\0';
  }
  if (*(long *)(local_38 + 8) == 0) {
    FUN_0019c280(local_14,4);
  }
  if (local_14[0] != 0) {
    wios::setstate((wios *)(local_38 + *(long *)(*(long *)local_38 + -0x18)),local_14[0]);
  }
  return local_38;
}

