// 功能：功能未能确认；可见对 ECContext::getWorkspace、fopen 的调用。
// rea decompile_all
// name: CarbitECSDK::RVMirror::pushPubKey
// address: 0x205c90
// body: available
// range: 0x205c90-0x20606b inclusive
// range: 0x2060a4-0x2060af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x206068 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2060ac to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::RVMirror::pushPubKey(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string&) */

undefined8 __thiscall
CarbitECSDK::RVMirror::pushPubKey(RVMirror *this,string *param_1,string *param_2,string *param_3)

{
  char *pcVar1;
  int iVar2;
  FILE *__s;
  undefined8 *puVar3;
  string *__dest;
  int *piVar4;
  char *pcVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *local_80 [2];
  char acStack_70 [16];
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 *local_40;
  long local_38;
  undefined1 auStack_30 [16];
  string *local_20;
  size_t local_18;
  ulong local_10;
  undefined8 uStack_8;
  
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getWorkspace(Singleton<CarbitECSDK::ECContext>::sInstance);
                    /* try { // try from 00205cf0 to 00205d67 has its CatchHandler @ 00206128 */
  __s = fopen(local_80[0],"wb");
  if (__s == (FILE *)0x0) {
    piVar4 = __errno_location();
    pcVar1 = local_80[0];
    pcVar5 = strerror(*piVar4);
                    /* try { // try from 00206008 to 0020600b has its CatchHandler @ 00206128 */
    ecLog(1,4,"ERROR","[RVMirror]pushPubKey: failed to open %s, %s",pcVar1,pcVar5);
    uVar7 = 0xfffffffd;
    goto LAB_00205f7c;
  }
  fwrite(*(void **)param_1,*(size_t *)(param_1 + 8),1,__s);
  fflush(__s);
  iVar2 = fileno(__s);
  iVar2 = fsync(iVar2);
  ecLog(1,1,"DEBUG","[RVMirror]pushPubKey fsync ret =%d",iVar2);
  fclose(__s);
  local_40 = auStack_30;
  FUN_00204bd0((string *)&local_40,*(long *)(this + 0x210),
               *(long *)(this + 0x210) + *(long *)(this + 0x218));
  if (local_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00206068 to 0020606b has its CatchHandler @ 0020606c */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 00205d88 to 00205d8b has its CatchHandler @ 0020606c */
  std::__cxx11::string::_M_append((string *)&local_40,"/",1);
                    /* try { // try from 00205d94 to 00205d97 has its CatchHandler @ 00206124 */
  puVar3 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_40,*(char **)param_2,*(ulong *)(param_2 + 8));
  local_20 = (string *)&local_10;
  if ((string *)*puVar3 == (string *)(puVar3 + 2)) {
    local_10 = puVar3[2];
    uStack_8 = puVar3[3];
  }
  else {
    local_10 = puVar3[2];
    local_20 = (string *)*puVar3;
  }
  local_18 = puVar3[1];
  *puVar3 = (string *)(puVar3 + 2);
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  __dest = *(string **)param_3;
  if (local_20 == (string *)&local_10) {
    if (local_18 != 0) {
      if (local_18 == 1) {
        *__dest = local_10._0_1_;
        __dest = *(string **)param_3;
      }
      else {
        memcpy(__dest,local_20,local_18);
        __dest = *(string **)param_3;
      }
    }
    *(size_t *)(param_3 + 8) = local_18;
    __dest[local_18] = (string)0x0;
  }
  else {
    if (__dest == param_3 + 0x10) {
      *(string **)param_3 = local_20;
      *(size_t *)(param_3 + 8) = local_18;
      *(ulong *)(param_3 + 0x10) = local_10;
    }
    else {
      uVar6 = *(ulong *)(param_3 + 0x10);
      *(string **)param_3 = local_20;
      *(size_t *)(param_3 + 8) = local_18;
      *(ulong *)(param_3 + 0x10) = local_10;
      if (__dest != (string *)0x0) {
        local_20 = __dest;
        local_10 = uVar6;
        goto LAB_00205e0c;
      }
    }
    local_20 = (string *)&local_10;
  }
LAB_00205e0c:
  local_18 = 0;
  *local_20 = (string)0x0;
  if (local_20 != (string *)&local_10) {
    operator_delete(local_20);
  }
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
                    /* try { // try from 00205e4c to 00205e4f has its CatchHandler @ 00206128 */
  std::operator+("push ",(string *)local_80);
  if (local_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002060ac to 002060af has its CatchHandler @ 002060b0 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 00205e70 to 00205e73 has its CatchHandler @ 002060b0 */
  puVar3 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_40," ",1);
  local_20 = (string *)&local_10;
  if ((ulong *)*puVar3 == puVar3 + 2) {
    local_10 = puVar3[2];
    uStack_8 = puVar3[3];
  }
  else {
    local_10 = puVar3[2];
    local_20 = (string *)*puVar3;
  }
  local_18 = puVar3[1];
  *puVar3 = puVar3 + 2;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
                    /* try { // try from 00205eb4 to 00205eb7 has its CatchHandler @ 002060cc */
  puVar3 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_20,*(char **)param_3,*(ulong *)(param_3 + 8));
  local_60 = &local_50;
  if ((undefined8 *)*puVar3 == puVar3 + 2) {
    local_50 = puVar3[2];
    uStack_48 = puVar3[3];
  }
  else {
    local_50 = puVar3[2];
    local_60 = (undefined8 *)*puVar3;
  }
  local_58 = puVar3[1];
  *puVar3 = puVar3 + 2;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  if (local_20 != (string *)&local_10) {
    operator_delete(local_20);
  }
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  local_20 = (string *)&local_10;
  local_18 = 0;
  local_10 = local_10 & 0xffffffffffffff00;
                    /* try { // try from 00205f34 to 00205f4f has its CatchHandler @ 002060ec */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  DeviceManager::exeCommand
            (Singleton<CarbitECSDK::DeviceManager>::sInstance,(string *)&local_60,
             (string *)&local_20);
  if (local_20 != (string *)&local_10) {
    operator_delete(local_20);
  }
  if (local_60 != &local_50) {
    operator_delete(local_60);
  }
  uVar7 = 0;
LAB_00205f7c:
  if (local_80[0] != acStack_70) {
    operator_delete(local_80[0]);
  }
  return uVar7;
}

