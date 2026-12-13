// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_0025eecc
// address: 0x25eecc
// body: available
// range: 0x25eecc-0x25eecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025eecc(NetworkOTA *param_1,long param_2,string *param_3)

{
  pthread_mutex_t *__mutex;
  ulong *puVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint auStack_88 [2];
  char *pcStack_80;
  Base64 aBStack_78 [24];
  undefined1 *puStack_60;
  undefined1 auStack_50 [16];
  ulong *puStack_40;
  size_t sStack_38;
  ulong auStack_30 [2];
  ulong *puStack_20;
  size_t sStack_18;
  ulong auStack_10 [2];
  
  ecLog(1,1,"DEBUG","[NetworkOTA]batchCheckUpdate");
  __mutex = (pthread_mutex_t *)(param_1 + 0x38);
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  CarbitECSDK::NetworkOTA::close(param_1);
  lVar4 = FUN_00321ad8();
  *(long *)(param_1 + 0x28) = lVar4;
  if (lVar4 == 0) {
    ecLog(1,4,"ERROR","[NetworkOTA]batchCheckUpdate: failed to init curl");
    uVar5 = 0xfffffffd;
    goto LAB_0025f140;
  }
  CarbitECSDK::Base64::Base64(aBStack_78);
  CarbitECSDK::NetworkOTA::getBatchCheckUpdateAPI_abi_cxx11_(param_1);
  uVar5 = CarbitECSDK::NetworkOTA::createOTAHeaders((string *)param_1);
  if (puStack_20 != auStack_10) {
    operator_delete(puStack_20);
  }
  CarbitECSDK::NetworkOTA::getBatchCheckUpdateUrl_abi_cxx11_(param_1);
  uVar5 = FUN_00329758(uVar5,"Content-Type:text/plain");
  uVar5 = FUN_00329758(uVar5,"Charset:UTF-8");
  uVar5 = FUN_00329758(uVar5,"Connection:keep-alive");
  uVar6 = FUN_00329758(uVar5,"Accept:application/json");
  auStack_30[0] = auStack_30[0] & 0xffffffffffffff00;
  puStack_40 = auStack_30;
  sStack_38 = 0;
  if (*(long *)(param_2 + 8) != 0) {
    CarbitECSDK::Base64::base64_encode_http((string *)aBStack_78);
    uVar2 = auStack_30[0];
    puVar1 = puStack_40;
    if (puStack_20 == auStack_10) {
      if (sStack_18 != 0) {
        if (sStack_18 == 1) {
          *(undefined1 *)puStack_40 = (undefined1)auStack_10[0];
        }
        else {
          memcpy(puStack_40,puStack_20,sStack_18);
        }
      }
      *(undefined1 *)((long)puStack_40 + sStack_18) = 0;
      sStack_38 = sStack_18;
    }
    else {
      if (puStack_40 != auStack_30) {
        puStack_40 = puStack_20;
        sStack_38 = sStack_18;
        auStack_30[0] = auStack_10[0];
        if (puVar1 != (ulong *)0x0) {
          puStack_20 = puVar1;
          auStack_10[0] = uVar2;
          goto LAB_0025f1e0;
        }
      }
      auStack_30[0] = auStack_10[0];
      sStack_38 = sStack_18;
      puStack_40 = puStack_20;
      puStack_20 = auStack_10;
    }
LAB_0025f1e0:
    sStack_18 = 0;
    *(undefined1 *)puStack_20 = 0;
    if (puStack_20 != auStack_10) {
      operator_delete(puStack_20);
    }
  }
  CarbitECSDK::ABuffer::ABuffer((ABuffer *)auStack_88,0x1000);
  auStack_88[0] = 0;
  FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x2712,puStack_60);
  FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x71,1);
  FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x40,0);
  FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x51,0);
  FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x2727,uVar6);
  FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x271f,puStack_40);
  FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x3c,sStack_38);
  FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x4e2b,CarbitECSDK::NetworkOTA::writeData);
  FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x2711,(ABuffer *)auStack_88);
  FUN_00331300(*(undefined8 *)(param_1 + 0x28),0x4e,10);
  param_1[0x30] = (NetworkOTA)0x1;
  CarbitECSDK::NetworkOTA::setCurlTimeout(param_1,0x14);
  iVar3 = FUN_00321b20(*(undefined8 *)(param_1 + 0x28));
  std::__cxx11::string::_M_replace
            (param_3,0,*(ulong *)(param_3 + 8),pcStack_80,(ulong)auStack_88[0]);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00327780(iVar3);
    ecLog(1,1,"DEBUG","[NetworkOTA]batchCheckUpdate: failed, %s",uVar5);
    uVar5 = 0xfffffffd;
  }
  FUN_003298c0(uVar6);
  CarbitECSDK::NetworkOTA::close(param_1);
  CarbitECSDK::ABuffer::~ABuffer((ABuffer *)auStack_88);
  if (puStack_40 != auStack_30) {
    operator_delete(puStack_40);
  }
  if (puStack_60 != auStack_50) {
    operator_delete(puStack_60);
  }
  CarbitECSDK::Base64::~Base64(aBStack_78);
LAB_0025f140:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar5;
  }
  pthread_mutex_unlock(__mutex);
  return uVar5;
}

