// 功能：功能未能确认；可见对 imux_log、delete_device 的调用。
// rea decompile_all
// name: CarbitECSDK::Muxer::stop
// address: 0x1af968
// body: available
// range: 0x1af968-0x1afe2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1afe2c to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001afc48) */
/* WARNING: Removing unreachable block (ram,0x001afc6c) */
/* WARNING: Removing unreachable block (ram,0x001afc7c) */
/* WARNING: Removing unreachable block (ram,0x001afd38) */
/* WARNING: Removing unreachable block (ram,0x001afd48) */
/* WARNING: Removing unreachable block (ram,0x001afe18) */
/* WARNING: Removing unreachable block (ram,0x001afe24) */
/* WARNING: Removing unreachable block (ram,0x001afa54) */
/* WARNING: Removing unreachable block (ram,0x001afc9c) */
/* WARNING: Removing unreachable block (ram,0x001afcc0) */
/* WARNING: Removing unreachable block (ram,0x001afcd0) */
/* WARNING: Removing unreachable block (ram,0x001afd68) */
/* WARNING: Removing unreachable block (ram,0x001afd78) */
/* CarbitECSDK::Muxer::stop() */

undefined8 __thiscall CarbitECSDK::Muxer::stop(Muxer *this)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined8 local_10;
  long *local_8;
  
  imux_log(4,"[Muxer]:stop begin");
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x50));
  if (iVar5 == 0) {
    puVar6 = *(undefined8 **)(this + 0xb0);
    if (puVar6 != *(undefined8 **)(this + 0xb8)) {
      do {
        plVar8 = (long *)puVar6[1];
        local_10 = *puVar6;
        if (plVar8 == (long *)0x0) {
          local_8 = (long *)0x0;
          delete_device(this,&local_10);
          if (local_8 != (long *)0x0) {
            plVar7 = local_8 + 1;
            plVar9 = local_8;
            goto LAB_001afa20;
          }
        }
        else {
          plVar7 = plVar8 + 1;
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
            if (bVar3) {
              *(int *)plVar7 = (int)*plVar7 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
            if (bVar3) {
              *(int *)plVar7 = (int)*plVar7 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          local_8 = plVar8;
          delete_device(this,&local_10);
          plVar7 = local_8 + 1;
          plVar9 = local_8;
          if (local_8 != (long *)0x0) {
LAB_001afa20:
            do {
              lVar4 = *plVar7;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
              if (bVar3) {
                *(int *)plVar7 = (int)lVar4 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if ((int)lVar4 == 1) {
              (**(code **)(*plVar9 + 0x10))(plVar9);
              piVar1 = (int *)((long)plVar9 + 0xc);
              do {
                iVar5 = *piVar1;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar3) {
                  *piVar1 = iVar5 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar5 == 1) {
                (**(code **)(*plVar9 + 0x18))(plVar9);
              }
            }
            if (plVar8 == (long *)0x0) goto LAB_001afa3c;
          }
          do {
            plVar7 = plVar8 + 1;
            lVar4 = *plVar7;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
            if (bVar3) {
              *(int *)plVar7 = (int)lVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if ((int)lVar4 == 1) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            piVar1 = (int *)((long)plVar8 + 0xc);
            do {
              iVar5 = *piVar1;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar5 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar5 == 1) {
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
        }
LAB_001afa3c:
        puVar6 = *(undefined8 **)(this + 0xb0);
      } while (puVar6 != *(undefined8 **)(this + 0xb8));
    }
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x50));
    iVar5 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x80));
    if (iVar5 == 0) {
      puVar6 = *(undefined8 **)(this + 200);
      if (*(undefined8 **)(this + 0xd0) != puVar6) {
        do {
          plVar8 = (long *)puVar6[1];
          local_10 = *puVar6;
          if (plVar8 == (long *)0x0) {
            local_8 = (long *)0x0;
            delete_client(this,&local_10);
            if (local_8 != (long *)0x0) {
              plVar7 = local_8 + 1;
              plVar9 = local_8;
              goto LAB_001afac0;
            }
          }
          else {
            plVar7 = plVar8 + 1;
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
              if (bVar3) {
                *(int *)plVar7 = (int)*plVar7 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
              if (bVar3) {
                *(int *)plVar7 = (int)*plVar7 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            local_8 = plVar8;
            delete_client(this,&local_10);
            plVar7 = local_8 + 1;
            plVar9 = local_8;
            if (local_8 != (long *)0x0) {
LAB_001afac0:
              do {
                lVar4 = *plVar7;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
                if (bVar3) {
                  *(int *)plVar7 = (int)lVar4 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if ((int)lVar4 == 1) {
                (**(code **)(*plVar9 + 0x10))(plVar9);
                piVar1 = (int *)((long)plVar9 + 0xc);
                do {
                  iVar5 = *piVar1;
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar3) {
                    *piVar1 = iVar5 + -1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                if (iVar5 == 1) {
                  (**(code **)(*plVar9 + 0x18))(plVar9);
                }
              }
              if (plVar8 == (long *)0x0) goto LAB_001afadc;
            }
            do {
              plVar7 = plVar8 + 1;
              lVar4 = *plVar7;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
              if (bVar3) {
                *(int *)plVar7 = (int)lVar4 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if ((int)lVar4 == 1) {
              (**(code **)(*plVar8 + 0x10))(plVar8);
              piVar1 = (int *)((long)plVar8 + 0xc);
              do {
                iVar5 = *piVar1;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar3) {
                  *piVar1 = iVar5 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar5 == 1) {
                (**(code **)(*plVar8 + 0x18))(plVar8);
              }
            }
          }
LAB_001afadc:
          puVar6 = *(undefined8 **)(this + 200);
        } while (*(undefined8 **)(this + 0xd0) != puVar6);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x80));
      if (*(long **)(this + 0x40) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0x40) + 0x10))();
        *(undefined8 *)(this + 0x40) = 0;
      }
      imux_log(4,"[Muxer]:stopLoop");
      tihmstar::Manager::stopLoop((Manager *)this);
      tihmstar::Manager::reset((Manager *)this);
      imux_log(4,"[Muxer]:stop end");
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar5);
}

