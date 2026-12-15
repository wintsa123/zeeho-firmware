// 功能：OTAManager：打开 FtpCtrlConnection。
// rea decompile_all
// name: CarbitECSDK::OTAManager::openFtpCtrlConnection
// address: 0x26b378
// body: available
// range: 0x26b378-0x26b4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::openFtpCtrlConnection() */

undefined4 __thiscall CarbitECSDK::OTAManager::openFtpCtrlConnection(OTAManager *this)

{
  int iVar1;
  undefined4 uVar2;
  Socket *this_00;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined1 local_30 [16];
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  local_40 = local_30;
  local_20 = local_10;
  uStack_38 = 0;
  local_30[0] = 0;
  uStack_18 = 0;
  local_10[0] = 0;
                    /* try { // try from 0026b3bc to 0026b42b has its CatchHandler @ 0026b51c */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar1 = ECContext::getPXCIp(Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_20);
  if (iVar1 == 0) {
    if (*(long **)(this + 0x130) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x130) + 0x18))();
      if (*(long **)(this + 0x130) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0x130) + 8))();
      }
      *(undefined8 *)(this + 0x130) = 0;
    }
    ecLog(1,1,"DEBUG","[OTAManager]openFtpCtrlConnection: ip=%s",local_20);
    this_00 = operator_new(0x50);
                    /* try { // try from 0026b438 to 0026b43b has its CatchHandler @ 0026b4e0 */
    Socket::Socket(this_00,(string *)&local_20,0x2b12);
    *(Socket **)(this + 0x130) = this_00;
                    /* try { // try from 0026b444 to 0026b4d7 has its CatchHandler @ 0026b51c */
    iVar1 = Socket::open(this_00);
    if (iVar1 == 0) {
      uVar2 = recvFtpCommandReply(this,(string *)&local_40);
    }
    else {
      ecLog(1,4,"ERROR","[OTAManager]openFtpConnection: failed to open CtrlSocket");
      uVar2 = 0xfffffffd;
    }
  }
  else {
    ecLog(1,4,"ERROR","[OTAManager]openFtpCtrlConnection: failed to get ip of pxc");
    uVar2 = 0xfffffffd;
  }
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  return uVar2;
}

