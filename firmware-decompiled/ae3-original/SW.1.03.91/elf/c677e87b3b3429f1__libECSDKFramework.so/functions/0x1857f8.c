// 功能：Json：解析 FromStream。
// rea decompile_all
// name: Json::parseFromStream
// address: 0x1857f8
// body: available
// range: 0x1857f8-0x185dd7 inclusive
// range: 0x185e04-0x185e0f inclusive
// range: 0x185e38-0x185e43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x185e0c to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x185e40 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::parseFromStream(Json::CharReader::Factory const&, std::istream&, Json::Value*,
   std::__cxx11::string*) */

undefined1 Json::parseFromStream(Factory *param_1,istream *param_2,Value *param_3,string *param_4)

{
  char *pcVar1;
  undefined1 *__src;
  undefined1 uVar2;
  ulong uVar3;
  ulong *puVar4;
  long *plVar5;
  string *__dest;
  long lVar6;
  size_t sVar7;
  undefined8 uVar8;
  size_t local_210;
  size_t local_208;
  ulong *local_200;
  size_t local_1f8;
  ulong local_1f0 [2];
  ulong *local_1e0;
  size_t local_1d8;
  ulong local_1d0 [2];
  ulong *local_1c0;
  size_t local_1b8;
  ulong local_1b0 [2];
  string *local_1a0;
  size_t local_198;
  undefined8 local_190 [2];
  undefined *local_180;
  code *local_178;
  undefined8 local_170;
  undefined8 uStack_168;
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
  local_2f = 0;
  local_180 = (undefined *)___cxa_atexit;
  uStack_20 = 0;
  local_28 = 0;
  uStack_10 = 0;
  local_18 = 0;
  lVar6 = *(long *)(___cxa_atexit + -0x18);
  local_110[0] = std::condition_variable::notify_all;
  local_38 = 0;
  *(undefined8 *)((ostream *)&local_180 + lVar6) = _locale;
                    /* try { // try from 0018588c to 0018588f has its CatchHandler @ 00185e10 */
  std::ios::init((streambuf *)((ostream *)&local_180 + lVar6));
  local_180 = &void::typeinfo;
  local_178 = memcmp;
  uStack_168 = 0;
  local_170 = 0;
  puStack_158 = (undefined1 *)0x0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = 0;
  local_110[0] = (code *)&std::__cxx11::istringstream::VTT;
  std::locale::locale(alStack_140);
  local_130 = local_120;
  local_138 = 0x10;
  local_178 = std::type_info::~type_info;
  uStack_128 = 0;
  local_120[0] = 0;
                    /* try { // try from 00185904 to 00185907 has its CatchHandler @ 00185e80 */
  std::ios::init((streambuf *)local_110);
                    /* try { // try from 0018591c to 0018591f has its CatchHandler @ 00185e78 */
  std::ostream::operator<<
            ((ostream *)&local_180,
             *(streambuf **)(param_2 + *(long *)(*(long *)param_2 + -0x18) + 0xe8));
  __src = puStack_158;
  local_200 = local_1f0;
  local_1f8 = 0;
  local_1f0[0] = local_1f0[0] & 0xffffffffffffff00;
  if (local_150 == 0) {
                    /* try { // try from 00185c5c to 00185cd7 has its CatchHandler @ 00185dd8 */
    std::__cxx11::string::_M_assign((string *)&local_200);
  }
  else if (local_160 < local_150) {
    local_1c0 = local_1b0;
    if (puStack_158 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00185e0c to 00185e0f has its CatchHandler @ 00185dd8 */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    uVar3 = local_150 - (long)puStack_158;
    local_210 = uVar3;
    if (uVar3 < 0x10) {
      if (uVar3 == 1) {
        local_1b0[0] = CONCAT71(local_1b0[0]._1_7_,*puStack_158);
      }
      else if (uVar3 != 0) goto LAB_00185cb0;
    }
    else {
      local_1c0 = (ulong *)std::__cxx11::string::_M_create((ulong *)&local_1c0,(ulong)&local_210);
      local_1b0[0] = local_210;
LAB_00185cb0:
      memcpy(local_1c0,__src,uVar3);
    }
    uVar3 = local_1f0[0];
    puVar4 = local_200;
    local_1b8 = local_210;
    *(undefined1 *)((long)local_1c0 + local_210) = 0;
    if (local_1c0 == local_1b0) {
      sVar7 = local_210;
      if (local_210 != 0) {
        if (local_210 == 1) {
          *(undefined1 *)local_200 = (undefined1)local_1b0[0];
          sVar7 = local_1b8;
        }
        else {
          memcpy(local_200,local_1c0,local_210);
          sVar7 = local_1b8;
        }
      }
      *(undefined1 *)((long)local_200 + sVar7) = 0;
      local_1f8 = sVar7;
    }
    else {
      if (local_200 != local_1f0) {
        local_200 = local_1c0;
        local_1f8 = local_210;
        local_1f0[0] = local_1b0[0];
        if (puVar4 != (ulong *)0x0) {
          local_1c0 = puVar4;
          local_1b0[0] = uVar3;
          goto LAB_001859c8;
        }
      }
      local_1f0[0] = local_1b0[0];
      local_1f8 = local_210;
      local_200 = local_1c0;
      local_1c0 = local_1b0;
    }
LAB_001859c8:
    local_1b8 = 0;
    *(undefined1 *)local_1c0 = 0;
    puVar4 = local_1c0;
    if (local_1c0 != local_1b0) {
LAB_001859e4:
      operator_delete(puVar4);
    }
  }
  else {
    local_1e0 = local_1d0;
    if (puStack_158 == (undefined1 *)0x0 && local_160 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00185e40 to 00185e43 has its CatchHandler @ 00185dd8 */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    uVar3 = local_160 - (long)puStack_158;
    local_208 = uVar3;
    if (uVar3 < 0x10) {
      if (uVar3 == 1) {
        local_1d0[0] = CONCAT71(local_1d0[0]._1_7_,*puStack_158);
      }
      else if (uVar3 != 0) goto LAB_00185ce8;
    }
    else {
      local_1e0 = (ulong *)std::__cxx11::string::_M_create((ulong *)&local_1e0,(ulong)&local_208);
      local_1d0[0] = local_208;
LAB_00185ce8:
      memcpy(local_1e0,__src,uVar3);
    }
    uVar3 = local_1f0[0];
    puVar4 = local_200;
    local_1d8 = local_208;
    *(undefined1 *)((long)local_1e0 + local_208) = 0;
    if (local_1e0 == local_1d0) {
      sVar7 = local_208;
      if (local_208 != 0) {
        if (local_208 == 1) {
          *(undefined1 *)local_200 = (undefined1)local_1d0[0];
          sVar7 = local_1d8;
        }
        else {
          memcpy(local_200,local_1e0,local_208);
          sVar7 = local_1d8;
        }
      }
      *(undefined1 *)((long)local_200 + sVar7) = 0;
      local_1f8 = sVar7;
    }
    else {
      if (local_200 != local_1f0) {
        local_200 = local_1e0;
        local_1f8 = local_208;
        local_1f0[0] = local_1d0[0];
        if (puVar4 != (ulong *)0x0) {
          local_1e0 = puVar4;
          local_1d0[0] = uVar3;
          goto LAB_00185bfc;
        }
      }
      local_1f0[0] = local_1d0[0];
      local_1f8 = local_208;
      local_200 = local_1e0;
      local_1e0 = local_1d0;
    }
LAB_00185bfc:
    local_1d8 = 0;
    *(undefined1 *)local_1e0 = 0;
    puVar4 = local_1e0;
    if (local_1e0 != local_1d0) goto LAB_001859e4;
  }
  puVar4 = local_200;
  pcVar1 = (char *)((long)local_200 + local_1f8);
                    /* try { // try from 00185a00 to 00185a03 has its CatchHandler @ 00185e70 */
  plVar5 = (long *)(**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (*(code **)(*plVar5 + 0x10) != OurCharReader::parse) {
    uVar2 = (**(code **)(*plVar5 + 0x10))(plVar5,puVar4,pcVar1,param_3,param_4);
    goto LAB_00185ab4;
  }
                    /* try { // try from 00185a34 to 00185c4b has its CatchHandler @ 00185e44 */
  uVar2 = OurReader::parse((OurReader *)(plVar5 + 2),(char *)puVar4,pcVar1,param_3,
                           SUB81(plVar5[1],0));
  if (param_4 == (string *)0x0) goto LAB_00185ab4;
  OurReader::getFormattedErrorMessages_abi_cxx11_();
  __dest = *(string **)param_4;
  if (local_1a0 == (string *)local_190) {
    if (local_198 != 0) {
      if (local_198 == 1) {
        *__dest = local_190[0]._0_1_;
        __dest = *(string **)param_4;
      }
      else {
        memcpy(__dest,local_1a0,local_198);
        __dest = *(string **)param_4;
      }
    }
    *(size_t *)(param_4 + 8) = local_198;
    __dest[local_198] = (string)0x0;
  }
  else {
    if (__dest == param_4 + 0x10) {
      *(string **)param_4 = local_1a0;
      *(size_t *)(param_4 + 8) = local_198;
      *(undefined8 *)(param_4 + 0x10) = local_190[0];
    }
    else {
      uVar8 = *(undefined8 *)(param_4 + 0x10);
      *(string **)param_4 = local_1a0;
      *(size_t *)(param_4 + 8) = local_198;
      *(undefined8 *)(param_4 + 0x10) = local_190[0];
      if (__dest != (string *)0x0) {
        local_1a0 = __dest;
        local_190[0] = uVar8;
        goto LAB_00185a94;
      }
    }
    local_1a0 = (string *)local_190;
  }
LAB_00185a94:
  local_198 = 0;
  *local_1a0 = (string)0x0;
  if (local_1a0 != (string *)local_190) {
    operator_delete(local_1a0);
  }
LAB_00185ab4:
  (**(code **)(*plVar5 + 8))(plVar5);
  if (local_200 != local_1f0) {
    operator_delete(local_200);
  }
  local_180 = &void::typeinfo;
  local_178 = std::type_info::~type_info;
  local_110[0] = (code *)&std::__cxx11::istringstream::VTT;
  if (local_130 != local_120) {
    operator_delete(local_130);
  }
  local_178 = memcmp;
  std::locale::~locale(alStack_140);
  local_180 = (undefined *)___cxa_atexit;
  *(undefined8 *)((ostream *)&local_180 + *(long *)(___cxa_atexit + -0x18)) = _locale;
  local_110[0] = std::condition_variable::notify_all;
  std::ios_base::~ios_base((ios_base *)local_110);
  return uVar2;
}

