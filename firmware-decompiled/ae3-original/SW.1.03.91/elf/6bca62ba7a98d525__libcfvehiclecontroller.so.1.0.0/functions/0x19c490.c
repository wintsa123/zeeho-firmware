// 功能：VehicleControllerManager：处理 DragonHeadLock。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManager::handleDragonHeadLock
// address: 0x19c490
// body: available
// range: 0x19c490-0x19c67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019c5bc) */
/* WARNING: Removing unreachable block (ram,0x0019c5dc) */
/* WARNING: Removing unreachable block (ram,0x0019c5ec) */
/* mmi::vehicle_controller::VehicleControllerManager::handleDragonHeadLock(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManager::handleDragonHeadLock
          (VehicleControllerManager *this,undefined8 *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  int iVar8;
  byte bVar9;
  char cVar10;
  bool bVar11;
  bool bVar12;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var13;
  
  pbVar4 = *(byte **)*param_2;
  if ((byte *)((long *)*param_2)[1] == pbVar4) {
    return;
  }
  bVar9 = *pbVar4;
  if (bVar9 != 1) {
    if (bVar9 == 0) {
      *(undefined4 *)(this + 0x254) = 0;
      goto LAB_0019c4cc;
    }
    if (bVar9 != 2) goto LAB_0019c4cc;
  }
  *(uint *)(this + 0x254) = (uint)bVar9;
LAB_0019c4cc:
  plVar5 = *(long **)(this + 0x50);
  plVar7 = *(long **)(this + 0x58);
  do {
    if (plVar5 == plVar7) {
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
      iVar8 = *(int *)(this_00 + 8);
      if (iVar8 == 0) {
LAB_0019c5d4:
        if (this_00 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_0019c584;
      }
      else {
        p_Var13 = this_00 + 8;
        iVar2 = *(int *)p_Var13;
        bVar11 = false;
        if (iVar2 == iVar8) {
          cVar10 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(p_Var13,0x10);
          if (bVar11) {
            *(int *)p_Var13 = iVar8 + 1;
            cVar10 = ExclusiveMonitorsStatus();
          }
          bVar11 = cVar10 == '\0';
        }
        while (!bVar11) {
          if (iVar2 == 0) goto LAB_0019c5d4;
          iVar8 = iVar2 + 1;
          iVar3 = *(int *)p_Var13;
          bVar12 = iVar3 == iVar2;
          bVar11 = false;
          iVar2 = iVar3;
          if (bVar12) {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(p_Var13,0x10);
            if (bVar11) {
              *(int *)p_Var13 = iVar8;
              cVar10 = ExclusiveMonitorsStatus();
            }
            bVar11 = cVar10 == '\0';
          }
        }
        if (*(int *)p_Var13 != 0 && plVar6 != (long *)0x0) {
                    /* try { // try from 0019c55c to 0019c55f has its CatchHandler @ 0019c67c */
          (**(code **)(*plVar6 + 0x88))(plVar6,this + 0x254);
        }
        do {
          iVar8 = *(int *)p_Var13;
          cVar10 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(p_Var13,0x10);
          if (bVar11) {
            *(int *)p_Var13 = iVar8 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar8 == 1) {
          (**(code **)(*(long *)this_00 + 0x10))(this_00);
          do {
            iVar8 = *(int *)p_Var1;
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar11) {
              *(int *)p_Var1 = iVar8 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          if (iVar8 == 1) {
            (**(code **)(*(long *)this_00 + 0x18))(this_00);
          }
        }
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(this_00);
    }
LAB_0019c584:
    plVar5 = plVar5 + 2;
  } while( true );
}

