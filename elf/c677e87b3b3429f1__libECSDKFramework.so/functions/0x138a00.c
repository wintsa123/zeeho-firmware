// 功能：AEvent：设置 ABuffer。
// rea decompile_all
// name: AEvent::setABuffer
// address: 0x138a00
// body: available
// range: 0x138a00-0x138dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x138df8 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00138a58) */
/* WARNING: Removing unreachable block (ram,0x00138a60) */
/* WARNING: Removing unreachable block (ram,0x00138a68) */
/* WARNING: Removing unreachable block (ram,0x00138d10) */
/* WARNING: Removing unreachable block (ram,0x00138d98) */
/* WARNING: Removing unreachable block (ram,0x00138d28) */
/* WARNING: Removing unreachable block (ram,0x00138d2c) */
/* WARNING: Removing unreachable block (ram,0x00138d34) */
/* WARNING: Removing unreachable block (ram,0x00138d3c) */
/* WARNING: Removing unreachable block (ram,0x00138d44) */
/* WARNING: Removing unreachable block (ram,0x00138ddc) */
/* WARNING: Removing unreachable block (ram,0x00138d60) */
/* WARNING: Removing unreachable block (ram,0x00138c90) */
/* WARNING: Removing unreachable block (ram,0x00138c18) */
/* WARNING: Removing unreachable block (ram,0x00138bc0) */
/* WARNING: Removing unreachable block (ram,0x00138bd4) */
/* WARNING: Removing unreachable block (ram,0x00138d88) */
/* WARNING: Removing unreachable block (ram,0x00138d78) */
/* AEvent::setABuffer(std::__cxx11::string const&, std::shared_ptr<ABuffer> const&) */

void __thiscall AEvent::setABuffer(AEvent *this,string *param_1,shared_ptr *param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined1 *__src;
  long *plVar4;
  ulong __n;
  char cVar5;
  bool bVar6;
  long lVar7;
  code *pcVar8;
  ulong local_78;
  undefined4 local_70;
  undefined8 local_68;
  long *local_60;
  long *local_58;
  undefined4 local_50;
  ulong *local_48;
  ulong local_40;
  ulong local_38 [2];
  undefined4 local_28;
  undefined8 local_20;
  long *local_18;
  long *local_10;
  undefined4 local_8;
  
  local_68 = *(undefined8 *)param_2;
  plVar4 = *(long **)(param_2 + 8);
  local_60 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    plVar1 = plVar4 + 1;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    local_60 = plVar4;
  }
  local_50 = 1;
  local_58 = (long *)0x0;
  __src = *(undefined1 **)param_1;
  __n = *(ulong *)(param_1 + 8);
  local_48 = local_38;
  if (__src + __n != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_78 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_38[0] = CONCAT71(local_38[0]._1_7_,*__src);
      goto LAB_00138aac;
    }
    if (__n == 0) goto LAB_00138aac;
  }
  else {
                    /* try { // try from 00138bf0 to 00138dfb has its CatchHandler @ 00138dfc */
    local_48 = (ulong *)std::__cxx11::string::_M_create((ulong *)&local_48,(ulong)&local_78);
    local_38[0] = local_78;
  }
  memcpy(local_48,__src,__n);
LAB_00138aac:
  *(undefined1 *)((long)local_48 + local_78) = 0;
  local_20 = local_68;
  local_18 = local_60;
  local_28 = local_70;
  if (local_60 != (long *)0x0) {
    plVar4 = local_60 + 1;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar4,0x10);
      if (bVar6) {
        *(int *)plVar4 = (int)*plVar4 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  local_10 = (long *)0x0;
  local_40 = local_78;
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00138af8 to 00138afb has its CatchHandler @ 00138e20 */
    local_10 = (long *)(**(code **)(*local_58 + 0x18))();
  }
  local_8 = local_50;
                    /* try { // try from 00138b10 to 00138b13 has its CatchHandler @ 00138e10 */
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,AEvent::Item>>
            ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
              *)(this + 8),(pair_conflict *)&local_48);
  if (local_10 != (long *)0x0) {
    (**(code **)(*local_10 + 8))();
  }
  plVar4 = local_18;
  if (local_18 != (long *)0x0) {
    plVar1 = local_18 + 1;
    do {
      lVar7 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      if (*(code **)(*local_18 + 0x10) !=
          std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*local_18 + 0x10))(local_18);
      }
      piVar2 = (int *)((long)plVar4 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        pcVar8 = *(code **)(*plVar4 + 0x18);
        if (pcVar8 == std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
        else {
          (*pcVar8)(plVar4);
        }
      }
    }
  }
  if (local_48 != local_38) {
    operator_delete(local_48);
  }
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  plVar4 = local_60;
  if (local_60 != (long *)0x0) {
    plVar1 = local_60 + 1;
    do {
      lVar7 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      if (*(code **)(*local_60 + 0x10) !=
          std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*local_60 + 0x10))(local_60);
      }
      piVar2 = (int *)((long)plVar4 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        pcVar8 = *(code **)(*plVar4 + 0x18);
        if (pcVar8 == std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
        else {
          (*pcVar8)(plVar4);
        }
      }
    }
  }
  return;
}

