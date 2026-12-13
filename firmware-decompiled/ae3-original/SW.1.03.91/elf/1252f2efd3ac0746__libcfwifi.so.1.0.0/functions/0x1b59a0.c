// 功能：ControlSocketWiFiHAL：发送 Command。
// rea decompile_all
// name: mmi::wifi::ControlSocketWiFiHAL::sendCommand
// address: 0x1b59a0
// body: available
// range: 0x1b59a0-0x1b5d0f inclusive
// range: 0x1b5d68-0x1b5d7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::ControlSocketWiFiHAL::sendCommand(std::__cxx11::string const&,
   std::chrono::duration<long, std::ratio<1l, 1000l> >) */

string * mmi::wifi::ControlSocketWiFiHAL::sendCommand
                   (string *param_1_00,ControlSocketWiFiHAL *param_1,string *param_3,
                   undefined8 param_4)

{
  int iVar1;
  bool bVar2;
  undefined *puVar3;
  char cVar4;
  undefined8 uVar5;
  void *__buf;
  size_t __n;
  ssize_t sVar6;
  int *piVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 local_68;
  string *local_60;
  ControlSocketWiFiHAL *local_58;
  string asStack_48 [32];
  unique_lock<std::mutex> auStack_28 [16];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator aaStack_8 [7];
  char local_1;
  
  local_68 = param_4;
  local_60 = param_3;
  local_58 = param_1;
  if ((param_1[0x4c] == (ControlSocketWiFiHAL)0x1) ||
     (cVar4 = connectSocket(param_1), cVar4 == '\x01')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    _mmi_vlog(3,PTR_s_ControlSocketWiFiHAL_001f11f8,0x79,"Not connected, cannot send command");
    std::allocator<char>::allocator();
                    /* try { // try from 001b5a4c to 001b5a4f has its CatchHandler @ 001b5d10 */
    std::__cxx11::string::string(param_1_00,"",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  else {
    std::unique_lock<std::mutex>::unique_lock(auStack_28,(mutex *)(local_58 + 0x50));
    local_58[0xb0] = (ControlSocketWiFiHAL)0x1;
    std::__cxx11::string::clear((string *)(local_58 + 0xb8));
    puVar3 = PTR_s_ControlSocketWiFiHAL_001f11f8;
    uVar5 = std::__cxx11::string::c_str(local_60);
                    /* try { // try from 001b5ab8 to 001b5b63 has its CatchHandler @ 001b5d54 */
    _mmi_vlog(7,puVar3,0x81,"sendCommand -> %s",uVar5);
    iVar1 = *(int *)(local_58 + 0x48);
    __buf = (void *)std::__cxx11::string::c_str(local_60);
    __n = std::__cxx11::string::size(local_60);
    sVar6 = send(iVar1,__buf,__n,0);
    puVar3 = PTR_s_ControlSocketWiFiHAL_001f11f8;
    if (sVar6 < 0) {
      uVar5 = std::__cxx11::string::c_str(local_60);
      piVar7 = __errno_location();
      iVar1 = *piVar7;
      piVar7 = __errno_location();
      pcVar8 = strerror(*piVar7);
      _mmi_vlog(3,puVar3,0x83,"Failed to send command: %s, errno=%d, err=%s",uVar5,iVar1,pcVar8);
      local_58[0xb0] = (ControlSocketWiFiHAL)0x0;
      disconnectSocket(local_58);
      std::allocator<char>::allocator();
                    /* try { // try from 001b5b84 to 001b5b87 has its CatchHandler @ 001b5d24 */
      std::__cxx11::string::string(param_1_00,"",aaStack_10);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    }
    else {
                    /* try { // try from 001b5ba8 to 001b5c0f has its CatchHandler @ 001b5d54 */
      local_1 = FUN_001b76bc(local_58 + 0x80,auStack_28,&local_68,local_58);
      puVar3 = PTR_s_ControlSocketWiFiHAL_001f11f8;
      if (local_1 == '\x01') {
                    /* try { // try from 001b5c54 to 001b5c57 has its CatchHandler @ 001b5d54 */
        std::__cxx11::string::string(asStack_48,(string *)(local_58 + 0xb8));
        cVar4 = std::__cxx11::string::empty(asStack_48);
        if ((cVar4 == '\x01') ||
           (pcVar8 = (char *)std::__cxx11::string::back(asStack_48), *pcVar8 != '\n')) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::string::pop_back(asStack_48);
        }
        puVar3 = PTR_s_ControlSocketWiFiHAL_001f11f8;
        uVar5 = std::__cxx11::string::c_str(local_60);
        uVar9 = std::__cxx11::string::c_str(asStack_48);
                    /* try { // try from 001b5ce8 to 001b5ceb has its CatchHandler @ 001b5d44 */
        _mmi_vlog(7,puVar3,0x98,"Command: %s -> Response: %s",uVar5,uVar9);
        std::__cxx11::string::string(param_1_00,asStack_48);
        std::__cxx11::string::~string(asStack_48);
      }
      else {
        uVar5 = std::__cxx11::string::c_str(local_60);
        uVar9 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                          ((duration<long,std::ratio<1l,1000l>> *)&local_68);
        _mmi_vlog(3,puVar3,0x8e,"Command timeout: %s (waited %lld ms)",uVar5,uVar9);
        local_58[0xb0] = (ControlSocketWiFiHAL)0x0;
        std::allocator<char>::allocator();
                    /* try { // try from 001b5c38 to 001b5c3b has its CatchHandler @ 001b5d34 */
        std::__cxx11::string::string(param_1_00,"",aaStack_8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
      }
    }
    std::unique_lock<std::mutex>::~unique_lock(auStack_28);
  }
  return param_1_00;
}

