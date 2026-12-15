// 功能：功能未能确认；可见对 __cxx11::string::max_size、istream::sentry::sentry 的调用。
// rea decompile_all
// name: std::getline<char,std::char_traits<char>,std::allocator<char>>
// address: 0x1c0124
// body: available
// range: 0x1c0124-0x1c03ef inclusive
// range: 0x1c0488-0x1c0493 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::getline<char, std::char_traits<char>, std::allocator<char> >(std::istream&,
   std::__cxx11::string&, char) */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,string *param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  ulong *puVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  char local_71;
  string *local_70;
  istream *local_68;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  sentry asStack_48 [4];
  int local_44;
  long local_40;
  long local_38 [2];
  long local_28;
  streambuf *local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  local_8 = 0;
  local_71 = param_3;
  local_70 = param_2;
  local_68 = param_1;
  local_18 = __cxx11::string::max_size(param_2);
  local_44 = 0;
  istream::sentry::sentry(asStack_48,local_68,true);
  bVar1 = istream::sentry::operator_cast_to_bool(asStack_48);
  if (bVar1) {
                    /* try { // try from 001c0180 to 001c038f has its CatchHandler @ 001c03f0 */
    __cxx11::string::erase(local_70,0,0xffffffffffffffff);
    local_4c = FUN_001baebc(&local_71);
    local_50 = FUN_0019c108();
    local_20 = (streambuf *)ios::rdbuf((ios *)(local_68 + *(long *)(*(long *)local_68 + -0x18)));
    local_54 = streambuf::sgetc(local_20);
    while( true ) {
      if (((local_8 < local_18) && (cVar2 = FUN_0019c0d8(&local_54,&local_50), cVar2 != '\x01')) &&
         (cVar2 = FUN_0019c0d8(&local_54,&local_4c), cVar2 != '\x01')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) break;
      lVar3 = streambuf::egptr(local_20);
      local_40 = streambuf::gptr(local_20);
      local_40 = lVar3 - local_40;
      local_38[0] = local_18 - local_8;
      puVar4 = (ulong *)FUN_0019d564(&local_40,local_38);
      local_10 = *puVar4;
      if ((long)local_10 < 2) {
        cVar2 = FUN_001be830(&local_54);
        __cxx11::string::operator+=(local_70,cVar2);
        local_8 = local_8 + 1;
        local_54 = streambuf::snextc(local_20);
      }
      else {
        uVar5 = streambuf::gptr(local_20);
        lVar3 = FUN_001be7e8(uVar5,local_10,&local_71);
        local_28 = lVar3;
        if (lVar3 != 0) {
          lVar6 = streambuf::gptr(local_20);
          local_10 = lVar3 - lVar6;
        }
        pcVar7 = (char *)streambuf::gptr(local_20);
        __cxx11::string::append(local_70,pcVar7,local_10);
        streambuf::__safe_gbump(local_20,local_10);
        local_8 = local_8 + local_10;
        local_54 = streambuf::sgetc(local_20);
      }
    }
    cVar2 = FUN_0019c0d8(&local_54,&local_50);
    if (cVar2 == '\0') {
      cVar2 = FUN_0019c0d8(&local_54,&local_4c);
      if (cVar2 == '\0') {
        FUN_0019c280(&local_44,4);
      }
      else {
        local_8 = local_8 + 1;
        streambuf::sbumpc(local_20);
      }
    }
    else {
      FUN_0019c280(&local_44,2);
    }
  }
  if (local_8 == 0) {
    FUN_0019c280(&local_44,4);
  }
  if (local_44 != 0) {
    ios::setstate((ios *)(local_68 + *(long *)(*(long *)local_68 + -0x18)),local_44);
  }
  return local_68;
}

