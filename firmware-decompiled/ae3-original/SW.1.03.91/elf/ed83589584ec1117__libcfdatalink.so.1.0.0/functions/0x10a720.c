// 功能：DataLinkManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::datalink::DataLinkManager::onRpcNotify
// address: 0x10a720
// body: available
// range: 0x10a720-0x10ae33 inclusive
// range: 0x10ae84-0x10ae8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10ae84 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10ae88 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010ab68) */
/* WARNING: Removing unreachable block (ram,0x0010ab78) */
/* WARNING: Removing unreachable block (ram,0x0010ab98) */
/* WARNING: Removing unreachable block (ram,0x0010abbc) */
/* WARNING: Removing unreachable block (ram,0x0010abcc) */
/* WARNING: Removing unreachable block (ram,0x0010ac04) */
/* WARNING: Removing unreachable block (ram,0x0010ac14) */
/* WARNING: Removing unreachable block (ram,0x0010ad68) */
/* WARNING: Removing unreachable block (ram,0x0010ad78) */
/* mmi::datalink::DataLinkManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

DataLinkManager * __thiscall
mmi::datalink::DataLinkManager::onRpcNotify(DataLinkManager *this,int param_1,undefined8 *param_3)

{
  long *plVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  char cVar7;
  long lVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  void *__s;
  DataLinkManager *pDVar12;
  long *plVar13;
  long *plVar14;
  DataLinkManager *extraout_x0;
  long *plVar15;
  int iVar16;
  code *pcVar17;
  undefined8 *puVar18;
  ulong uVar19;
  ulong uVar20;
  long *plVar21;
  long *plVar22;
  undefined4 *puVar23;
  undefined1 *puVar24;
  DataLinkManager *local_20;
  long *local_18;
  DataLinkManager local_10 [16];
  
  puVar18 = (undefined8 *)*param_3;
  if (puVar18 == (undefined8 *)0x0) {
    return this;
  }
  if (param_1 == 0xd2) {
    puVar24 = (undefined1 *)*puVar18;
    uVar20 = puVar18[1] - (long)puVar24;
    if (uVar20 < 0xd) {
      this = (DataLinkManager *)
             _mmi_vlog(3,"DataLinkManager",0x10a,"NOTIFY_DATA size too small: %zu");
    }
    else {
      uVar19 = (ulong)*(uint *)(puVar24 + 9);
      if (uVar19 + 0xd <= uVar20) {
        if (uVar19 == 0) {
          plVar15 = (long *)0x0;
          pDVar12 = (DataLinkManager *)0x0;
        }
        else {
          plVar15 = operator_new(0x28);
          plVar15[2] = 0;
          plVar15[3] = 0;
          *plVar15 = (long)&PTR___Sp_counted_ptr_inplace_00120ba0;
          plVar15[1] = 0x100000001;
          plVar15[4] = 0;
                    /* try { // try from 0010a7c4 to 0010a7c7 has its CatchHandler @ 0010ae34 */
          __s = operator_new(uVar19);
          plVar15[2] = (long)__s;
          plVar15[4] = (long)__s + uVar19;
          memset(__s,0,uVar19);
          pcVar17 = *(code **)(*plVar15 + 0x20);
          plVar15[3] = (long)__s + uVar19;
          pDVar12 = (DataLinkManager *)(*pcVar17)(plVar15,&std::_Sp_make_shared_tag::typeinfo);
          memcpy(*(void **)pDVar12,(void *)(*(long *)*param_3 + 0xd),uVar19);
        }
        do {
          iVar11 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x58));
        } while (iVar11 == 0xb);
        if (iVar11 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010ae88 to 0010ae8b has its CatchHandler @ 0010aed4 */
          std::__throw_system_error(0x23);
        }
        plVar22 = *(long **)(this + 0x90);
        if (plVar22 != *(long **)(this + 0x98)) {
          do {
            plVar21 = (long *)plVar22[1];
            if (plVar21 == (long *)0x0) {
LAB_0010a9f4:
              plVar22 = (long *)std::
                                vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
                                ::_M_erase((vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
                                            *)(this + 0x90),plVar22);
            }
            else {
              plVar14 = plVar21 + 1;
              iVar11 = (int)*plVar14;
              if (iVar11 == 0) goto LAB_0010a9f4;
              iVar16 = (int)*plVar14;
              bVar9 = false;
              if (iVar16 == iVar11) {
                cVar7 = '\x01';
                bVar9 = (bool)ExclusiveMonitorPass(plVar14,0x10);
                if (bVar9) {
                  *(int *)plVar14 = iVar11 + 1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
                bVar9 = cVar7 == '\0';
              }
              while (!bVar9) {
                if (iVar16 == 0) goto LAB_0010a9f4;
                lVar8 = *plVar14;
                bVar9 = false;
                if ((int)lVar8 == iVar16) {
                  cVar7 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(plVar14,0x10);
                  if (bVar9) {
                    *(int *)plVar14 = iVar16 + 1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                  bVar9 = cVar7 == '\0';
                }
                iVar16 = (int)lVar8;
              }
              if (((int)*plVar14 == 0) || (plVar13 = (long *)*plVar22, plVar13 == (long *)0x0)) {
                plVar22 = (long *)std::
                                  vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
                                  ::_M_erase((vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
                                              *)(this + 0x90),plVar22);
              }
              else {
                uVar6 = *puVar24;
                uVar4 = *(undefined4 *)(puVar24 + 1);
                uVar5 = *(undefined4 *)(puVar24 + 5);
                pcVar17 = *(code **)(*plVar13 + 0x10);
                if (plVar15 != (long *)0x0) {
                  plVar1 = plVar15 + 1;
                  do {
                    cVar7 = '\x01';
                    bVar9 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                    if (bVar9) {
                      *(int *)plVar1 = (int)*plVar1 + 1;
                      cVar7 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar7 != '\0');
                }
                local_20 = pDVar12;
                local_18 = plVar15;
                    /* try { // try from 0010a8dc to 0010a8df has its CatchHandler @ 0010ae8c */
                (*pcVar17)(plVar13,uVar6,uVar4,uVar5,&local_20);
                plVar13 = local_18;
                if (local_18 != (long *)0x0) {
                  plVar1 = local_18 + 1;
                  do {
                    lVar8 = *plVar1;
                    cVar7 = '\x01';
                    bVar9 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                    if (bVar9) {
                      *(int *)plVar1 = (int)lVar8 + -1;
                      cVar7 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar7 != '\0');
                  if ((int)lVar8 == 1) {
                    (**(code **)(*local_18 + 0x10))(local_18);
                    piVar3 = (int *)((long)plVar13 + 0xc);
                    do {
                      iVar11 = *piVar3;
                      cVar7 = '\x01';
                      bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                      if (bVar9) {
                        *piVar3 = iVar11 + -1;
                        cVar7 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar7 != '\0');
                    if (iVar11 == 1) {
                      (**(code **)(*plVar13 + 0x18))(plVar13);
                    }
                  }
                }
                plVar22 = plVar22 + 2;
              }
              do {
                lVar8 = *plVar14;
                cVar7 = '\x01';
                bVar9 = (bool)ExclusiveMonitorPass(plVar14,0x10);
                if (bVar9) {
                  *(int *)plVar14 = (int)lVar8 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              if ((int)lVar8 == 1) {
                (**(code **)(*plVar21 + 0x10))(plVar21);
                piVar3 = (int *)((long)plVar21 + 0xc);
                do {
                  iVar11 = *piVar3;
                  cVar7 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar9) {
                    *piVar3 = iVar11 + -1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                } while (cVar7 != '\0');
                if (iVar11 == 1) {
                  (**(code **)(*plVar21 + 0x18))(plVar21);
                }
              }
            }
          } while (*(long **)(this + 0x98) != plVar22);
        }
        uVar10 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x58));
        pDVar12 = (DataLinkManager *)(ulong)uVar10;
        if (plVar15 != (long *)0x0) {
          pDVar12 = (DataLinkManager *)(plVar15 + 1);
          do {
            iVar11 = *(int *)pDVar12;
            cVar7 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(pDVar12,0x10);
            if (bVar9) {
              *(int *)pDVar12 = iVar11 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar11 == 1) {
            (**(code **)(*plVar15 + 0x10))(plVar15);
            puVar2 = (uint *)((long)plVar15 + 0xc);
            do {
              uVar10 = *puVar2;
              cVar7 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(puVar2,0x10);
              if (bVar9) {
                *puVar2 = uVar10 - 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            pDVar12 = (DataLinkManager *)(ulong)uVar10;
            if (uVar10 == 1) {
              pDVar12 = (DataLinkManager *)(**(code **)(*plVar15 + 0x18))(plVar15);
              return pDVar12;
            }
          }
        }
        return pDVar12;
      }
      this = (DataLinkManager *)
             _mmi_vlog(3,"DataLinkManager",0x113,
                       "NOTIFY_DATA payload truncated: head=%zu dataLen=%zu total=%zu",0xd,uVar19,
                       uVar20);
    }
  }
  else if (param_1 == 0xd3) {
    puVar23 = (undefined4 *)*puVar18;
    uVar20 = puVar18[1] - (long)puVar23;
    if (uVar20 < 0xc) {
      this = (DataLinkManager *)
             _mmi_vlog(3,"DataLinkManager",0x127,"NOTIFY_FILE size too small: %zu",uVar20);
    }
    else {
      uVar19 = (ulong)(uint)puVar23[2];
      if (uVar20 < uVar19 + 0xc) {
        this = (DataLinkManager *)
               _mmi_vlog(3,"DataLinkManager",0x130,
                         "NOTIFY_FILE path truncated: head=%zu pathLen=%zu total=%zu",0xc,uVar19);
      }
      else {
        local_20 = local_10;
        local_18 = (long *)0x0;
        local_10[0] = (DataLinkManager)0x0;
        if (uVar19 != 0) {
                    /* try { // try from 0010ad10 to 0010ad13 has its CatchHandler @ 0010aec4 */
          std::__cxx11::string::_M_replace((string *)&local_20,0,0,(char *)(puVar23 + 3),uVar19);
        }
        do {
          iVar11 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x58));
        } while (iVar11 == 0xb);
        if (iVar11 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010ae84 to 0010ae87 has its CatchHandler @ 0010aec4 */
          std::__throw_system_error(0x23);
        }
        plVar15 = *(long **)(this + 0x90);
        if (plVar15 != *(long **)(this + 0x98)) {
          do {
            plVar22 = (long *)plVar15[1];
            if (plVar22 == (long *)0x0) {
LAB_0010ab38:
              plVar15 = (long *)std::
                                vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
                                ::_M_erase((vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
                                            *)(this + 0x90),plVar15);
            }
            else {
              plVar21 = plVar22 + 1;
              iVar11 = (int)*plVar21;
              if (iVar11 == 0) goto LAB_0010ab38;
              iVar16 = (int)*plVar21;
              bVar9 = false;
              if (iVar16 == iVar11) {
                cVar7 = '\x01';
                bVar9 = (bool)ExclusiveMonitorPass(plVar21,0x10);
                if (bVar9) {
                  *(int *)plVar21 = iVar11 + 1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
                bVar9 = cVar7 == '\0';
              }
              while (!bVar9) {
                if (iVar16 == 0) goto LAB_0010ab38;
                lVar8 = *plVar21;
                bVar9 = false;
                if ((int)lVar8 == iVar16) {
                  cVar7 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(plVar21,0x10);
                  if (bVar9) {
                    *(int *)plVar21 = iVar16 + 1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                  bVar9 = cVar7 == '\0';
                }
                iVar16 = (int)lVar8;
              }
              if (((int)*plVar21 == 0) || (plVar14 = (long *)*plVar15, plVar14 == (long *)0x0)) {
                plVar15 = (long *)std::
                                  vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
                                  ::_M_erase((vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
                                              *)(this + 0x90),plVar15);
              }
              else {
                    /* try { // try from 0010aad8 to 0010aadb has its CatchHandler @ 0010ae50 */
                (**(code **)(*plVar14 + 0x18))(plVar14,*puVar23,puVar23[1],(string *)&local_20);
                plVar15 = plVar15 + 2;
              }
              do {
                lVar8 = *plVar21;
                cVar7 = '\x01';
                bVar9 = (bool)ExclusiveMonitorPass(plVar21,0x10);
                if (bVar9) {
                  *(int *)plVar21 = (int)lVar8 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              if ((int)lVar8 == 1) {
                (**(code **)(*plVar22 + 0x10))(plVar22);
                piVar3 = (int *)((long)plVar22 + 0xc);
                do {
                  iVar11 = *piVar3;
                  cVar7 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar9) {
                    *piVar3 = iVar11 + -1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                } while (cVar7 != '\0');
                if (iVar11 == 1) {
                  (**(code **)(*plVar22 + 0x18))(plVar22);
                }
              }
            }
          } while (plVar15 != *(long **)(this + 0x98));
        }
        pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x58));
        this = local_20;
        if (local_20 != local_10) {
          operator_delete(local_20);
          this = extraout_x0;
        }
      }
    }
  }
  return this;
}

