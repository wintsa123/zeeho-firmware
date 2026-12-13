// 功能：处理 PowerController 的 HidePowerOffPage 槽调用。
// rea decompile_all
// name: PowerController::slotsHidePowerOffPage
// address: 0x5faf00
// body: available
// range: 0x5faf00-0x5fb053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5faf68 to 0x42e340 <EXTERNAL>::_mmi_vlog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5fafa8 to 0x5f9980 FUN_005f9980 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5fb050 to 0x5f9940 FUN_005f9940 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* PowerController::slotsHidePowerOffPage(std::__cxx11::string const&) */

void __thiscall PowerController::slotsHidePowerOffPage(PowerController *this,string *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  FUN_005efa10();
  cVar1 = FUN_005efd00();
  if (cVar1 != '\0') {
    _mmi_vlog(6,"PowerController",0x139,"PowerOffPage is empty ");
    return;
  }
  uVar3 = FUN_005efa10();
  iVar2 = FUN_005f2548(uVar3,param_1);
  if ((iVar2 != 0) || (this[0x7c] != (PowerController)0x0)) {
    return;
  }
  iVar2 = std::__cxx11::string::compare(param_1,"POWER_OFF_UNLOCK_SEAT_PAGE");
  if (iVar2 == 0) {
    FUN_005f9940(this);
    return;
  }
  iVar2 = std::__cxx11::string::compare(param_1,"POWER_OFF_CHARGE_PAGE");
  uVar4 = 3;
  if (iVar2 != 0) {
    iVar2 = std::__cxx11::string::compare(param_1,"POWER_OFF_WARN_PAGE");
    uVar4 = 8;
    if (iVar2 != 0) {
      iVar2 = std::__cxx11::string::compare(param_1,"POWER_OFF_LOCK_NFC_PAGE");
      uVar4 = 4;
      if (iVar2 != 0) {
        iVar2 = std::__cxx11::string::compare(param_1,"PASSWORD_PAGE");
        uVar4 = 9;
        if (iVar2 != 0) {
          iVar2 = std::__cxx11::string::compare(param_1,"POWER_OFF_LOCK_FAULT_PAGE");
          if ((iVar2 == 0) ||
             (iVar2 = std::__cxx11::string::compare(param_1,"POWER_OFF_LOCK_ERROR_PAGE"), iVar2 == 0
             )) {
            uVar4 = 7;
          }
          else {
            iVar2 = std::__cxx11::string::compare(param_1,"POWER_OFF_LOCK_ERROR_2_PAGE");
            uVar4 = 0;
            if (iVar2 == 0) {
              uVar4 = 7;
            }
          }
        }
      }
    }
  }
  FUN_005f9980(this,uVar4,1);
  return;
}

