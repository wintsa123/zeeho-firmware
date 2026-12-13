// 功能：功能未能确认；可见对 load、recv 的调用。
// rea decompile_all
// name: FUN_001b6308
// address: 0x1b6308
// body: available
// range: 0x1b6308-0x1b658f inclusive
// range: 0x1b65d4-0x1b65e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b6308(long *param_1)

{
  int iVar1;
  bool bVar2;
  undefined *puVar3;
  char cVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  string asStack_1060 [32];
  char acStack_1040 [4096];
  unique_lock<std::mutex> auStack_40 [16];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  ssize_t local_8;
  
  do {
    while( true ) {
      cVar4 = std::atomic<bool>::load((atomic<bool> *)(*param_1 + 0xd8),5);
      if (cVar4 == '\0') goto LAB_001b6574;
                    /* try { // try from 001b6358 to 001b63f7 has its CatchHandler @ 001b65d0 */
      local_8 = recv(*(int *)(*param_1 + 0x48),acStack_1040,0xfff,0);
      if (local_8 < 0) break;
      if (local_8 == 0) {
        _mmi_vlog(6,PTR_s_ControlSocketWiFiHAL_001f11f8,0xe5,"Control socket closed");
        goto LAB_001b6574;
      }
      acStack_1040[local_8] = '\0';
      std::allocator<char>::allocator();
                    /* try { // try from 001b6424 to 001b6427 has its CatchHandler @ 001b6590 */
      std::__cxx11::string::string(asStack_1060,acStack_1040,aaStack_30);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
      cVar4 = std::__cxx11::string::empty(asStack_1060);
                    /* try { // try from 001b6458 to 001b64a7 has its CatchHandler @ 001b65bc */
      if ((cVar4 == '\x01') ||
         (pcVar6 = (char *)std::__cxx11::string::operator[](asStack_1060,0), *pcVar6 != '<')) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        mmi::wifi::ControlSocketWiFiHAL::handleWpaEvent
                  ((ControlSocketWiFiHAL *)*param_1,asStack_1060);
      }
      else {
        std::unique_lock<std::mutex>::unique_lock(auStack_40,(mutex *)(*param_1 + 0x50));
        puVar3 = PTR_s_ControlSocketWiFiHAL_001f11f8;
        if (*(char *)(*param_1 + 0xb0) != '\0') {
          uVar7 = std::__cxx11::string::c_str(asStack_1060);
                    /* try { // try from 001b64f0 to 001b6553 has its CatchHandler @ 001b65a8 */
          _mmi_vlog(6,puVar3,0xf0,"Command response: %s",uVar7);
          FUN_001b5190(asStack_28,asStack_1060);
          std::__cxx11::string::operator=((string *)(*param_1 + 0xb8),asStack_28);
          std::__cxx11::string::~string(asStack_28);
          *(undefined1 *)(*param_1 + 0xb0) = 0;
          std::unique_lock<std::mutex>::unlock(auStack_40);
          mmi::utils::Condition::notify_one();
        }
        std::unique_lock<std::mutex>::~unique_lock(auStack_40);
      }
      std::__cxx11::string::~string(asStack_1060);
    }
    piVar5 = __errno_location();
    puVar3 = PTR_s_ControlSocketWiFiHAL_001f11f8;
  } while (*piVar5 == 4);
  piVar5 = __errno_location();
  iVar1 = *piVar5;
  piVar5 = __errno_location();
  pcVar6 = strerror(*piVar5);
  _mmi_vlog(3,puVar3,0xe1,"Control socket recv error: errno=%d, err=%s",iVar1,pcVar6);
LAB_001b6574:
  std::atomic<bool>::store((atomic<bool> *)(*param_1 + 0xd8),0,5);
  return;
}

