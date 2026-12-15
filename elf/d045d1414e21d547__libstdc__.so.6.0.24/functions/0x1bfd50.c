// 功能：功能未能确认；可见对 istream::sentry::sentry、istream::sentry::operator_cast_to_bool 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x1bfd50
// body: available
// range: 0x1bfd50-0x1c0073 inclusive
// range: 0x1c0118-0x1c0123 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::__cxx11::string&) */

istream * std::operator>>(istream *param_1,string *param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  long lVar4;
  ulong *puVar5;
  long lVar6;
  char *pcVar7;
  undefined4 local_60;
  undefined4 local_5c;
  sentry asStack_58 [4];
  int local_54;
  locale alStack_50 [8];
  long local_48;
  long local_40 [2];
  ulong local_30;
  streambuf *local_28;
  ctype *local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  local_8 = 0;
  local_54 = 0;
  istream::sentry::sentry(asStack_58,param_1,false);
  bVar1 = istream::sentry::operator_cast_to_bool(asStack_58);
  if (bVar1) {
                    /* try { // try from 001bfd9c to 001bfdd7 has its CatchHandler @ 001c0090 */
    __cxx11::string::erase(param_2,0,0xffffffffffffffff);
    local_18 = ios_base::width((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    local_10 = local_18;
    if ((long)local_18 < 1) {
      local_18 = __cxx11::string::max_size(param_2);
    }
    FUN_001b1a4c(alStack_50,param_1 + *(long *)(*(long *)param_1 + -0x18));
                    /* try { // try from 001bfe10 to 001bfe13 has its CatchHandler @ 001c0074 */
    local_20 = use_facet<std::ctype<char>>(alStack_50);
    locale::~locale(alStack_50);
    local_5c = FUN_0019c108();
                    /* try { // try from 001bfe44 to 001bffd3 has its CatchHandler @ 001c0090 */
    local_28 = (streambuf *)ios::rdbuf((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    local_60 = streambuf::sgetc(local_28);
LAB_001bfe58:
    if ((local_8 < local_18) && (cVar2 = FUN_0019c0d8(&local_60,&local_5c), cVar2 != '\x01')) {
      uVar3 = FUN_001be830(&local_60);
      cVar2 = FUN_001be90c(local_20,0x2000,uVar3);
      if (cVar2 == '\x01') goto LAB_001bfec0;
      bVar1 = true;
    }
    else {
LAB_001bfec0:
      bVar1 = false;
    }
    if (bVar1) {
      lVar4 = streambuf::egptr(local_28);
      local_48 = streambuf::gptr(local_28);
      local_48 = lVar4 - local_48;
      local_40[0] = local_18 - local_8;
      puVar5 = (ulong *)FUN_0019d564(&local_48,local_40);
      local_30 = *puVar5;
      if ((long)local_30 < 2) {
        cVar2 = FUN_001be830(&local_60);
        __cxx11::string::operator+=(param_2,cVar2);
        local_8 = local_8 + 1;
        local_60 = streambuf::snextc(local_28);
      }
      else {
        lVar4 = streambuf::gptr(local_28);
        lVar6 = streambuf::gptr(local_28);
        lVar4 = FUN_001be954(local_20,0x2000,lVar4 + 1,lVar6 + local_30);
        lVar6 = streambuf::gptr(local_28);
        local_30 = lVar4 - lVar6;
        pcVar7 = (char *)streambuf::gptr(local_28);
        __cxx11::string::append(param_2,pcVar7,local_30);
        streambuf::__safe_gbump(local_28,local_30);
        local_8 = local_8 + local_30;
        local_60 = streambuf::sgetc(local_28);
      }
      goto LAB_001bfe58;
    }
    cVar2 = FUN_0019c0d8(&local_60,&local_5c);
    if (cVar2 != '\0') {
      FUN_0019c280(&local_54,2);
    }
    ios_base::width((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),0);
  }
  if (local_8 == 0) {
    FUN_0019c280(&local_54,4);
  }
  if (local_54 != 0) {
    ios::setstate((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),local_54);
  }
  return param_1;
}

