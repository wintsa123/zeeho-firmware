// 功能：功能未能确认；可见对 imux_log、sysconf_get_config_dir_abi_cxx11_ 的调用。
// rea decompile_all
// name: CarbitECSDK::Muxer::start
// address: 0x1ac7d8
// body: available
// range: 0x1ac7d8-0x1acabb inclusive
// range: 0x1acb08-0x1acb13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1acab8 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1acb10 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ac96c) */
/* WARNING: Removing unreachable block (ram,0x001ac97c) */
/* CarbitECSDK::Muxer::start(std::function<void (int, std::__cxx11::string const&)>, bool) */

void __thiscall CarbitECSDK::Muxer::start(Muxer *this,long param_2,Muxer param_3)

{
  code **ppcVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  imuxClientManager *this_00;
  undefined8 uVar4;
  code **local_80;
  code *local_70 [4];
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  long local_38;
  undefined1 local_30 [16];
  code **local_20;
  size_t local_18;
  code *local_10;
  undefined8 local_8;
  
  imux_log(3,"[Muxer] start");
  local_10 = (code *)0x0;
  if (*(code **)(param_2 + 0x10) == (code *)0x0) {
    uVar4 = 0;
  }
  else {
                    /* try { // try from 001ac820 to 001ac823 has its CatchHandler @ 001acb20 */
    (**(code **)(param_2 + 0x10))(&local_20,param_2,2);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    local_8 = *(undefined8 *)(param_2 + 0x18);
  }
  local_10 = *(code **)(this + 0xf0);
  uVar2 = *(undefined8 *)(this + 0xf8);
  *(undefined8 *)(this + 0xf0) = uVar4;
  *(undefined8 *)(this + 0xf8) = local_8;
  ppcVar1 = *(code ***)(this + 0xe0);
  uVar4 = *(undefined8 *)(this + 0xe8);
  *(code ***)(this + 0xe0) = local_20;
  *(size_t *)(this + 0xe8) = local_18;
  local_20 = ppcVar1;
  local_18 = uVar4;
  local_8 = uVar2;
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  this[0x38] = param_3;
  if (param_3 == (Muxer)0x0) {
    local_80 = local_70;
    local_70[0] = (code *)((ulong)local_70[0] & 0xffffffffffffff00);
                    /* try { // try from 001ac87c to 001ac87f has its CatchHandler @ 001acb18 */
    sysconf_get_config_dir_abi_cxx11_();
                    /* try { // try from 001ac890 to 001ac893 has its CatchHandler @ 001acb44 */
    imux_log(4,"[Muxer] rm lockdown = %s",local_70[2]);
    local_40 = local_30;
    local_38 = 0;
    local_30[0] = 0;
                    /* try { // try from 001ac8b0 to 001ac8e7 has its CatchHandler @ 001acabc */
    std::__cxx11::string::reserve((ulong)&local_40);
    if (0x7fffffffffffffffU - local_38 < 3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001acab8 to 001acabb has its CatchHandler @ 001acabc */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((char *)&local_40,0x2e8cb0);
    std::__cxx11::string::_M_append((char *)&local_40,(ulong)local_70[2]);
    if (0x7fffffffffffffffU - local_38 < 8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001acb10 to 001acb13 has its CatchHandler @ 001acb14 */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 001ac90c to 001ac90f has its CatchHandler @ 001acb14 */
    puVar3 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_40,0x2e8cb8);
    local_20 = &local_10;
    if ((code **)*puVar3 == (code **)(puVar3 + 2)) {
      local_10 = (code *)puVar3[2];
      local_8 = puVar3[3];
    }
    else {
      local_10 = (code *)puVar3[2];
      local_20 = (code **)*puVar3;
    }
    local_18 = puVar3[1];
    *puVar3 = puVar3 + 2;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    if (local_20 == &local_10) {
      if (local_18 != 0) {
        if (local_18 == 1) {
          local_70[0] = (code *)CONCAT71(local_70[0]._1_7_,local_10._0_1_);
        }
        else {
          memcpy(local_80,local_20,local_18);
        }
      }
      *(undefined1 *)((long)local_80 + local_18) = 0;
    }
    else {
      local_70[0] = local_10;
      local_80 = local_20;
      local_20 = &local_10;
    }
    local_18 = 0;
    *(undefined1 *)local_20 = 0;
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    if (local_40 != local_30) {
      operator_delete(local_40);
    }
                    /* try { // try from 001ac9c0 to 001ac9db has its CatchHandler @ 001acb44 */
    imux_log(4,"[Muxer] rm command begin");
    system((char *)local_80);
    imux_log(4,"[Muxer] rm command end");
    if (local_70[2] != (code *)auStack_50) {
      operator_delete(local_70[2]);
    }
    if (local_80 != local_70) {
      operator_delete(local_80);
    }
  }
  this_00 = operator_new(0x50);
                    /* try { // try from 001aca18 to 001aca1b has its CatchHandler @ 001acb4c */
  imuxClientManager::imuxClientManager(this_00,this);
  *(imuxClientManager **)(this + 0x40) = this_00;
  tihmstar::Manager::startLoop((Manager *)this_00);
  tihmstar::Manager::startLoop((Manager *)this);
  return;
}

