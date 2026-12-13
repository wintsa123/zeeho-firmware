// 功能：CpMcuHandler：打开 Device。
// rea decompile_all
// name: mmi::cp::CpMcuHandler::openDevice
// address: 0x22c9c0
// body: available
// range: 0x22c9c0-0x22cd83 inclusive
// range: 0x22cdd4-0x22cddf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpMcuHandler::openDevice() */

undefined8 __thiscall mmi::cp::CpMcuHandler::openDevice(CpMcuHandler *this)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  unique_lock<std::shared_mutex> auStack_78 [16];
  unique_lock<std::shared_mutex> auStack_68 [16];
  unique_lock<std::shared_mutex> auStack_58 [16];
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_34;
  sockaddr local_30;
  unique_lock<std::shared_mutex> auStack_20 [20];
  int local_c;
  byte local_6;
  byte local_5;
  int local_4;
  
  local_5 = 0;
  local_6 = 0;
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_20,(shared_mutex *)(this + 0x138));
  if (*(int *)(this + 0x170) < 0) {
    local_4 = 0xffffffff;
    local_34 = 0x80000;
    local_c = 0;
    memset(&local_30,0,0xc);
    local_30.sa_family = 0x10;
    local_30.sa_data._2_4_ = getpid();
    local_30.sa_data[6] = -1;
    local_30.sa_data[7] = -1;
    local_30.sa_data[8] = -1;
    local_30.sa_data[9] = -1;
                    /* try { // try from 0022ca60 to 0022cb5b has its CatchHandler @ 0022cd84 */
    _mmi_vlog(6,PTR_s_CpMcu_0027f3d0,0x43,"protocol=%d, addr.nl_pid=%d",0x16,local_30.sa_data._2_4_)
    ;
    local_4 = socket(0x10,2,0x16);
    if (0 < local_4) {
      setsockopt(local_4,1,0x21,&local_34,4);
      local_48 = 1;
      local_40 = 0;
      setsockopt(local_4,1,0x14,&local_48,0x10);
      local_c = bind(local_4,&local_30,0xc);
      _mmi_vlog(6,PTR_s_CpMcu_0027f3d0,0x51,"Create socket succeed! socket: %d",local_4);
      puVar1 = PTR_s_CpMcu_0027f3d0;
      if (local_c < 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        _mmi_vlog(3,puVar1,0x53,"could not bind netlink, ret = %d, the reason: %s",local_c,pcVar4);
        close(local_4);
        local_4 = -1;
      }
      *(int *)(this + 0x170) = local_4;
    }
  }
  local_5 = (byte)~(byte)((uint)*(undefined4 *)(this + 0x170) >> 0x18) >> 7;
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_20);
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_58,(shared_mutex *)(this + 0xf8));
  if (*(int *)(this + 0x130) < 0) {
    pcVar4 = (char *)std::__cxx11::string::c_str((string *)(this + 0xd8));
                    /* try { // try from 0022cbbc to 0022cc63 has its CatchHandler @ 0022cd98 */
    iVar2 = open(pcVar4,2);
    *(int *)(this + 0x130) = iVar2;
    puVar1 = PTR_s_CpMcu_0027f3d0;
    if (*(int *)(this + 0x130) < 0) {
      uVar5 = std::__cxx11::string::c_str((string *)(this + 0xd8));
      _mmi_vlog(3,puVar1,0x62,"Failed to open device: %s",uVar5);
    }
    else {
      uVar5 = std::__cxx11::string::c_str((string *)(this + 0xd8));
      _mmi_vlog(6,puVar1,100,"Successfully opened device: %s, fd=%d",uVar5,
                *(undefined4 *)(this + 0x130));
    }
  }
  local_6 = (byte)~(byte)((uint)*(undefined4 *)(this + 0x130) >> 0x18) >> 7;
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_58);
  if ((local_5 == 1) && (local_6 == 1)) {
    if (this[0x1e0] != (CpMcuHandler)0x1) {
      this[0x1e0] = (CpMcuHandler)0x1;
      AbsCpChannelHandler::notifyChannelStatusChanged((AbsCpChannelHandler *)this,2,1);
    }
    uVar5 = 0;
  }
  else {
    if (local_6 != 0) {
      std::unique_lock<std::shared_mutex>::unique_lock(auStack_68,(shared_mutex *)(this + 0xf8));
      if (-1 < *(int *)(this + 0x130)) {
                    /* try { // try from 0022ccdc to 0022ccdf has its CatchHandler @ 0022cdac */
        close(*(int *)(this + 0x130));
        *(undefined4 *)(this + 0x130) = 0xffffffff;
      }
      std::unique_lock<std::shared_mutex>::~unique_lock(auStack_68);
    }
    if (local_5 != 0) {
      std::unique_lock<std::shared_mutex>::unique_lock(auStack_78,(shared_mutex *)(this + 0x138));
      if (-1 < *(int *)(this + 0x170)) {
                    /* try { // try from 0022cd28 to 0022cd2b has its CatchHandler @ 0022cdc0 */
        close(*(int *)(this + 0x170));
        *(undefined4 *)(this + 0x170) = 0xffffffff;
      }
      std::unique_lock<std::shared_mutex>::~unique_lock(auStack_78);
    }
    uVar5 = 0xfffffffb;
  }
  return uVar5;
}

