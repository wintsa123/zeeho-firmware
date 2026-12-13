// 功能：AEvent：设置 ABuffer。
// rea decompile_all
// name: CarbitECSDK::AEvent::setABuffer
// address: 0x30a0a0
// body: available
// range: 0x30a0a0-0x30a3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0030a110) */
/* WARNING: Removing unreachable block (ram,0x0030a118) */
/* WARNING: Removing unreachable block (ram,0x0030a120) */
/* WARNING: Removing unreachable block (ram,0x0030a35c) */
/* WARNING: Removing unreachable block (ram,0x0030a370) */
/* WARNING: Removing unreachable block (ram,0x0030a378) */
/* WARNING: Removing unreachable block (ram,0x0030a380) */
/* WARNING: Removing unreachable block (ram,0x0030a388) */
/* WARNING: Removing unreachable block (ram,0x0030a20c) */
/* WARNING: Removing unreachable block (ram,0x0030a16c) */
/* WARNING: Removing unreachable block (ram,0x0030a2c8) */
/* WARNING: Removing unreachable block (ram,0x0030a268) */
/* WARNING: Removing unreachable block (ram,0x0030a278) */
/* WARNING: Removing unreachable block (ram,0x0030a298) */
/* WARNING: Removing unreachable block (ram,0x0030a2a8) */
/* CarbitECSDK::AEvent::setABuffer(std::__cxx11::string const&,
   std::shared_ptr<CarbitECSDK::ABuffer> const&) */

void __thiscall CarbitECSDK::AEvent::setABuffer(AEvent *this,string *param_1,shared_ptr *param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long *local_90;
  undefined1 local_78 [16];
  undefined4 local_68;
  undefined1 *local_60 [2];
  undefined1 auStack_50 [24];
  undefined8 uStack_38;
  long *local_30;
  undefined1 *local_28 [2];
  undefined1 auStack_18 [16];
  undefined4 local_8;
  
  plVar8 = *(long **)(param_2 + 8);
  uVar7 = *(undefined8 *)param_2;
  local_90 = (long *)0x0;
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    local_90 = plVar8;
  }
  local_68 = 3;
  local_78[0] = 0;
  local_60[0] = auStack_50;
                    /* try { // try from 0030a148 to 0030a14b has its CatchHandler @ 0030a3f0 */
  FUN_00309298((pair_conflict *)local_60,*(long *)param_1,*(long *)param_1 + *(long *)(param_1 + 8))
  ;
  local_30 = local_90;
  if (local_90 != (long *)0x0) {
    plVar8 = local_90 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar5) {
        *(int *)plVar8 = (int)*plVar8 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  local_28[0] = auStack_18;
  uStack_38 = uVar7;
                    /* try { // try from 0030a18c to 0030a18f has its CatchHandler @ 0030a3c4 */
  FUN_00309298(local_28,local_78,local_78);
  local_8 = local_68;
                    /* try { // try from 0030a1a0 to 0030a1a3 has its CatchHandler @ 0030a3a4 */
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,CarbitECSDK::AEvent::Item>>
            ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
              *)(this + 8),(pair_conflict *)local_60);
  if (local_28[0] != auStack_18) {
    operator_delete(local_28[0]);
  }
  plVar8 = local_30;
  if (local_30 != (long *)0x0) {
    plVar1 = local_30 + 1;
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
      (**(code **)(*local_30 + 0x10))(local_30);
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
  if (local_60[0] != auStack_50) {
    operator_delete(local_60[0]);
  }
  if (local_90 != (long *)0x0) {
    plVar8 = local_90 + 1;
    do {
      lVar6 = *plVar8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar5) {
        *(int *)plVar8 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_90 + 0x10))(local_90);
      piVar2 = (int *)((long)local_90 + 0xc);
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
        (**(code **)(*local_90 + 0x18))(local_90);
      }
    }
  }
  return;
}

