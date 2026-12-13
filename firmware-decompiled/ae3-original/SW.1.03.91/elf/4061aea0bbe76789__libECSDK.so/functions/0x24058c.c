// 功能：功能未能确认；可见对 CarbitECSDK::AEvent::setInt32、CarbitECSDK::ABuffer::ABuffer 的调用。
// rea decompile_all
// name: FUN_0024058c
// address: 0x24058c
// body: available
// range: 0x24058c-0x24058f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00240794) */
/* WARNING: Removing unreachable block (ram,0x002407a4) */

void FUN_0024058c(undefined8 param_1,long param_2,undefined8 *param_3)

{
  long *plVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  long lStack_30;
  long *plStack_28;
  undefined2 *puStack_20;
  undefined8 uStack_18;
  undefined2 uStack_10;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined2 uStack_c;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  puStack_20 = &uStack_10;
  uStack_10 = 0x6d63;
  uStack_e = 100;
  uStack_d = 0x54;
  uStack_c = 0x7079;
  uStack_a = 0x65;
  uStack_18 = 7;
  uStack_9 = 0;
  iVar8 = (int)(string *)&puStack_20;
  CarbitECSDK::AEvent::setInt32((string *)*param_3,iVar8);
  if (puStack_20 != &uStack_10) {
    operator_delete(puStack_20);
  }
  puStack_20 = &uStack_10;
  uStack_10 = 0x6572;
  uStack_e = 0x71;
  uStack_d = 0x53;
  uStack_c = 0x7165;
  uStack_18 = 6;
  uStack_a = 0;
  CarbitECSDK::AEvent::setInt32((string *)*param_3,iVar8);
  if (puStack_20 != &uStack_10) {
    operator_delete(puStack_20);
  }
  puStack_20 = &uStack_10;
  uStack_10 = 0x7372;
  uStack_e = 0x70;
  uStack_d = 0x53;
  uStack_c = 0x7165;
  uStack_18 = 6;
  uStack_a = 0;
  CarbitECSDK::AEvent::setInt32((string *)*param_3,iVar8);
  if (puStack_20 != &uStack_10) {
    operator_delete(puStack_20);
  }
  lStack_30 = 0;
  plStack_28 = (long *)0x0;
  plVar7 = operator_new(0x20);
  uVar3 = *(uint *)(param_2 + 0x18);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_004acc30;
  CarbitECSDK::ABuffer::ABuffer((ABuffer *)(plVar7 + 2),uVar3);
  plStack_28 = plVar7;
  lStack_30 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  if (*(void **)(lStack_30 + 8) != (void *)0x0) {
    memcpy(*(void **)(lStack_30 + 8),*(void **)(param_2 + 0x10),(ulong)*(uint *)(param_2 + 0x18));
  }
  puStack_20 = &uStack_10;
  uStack_18 = 6;
  uStack_10 = 0x6572;
  uStack_e = 0x73;
  uStack_d = 0x75;
  uStack_c = 0x746c;
  uStack_a = 0;
  CarbitECSDK::AEvent::setABuffer((AEvent *)*param_3,(string *)&puStack_20,(shared_ptr *)&lStack_30)
  ;
  if (puStack_20 != &uStack_10) {
    operator_delete(puStack_20);
  }
  plVar7 = plStack_28;
  if (plStack_28 != (long *)0x0) {
    plVar1 = plStack_28 + 1;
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
      (**(code **)(*plStack_28 + 0x10))(plStack_28);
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

