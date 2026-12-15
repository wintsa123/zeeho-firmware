// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: CarbitECSDK::NetworkOTA::uploadOTAupdateReport
// address: 0x25e558
// body: available
// range: 0x25e558-0x25ea23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25ea20 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkOTA::uploadOTAupdateReport(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string&) */

undefined8 __thiscall
CarbitECSDK::NetworkOTA::uploadOTAupdateReport
          (NetworkOTA *this,string *param_1,string *param_2,string *param_3)

{
  int iVar1;
  long lVar2;
  FILE *__stream;
  undefined8 uVar3;
  undefined8 uVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 local_d8;
  undefined8 uStack_d0;
  pthread_mutex_t *local_c8;
  char local_c0;
  uint local_b8 [2];
  char *local_b0;
  Base64 aBStack_a8 [24];
  undefined1 *local_90;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined1 auStack_40 [16];
  FILE *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  ecLog(1,1,"DEBUG","[NetworkOTA]uploadOTAupdateReport: fileName=%s",*(undefined8 *)param_1);
  local_c0 = 0;
  local_c8 = (pthread_mutex_t *)(this + 0x38);
  iVar1 = pthread_mutex_lock(local_c8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_c0 = '\x01';
                    /* try { // try from 0025e5d4 to 0025e5ef has its CatchHandler @ 0025ead0 */
  close(this);
  lVar2 = FUN_00321ad8();
  *(long *)(this + 0x28) = lVar2;
  if (lVar2 == 0) {
                    /* try { // try from 0025e9e4 to 0025e9e7 has its CatchHandler @ 0025ead0 */
    ecLog(1,4,"ERROR","[NetworkOTA]uploadOTAupdateReport: failed to init curl");
    uVar3 = 0xfffffffd;
  }
  else {
    Base64::Base64(aBStack_a8);
                    /* try { // try from 0025e604 to 0025e607 has its CatchHandler @ 0025eac0 */
    Base64::base64_encode_http((string *)aBStack_a8);
    local_d8 = 0;
    uStack_d0 = 0;
                    /* try { // try from 0025e618 to 0025e6c7 has its CatchHandler @ 0025eac8 */
    __stream = fopen(*(char **)param_1,"rb");
    if (__stream == (FILE *)0x0) {
      piVar5 = __errno_location();
      uVar3 = *(undefined8 *)param_1;
      pcVar6 = strerror(*piVar5);
                    /* try { // try from 0025e9a0 to 0025e9ab has its CatchHandler @ 0025eac8 */
      ecLog(1,4,"ERROR","[NetworkOTA]uploadOTAupdateReport: failed to open %s, %s",uVar3,pcVar6);
      close(this);
      uVar3 = 0xfffffffd;
    }
    else {
      fseek(__stream,0,2);
      lVar2 = ftell(__stream);
      fseek(__stream,0,0);
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      local_30 = __stream;
      local_20 = Util::getTimestamp();
      local_18 = local_20;
      FUN_00331300(*(undefined8 *)(this + 0x28),0x2719,&local_30);
      FUN_00331300(*(undefined8 *)(this + 0x28),0x4e2c,uploadRead);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                 Singleton<CarbitECSDK::OTAManager>::createInstance);
      OTAManager::getFileName(Singleton<CarbitECSDK::OTAManager>::sInstance);
                    /* try { // try from 0025e6e4 to 0025e76f has its CatchHandler @ 0025ea24 */
      ecLog(1,1,"DEBUG","[NetworkOTA]uploadOTAupdateReport: fileName=%s, fileLength=%ld",local_70,
            lVar2);
      FUN_0031eae0(&local_d8,&uStack_d0,1,&LAB_00427ba8,0xe,"binary",0x10,local_70,0x13,&local_30,6,
                   lVar2,0x11);
      FUN_0031eae0(&local_d8,&uStack_d0,1,&LAB_003fcfc8,4,local_90,0x11);
      getUpdateReportAPI_abi_cxx11_(this);
                    /* try { // try from 0025e778 to 0025e77b has its CatchHandler @ 0025ea74 */
      uVar3 = createOTAHeaders((string *)this);
      if (local_50 != auStack_40) {
        operator_delete(local_50);
      }
                    /* try { // try from 0025e7a0 to 0025e7cb has its CatchHandler @ 0025ea24 */
      uVar3 = FUN_00329758(uVar3,"Charset:UTF-8");
      uVar3 = FUN_00329758(uVar3,"Connection:keep-alive");
      uVar4 = FUN_00329758(uVar3,"Accept:application/json");
      getUpdateReportUrl_abi_cxx11_(this);
                    /* try { // try from 0025e7d8 to 0025e83b has its CatchHandler @ 0025ea94 */
      FUN_00331300(*(undefined8 *)(this + 0x28),0x2712,local_50);
      FUN_00331300(*(undefined8 *)(this + 0x28),0x71,1);
      FUN_00331300(*(undefined8 *)(this + 0x28),0x40,0);
      FUN_00331300(*(undefined8 *)(this + 0x28),0x2727,uVar4);
      FUN_00331300(*(undefined8 *)(this + 0x28),0x2f,1);
      FUN_00331300(*(undefined8 *)(this + 0x28),0x2728,local_d8);
      ABuffer::ABuffer((ABuffer *)local_b8,0x1000);
      local_b8[0] = 0;
                    /* try { // try from 0025e850 to 0025e8ef has its CatchHandler @ 0025eab0 */
      FUN_00331300(*(undefined8 *)(this + 0x28),0x4e2b,writeData);
      FUN_00331300(*(undefined8 *)(this + 0x28),0x2711,(ABuffer *)local_b8);
      FUN_00331300(*(undefined8 *)(this + 0x28),0x4e,10);
      this[0x30] = (NetworkOTA)0x1;
      setCurlTimeout(this,0x14);
      iVar1 = FUN_00321b20(*(undefined8 *)(this + 0x28));
      std::__cxx11::string::_M_replace
                (param_3,0,*(ulong *)(param_3 + 8),local_b0,(ulong)local_b8[0]);
      if (iVar1 == 0) {
        ecLog(1,1,"DEBUG","[NetworkOTA]uploadOTAupdateReport: succeed");
        uVar3 = 0;
      }
      else {
                    /* try { // try from 0025e9f4 to 0025ea13 has its CatchHandler @ 0025eab0 */
        uVar3 = FUN_00327780(iVar1);
        ecLog(1,1,"DEBUG","[NetworkOTA]uploadOTAupdateReport: failed, %s",uVar3);
        uVar3 = 0xfffffffd;
      }
      FUN_0031f890(local_d8);
      FUN_003298c0(uVar4);
      fclose(__stream);
      close(this);
      ABuffer::~ABuffer((ABuffer *)local_b8);
      if (local_50 != auStack_40) {
        operator_delete(local_50);
      }
      if (local_70 != auStack_60) {
        operator_delete(local_70);
      }
    }
    if (local_90 != auStack_80) {
      operator_delete(local_90);
    }
    Base64::~Base64(aBStack_a8);
  }
  if ((local_c0 != '\0') && (local_c8 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_c8);
  }
  return uVar3;
}

