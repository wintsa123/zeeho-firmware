// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: mmi::wifi::ControlSocketWiFiHAL::connectSocket
// address: 0x1b54a8
// body: available
// range: 0x1b54a8-0x1b589f inclusive
// range: 0x1b58b4-0x1b58c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::ControlSocketWiFiHAL::connectSocket() */

undefined8 __thiscall mmi::wifi::ControlSocketWiFiHAL::connectSocket(ControlSocketWiFiHAL *this)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  char *pcVar5;
  size_t sVar6;
  int extraout_w1;
  undefined1 auStack_1a8 [16];
  undefined4 local_198;
  undefined8 local_178;
  sockaddr local_128 [7];
  sockaddr local_b8 [7];
  string asStack_48 [32];
  string asStack_28 [32];
  socklen_t local_8;
  uint local_4;
  
  if (this[0x4c] == (ControlSocketWiFiHAL)0x0) {
    iVar2 = socket(1,2,0);
    *(int *)(this + 0x48) = iVar2;
    puVar1 = PTR_s_ControlSocketWiFiHAL_001f11f8;
    if (*(int *)(this + 0x48) < 0) {
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      _mmi_vlog(3,puVar1,0x3a,"Failed to create socket, errno=%d, err=%s",iVar2,pcVar5);
      uVar3 = 0;
    }
    else {
      local_4 = getpid();
      std::__cxx11::to_string((__cxx11 *)(ulong)local_4,extraout_w1);
                    /* try { // try from 001b557c to 001b557f has its CatchHandler @ 001b58a0 */
      std::operator+("/tmp/wpa_ctrl_client_",asStack_28);
      std::__cxx11::string::operator=((string *)(this + 0x28),asStack_48);
      std::__cxx11::string::~string(asStack_48);
      std::__cxx11::string::~string(asStack_28);
      pcVar5 = (char *)std::__cxx11::string::c_str((string *)(this + 0x28));
      unlink(pcVar5);
      memset(local_b8,0,0x6e);
      local_b8[0].sa_family = 1;
      pcVar5 = (char *)std::__cxx11::string::c_str((string *)(this + 0x28));
      strncpy(local_b8[0].sa_data,pcVar5,0x6b);
      iVar2 = bind(*(int *)(this + 0x48),local_b8,0x6e);
      puVar1 = PTR_s_ControlSocketWiFiHAL_001f11f8;
      if (iVar2 < 0) {
        uVar3 = std::__cxx11::string::c_str((string *)(this + 0x28));
        piVar4 = __errno_location();
        iVar2 = *piVar4;
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        _mmi_vlog(3,puVar1,0x49,"Failed to bind local socket: %s, errno=%d, err=%s",uVar3,iVar2,
                  pcVar5);
        close(*(int *)(this + 0x48));
        *(undefined4 *)(this + 0x48) = 0xffffffff;
        uVar3 = 0;
      }
      else {
        memset(local_128,0,0x6e);
        local_128[0].sa_family = 1;
        pcVar5 = (char *)std::__cxx11::string::c_str((string *)(this + 8));
        strncpy(local_128[0].sa_data,pcVar5,0x6b);
        uVar3 = std::__cxx11::string::c_str((string *)(this + 8));
        iVar2 = FUN_001b8a18(uVar3,auStack_1a8);
        puVar1 = PTR_s_ControlSocketWiFiHAL_001f11f8;
        if (iVar2 == 0) {
          uVar3 = std::__cxx11::string::c_str((string *)(this + 8));
          _mmi_vlog(6,puVar1,0x57,"Socket file exists: %s, mode=%o, size=%ld",uVar3,local_198,
                    local_178);
        }
        else {
          uVar3 = std::__cxx11::string::c_str((string *)(this + 8));
          piVar4 = __errno_location();
          _mmi_vlog(6,puVar1,0x59,"Socket file not yet available: %s (stat errno=%d)",uVar3,*piVar4)
          ;
        }
        sVar6 = strlen(local_128[0].sa_data);
        local_8 = (int)sVar6 + 3;
        iVar2 = connect(*(int *)(this + 0x48),local_128,local_8);
        puVar1 = PTR_s_ControlSocketWiFiHAL_001f11f8;
        if (iVar2 < 0) {
          uVar3 = std::__cxx11::string::c_str((string *)(this + 8));
          piVar4 = __errno_location();
          iVar2 = *piVar4;
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          _mmi_vlog(3,puVar1,0x5e,"Failed to connect to socket: %s, errno=%d, err=%s",uVar3,iVar2,
                    pcVar5);
          close(*(int *)(this + 0x48));
          *(undefined4 *)(this + 0x48) = 0xffffffff;
          pcVar5 = (char *)std::__cxx11::string::c_str((string *)(this + 0x28));
          unlink(pcVar5);
          uVar3 = 0;
        }
        else {
          this[0x4c] = (ControlSocketWiFiHAL)0x1;
          puVar1 = PTR_s_ControlSocketWiFiHAL_001f11f8;
          uVar3 = std::__cxx11::string::c_str((string *)(this + 8));
          _mmi_vlog(6,puVar1,0x66,"Connected to control socket: %s",uVar3);
          uVar3 = 1;
        }
      }
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

