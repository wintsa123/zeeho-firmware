// 功能：功能未能确认；可见对 ecLog、CarbitECSDK::DataSocket::DataSocket 的调用。
// rea decompile_all
// name: FUN_0020aa1c
// address: 0x20aa1c
// body: available
// range: 0x20aa1c-0x20aa1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0020aa1c(DataService *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  DataSocket *this;
  undefined8 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  ecLog(1,1,"DEBUG","[DataService]start movie=%u, fps=%d",param_1[0x1d4],
        *(undefined4 *)(param_1 + 0x48));
  if (*(long *)(param_1 + 0x30) == 0) {
    this = operator_new(0x58);
    CarbitECSDK::DataSocket::DataSocket
              (this,(string *)(param_1 + 8),*(int *)(param_1 + 0x28),*(void **)(param_1 + 0x1c0));
    *(DataSocket **)(param_1 + 0x30) = this;
    iVar1 = CarbitECSDK::Socket::open((Socket *)this);
    if (iVar1 == 0) {
      uVar5 = *(undefined4 *)(*(long *)(param_1 + 0x30) + 0x2c);
      if (*(long **)(param_1 + 0x1c0) != (long *)0x0) {
        uVar2 = (**(code **)(**(long **)(param_1 + 0x1c0) + 0x68))();
        if (uVar2 < 2) {
          uVar5 = 3;
        }
        *(uint *)(param_1 + 0x1d0) = uVar2;
      }
      iVar1 = CarbitECSDK::DataService::initializeQueue(param_1);
      if (iVar1 == 0) {
        iVar1 = CarbitECSDK::DataService::initializeThread(param_1);
        if (iVar1 == 0) {
          iVar1 = 0;
          if (param_1[0x1d4] != (DataService)0x0) {
            uVar5 = 0xffffffff;
            iVar1 = CarbitECSDK::DataService::getFreeBufSize(param_1);
          }
          iVar3 = (**(code **)(**(long **)(param_1 + 0x30) + 0x20))
                            (*(long **)(param_1 + 0x30),param_1 + 0x38,1,uVar5);
          if (iVar3 == 0) {
            param_1[0x52] = (DataService)0x0;
            uVar4 = CarbitECSDK::DataService::sendNext(param_1,iVar1);
            if ((int)uVar4 == 0) {
              return uVar4;
            }
            pcVar6 = "[DataService]start: {ip=%s, port=%d} failed to sendNext";
            uVar5 = *(undefined4 *)(param_1 + 0x28);
            uVar4 = *(undefined8 *)(param_1 + 8);
          }
          else {
            uVar5 = *(undefined4 *)(param_1 + 0x28);
            uVar4 = *(undefined8 *)(param_1 + 8);
            pcVar6 = "[DataService]start: {ip=%s, port=%d} failed to DataSocket.startSelect";
          }
        }
        else {
          pcVar6 = "[DataService]start: {ip=%s, port=%d} failed to initializeQueue";
          uVar5 = *(undefined4 *)(param_1 + 0x28);
          uVar4 = *(undefined8 *)(param_1 + 8);
        }
        ecLog(1,4,"ERROR",pcVar6,uVar4,uVar5);
      }
      else {
        ecLog(1,4,"ERROR","[DataService]start: {ip=%s, port=%d} failed to initializeQueue",
              *(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28));
      }
    }
    else {
      ecLog(1,4,"ERROR","[DataService]start: {ip=%s, port=%d} failed to open DataSocket",
            *(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28));
    }
    (**(code **)(*(long *)param_1 + 0x18))(param_1);
    uVar4 = 0xfffffffd;
  }
  else {
    ecLog(1,4,"ERROR","[DataService]start: {ip=%s, port=%d} already started",
          *(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28));
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

