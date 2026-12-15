// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: Json::writeString[abi:cxx11]
// address: 0x1944a0
// body: available
// range: 0x1944a0-0x1949c7 inclusive
// range: 0x1949f0-0x1949fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1949c4 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1949f8 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::writeString[abi:cxx11](Json::StreamWriter::Factory const&, Json::Value const&) */

void __thiscall Json::writeString_abi_cxx11_(Json *this,Factory *param_1,Value *param_2)

{
  undefined1 *__src;
  BuiltStyledStreamWriter *this_00;
  string *psVar1;
  long lVar2;
  string *in_x8;
  ulong uVar3;
  string *local_1d8;
  size_t local_1d0;
  size_t local_1c8;
  string *local_1c0;
  size_t local_1b8;
  ulong local_1b0 [2];
  string *local_1a0;
  size_t local_198;
  ulong local_190 [2];
  code *local_180 [4];
  ulong local_160;
  undefined1 *puStack_158;
  ulong local_150;
  undefined8 uStack_148;
  locale alStack_140 [8];
  undefined4 local_138;
  undefined1 *local_130;
  undefined8 uStack_128;
  undefined1 local_120 [16];
  code *local_110 [27];
  undefined8 local_38;
  undefined1 local_30;
  undefined1 local_2f;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  std::ios_base::ios_base((ios_base *)local_110);
  local_30 = 0;
  local_180[0] = ___cxa_atexit;
  uStack_20 = 0;
  local_28 = 0;
  uStack_10 = 0;
  local_18 = 0;
  lVar2 = *(long *)(___cxa_atexit + -0x18);
  local_110[0] = std::condition_variable::notify_all;
  local_38 = 0;
  local_2f = 0;
  *(undefined8 *)((long)local_180 + lVar2) = _locale;
                    /* try { // try from 00194530 to 00194533 has its CatchHandler @ 001949c8 */
  std::ios::init((streambuf *)((long)local_180 + lVar2));
  local_180[0] = (code *)&void::typeinfo;
  local_180[1] = memcmp;
  local_180[3] = (code *)0x0;
  local_180[2] = (code *)0x0;
  puStack_158 = (undefined1 *)0x0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = 0;
  local_110[0] = (code *)&std::__cxx11::istringstream::VTT;
  std::locale::locale(alStack_140);
  local_130 = local_120;
  local_138 = 0x10;
  local_180[1] = std::type_info::~type_info;
  uStack_128 = 0;
  local_120[0] = 0;
                    /* try { // try from 001945a8 to 001945ab has its CatchHandler @ 00194a4c */
  std::ios::init((streambuf *)local_110);
                    /* try { // try from 001945b8 to 001945bb has its CatchHandler @ 00194a3c */
  this_00 = (BuiltStyledStreamWriter *)(**(code **)(*(long *)this + 0x10))(this);
  if (*(code **)(*(long *)this_00 + 0x10) == BuiltStyledStreamWriter::write) {
    *(code ***)(this_00 + 8) = local_180;
    *(undefined8 *)(this_00 + 0x30) = 0;
    this_00[0xd8] = (BuiltStyledStreamWriter)((byte)this_00[0xd8] & 0xfe | 2);
    **(undefined1 **)(this_00 + 0x28) = 0;
                    /* try { // try from 001945fc to 00194867 has its CatchHandler @ 00194a44 */
    BuiltStyledStreamWriter::writeCommentBeforeValue(this_00,(Value *)param_1);
    if (((byte)this_00[0xd8] >> 1 & 1) == 0) {
      BuiltStyledStreamWriter::writeIndent(this_00);
    }
    this_00[0xd8] = (BuiltStyledStreamWriter)((byte)this_00[0xd8] | 2);
    BuiltStyledStreamWriter::writeValue(this_00,(Value *)param_1);
    BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(this_00,(Value *)param_1);
    std::__ostream_insert<char,std::char_traits<char>>
              (*(ostream **)(this_00 + 8),*(char **)(this_00 + 0xb8),*(long *)(this_00 + 0xc0));
    *(undefined8 *)(this_00 + 8) = 0;
    *(string **)in_x8 = in_x8 + 0x10;
    *(undefined8 *)(in_x8 + 8) = 0;
    in_x8[0x10] = (string)0x0;
    __src = puStack_158;
  }
  else {
    (**(code **)(*(long *)this_00 + 0x10))(this_00,param_1,local_180);
    *(string **)in_x8 = in_x8 + 0x10;
    *(undefined8 *)(in_x8 + 8) = 0;
    in_x8[0x10] = (string)0x0;
    __src = puStack_158;
  }
  puStack_158 = __src;
  if (local_150 == 0) {
                    /* try { // try from 00194888 to 001949c7 has its CatchHandler @ 001949fc */
    std::__cxx11::string::_M_assign(in_x8);
    goto LAB_00194700;
  }
  local_1d8 = in_x8 + 0x10;
  if (local_160 < local_150) {
    local_1a0 = (string *)local_190;
    if (__src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    uVar3 = local_150 - (long)__src;
    local_1d0 = uVar3;
    if (uVar3 < 0x10) {
      if (uVar3 == 1) {
        uVar3 = local_190[0] >> 8;
        local_190[0] = CONCAT71((int7)uVar3,*__src);
      }
      else if (uVar3 != 0) goto LAB_001948c4;
    }
    else {
      local_1a0 = (string *)std::__cxx11::string::_M_create((ulong *)&local_1a0,(ulong)&local_1d0);
      local_190[0] = local_1d0;
LAB_001948c4:
      memcpy(local_1a0,__src,uVar3);
    }
    local_1a0[local_1d0] = (string)0x0;
    psVar1 = *(string **)in_x8;
    if (local_1a0 == (string *)local_190) {
      local_198 = local_1d0;
      if (local_1d0 != 0) {
        if (local_1d0 == 1) {
          *psVar1 = local_190[0]._0_1_;
          psVar1 = *(string **)in_x8;
        }
        else {
          memcpy(psVar1,local_1a0,local_1d0);
          psVar1 = *(string **)in_x8;
        }
      }
      *(size_t *)(in_x8 + 8) = local_198;
      psVar1[local_198] = (string)0x0;
    }
    else {
      if (local_1d8 == psVar1) {
        *(string **)in_x8 = local_1a0;
        *(size_t *)(in_x8 + 8) = local_1d0;
        *(ulong *)(in_x8 + 0x10) = local_190[0];
      }
      else {
        uVar3 = *(ulong *)(in_x8 + 0x10);
        *(string **)in_x8 = local_1a0;
        *(size_t *)(in_x8 + 8) = local_1d0;
        *(ulong *)(in_x8 + 0x10) = local_190[0];
        if (psVar1 != (string *)0x0) {
          local_1a0 = psVar1;
          local_190[0] = uVar3;
          goto LAB_001946e0;
        }
      }
      local_1a0 = (string *)local_190;
    }
LAB_001946e0:
    local_198 = 0;
    *local_1a0 = (string)0x0;
    psVar1 = local_1a0;
    if (local_1a0 == (string *)local_190) goto LAB_00194700;
  }
  else {
    local_1c0 = (string *)local_1b0;
    if (__src == (undefined1 *)0x0 && local_160 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001949f8 to 001949fb has its CatchHandler @ 001949fc */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    uVar3 = local_160 - (long)__src;
    local_1c8 = uVar3;
    if (uVar3 < 0x10) {
      if (uVar3 == 1) {
        uVar3 = local_1b0[0] >> 8;
        local_1b0[0] = CONCAT71((int7)uVar3,*__src);
      }
      else if (uVar3 != 0) goto LAB_001948f8;
    }
    else {
      local_1c0 = (string *)std::__cxx11::string::_M_create((ulong *)&local_1c0,(ulong)&local_1c8);
      local_1b0[0] = local_1c8;
LAB_001948f8:
      memcpy(local_1c0,__src,uVar3);
    }
    local_1c0[local_1c8] = (string)0x0;
    psVar1 = *(string **)in_x8;
    if (local_1c0 == (string *)local_1b0) {
      local_1b8 = local_1c8;
      if (local_1c8 != 0) {
        if (local_1c8 == 1) {
          *psVar1 = local_1b0[0]._0_1_;
          psVar1 = *(string **)in_x8;
        }
        else {
          memcpy(psVar1,local_1c0,local_1c8);
          psVar1 = *(string **)in_x8;
        }
      }
      *(size_t *)(in_x8 + 8) = local_1b8;
      psVar1[local_1b8] = (string)0x0;
    }
    else {
      if (local_1d8 == psVar1) {
        *(string **)in_x8 = local_1c0;
        *(size_t *)(in_x8 + 8) = local_1c8;
        *(ulong *)(in_x8 + 0x10) = local_1b0[0];
      }
      else {
        uVar3 = *(ulong *)(in_x8 + 0x10);
        *(string **)in_x8 = local_1c0;
        *(size_t *)(in_x8 + 8) = local_1c8;
        *(ulong *)(in_x8 + 0x10) = local_1b0[0];
        if (psVar1 != (string *)0x0) {
          local_1c0 = psVar1;
          local_1b0[0] = uVar3;
          goto LAB_00194830;
        }
      }
      local_1c0 = (string *)local_1b0;
    }
LAB_00194830:
    local_1b8 = 0;
    *local_1c0 = (string)0x0;
    psVar1 = local_1c0;
    if (local_1c0 == (string *)local_1b0) goto LAB_00194700;
  }
  operator_delete(psVar1);
LAB_00194700:
  (**(code **)(*(long *)this_00 + 8))(this_00);
  local_180[0] = (code *)&void::typeinfo;
  local_180[1] = std::type_info::~type_info;
  local_110[0] = (code *)&std::__cxx11::istringstream::VTT;
  if (local_130 != local_120) {
    operator_delete(local_130);
  }
  local_180[1] = memcmp;
  std::locale::~locale(alStack_140);
  local_180[0] = ___cxa_atexit;
  *(undefined8 *)((long)local_180 + *(long *)(___cxa_atexit + -0x18)) = _locale;
  local_110[0] = std::condition_variable::notify_all;
  std::ios_base::~ios_base((ios_base *)local_110);
  return;
}

