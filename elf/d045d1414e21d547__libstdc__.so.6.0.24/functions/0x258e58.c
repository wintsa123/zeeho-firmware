// 功能：功能未能确认；可见对 wistream::sentry::sentry、wistream::sentry::operator_cast_to_bool 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x258e58
// body: available
// range: 0x258e58-0x2590ff inclusive
// range: 0x2591a4-0x2591b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, std::__cxx11::wstring&) */

wistream * std::operator>>(wistream *param_1,wstring *param_2)

{
  ctype *pcVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  wchar_t wVar6;
  wstreambuf *pwVar7;
  wchar_t awStack_248 [128];
  undefined4 local_48;
  undefined4 local_44;
  sentry asStack_40 [4];
  int local_3c;
  locale alStack_38 [16];
  ctype *local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  local_8 = 0;
  local_3c = 0;
  wistream::sentry::sentry(asStack_40,param_1,false);
  bVar3 = wistream::sentry::operator_cast_to_bool(asStack_40);
  if (bVar3) {
                    /* try { // try from 00258ea8 to 00258eab has its CatchHandler @ 0025911c */
    __cxx11::wstring::erase(param_2,0,0xffffffffffffffff);
    local_10 = 0;
    local_20 = ios_base::width((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    local_18 = local_20;
    if ((long)local_20 < 1) {
      local_20 = __cxx11::wstring::max_size(param_2);
    }
    FUN_001b1a4c(alStack_38,param_1 + *(long *)(*(long *)param_1 + -0x18));
                    /* try { // try from 00258f20 to 00258f23 has its CatchHandler @ 00259100 */
    local_28 = use_facet<std::ctype<wchar_t>>(alStack_38);
    locale::~locale(alStack_38);
    local_44 = 0xffffffff;
                    /* try { // try from 00258f54 to 00259067 has its CatchHandler @ 0025911c */
    pwVar7 = (wstreambuf *)wios::rdbuf((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    local_48 = wstreambuf::sgetc(pwVar7);
    do {
      if (local_8 < local_20) {
        cVar4 = FUN_0019c228(&local_48,&local_44);
        pcVar1 = local_28;
        if (cVar4 == '\x01') goto LAB_00258fc8;
        uVar5 = FUN_001be894(&local_48);
        cVar4 = FUN_001f86b4(pcVar1,0x2000,uVar5);
        if (cVar4 == '\x01') goto LAB_00258fc8;
        bVar3 = true;
      }
      else {
LAB_00258fc8:
        bVar3 = false;
      }
      if (!bVar3) goto LAB_00259054;
      if (local_10 == 0x80) {
        __cxx11::wstring::append(param_2,awStack_248,0x80);
        local_10 = 0;
      }
      uVar2 = local_10;
      local_10 = local_10 + 1;
      wVar6 = FUN_001be894(&local_48);
      awStack_248[uVar2] = wVar6;
      local_8 = local_8 + 1;
      pwVar7 = (wstreambuf *)wios::rdbuf((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
      local_48 = wstreambuf::snextc(pwVar7);
    } while( true );
  }
LAB_002590b0:
  if (local_8 == 0) {
    FUN_0019c280(&local_3c,4);
  }
  if (local_3c != 0) {
    wios::setstate((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),local_3c);
  }
  return param_1;
LAB_00259054:
  __cxx11::wstring::append(param_2,awStack_248,local_10);
  cVar4 = FUN_0019c228(&local_48,&local_44);
  if (cVar4 != '\0') {
    FUN_0019c280(&local_3c,2);
  }
  ios_base::width((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),0);
  goto LAB_002590b0;
}

