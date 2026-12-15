// 功能：功能未能确认；可见对 ecLog、CarbitECSDK::OTAManager::createUpdateLogRequest 的调用。
// rea decompile_all
// name: FUN_00265544
// address: 0x265544
// body: available
// range: 0x265544-0x265547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00265544(OTAManager *param_1)

{
  int iVar1;
  OTAManager *this;
  OTAManager *pOVar2;
  OTAManager *pOVar3;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 *puStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  ecLog(1,1,"DEBUG","[OTAManager]uploadLogFilesByNetwork");
  pOVar2 = param_1 + 0xa8;
  if (*(OTAManager **)pOVar2 == pOVar2) {
    return 0;
  }
  this = *(OTAManager **)pOVar2;
  do {
    puStack_20 = auStack_10;
    uStack_38 = 0;
    auStack_30[0] = 0;
    uStack_18 = 0;
    auStack_10[0] = 0;
    puStack_40 = auStack_30;
    CarbitECSDK::OTAManager::createUpdateLogRequest
              (param_1,(OTAFile *)(this + 0x10),(string *)&puStack_40);
    ecLog(1,1,"DEBUG","[OTAManager]uploadLogFilesByNetwork: uploadOTAupdateReport");
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::NetworkOTA>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::NetworkOTA>::createInstance);
    iVar1 = CarbitECSDK::NetworkOTA::uploadOTAupdateReport
                      (CarbitECSDK::Singleton<CarbitECSDK::NetworkOTA>::sInstance,
                       (string *)(this + 0x60),(string *)&puStack_40,(string *)&puStack_20);
    if (iVar1 != 0) {
      ecLog(1,1,"DEBUG","[OTAManager]uploadLogFilesByNetwork: failed to uploadOTAupdateReport");
      if (puStack_20 != auStack_10) {
        operator_delete(puStack_20);
      }
      if (puStack_40 == auStack_30) {
        return 0;
      }
      operator_delete(puStack_40);
      return 0;
    }
    iVar1 = CarbitECSDK::OTAManager::resolveUpdateReportResponse(param_1,(string *)&puStack_20);
    if (iVar1 == 0) {
      remove(*(char **)(this + 0x60));
    }
    pOVar3 = *(OTAManager **)this;
    *(long *)(param_1 + 0xb8) = *(long *)(param_1 + 0xb8) + -1;
    std::__detail::_List_node_base::_M_unhook((_List_node_base *)this);
    if (*(_List_node_base **)(this + 0x80) != (_List_node_base *)(this + 0x90)) {
      operator_delete(*(_List_node_base **)(this + 0x80));
    }
    if (*(_List_node_base **)(this + 0x60) != (_List_node_base *)(this + 0x70)) {
      operator_delete(*(_List_node_base **)(this + 0x60));
    }
    if (*(_List_node_base **)(this + 0x40) != (_List_node_base *)(this + 0x50)) {
      operator_delete(*(_List_node_base **)(this + 0x40));
    }
    if (*(_List_node_base **)(this + 0x18) != (_List_node_base *)(this + 0x28)) {
      operator_delete(*(_List_node_base **)(this + 0x18));
    }
    operator_delete(this);
    if (puStack_20 != auStack_10) {
      operator_delete(puStack_20);
    }
    if (puStack_40 != auStack_30) {
      operator_delete(puStack_40);
    }
    this = pOVar3;
  } while (pOVar3 != pOVar2);
  return 0;
}

