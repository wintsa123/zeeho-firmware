// 功能：功能未能确认；可见对 istream::sentry::sentry、istream::sentry::operator_cast_to_bool 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x1bf198
// body: available
// range: 0x1bf198-0x1bf4c3 inclusive
// range: 0x1bf568-0x1bf573 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, char*) */

istream * std::operator>>(istream *param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  char *local_70;
  undefined4 local_58;
  undefined4 local_54;
  sentry asStack_50 [4];
  int local_4c;
  locale alStack_48 [8];
  long local_40;
  long local_38 [2];
  long local_28;
  streambuf *local_20;
  ctype *local_18;
  long local_10;
  long local_8;
  
  local_8 = 0;
  local_4c = 0;
  istream::sentry::sentry(asStack_50,param_1,false);
  bVar1 = istream::sentry::operator_cast_to_bool(asStack_50);
  if (bVar1) {
    local_10 = ios_base::width((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    if (local_10 < 1) {
      local_10 = 0x7fffffffffffffff;
    }
    FUN_001b1a4c(alStack_48,param_1 + *(long *)(*(long *)param_1 + -0x18));
                    /* try { // try from 001bf23c to 001bf23f has its CatchHandler @ 001bf4c4 */
    local_18 = use_facet<std::ctype<char>>(alStack_48);
    locale::~locale(alStack_48);
    local_54 = FUN_0019c108();
                    /* try { // try from 001bf270 to 001bf41b has its CatchHandler @ 001bf4e0 */
    local_20 = (streambuf *)ios::rdbuf((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    local_58 = streambuf::sgetc(local_20);
    local_70 = param_2;
LAB_001bf284:
    if ((local_8 < local_10 + -1) && (cVar2 = FUN_0019c0d8(&local_58,&local_54), cVar2 != '\x01')) {
      uVar3 = FUN_001be830(&local_58);
      cVar2 = FUN_001be90c(local_18,0x2000,uVar3);
      if (cVar2 == '\x01') goto LAB_001bf2f0;
      bVar1 = true;
    }
    else {
LAB_001bf2f0:
      bVar1 = false;
    }
    if (bVar1) {
      lVar4 = streambuf::egptr(local_20);
      local_40 = streambuf::gptr(local_20);
      local_40 = lVar4 - local_40;
      local_38[0] = (local_10 - local_8) + -1;
      plVar5 = (long *)FUN_0019d564(&local_40,local_38);
      local_28 = *plVar5;
      if (local_28 < 2) {
        cVar2 = FUN_001be830(&local_58);
        *local_70 = cVar2;
        local_8 = local_8 + 1;
        local_58 = streambuf::snextc(local_20);
        local_70 = local_70 + 1;
      }
      else {
        lVar4 = streambuf::gptr(local_20);
        lVar6 = streambuf::gptr(local_20);
        lVar4 = FUN_001be954(local_18,0x2000,lVar4 + 1,lVar6 + local_28);
        local_28 = streambuf::gptr(local_20);
        local_28 = lVar4 - local_28;
        uVar7 = streambuf::gptr(local_20);
        FUN_0019c044(local_70,uVar7,local_28);
        local_70 = local_70 + local_28;
        streambuf::__safe_gbump(local_20,local_28);
        local_8 = local_8 + local_28;
        local_58 = streambuf::sgetc(local_20);
      }
      goto LAB_001bf284;
    }
    cVar2 = FUN_0019c0d8(&local_58,&local_54);
    if (cVar2 != '\0') {
      FUN_0019c280(&local_4c,2);
    }
    *local_70 = '\0';
    ios_base::width((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),0);
  }
  if (local_8 == 0) {
    FUN_0019c280(&local_4c,4);
  }
  if (local_4c != 0) {
    ios::setstate((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),local_4c);
  }
  return param_1;
}

