// 功能：功能未能确认；可见对 AEvent::AEvent、ABuffer::ABuffer 的调用。
// rea decompile_all
// name: CarbitECSDK::NetworkLicense::postLicenseResult
// address: 0x25a428
// body: available
// range: 0x25a428-0x25a6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0025a650) */
/* WARNING: Removing unreachable block (ram,0x0025a660) */
/* WARNING: Removing unreachable block (ram,0x0025a620) */
/* WARNING: Removing unreachable block (ram,0x0025a630) */
/* CarbitECSDK::NetworkLicense::postLicenseResult(int const&, CarbitECSDK::ECCarAuthQueryType,
   std::__cxx11::string const&, CarbitECSDK::EventType, void const*, unsigned int) */

void CarbitECSDK::NetworkLicense::postLicenseResult
               (undefined8 param_1,undefined4 param_2,undefined8 *param_3,int param_4,void *param_5,
               uint param_6)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  AEvent *local_40;
  long *local_38;
  uint *local_30;
  long *local_28;
  undefined2 *local_20;
  undefined8 local_18;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined1 local_a;
  
  local_40 = (AEvent *)0x0;
  local_38 = (long *)0x0;
  plVar7 = operator_new(0xd8);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_004acbf8;
                    /* try { // try from 0025a48c to 0025a48f has its CatchHandler @ 0025a740 */
  AEvent::AEvent((AEvent *)(plVar7 + 2),param_4,(AEventListner *)0x0,0);
  local_38 = plVar7;
  local_40 = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  local_30 = (uint *)0x0;
  local_28 = (long *)0x0;
                    /* try { // try from 0025a4b8 to 0025a4bb has its CatchHandler @ 0025a768 */
  plVar7 = operator_new(0x20);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_004acc30;
                    /* try { // try from 0025a4dc to 0025a4df has its CatchHandler @ 0025a754 */
  ABuffer::ABuffer((ABuffer *)(plVar7 + 2),param_6);
  local_28 = plVar7;
  local_30 = (uint *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  if (*(long *)(local_30 + 2) != 0) {
    local_20 = &local_10;
    local_10 = 0x6572;
    uStack_e = 0x7573;
    uStack_c = 0x746c;
    local_18 = 6;
    local_a = 0;
                    /* try { // try from 0025a540 to 0025a543 has its CatchHandler @ 0025a700 */
    AEvent::setABuffer(local_40,(string *)&local_20,(shared_ptr *)&local_30);
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    *local_30 = param_6;
    memcpy(*(void **)(local_30 + 2),param_5,(ulong)param_6);
                    /* try { // try from 0025a58c to 0025a5a7 has its CatchHandler @ 0025a770 */
    iVar6 = __gnu_cxx::__stoa<long,int,char,int>(strtol,"stoi",(char *)*param_3,(ulong *)0x0,10);
    local_20 = (undefined2 *)CONCAT44(local_20._4_4_,iVar6);
    LicenseManager::postLicenseEvent(param_1,(string *)&local_20,param_2,&local_40);
  }
  plVar7 = local_28;
  if (local_28 != (long *)0x0) {
    plVar1 = local_28 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*local_28 + 0x10))(local_28);
      piVar2 = (int *)((long)plVar7 + 0xc);
      do {
        iVar6 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  plVar7 = local_38;
  if (local_38 != (long *)0x0) {
    plVar1 = local_38 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*local_38 + 0x10))(local_38);
      piVar2 = (int *)((long)plVar7 + 0xc);
      do {
        iVar6 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  return;
}

