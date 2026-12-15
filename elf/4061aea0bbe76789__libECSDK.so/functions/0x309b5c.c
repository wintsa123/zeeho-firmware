// 功能：功能未能确认；通过 *plStack_30 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00309b5c
// address: 0x309b5c
// body: available
// range: 0x309b5c-0x309b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00309c80) */
/* WARNING: Removing unreachable block (ram,0x00309c8c) */
/* WARNING: Removing unreachable block (ram,0x00309c90) */
/* WARNING: Removing unreachable block (ram,0x00309c98) */
/* WARNING: Removing unreachable block (ram,0x00309ca0) */
/* WARNING: Removing unreachable block (ram,0x00309d70) */
/* WARNING: Removing unreachable block (ram,0x00309d84) */
/* WARNING: Removing unreachable block (ram,0x00309d8c) */
/* WARNING: Removing unreachable block (ram,0x00309cd0) */
/* WARNING: Removing unreachable block (ram,0x00309ce0) */
/* WARNING: Removing unreachable block (ram,0x00309bc8) */
/* WARNING: Removing unreachable block (ram,0x00309cb8) */
/* WARNING: Removing unreachable block (ram,0x00309cbc) */
/* WARNING: Removing unreachable block (ram,0x00309cc4) */
/* WARNING: Removing unreachable block (ram,0x00309ccc) */
/* WARNING: Removing unreachable block (ram,0x00309bd4) */
/* WARNING: Removing unreachable block (ram,0x00309c74) */
/* WARNING: Removing unreachable block (ram,0x00309d00) */
/* WARNING: Removing unreachable block (ram,0x00309d10) */
/* WARNING: Removing unreachable block (ram,0x00309d94) */
/* WARNING: Removing unreachable block (ram,0x00309d9c) */

void FUN_00309b5c(long param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 *apuStack_60 [2];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  long *plStack_30;
  undefined1 *apuStack_28 [2];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  
  apuStack_60[0] = auStack_50;
  auStack_78[0] = 0;
  uStack_68 = 1;
  FUN_00309298((pair_conflict *)apuStack_60,*param_2,*param_2 + param_2[1]);
  uStack_38 = 0;
  plStack_30 = (long *)0x0;
  apuStack_28[0] = auStack_18;
  uStack_40 = param_3;
  FUN_00309298(apuStack_28,auStack_78,auStack_78);
  uStack_8 = uStack_68;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,CarbitECSDK::AEvent::Item>>
            ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
              *)(param_1 + 8),(pair_conflict *)apuStack_60);
  if (apuStack_28[0] != auStack_18) {
    operator_delete(apuStack_28[0]);
  }
  plVar7 = plStack_30;
  if (plStack_30 != (long *)0x0) {
    plVar1 = plStack_30 + 1;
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
      (**(code **)(*plStack_30 + 0x10))(plStack_30);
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
  if (apuStack_60[0] != auStack_50) {
    operator_delete(apuStack_60[0]);
  }
  return;
}

