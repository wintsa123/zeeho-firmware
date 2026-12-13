// 功能：功能未能确认；可见对 wistream::sentry::sentry、wistream::sentry::operator_cast_to_bool 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x21df7c
// body: available
// range: 0x21df7c-0x21e1b3 inclusive
// range: 0x21e258-0x21e263 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, wchar_t*) */

wistream * std::operator>>(wistream *param_1,wchar_t *param_2)

{
  ctype *pcVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  wchar_t wVar5;
  wchar_t *local_50;
  undefined4 local_40;
  undefined4 local_3c;
  sentry asStack_38 [4];
  int local_34;
  locale alStack_30 [16];
  wstreambuf *local_20;
  ctype *local_18;
  long local_10;
  long local_8;
  
  local_8 = 0;
  local_34 = 0;
  wistream::sentry::sentry(asStack_38,param_1,false);
  bVar2 = wistream::sentry::operator_cast_to_bool(asStack_38);
  if (bVar2) {
    local_10 = ios_base::width((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    if (local_10 < 1) {
      local_10 = 0x7fffffffffffffff;
    }
    FUN_001b1a4c(alStack_30,param_1 + *(long *)(*(long *)param_1 + -0x18));
                    /* try { // try from 0021e020 to 0021e023 has its CatchHandler @ 0021e1b4 */
    local_18 = use_facet<std::ctype<wchar_t>>(alStack_30);
    locale::~locale(alStack_30);
    local_3c = 0xffffffff;
                    /* try { // try from 0021e054 to 0021e10b has its CatchHandler @ 0021e1d0 */
    local_20 = (wstreambuf *)wios::rdbuf((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    local_40 = wstreambuf::sgetc(local_20);
    local_50 = param_2;
    do {
      if ((local_8 < local_10 + -1) &&
         (cVar3 = FUN_0019c228(&local_40,&local_3c), pcVar1 = local_18, cVar3 != '\x01')) {
        uVar4 = FUN_001be894(&local_40);
        cVar3 = FUN_001f86b4(pcVar1,0x2000,uVar4);
        if (cVar3 == '\x01') goto LAB_0021e0d4;
        bVar2 = true;
      }
      else {
LAB_0021e0d4:
        bVar2 = false;
      }
      if (!bVar2) goto LAB_0021e114;
      wVar5 = FUN_001be894(&local_40);
      *local_50 = wVar5;
      local_8 = local_8 + 1;
      local_40 = wstreambuf::snextc(local_20);
      local_50 = local_50 + 1;
    } while( true );
  }
LAB_0021e164:
  if (local_8 == 0) {
    FUN_0019c280(&local_34,4);
  }
  if (local_34 != 0) {
    wios::setstate((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),local_34);
  }
  return param_1;
LAB_0021e114:
  cVar3 = FUN_0019c228(&local_40,&local_3c);
  if (cVar3 != '\0') {
    FUN_0019c280(&local_34,2);
  }
  *local_50 = L'\0';
  ios_base::width((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),0);
  goto LAB_0021e164;
}

