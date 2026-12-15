// 功能：VehicleControllerManager：处理 CustomDrvModeNameNotification。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManager::handleCustomDrvModeNameNotification
// address: 0x19e598
// body: available
// range: 0x19e598-0x19e797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19e5c4 to 0x181b50 <EXTERNAL>::_mmi_vlog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019e6dc) */
/* WARNING: Removing unreachable block (ram,0x0019e6fc) */
/* WARNING: Removing unreachable block (ram,0x0019e70c) */
/* mmi::vehicle_controller::VehicleControllerManager::handleCustomDrvModeNameNotification(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManager::handleCustomDrvModeNameNotification
          (VehicleControllerManager *this,undefined8 *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  int iVar9;
  char cVar10;
  bool bVar11;
  bool bVar12;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var13;
  
  puVar4 = *(undefined8 **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)puVar4) < 0x40) {
    _mmi_vlog(3,"VCManager",0x316,"onRpcNotify CustomDrvModeName but size incomplete: %zu");
    return;
  }
  uVar7 = puVar4[1];
  *(undefined8 *)(this + 0x211) = *puVar4;
  *(undefined8 *)(this + 0x219) = uVar7;
  uVar7 = puVar4[3];
  *(undefined8 *)(this + 0x221) = puVar4[2];
  *(undefined8 *)(this + 0x229) = uVar7;
  uVar7 = puVar4[5];
  *(undefined8 *)(this + 0x231) = puVar4[4];
  *(undefined8 *)(this + 0x239) = uVar7;
  uVar7 = puVar4[7];
  *(undefined8 *)(this + 0x241) = puVar4[6];
  *(undefined8 *)(this + 0x249) = uVar7;
  this[0x251] = (VehicleControllerManager)0x1;
  plVar5 = *(long **)(this + 0x50);
  plVar8 = *(long **)(this + 0x58);
  do {
    if (plVar5 == plVar8) {
      return;
    }
    plVar6 = (long *)*plVar5;
    this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar5[1];
    if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = this_00 + 0xc;
      do {
        cVar10 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar11) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      iVar9 = *(int *)(this_00 + 8);
      if (iVar9 == 0) {
LAB_0019e6f4:
        if (this_00 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_0019e6b4;
      }
      else {
        p_Var13 = this_00 + 8;
        iVar2 = *(int *)p_Var13;
        bVar11 = false;
        if (iVar2 == iVar9) {
          cVar10 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(p_Var13,0x10);
          if (bVar11) {
            *(int *)p_Var13 = iVar9 + 1;
            cVar10 = ExclusiveMonitorsStatus();
          }
          bVar11 = cVar10 == '\0';
        }
        while (!bVar11) {
          if (iVar2 == 0) goto LAB_0019e6f4;
          iVar9 = iVar2 + 1;
          iVar3 = *(int *)p_Var13;
          bVar12 = iVar3 == iVar2;
          bVar11 = false;
          iVar2 = iVar3;
          if (bVar12) {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(p_Var13,0x10);
            if (bVar11) {
              *(int *)p_Var13 = iVar9;
              cVar10 = ExclusiveMonitorsStatus();
            }
            bVar11 = cVar10 == '\0';
          }
        }
        if (*(int *)p_Var13 != 0 && plVar6 != (long *)0x0) {
                    /* try { // try from 0019e68c to 0019e68f has its CatchHandler @ 0019e798 */
          (**(code **)(*plVar6 + 0x98))(plVar6,this + 0x211);
        }
        do {
          iVar9 = *(int *)p_Var13;
          cVar10 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(p_Var13,0x10);
          if (bVar11) {
            *(int *)p_Var13 = iVar9 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar9 == 1) {
          (**(code **)(*(long *)this_00 + 0x10))(this_00);
          do {
            iVar9 = *(int *)p_Var1;
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar11) {
              *(int *)p_Var1 = iVar9 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*(long *)this_00 + 0x18))(this_00);
          }
        }
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(this_00);
    }
LAB_0019e6b4:
    plVar5 = plVar5 + 2;
  } while( true );
}

