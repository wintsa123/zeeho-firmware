// 功能：AEvent：设置 String。
// rea decompile_all
// name: CarbitECSDK::AEvent::setString
// address: 0x30a568
// body: available
// range: 0x30a568-0x30a7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0030a690) */
/* WARNING: Removing unreachable block (ram,0x0030a69c) */
/* WARNING: Removing unreachable block (ram,0x0030a6a0) */
/* WARNING: Removing unreachable block (ram,0x0030a6a8) */
/* WARNING: Removing unreachable block (ram,0x0030a6b0) */
/* WARNING: Removing unreachable block (ram,0x0030a780) */
/* WARNING: Removing unreachable block (ram,0x0030a794) */
/* WARNING: Removing unreachable block (ram,0x0030a79c) */
/* WARNING: Removing unreachable block (ram,0x0030a5e4) */
/* WARNING: Removing unreachable block (ram,0x0030a5d8) */
/* WARNING: Removing unreachable block (ram,0x0030a6c8) */
/* WARNING: Removing unreachable block (ram,0x0030a6cc) */
/* WARNING: Removing unreachable block (ram,0x0030a6d4) */
/* WARNING: Removing unreachable block (ram,0x0030a6dc) */
/* WARNING: Removing unreachable block (ram,0x0030a6e0) */
/* WARNING: Removing unreachable block (ram,0x0030a6f0) */
/* WARNING: Removing unreachable block (ram,0x0030a710) */
/* WARNING: Removing unreachable block (ram,0x0030a720) */
/* WARNING: Removing unreachable block (ram,0x0030a7a4) */
/* WARNING: Removing unreachable block (ram,0x0030a7ac) */
/* CarbitECSDK::AEvent::setString(std::__cxx11::string const&, std::__cxx11::string const&) */

void __thiscall CarbitECSDK::AEvent::setString(AEvent *this,string *param_1,string *param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  undefined1 *local_88;
  long lStack_80;
  undefined1 local_78 [16];
  undefined4 local_68;
  undefined1 *local_60 [2];
  undefined1 auStack_50 [24];
  undefined8 uStack_38;
  long *local_30;
  undefined1 *local_28 [2];
  undefined1 auStack_18 [16];
  undefined4 local_8;
  
  local_88 = local_78;
  lStack_80 = 0;
  local_78[0] = 0;
  local_68 = 4;
                    /* try { // try from 0030a5a4 to 0030a5c3 has its CatchHandler @ 0030a7f8 */
  std::__cxx11::string::_M_assign((string *)&local_88,param_2);
  local_60[0] = auStack_50;
  FUN_00309298((pair_conflict *)local_60,*(long *)param_1,*(long *)param_1 + *(long *)(param_1 + 8))
  ;
  uStack_38 = 0;
  local_30 = (long *)0x0;
  local_28[0] = auStack_18;
                    /* try { // try from 0030a604 to 0030a607 has its CatchHandler @ 0030a7c0 */
  FUN_00309298(local_28,local_88,local_88 + lStack_80);
  local_8 = local_68;
                    /* try { // try from 0030a618 to 0030a61b has its CatchHandler @ 0030a800 */
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,CarbitECSDK::AEvent::Item>>
            ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
              *)(this + 8),(pair_conflict *)local_60);
  if (local_28[0] != auStack_18) {
    operator_delete(local_28[0]);
  }
  plVar7 = local_30;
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
      piVar2 = (int *)((long)plVar7 + 0xc);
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
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  if (local_60[0] != auStack_50) {
    operator_delete(local_60[0]);
  }
  if (local_88 != local_78) {
    operator_delete(local_88);
  }
  return;
}

