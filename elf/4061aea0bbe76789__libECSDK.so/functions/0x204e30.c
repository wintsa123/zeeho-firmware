// 功能：功能未能确认；可见对 ECContext::getWorkspace、fopen 的调用。
// rea decompile_all
// name: CarbitECSDK::RVMirror::installRV
// address: 0x204e30
// body: available
// range: 0x204e30-0x205167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x205164 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::RVMirror::installRV() */

undefined8 __thiscall CarbitECSDK::RVMirror::installRV(RVMirror *this)

{
  string *this_00;
  DeviceManager *pDVar1;
  FILE *__s;
  long lVar2;
  size_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined8 uVar8;
  char *local_80 [2];
  char acStack_70 [16];
  undefined1 *local_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  undefined1 *local_40;
  long local_38;
  undefined1 auStack_30 [16];
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this_00 = (string *)(this + 0x1f0);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getWorkspace(Singleton<CarbitECSDK::ECContext>::sInstance);
                    /* try { // try from 00204e8c to 00204f6f has its CatchHandler @ 002051f4 */
  __s = fopen(local_80[0],"wb");
  if (__s == (FILE *)0x0) {
    piVar4 = __errno_location();
    pcVar5 = local_80[0];
    pcVar7 = strerror(*piVar4);
                    /* try { // try from 00205148 to 0020514b has its CatchHandler @ 002051f4 */
    ecLog(1,4,"ERROR","[RVMirror]installRV: failed to open %s, %s",pcVar5,pcVar7);
  }
  else {
    lVar2 = std::__cxx11::string::find(this_00,"pie",0,3);
    if (lVar2 == -1) {
      sVar3 = fwrite(&DAT_004d54c8,0x1b6c8,1,__s);
    }
    else {
      sVar3 = fwrite(&DAT_004bcd90,0x18734,1,__s);
    }
    if (sVar3 == 1) {
      fclose(__s);
      local_60 = local_50;
      local_58 = 0;
      local_50[0] = 0;
                    /* try { // try from 00204f9c to 00204fc3 has its CatchHandler @ 00205204 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
      std::operator+("/data/local/tmp/",this_00);
                    /* try { // try from 00204fd0 to 00204fd3 has its CatchHandler @ 002051d0 */
      DeviceManager::push(pDVar1,(string *)local_80,(string *)&local_20);
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
                    /* try { // try from 00204ff0 to 0020500f has its CatchHandler @ 00205204 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
      std::operator+("shell chmod 777 /data/local/tmp/",this_00);
                    /* try { // try from 0020501c to 0020501f has its CatchHandler @ 002051f0 */
      DeviceManager::exeCommand(pDVar1,(string *)&local_20,(string *)&local_60);
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
                    /* try { // try from 0020503c to 0020505f has its CatchHandler @ 00205204 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
      std::operator+("shell /data/local/tmp/",this_00);
      if (0x7fffffffffffffffU - local_38 < 10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00205164 to 00205167 has its CatchHandler @ 00205168 */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 00205084 to 00205087 has its CatchHandler @ 00205168 */
      puVar6 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_40," -upgrade ",10);
      local_20 = &local_10;
      if ((undefined8 *)*puVar6 == puVar6 + 2) {
        local_10 = puVar6[2];
        uStack_8 = puVar6[3];
      }
      else {
        local_10 = puVar6[2];
        local_20 = (undefined8 *)*puVar6;
      }
      local_18 = puVar6[1];
      *puVar6 = puVar6 + 2;
      puVar6[1] = 0;
      *(undefined1 *)(puVar6 + 2) = 0;
                    /* try { // try from 002050c8 to 002050cb has its CatchHandler @ 002051b0 */
      DeviceManager::exeCommand(pDVar1,(string *)&local_20,(string *)&local_60);
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      if (local_40 != auStack_30) {
        operator_delete(local_40);
      }
      if (local_60 != local_50) {
        operator_delete(local_60);
      }
      uVar8 = 0;
      goto LAB_00204f14;
    }
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    ecLog(1,4,"ERROR","[RVMirror]installRV: failed to write gRVPieData, %s",pcVar5);
    fclose(__s);
  }
  uVar8 = 0xfffffffd;
LAB_00204f14:
  if (local_80[0] != acStack_70) {
    operator_delete(local_80[0]);
  }
  return uVar8;
}

