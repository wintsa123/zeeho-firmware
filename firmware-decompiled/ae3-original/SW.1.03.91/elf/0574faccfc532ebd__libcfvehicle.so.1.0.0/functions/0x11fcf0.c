// 功能：VehicleInfoManager：初始化 RpcClient。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManager::initRpcClient
// address: 0x11fcf0
// body: available
// range: 0x11fcf0-0x120243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120240 to 0x111370 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00120194) */
/* WARNING: Removing unreachable block (ram,0x001201a4) */
/* WARNING: Removing unreachable block (ram,0x00120084) */
/* WARNING: Removing unreachable block (ram,0x001200bc) */
/* WARNING: Removing unreachable block (ram,0x001200cc) */
/* WARNING: Removing unreachable block (ram,0x0011fe10) */
/* WARNING: Removing unreachable block (ram,0x0011fe20) */
/* WARNING: Removing unreachable block (ram,0x0011fdcc) */
/* WARNING: Removing unreachable block (ram,0x0011fddc) */
/* WARNING: Removing unreachable block (ram,0x001200ec) */
/* WARNING: Removing unreachable block (ram,0x00120104) */
/* WARNING: Removing unreachable block (ram,0x00120184) */
/* WARNING: Removing unreachable block (ram,0x00120160) */
/* mmi::vehicle::VehicleInfoManager::initRpcClient() */

void __thiscall mmi::vehicle::VehicleInfoManager::initRpcClient(VehicleInfoManager *this)

{
  int *piVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  int iVar8;
  code *pcVar9;
  long *plVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  long lVar11;
  long *plVar12;
  long local_10;
  long *local_8;
  
  if (*(long *)(this + 0x18) != 0) {
    return;
  }
  _mmi_vlog(6,"VIManager",0x33,"VehicleInfoManager initRpcClient");
  mmi::utils::getDefaultRpcClient((string *)(this + 0x78),true);
  plVar10 = *(long **)(this + 0x20);
  *(long *)(this + 0x18) = local_10;
  *(long **)(this + 0x20) = local_8;
  local_10 = 0;
  local_8 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    plVar12 = plVar10 + 1;
    do {
      lVar11 = *plVar12;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar6) {
        *(int *)plVar12 = (int)lVar11 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar11 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar1 = (int *)((long)plVar10 + 0xc);
      do {
        iVar4 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar4 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar4 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      plVar10 = local_8;
      if (local_8 != (long *)0x0) {
        plVar12 = local_8 + 1;
        do {
          lVar11 = *plVar12;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar6) {
            *(int *)plVar12 = (int)lVar11 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((int)lVar11 == 1) {
          (**(code **)(*local_8 + 0x10))(local_8);
          piVar1 = (int *)((long)plVar10 + 0xc);
          do {
            iVar4 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar4 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar4 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
    }
  }
  this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x10);
  if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var2 = this_00 + 8;
    iVar4 = *(int *)p_Var2;
    if (iVar4 != 0) {
      iVar8 = *(int *)p_Var2;
      bVar6 = false;
      if (iVar8 == iVar4) {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar6) {
          *(int *)p_Var2 = iVar4 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
        bVar6 = cVar5 == '\0';
      }
      while( true ) {
        if (bVar6) {
          p_Var3 = this_00 + 0xc;
          lVar11 = *(long *)(this + 8);
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
            if (bVar6) {
              *(int *)p_Var3 = *(int *)p_Var3 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          do {
            iVar4 = *(int *)p_Var2;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
            if (bVar6) {
              *(int *)p_Var2 = iVar4 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar4 == 1) {
            (**(code **)(*(long *)this_00 + 0x10))(this_00);
            do {
              iVar4 = *(int *)p_Var3;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
              if (bVar6) {
                *(int *)p_Var3 = iVar4 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar4 == 1) {
              (**(code **)(*(long *)this_00 + 0x18))(this_00);
            }
          }
                    /* try { // try from 0011fed0 to 0011fed3 has its CatchHandler @ 00120230 */
          plVar10 = operator_new(0x28);
          *plVar10 = (long)&PTR___Sp_counted_ptr_inplace_00148190;
          plVar10[1] = 0x100000001;
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
            if (bVar6) {
              *(int *)p_Var3 = *(int *)p_Var3 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          pcVar9 = *(code **)(*plVar10 + 0x20);
          plVar10[2] = (long)&PTR_onNotify_00148108;
          plVar10[3] = lVar11;
          plVar10[4] = (long)this_00;
          uVar7 = (*pcVar9)(plVar10,&std::_Sp_make_shared_tag::typeinfo);
          plVar12 = *(long **)(this + 0xa0);
          *(undefined8 *)(this + 0x98) = uVar7;
          *(long **)(this + 0xa0) = plVar10;
          plVar10 = plVar12 + 1;
          if (plVar12 != (long *)0x0) {
            do {
              lVar11 = *plVar10;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(plVar10,0x10);
              if (bVar6) {
                *(int *)plVar10 = (int)lVar11 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if ((int)lVar11 == 1) {
              (**(code **)(*plVar12 + 0x10))(plVar12);
              piVar1 = (int *)((long)plVar12 + 0xc);
              do {
                iVar4 = *piVar1;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar6) {
                  *piVar1 = iVar4 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar4 == 1) {
                (**(code **)(*plVar12 + 0x18))(plVar12);
              }
            }
          }
          plVar10 = *(long **)(this + 0x18);
          if ((plVar10 != (long *)0x0) && (lVar11 = *(long *)(this + 0x98), lVar11 != 0)) {
            local_8 = *(long **)(this + 0xa0);
            pcVar9 = *(code **)(*plVar10 + 0x20);
            if (local_8 != (long *)0x0) {
              plVar12 = local_8 + 1;
              do {
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(plVar12,0x10);
                if (bVar6) {
                  *(int *)plVar12 = (int)*plVar12 + 1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
            }
            local_10 = lVar11;
                    /* try { // try from 0011ffdc to 0011ffdf has its CatchHandler @ 00120244 */
            (*pcVar9)(plVar10,&local_10,&gRpcCmds);
            plVar10 = local_8;
            if (local_8 != (long *)0x0) {
              plVar12 = local_8 + 1;
              do {
                lVar11 = *plVar12;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(plVar12,0x10);
                if (bVar6) {
                  *(int *)plVar12 = (int)lVar11 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if ((int)lVar11 == 1) {
                (**(code **)(*local_8 + 0x10))(local_8);
                piVar1 = (int *)((long)plVar10 + 0xc);
                do {
                  iVar4 = *piVar1;
                  cVar5 = '\x01';
                  bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar6) {
                    *piVar1 = iVar4 + -1;
                    cVar5 = ExclusiveMonitorsStatus();
                  }
                } while (cVar5 != '\0');
                if (iVar4 == 1) {
                  (**(code **)(*plVar10 + 0x18))(plVar10);
                }
              }
            }
          }
          do {
            iVar4 = *(int *)p_Var3;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
            if (bVar6) {
              *(int *)p_Var3 = iVar4 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar4 == 1) {
            (**(code **)(*(long *)this_00 + 0x18))(this_00);
          }
          return;
        }
        if (iVar8 == 0) break;
        iVar4 = *(int *)p_Var2;
        bVar6 = false;
        if (iVar4 == iVar8) {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
          if (bVar6) {
            *(int *)p_Var2 = iVar8 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
          bVar6 = cVar5 == '\0';
        }
        iVar8 = iVar4;
      }
    }
  }
  uVar7 = std::__throw_bad_weak_ptr();
                    /* catch() { ... } // from try @ 0011fed0 with catch @ 00120230 */
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(this_00);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar7);
}

