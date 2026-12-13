// 功能：功能未能确认；可见对 function、imux_log 的调用。
// rea decompile_all
// name: CarbitECSDK::imuxTcp::connect
// address: 0x1a4818
// body: available
// range: 0x1a4818-0x1a4987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a4984 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::imuxTcp::connect() */

undefined4 __thiscall CarbitECSDK::imuxTcp::connect(imuxTcp *this)

{
  int iVar1;
  undefined4 uVar2;
  function<void()> afStack_40 [16];
  code *local_30;
  code *local_28;
  imuxTcp *local_20 [2];
  code *local_10;
  undefined1 *puStack_8;
  
  this[0x1d4] = (imuxTcp)0x0;
  local_10 = FUN_001a3fa8;
  puStack_8 = &LAB_001a41e0;
  local_20[0] = this;
                    /* try { // try from 001a4858 to 001a485b has its CatchHandler @ 001a4988 */
  std::function<void()>::function(afStack_40,(function *)local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)local_20,(function *)local_20,3);
  }
  *(undefined4 *)(this + 0x1cc) = *(undefined4 *)(*(long *)(this + 0x70) + 0x50);
                    /* try { // try from 001a488c to 001a48bb has its CatchHandler @ 001a49ac */
  imux_log(4,"Starting TCP connection");
  iVar1 = send_tcp(this,'\x02');
  if (iVar1 == 0) {
                    /* try { // try from 001a4908 to 001a4973 has its CatchHandler @ 001a49ac */
    tihmstar::Event::wait_async((Event *)(this + 0xb0),1000);
    if (*(int *)(this + 0x38) == 1) {
      iVar1 = imuxClient::send_result
                        (*(imuxClient **)(this + 0x70),
                         *(uint *)(*(imuxClient **)(this + 0x70) + 0x78),0);
      if (iVar1 == 0) {
        imux_log(4,"TCP Connected to device");
        this[0x1d4] = (imuxTcp)0x1;
        tihmstar::Manager::startLoop((Manager *)this);
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff;
        *(undefined4 *)(this + 0x1cc) = 0xffffffff;
      }
      goto LAB_001a48c0;
    }
    imux_log(6,"[%s]line = %d occur error","connect",0x91);
  }
  else {
    imux_log(6,"[%s]line = %d occur error","connect",0x8d);
  }
  uVar2 = 0xffffffff;
LAB_001a48c0:
  if (local_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*local_28)(afStack_40);
  if (local_30 != (code *)0x0) {
    (*local_30)(afStack_40,afStack_40,3);
  }
  return uVar2;
}

