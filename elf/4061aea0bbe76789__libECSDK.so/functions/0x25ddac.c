// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_0025ddac
// address: 0x25ddac
// body: available
// range: 0x25ddac-0x25ddaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025ddac(NetworkOTA *param_1,long param_2,string *param_3)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint auStack_68 [2];
  char *pcStack_60;
  Base64 aBStack_58 [24];
  undefined1 *puStack_40;
  undefined1 auStack_30 [16];
  undefined1 *puStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  ecLog(1,1,"DEBUG","[NetworkOTA]checkOTAUpdate");
  __mutex = (pthread_mutex_t *)(param_1 + 0x38);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(long *)(param_2 + 8) == 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    CarbitECSDK::NetworkOTA::close(param_1);
    lVar2 = FUN_00321ad8();
    *(long *)(param_1 + 0x28) = lVar2;
    if (lVar2 == 0) {
      ecLog(1,4,"ERROR","[NetworkOTA]checkOTAUpdate: failed to init curl");
      uVar3 = 0xfffffffd;
    }
    else {
      CarbitECSDK::Base64::Base64(aBStack_58);
      CarbitECSDK::NetworkOTA::getCheckUpdateAPI_abi_cxx11_(param_1);
      uVar3 = CarbitECSDK::NetworkOTA::createOTAHeaders((string *)param_1);
      if (puStack_20 != auStack_10) {
        operator_delete(puStack_20);
      }
      CarbitECSDK::NetworkOTA::getCheckUpdateUrl_abi_cxx11_(param_1);
      uVar3 = FUN_00329758(uVar3,"Content-Type:text/plain");
      uVar3 = FUN_00329758(uVar3,"Charset:UTF-8");
      uVar3 = FUN_00329758(uVar3,"Connection:keep-alive");
      uVar4 = FUN_00329758(uVar3,"Accept:application/json");
      CarbitECSDK::Base64::base64_encode_http((string *)aBStack_58);
      CarbitECSDK::ABuffer::ABuffer((ABuffer *)auStack_68,0x1000);
      auStack_68[0] = 0;
      FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x2712,puStack_40);
      FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x71,1);
      FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x40,0);
      FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x2727,uVar4);
      FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x271f,puStack_20);
      FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x3c,uStack_18);
      FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x4e2b,CarbitECSDK::NetworkOTA::writeData);
      FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x2711,(ABuffer *)auStack_68);
      FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x4e,10);
      param_1[0x30] = (NetworkOTA)0x1;
      CarbitECSDK::NetworkOTA::setCurlTimeout(param_1,0x14);
      iVar1 = FUN_00321b20(*(undefined8 *)(param_1 + 0x28));
      std::__cxx11::string::_M_replace
                (param_3,0,*(ulong *)(param_3 + 8),pcStack_60,(ulong)auStack_68[0]);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00327780(iVar1);
        ecLog(1,1,"DEBUG","[NetworkOTA]checkUpdate: failed, %s",uVar3);
        uVar3 = 0xfffffffd;
      }
      FUN_003298c0(uVar4);
      CarbitECSDK::NetworkOTA::close(param_1);
      ecLog(1,1,"DEBUG","[NetworkOTA]checkUpdate: response=%s",*(undefined8 *)param_3);
      CarbitECSDK::ABuffer::~ABuffer((ABuffer *)auStack_68);
      if (puStack_20 != auStack_10) {
        operator_delete(puStack_20);
      }
      if (puStack_40 != auStack_30) {
        operator_delete(puStack_40);
      }
      CarbitECSDK::Base64::~Base64(aBStack_58);
    }
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  return uVar3;
}

