// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: CarbitECSDK::NetworkOTA::batchCheckUpdate
// address: 0x25eed0
// body: available
// range: 0x25eed0-0x25f2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25f2b0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkOTA::batchCheckUpdate(std::__cxx11::string const&, std::__cxx11::string&) */

undefined8 __thiscall
CarbitECSDK::NetworkOTA::batchCheckUpdate(NetworkOTA *this,string *param_1,string *param_2)

{
  pthread_mutex_t *__mutex;
  ulong *puVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint local_88 [2];
  char *local_80;
  Base64 aBStack_78 [24];
  undefined1 *local_60;
  undefined1 auStack_50 [16];
  ulong *local_40;
  size_t local_38;
  ulong local_30 [2];
  ulong *local_20;
  size_t local_18;
  ulong local_10 [2];
  
  ecLog(1,1,"DEBUG","[NetworkOTA]batchCheckUpdate");
  __mutex = (pthread_mutex_t *)(this + 0x38);
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
                    /* try { // try from 0025ef40 to 0025ef5b has its CatchHandler @ 0025f348 */
  close(this);
  lVar4 = FUN_00321ad8();
  *(long *)(this + 0x28) = lVar4;
  if (lVar4 == 0) {
                    /* try { // try from 0025f24c to 0025f24f has its CatchHandler @ 0025f348 */
    ecLog(1,4,"ERROR","[NetworkOTA]batchCheckUpdate: failed to init curl");
    uVar5 = 0xfffffffd;
    goto LAB_0025f140;
  }
  Base64::Base64(aBStack_78);
                    /* try { // try from 0025ef6c to 0025ef6f has its CatchHandler @ 0025f340 */
  getBatchCheckUpdateAPI_abi_cxx11_(this);
                    /* try { // try from 0025ef78 to 0025ef7b has its CatchHandler @ 0025f318 */
  uVar5 = createOTAHeaders((string *)this);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0025efa0 to 0025efa3 has its CatchHandler @ 0025f340 */
  getBatchCheckUpdateUrl_abi_cxx11_(this);
                    /* try { // try from 0025efb0 to 0025efd7 has its CatchHandler @ 0025f354 */
  uVar5 = FUN_00329758(uVar5,"Content-Type:text/plain");
  uVar5 = FUN_00329758(uVar5,"Charset:UTF-8");
  uVar5 = FUN_00329758(uVar5,"Connection:keep-alive");
  uVar6 = FUN_00329758(uVar5,"Accept:application/json");
  local_30[0] = local_30[0] & 0xffffffffffffff00;
  local_40 = local_30;
  local_38 = 0;
  if (*(long *)(param_1 + 8) != 0) {
                    /* try { // try from 0025f1a0 to 0025f1a3 has its CatchHandler @ 0025f338 */
    Base64::base64_encode_http((string *)aBStack_78);
    uVar2 = local_30[0];
    puVar1 = local_40;
    if (local_20 == local_10) {
      if (local_18 != 0) {
        if (local_18 == 1) {
          *(undefined1 *)local_40 = (undefined1)local_10[0];
        }
        else {
          memcpy(local_40,local_20,local_18);
        }
      }
      *(undefined1 *)((long)local_40 + local_18) = 0;
      local_38 = local_18;
    }
    else {
      if (local_40 != local_30) {
        local_40 = local_20;
        local_38 = local_18;
        local_30[0] = local_10[0];
        if (puVar1 != (ulong *)0x0) {
          local_20 = puVar1;
          local_10[0] = uVar2;
          goto LAB_0025f1e0;
        }
      }
      local_30[0] = local_10[0];
      local_38 = local_18;
      local_40 = local_20;
      local_20 = local_10;
    }
LAB_0025f1e0:
    local_18 = 0;
    *(undefined1 *)local_20 = 0;
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
  }
                    /* try { // try from 0025f004 to 0025f007 has its CatchHandler @ 0025f338 */
  ABuffer::ABuffer((ABuffer *)local_88,0x1000);
  local_88[0] = 0;
                    /* try { // try from 0025f018 to 0025f18b has its CatchHandler @ 0025f2b4 */
  FUN_00331300(*(undefined8 *)(this + 0x28),0x2712,local_60);
  FUN_00331300(*(undefined8 *)(this + 0x28),0x71,1);
  FUN_00331300(*(undefined8 *)(this + 0x28),0x40,0);
  FUN_00331300(*(undefined8 *)(this + 0x28),0x51,0);
  FUN_00331300(*(undefined8 *)(this + 0x28),0x2727,uVar6);
  FUN_00331300(*(undefined8 *)(this + 0x28),0x271f,local_40);
  FUN_00331300(*(undefined8 *)(this + 0x28),0x3c,local_38);
  FUN_00331300(*(undefined8 *)(this + 0x28),0x4e2b,writeData);
  FUN_00331300(*(undefined8 *)(this + 0x28),0x2711,(ABuffer *)local_88);
  FUN_00331300(*(undefined8 *)(this + 0x28),0x4e,10);
  this[0x30] = (NetworkOTA)0x1;
  setCurlTimeout(this,0x14);
  iVar3 = FUN_00321b20(*(undefined8 *)(this + 0x28));
  std::__cxx11::string::_M_replace(param_2,0,*(ulong *)(param_2 + 8),local_80,(ulong)local_88[0]);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00327780(iVar3);
    ecLog(1,1,"DEBUG","[NetworkOTA]batchCheckUpdate: failed, %s",uVar5);
    uVar5 = 0xfffffffd;
  }
  FUN_003298c0(uVar6);
  close(this);
  ABuffer::~ABuffer((ABuffer *)local_88);
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_60 != auStack_50) {
    operator_delete(local_60);
  }
  Base64::~Base64(aBStack_78);
LAB_0025f140:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar5;
  }
  pthread_mutex_unlock(__mutex);
  return uVar5;
}

