// 功能：VehicleControllerManager：处理 ControllerWorkNotification。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManager::handleControllerWorkNotification
// address: 0x19cf18
// body: available
// range: 0x19cf18-0x19d107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19cf44 to 0x181b50 <EXTERNAL>::_mmi_vlog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019d04c) */
/* WARNING: Removing unreachable block (ram,0x0019d06c) */
/* WARNING: Removing unreachable block (ram,0x0019d07c) */
/* mmi::vehicle_controller::VehicleControllerManager::handleControllerWorkNotification(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManager::handleControllerWorkNotification
          (VehicleControllerManager *this,undefined8 *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int iVar2;
  int iVar3;
  void *__src;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  int iVar7;
  char cVar8;
  bool bVar9;
  bool bVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var11;
  
  __src = *(void **)*param_2;
  if ((ulong)(((undefined8 *)*param_2)[1] - (long)__src) < 0x7c) {
    _mmi_vlog(3,"VCManager",0x29d,"onRpcNotify ControllerWork but size incomplete: %zu");
    return;
  }
  memcpy(this + 0xb0,__src,0x7c);
  plVar4 = *(long **)(this + 0x50);
  plVar6 = *(long **)(this + 0x58);
  this[300] = (VehicleControllerManager)0x1;
  do {
    if (plVar4 == plVar6) {
      return;
    }
    puVar5 = (undefined8 *)*plVar4;
    this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar4[1];
    if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = this_00 + 0xc;
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar9) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      iVar7 = *(int *)(this_00 + 8);
      if (iVar7 == 0) {
LAB_0019d064:
        if (this_00 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_0019d024;
      }
      else {
        p_Var11 = this_00 + 8;
        iVar2 = *(int *)p_Var11;
        bVar9 = false;
        if (iVar2 == iVar7) {
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
          if (bVar9) {
            *(int *)p_Var11 = iVar7 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
          bVar9 = cVar8 == '\0';
        }
        while (!bVar9) {
          if (iVar2 == 0) goto LAB_0019d064;
          iVar7 = iVar2 + 1;
          iVar3 = *(int *)p_Var11;
          bVar10 = iVar3 == iVar2;
          bVar9 = false;
          iVar2 = iVar3;
          if (bVar10) {
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
            if (bVar9) {
              *(int *)p_Var11 = iVar7;
              cVar8 = ExclusiveMonitorsStatus();
            }
            bVar9 = cVar8 == '\0';
          }
        }
        if (*(int *)p_Var11 != 0 && puVar5 != (undefined8 *)0x0) {
                    /* try { // try from 0019cffc to 0019cfff has its CatchHandler @ 0019d108 */
          (**(code **)*puVar5)(puVar5,this + 0xb0);
        }
        do {
          iVar7 = *(int *)p_Var11;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
          if (bVar9) {
            *(int *)p_Var11 = iVar7 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*(long *)this_00 + 0x10))(this_00);
          do {
            iVar7 = *(int *)p_Var1;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar9) {
              *(int *)p_Var1 = iVar7 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*(long *)this_00 + 0x18))(this_00);
          }
        }
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(this_00);
    }
LAB_0019d024:
    plVar4 = plVar4 + 2;
  } while( true );
}

