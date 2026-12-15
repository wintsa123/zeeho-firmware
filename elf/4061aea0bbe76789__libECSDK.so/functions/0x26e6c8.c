// 功能：功能未能确认；可见对 __detail::_List_node_base::_M_hook 的调用。
// rea decompile_all
// name: std::__cxx11::list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>
// address: 0x26e6c8
// body: available
// range: 0x26e6c8-0x26e74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0026e704) */
/* void std::__cxx11::list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> >
   >::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>
   const&>(std::_List_iterator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> >,
   std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> const&) */

void __thiscall
std::__cxx11::
list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>
          (list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
           *this,_List_node_base *param_2,undefined8 *param_3)

{
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  _List_node_base *this_00;
  
  this_00 = operator_new(0x20);
  lVar2 = param_3[1];
  *(undefined8 *)(this_00 + 0x10) = *param_3;
  *(long *)(this_00 + 0x18) = lVar2;
  if (lVar2 != 0) {
    piVar1 = (int *)(lVar2 + 8);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  __detail::_List_node_base::_M_hook(this_00,param_2);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}

