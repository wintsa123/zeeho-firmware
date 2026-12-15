// 功能：_Rb_tree：移除指定元素。
// rea decompile_all
// name: std::_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>::erase
// address: 0x308e50
// body: available
// range: 0x308e50-0x309003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00308f0c) */
/* WARNING: Removing unreachable block (ram,0x00308f1c) */
/* std::_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>, std::shared_ptr<CarbitECSDK::ECTimer>,
   std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer> >, CarbitECSDK::ECTimerCompare,
   std::allocator<std::shared_ptr<CarbitECSDK::ECTimer> >
   >::erase(std::shared_ptr<CarbitECSDK::ECTimer> const&) */

long __thiscall
std::
_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
::erase(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
        *this,shared_ptr *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  *p_Var6;
  void *pvVar7;
  long lVar8;
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  *p_Var9;
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  *p_Var10;
  long *plVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  auVar13 = equal_range(this,param_1);
  p_Var9 = auVar13._8_8_;
  p_Var10 = auVar13._0_8_;
  lVar12 = *(long *)(this + 0x28);
  if ((p_Var10 ==
       *(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
         **)(this + 0x18)) && (p_Var9 == this + 8)) {
    _M_erase(this,*(_Rb_tree_node **)(this + 0x10));
    *(undefined8 *)(p_Var9 + 8) = 0;
    *(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      **)(p_Var9 + 0x10) = p_Var9;
    *(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      **)(p_Var9 + 0x18) = p_Var9;
    *(undefined8 *)(p_Var9 + 0x20) = 0;
  }
  else {
    if (p_Var9 == p_Var10) {
      return 0;
    }
    do {
      while( true ) {
        p_Var6 = (_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                  *)_Rb_tree_increment((_Rb_tree_node_base *)p_Var10);
        pvVar7 = (void *)_Rb_tree_rebalance_for_erase
                                   ((_Rb_tree_node_base *)p_Var10,(_Rb_tree_node_base *)(this + 8));
        plVar11 = *(long **)((long)pvVar7 + 0x28);
        p_Var10 = p_Var6;
        if (plVar11 != (long *)0x0) break;
LAB_00308ec4:
        operator_delete(pvVar7);
        lVar8 = *(long *)(this + 0x28) + -1;
        *(long *)(this + 0x28) = lVar8;
        if (p_Var9 == p_Var6) goto LAB_00308f70;
      }
      plVar1 = plVar11 + 1;
      do {
        lVar8 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar8 != 1) goto LAB_00308ec4;
      (**(code **)(*plVar11 + 0x10))(plVar11);
      piVar2 = (int *)((long)plVar11 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 != 1) goto LAB_00308ec4;
      (**(code **)(*plVar11 + 0x18))(plVar11);
      operator_delete(pvVar7);
      lVar8 = *(long *)(this + 0x28) + -1;
      *(long *)(this + 0x28) = lVar8;
    } while (p_Var9 != p_Var6);
LAB_00308f70:
    lVar12 = lVar12 - lVar8;
  }
  return lVar12;
}

