// 功能：ECSDKFrameworkImpl：重置 ECConfig。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameworkImpl::resetECConfig
// address: 0x16ad60
// body: available
// range: 0x16ad60-0x16af57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016aee8) */
/* WARNING: Removing unreachable block (ram,0x0016aef8) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::resetECConfig(std::__cxx11::string const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::resetECConfig(ECSDKFrameworkImpl *this,string *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  bool bVar7;
  long *plVar8;
  AEvent *this_00;
  long *local_38;
  AEvent *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:resetECConfig config = %s",*(undefined8 *)param_1);
  local_30 = (AEvent *)0x0;
  local_28 = (long *)0x0;
  plVar8 = operator_new(0x50);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0016adc8 to 0016adcb has its CatchHandler @ 0016af58 */
  AEvent::AEvent((AEvent *)(plVar8 + 2),0x1c,0);
  local_28 = plVar8;
  this_00 = (AEvent *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  local_20[0] = auStack_10;
  local_30 = this_00;
                    /* try { // try from 0016ae18 to 0016ae1b has its CatchHandler @ 0016afd4 */
  FUN_00168250((string *)local_20,"config","");
                    /* try { // try from 0016ae20 to 0016ae23 has its CatchHandler @ 0016afcc */
  plVar8 = operator_new(0x28);
  lVar4 = *(long *)param_1;
  lVar5 = *(long *)(param_1 + 8);
  *plVar8 = (long)&PTR__Content_001cd400;
  plVar8[1] = (long)(plVar8 + 3);
                    /* try { // try from 0016ae48 to 0016ae4b has its CatchHandler @ 0016afb8 */
  FUN_00168250(plVar8 + 1,lVar4,lVar4 + lVar5);
  local_38 = plVar8;
                    /* try { // try from 0016ae5c to 0016ae5f has its CatchHandler @ 0016af74 */
  AEvent::setVariant(this_00,(string *)local_20,(ECVariant *)&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 0016ae98 to 0016ae9b has its CatchHandler @ 0016afd4 */
  (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_30);
  plVar8 = local_28;
  if (local_28 != (long *)0x0) {
    plVar1 = local_28 + 1;
    do {
      lVar4 = *plVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *(int *)plVar1 = (int)lVar4 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*local_28 + 0x10))(local_28);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar3 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  return 0;
}

