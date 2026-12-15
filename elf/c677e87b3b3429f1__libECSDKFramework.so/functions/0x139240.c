// 功能：AEvent：查找 ABuffer。
// rea decompile_all
// name: AEvent::findABuffer
// address: 0x139240
// body: available
// range: 0x139240-0x1393db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00139310) */
/* WARNING: Removing unreachable block (ram,0x00139320) */
/* WARNING: Removing unreachable block (ram,0x001393b4) */
/* AEvent::findABuffer(std::__cxx11::string const&, std::shared_ptr<ABuffer>*) */

undefined8 __thiscall AEvent::findABuffer(AEvent *this,string *param_1,shared_ptr *param_2)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  AEvent *pAVar7;
  long *plVar8;
  code *pcVar9;
  long *plVar10;
  
  pAVar7 = (AEvent *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
           ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
                   *)(this + 8),param_1);
  if ((pAVar7 == this + 0x10) || (*(int *)(pAVar7 + 0x60) != 1)) {
    return 0;
  }
  plVar3 = *(long **)(pAVar7 + 0x50);
  *(undefined8 *)param_2 = *(undefined8 *)(pAVar7 + 0x48);
  plVar10 = *(long **)(param_2 + 8);
  if (plVar3 == plVar10) {
    return 1;
  }
  if (plVar3 == (long *)0x0) {
    if (plVar10 == (long *)0x0) goto LAB_001392f4;
    plVar8 = plVar10 + 1;
  }
  else {
    plVar10 = plVar3 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar5) {
        *(int *)plVar10 = (int)*plVar10 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    plVar10 = *(long **)(param_2 + 8);
    plVar8 = plVar10 + 1;
    if (plVar10 == (long *)0x0) goto LAB_001392f4;
  }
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
    if (*(code **)(*plVar10 + 0x10) !=
        std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
    }
    piVar1 = (int *)((long)plVar10 + 0xc);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 == 1) {
      pcVar9 = *(code **)(*plVar10 + 0x18);
      if (pcVar9 == std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
      else {
        (*pcVar9)(plVar10);
      }
    }
  }
LAB_001392f4:
  *(long **)(param_2 + 8) = plVar3;
  return 1;
}

