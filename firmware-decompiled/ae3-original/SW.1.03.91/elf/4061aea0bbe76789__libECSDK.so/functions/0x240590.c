// 功能：功能未能确认；可见对 AEvent::setInt32、ABuffer::ABuffer 的调用。
// rea decompile_all
// name: CarbitECSDK::ECCustomManager::makeEvent
// address: 0x240590
// body: available
// range: 0x240590-0x240803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00240794) */
/* WARNING: Removing unreachable block (ram,0x002407a4) */
/* CarbitECSDK::ECCustomManager::makeEvent(CarbitECSDK::ECCustomProtocol::ECCustomData const&,
   std::shared_ptr<CarbitECSDK::AEvent>&) */

void __thiscall
CarbitECSDK::ECCustomManager::makeEvent
          (ECCustomManager *this,ECCustomData *param_1,shared_ptr *param_2)

{
  long *plVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  long local_30;
  long *local_28;
  undefined2 *local_20;
  undefined8 local_18;
  undefined2 local_10;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined2 uStack_c;
  undefined1 local_a;
  undefined1 local_9;
  
  local_20 = &local_10;
  local_10 = 0x6d63;
  uStack_e = 100;
  uStack_d = 0x54;
  uStack_c = 0x7079;
  local_a = 0x65;
  local_18 = 7;
  local_9 = 0;
  iVar8 = (int)(string *)&local_20;
                    /* try { // try from 002405e4 to 002405e7 has its CatchHandler @ 00240804 */
  AEvent::setInt32(*(string **)param_2,iVar8);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  local_20 = &local_10;
  local_10 = 0x6572;
  uStack_e = 0x71;
  uStack_d = 0x53;
  uStack_c = 0x7165;
  local_18 = 6;
  local_a = 0;
                    /* try { // try from 00240634 to 00240637 has its CatchHandler @ 00240870 */
  AEvent::setInt32(*(string **)param_2,iVar8);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  local_20 = &local_10;
  local_10 = 0x7372;
  uStack_e = 0x70;
  uStack_d = 0x53;
  uStack_c = 0x7165;
  local_18 = 6;
  local_a = 0;
                    /* try { // try from 00240684 to 00240687 has its CatchHandler @ 0024086c */
  AEvent::setInt32(*(string **)param_2,iVar8);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  local_30 = 0;
  local_28 = (long *)0x0;
  plVar7 = operator_new(0x20);
  uVar3 = *(uint *)(param_1 + 0x18);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_004acc30;
                    /* try { // try from 002406cc to 002406cf has its CatchHandler @ 00240858 */
  ABuffer::ABuffer((ABuffer *)(plVar7 + 2),uVar3);
  local_28 = plVar7;
  local_30 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  if (*(void **)(local_30 + 8) != (void *)0x0) {
    memcpy(*(void **)(local_30 + 8),*(void **)(param_1 + 0x10),(ulong)*(uint *)(param_1 + 0x18));
  }
  local_20 = &local_10;
  local_18 = 6;
  local_10 = 0x6572;
  uStack_e = 0x73;
  uStack_d = 0x75;
  uStack_c = 0x746c;
  local_a = 0;
                    /* try { // try from 00240738 to 0024073b has its CatchHandler @ 0024082c */
  AEvent::setABuffer(*(AEvent **)param_2,(string *)&local_20,(shared_ptr *)&local_30);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  plVar7 = local_28;
  if (local_28 != (long *)0x0) {
    plVar1 = local_28 + 1;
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
      (**(code **)(*local_28 + 0x10))(local_28);
      piVar2 = (int *)((long)plVar7 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  return;
}

