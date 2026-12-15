// 功能：功能未能确认；可见对 AEvent::AEvent、postEventSync 的调用。
// rea decompile_all
// name: CarbitECSDK::ECHandler::postEventSync
// address: 0x301d68
// body: available
// range: 0x301d68-0x301ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00301e34) */
/* WARNING: Removing unreachable block (ram,0x00301e44) */
/* CarbitECSDK::ECHandler::postEventSync(int, void*) */

undefined4 __thiscall
CarbitECSDK::ECHandler::postEventSync(ECHandler *this,int param_1,void *param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined4 uVar7;
  long *plVar8;
  undefined8 local_10;
  long *local_8;
  
  local_10 = 0;
  local_8 = (long *)0x0;
  plVar8 = operator_new(0xd8);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_004acbf8;
                    /* try { // try from 00301db8 to 00301dbb has its CatchHandler @ 00301ea4 */
  AEvent::AEvent((AEvent *)(plVar8 + 2),param_1,(AEventListner *)0x0,0);
  local_8 = plVar8;
  local_10 = (**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 00301de8 to 00301deb has its CatchHandler @ 00301eb8 */
  uVar7 = postEventSync(this,(shared_ptr *)&local_10,param_2);
  plVar8 = local_8;
  if (local_8 != (long *)0x0) {
    plVar1 = local_8 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  return uVar7;
}

