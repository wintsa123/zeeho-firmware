// 功能：CpUartHandler：打开 Device。
// rea decompile_all
// name: mmi::cp::CpUartHandler::openDevice
// address: 0x22fd3c
// body: available
// range: 0x22fd3c-0x230133 inclusive
// range: 0x230148-0x230153 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpUartHandler::openDevice() */

undefined8 __thiscall mmi::cp::CpUartHandler::openDevice(CpUartHandler *this)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  char *__file;
  int *piVar4;
  termios local_58;
  unique_lock<std::shared_mutex> auStack_18 [16];
  uint local_8;
  uint local_4;
  
  puVar1 = PTR_s_CpUart_0027f3e0;
  uVar3 = std::__cxx11::string::c_str((string *)(this + 0xd8));
  _mmi_vlog(6,puVar1,0xcf,"openDevice path=%s",uVar3);
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_18,(shared_mutex *)(this + 0x100));
  if (*(int *)(this + 0x138) < 0) {
    __file = (char *)std::__cxx11::string::c_str((string *)(this + 0xd8));
                    /* try { // try from 0022fdc0 to 0023011f has its CatchHandler @ 00230134 */
    iVar2 = open(__file,0x102);
    *(int *)(this + 0x138) = iVar2;
    puVar1 = PTR_s_CpUart_0027f3e0;
    if (*(int *)(this + 0x138) < 0) {
      uVar3 = std::__cxx11::string::c_str((string *)(this + 0xd8));
      _mmi_vlog(6,puVar1,0xd7,"openDevice path=%s error(%d)",uVar3,*(undefined4 *)(this + 0x138));
      if (*(int *)(this + 0xf8) == 3) {
        checkAndRestDevice(this);
      }
      uVar3 = 0xfffffffb;
    }
    else {
      local_58.c_iflag = 0;
      local_58.c_oflag = 0;
      local_58.c_cflag = 0;
      local_58.c_lflag = 0;
      local_58.c_line = '\0';
      local_58.c_cc[0] = '\0';
      local_58.c_cc[1] = '\0';
      local_58.c_cc[2] = '\0';
      local_58.c_cc[3] = '\0';
      local_58.c_cc[4] = '\0';
      local_58.c_cc[5] = '\0';
      local_58.c_cc[6] = '\0';
      local_58.c_cc[7] = '\0';
      local_58.c_cc[8] = '\0';
      local_58.c_cc[9] = '\0';
      local_58.c_cc[10] = '\0';
      local_58.c_cc[0xb] = '\0';
      local_58.c_cc[0xc] = '\0';
      local_58.c_cc[0xd] = '\0';
      local_58.c_cc[0xe] = '\0';
      local_58.c_cc[0xf] = '\0';
      local_58.c_cc[0x10] = '\0';
      local_58.c_cc[0x11] = '\0';
      local_58.c_cc[0x12] = '\0';
      local_58.c_cc[0x13] = '\0';
      local_58.c_cc[0x14] = '\0';
      local_58.c_cc[0x15] = '\0';
      local_58.c_cc[0x16] = '\0';
      local_58.c_cc[0x17] = '\0';
      local_58.c_cc[0x18] = '\0';
      local_58.c_cc[0x19] = '\0';
      local_58.c_cc[0x1a] = '\0';
      local_58.c_cc[0x1b] = '\0';
      local_58.c_cc[0x1c] = '\0';
      local_58.c_cc[0x1d] = '\0';
      local_58.c_cc[0x1e] = '\0';
      local_58.c_cc[0x1f] = '\0';
      local_58._49_3_ = 0;
      local_58.c_ispeed = 0;
      local_58.c_ospeed = 0;
      memset(&local_58,0,0x3c);
      iVar2 = tcgetattr(*(int *)(this + 0x138),&local_58);
      puVar1 = PTR_s_CpUart_0027f3e0;
      if (iVar2 == 0) {
        cfsetospeed(&local_58,0x1002);
        cfsetispeed(&local_58,0x1002);
        uVar3 = local_58._16_8_;
        local_58._8_8_ = local_58._8_8_ & 0xffffffe47ffffe8f | 0x8b0;
        local_58._0_8_ = local_58._0_8_ & 0xfffffffeffffe2ff;
        local_58.c_cc[5] = 10;
        local_58.c_line = (char)uVar3;
        local_58.c_cc[0] = SUB81(uVar3,1);
        local_58.c_cc[1] = SUB81(uVar3,2);
        local_58.c_cc[2] = SUB81(uVar3,3);
        local_58.c_cc[3] = SUB81(uVar3,4);
        local_58.c_cc[4] = SUB81(uVar3,5);
        local_58.c_cc[6] = '\0';
        tcflush(*(int *)(this + 0x138),2);
        tcsetattr(*(int *)(this + 0x138),0,&local_58);
        local_4 = fcntl(*(int *)(this + 0x138),1);
        puVar1 = PTR_s_CpUart_0027f3e0;
        if (local_4 == 0xffffffff) {
          uVar3 = std::__cxx11::string::c_str((string *)(this + 0xd8));
          piVar4 = __errno_location();
          _mmi_vlog(4,puVar1,0x102,"openDevice path=%s fcntl F_GETFD error(%d)",uVar3,*piVar4);
        }
        else {
          local_4 = local_4 | 1;
          fcntl(*(int *)(this + 0x138),2,(ulong)local_4);
        }
        local_8 = fcntl(*(int *)(this + 0x138),3,0);
        puVar1 = PTR_s_CpUart_0027f3e0;
        if (local_8 == 0xffffffff) {
          uVar3 = std::__cxx11::string::c_str((string *)(this + 0xd8));
          piVar4 = __errno_location();
          _mmi_vlog(4,puVar1,0x10a,"openDevice path=%s fcntl F_GETFL error(%d)",uVar3,*piVar4);
        }
        else {
          fcntl(*(int *)(this + 0x138),4,(ulong)(local_8 | 0x800));
        }
        if (this[0x1a8] != (CpUartHandler)0x1) {
          this[0x1a8] = (CpUartHandler)0x1;
          AbsCpChannelHandler::notifyChannelStatusChanged
                    ((AbsCpChannelHandler *)this,*(undefined4 *)(this + 0xf8),1);
        }
        _mmi_vlog(6,PTR_s_CpUart_0027f3e0,0x113,"openDevice done");
        uVar3 = 0;
      }
      else {
        uVar3 = std::__cxx11::string::c_str((string *)(this + 0xd8));
        _mmi_vlog(3,puVar1,0xdf,"openDevice path=%s tcgetattr error",uVar3);
        uVar3 = 0xfffffffb;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_18);
  return uVar3;
}

