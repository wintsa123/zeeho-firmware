// 功能：功能未能确认；可见对 imux_log、std::__throw_bad_weak_ptr 的调用。
// rea decompile_all
// name: CarbitECSDK::imuxUsbDevice::kill
// address: 0x1a6ca8
// body: available
// range: 0x1a6ca8-0x1a6e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a6e6c to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a6dbc) */
/* WARNING: Removing unreachable block (ram,0x001a6dcc) */
/* WARNING: Removing unreachable block (ram,0x001a6e08) */
/* CarbitECSDK::imuxUsbDevice::kill() */

int __thiscall CarbitECSDK::imuxUsbDevice::kill(imuxUsbDevice *this)

{
  long *plVar1;
  _Rb_tree_node_base *p_Var2;
  int *piVar3;
  uint uVar4;
  char cVar5;
  undefined1 auVar6 [16];
  long *plVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  imuxUsbDevice *piVar11;
  uint uVar12;
  ulong in_x5;
  _Rb_tree_node_base *p_Var13;
  undefined1 auVar14 [16];
  undefined8 local_10;
  long *local_8;
  
  piVar11 = this + 0x18;
  imux_log(3,"[Killing] device %s");
  lVar10 = *(long *)(this + 0x120);
  auVar6._8_8_ = lVar10;
  auVar6._0_8_ = *(undefined8 *)(this + 8);
  auVar14._8_8_ = lVar10;
  auVar14._0_8_ = *(undefined8 *)(this + 8);
  if (lVar10 == 0) goto LAB_001a6e44;
  piVar11 = (imuxUsbDevice *)(lVar10 + 8);
  uVar12 = *(uint *)piVar11;
  if (uVar12 == 0) goto LAB_001a6e44;
  in_x5 = (ulong)*(uint *)piVar11;
  bVar8 = false;
  if (*(uint *)piVar11 == uVar12) {
    cVar5 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar11,0x10);
    if (bVar8) {
      *(uint *)piVar11 = uVar12 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
    bVar8 = cVar5 == '\0';
    auVar14 = auVar6;
  }
  while( true ) {
    local_8 = auVar14._8_8_;
    if (bVar8) break;
    while (uVar12 = (uint)in_x5, uVar12 == 0) {
LAB_001a6e44:
      auVar14 = std::__throw_bad_weak_ptr();
    }
    uVar4 = *(uint *)piVar11;
    bVar8 = false;
    if (uVar4 == uVar12) {
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar8) {
        *(uint *)piVar11 = uVar12 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
      bVar8 = cVar5 == '\0';
    }
    in_x5 = (ulong)uVar4;
  }
  local_10 = *(undefined8 *)(this + 0x118);
  Muxer::delete_device(auVar14._0_8_,&local_10);
  plVar7 = local_8;
  if (local_8 != (long *)0x0) {
    plVar1 = local_8 + 1;
    do {
      lVar10 = *plVar1;
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar8) {
        *(int *)plVar1 = (int)lVar10 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar10 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar3 = (int *)((long)plVar7 + 0xc);
      do {
        iVar9 = *piVar3;
        cVar5 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar8) {
          *piVar3 = iVar9 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  iVar9 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1b8));
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar9);
  }
  p_Var2 = (_Rb_tree_node_base *)(this + 0x1f0);
  for (p_Var13 = *(_Rb_tree_node_base **)(this + 0x200); p_Var13 != p_Var2;
      p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var13)) {
    imuxTcp::breakConnect(*(imuxTcp **)(p_Var13 + 0x28));
  }
  std::
  _Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
  ::_M_erase((_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
              *)(this + 0x1e8),*(_Rb_tree_node **)(this + 0x1f8));
  *(undefined8 *)(this + 0x1f8) = 0;
  *(_Rb_tree_node_base **)(this + 0x200) = p_Var2;
  *(_Rb_tree_node_base **)(this + 0x208) = p_Var2;
  *(undefined8 *)(this + 0x210) = 0;
  iVar9 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1b8));
  return iVar9;
}

