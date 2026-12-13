// 功能：功能未能确认；可见对 ecLog、CarbitECSDK::OTAManager::openFtpCtrlConnection 的调用。
// rea decompile_all
// name: FUN_0026b524
// address: 0x26b524
// body: available
// range: 0x26b524-0x26b527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026b524(OTAManager *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puStack_40;
  ulong uStack_38;
  undefined1 auStack_30 [16];
  undefined1 *puStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  uVar2 = 0;
  if (param_1[299] == (OTAManager)0x0) {
    ecLog(1,1,"DEBUG","[OTAManager]loginFtp");
    iVar1 = CarbitECSDK::OTAManager::openFtpCtrlConnection(param_1);
    if (iVar1 == 0) {
      puStack_40 = auStack_30;
      puStack_20 = auStack_10;
      uStack_38 = 0;
      auStack_30[0] = 0;
      uStack_18 = 0;
      auStack_10[0] = 0;
      std::__cxx11::string::_M_replace((string *)&puStack_40,0,0,"USER ",5);
      if (0x7fffffffffffffff - uStack_38 < 0xf) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&puStack_40,"carbit_ota_user",0xf);
      iVar1 = CarbitECSDK::OTAManager::sendFtpCommand
                        (param_1,(string *)&puStack_40,(string *)&puStack_20);
      if (iVar1 == 0) {
        ecLog(1,1,"DEBUG","[OTAManager]loginFtp: succeed in send USER");
        std::__cxx11::string::_M_replace((string *)&puStack_40,0,uStack_38,"PASS ",5);
        if (0x7fffffffffffffff - uStack_38 < 0xe) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&puStack_40,"carbit_ota_pwd",0xe);
        iVar1 = CarbitECSDK::OTAManager::sendFtpCommand
                          (param_1,(string *)&puStack_40,(string *)&puStack_20);
        if (iVar1 == 0) {
          ecLog(1,1,"DEBUG","[OTAManager]loginFtp: succeed in send PASS");
          param_1[299] = (OTAManager)0x1;
          if (puStack_20 != auStack_10) {
            operator_delete(puStack_20);
          }
          if (puStack_40 == auStack_30) {
            return 0;
          }
          operator_delete(puStack_40);
          return 0;
        }
        ecLog(1,4,"ERROR","[OTAManager]loginFtp: failed to send PASS");
      }
      else {
        ecLog(1,4,"ERROR","[OTAManager]loginFtp: failed to send USER");
      }
      if (puStack_20 != auStack_10) {
        operator_delete(puStack_20);
      }
      if (puStack_40 != auStack_30) {
        operator_delete(puStack_40);
      }
    }
    else {
      ecLog(1,4,"ERROR","[OTAManager]loginFtp: failed to openFtpCtrlConnection");
    }
    uVar2 = 0xfffffffd;
  }
  return uVar2;
}

