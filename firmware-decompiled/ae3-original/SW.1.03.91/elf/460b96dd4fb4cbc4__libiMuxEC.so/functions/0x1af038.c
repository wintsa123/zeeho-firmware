// 功能：Muxer：添加 device。
// rea decompile_all
// name: CarbitECSDK::Muxer::add_device
// address: 0x1af038
// body: available
// range: 0x1af038-0x1af66b inclusive
// range: 0x1af68c-0x1af69b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1af65c to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1af668 to 0x199610 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001af118) */
/* WARNING: Removing unreachable block (ram,0x001af4dc) */
/* WARNING: Removing unreachable block (ram,0x001af3ec) */
/* WARNING: Removing unreachable block (ram,0x001af2f4) */
/* WARNING: Removing unreachable block (ram,0x001af310) */
/* WARNING: Removing unreachable block (ram,0x001af31c) */
/* WARNING: Removing unreachable block (ram,0x001af624) */
/* WARNING: Removing unreachable block (ram,0x001af634) */
/* WARNING: Removing unreachable block (ram,0x001af18c) */
/* WARNING: Removing unreachable block (ram,0x001af1b0) */
/* WARNING: Removing unreachable block (ram,0x001af604) */
/* WARNING: Removing unreachable block (ram,0x001af698) */
/* WARNING: Removing unreachable block (ram,0x001af3e4) */
/* CarbitECSDK::Muxer::add_device(std::shared_ptr<CarbitECSDK::imuxDevice>) */

undefined4 __thiscall CarbitECSDK::Muxer::add_device(Muxer *this,long *param_2)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long local_18;
  long *local_10;
  long *local_8;
  
  __mutex = (pthread_mutex_t *)(this + 0x50);
  imux_log(3,"add_device %s",*param_2 + 0x18);
  uVar5 = id_for_device(this,*param_2 + 0x18,(*(int *)(*param_2 + 0x10) == 1) + '\x01');
  *(uint *)(*param_2 + 0x14) = uVar5 & 0xfffffffe;
  lVar10 = *param_2;
  if (*(uint *)(lVar10 + 0x14) == 0) {
    iVar6 = pthread_mutex_lock(__mutex);
    if (iVar6 != 0) goto LAB_001af654;
LAB_001af28c:
    plVar9 = *(long **)(this + 0xb0);
    plVar12 = *(long **)(this + 0xb8);
    if (plVar9 != plVar12) {
LAB_001af2e8:
      lVar10 = *plVar9;
      plVar2 = (long *)plVar9[1];
      if (plVar2 == (long *)0x0) {
        if ((*(int *)(this + 0x48) == *(int *)(lVar10 + 0x14) >> 1) &&
           (iVar6 = *(int *)(this + 0x48) + 1, *(int *)(this + 0x48) = iVar6, iVar6 == 0x40000000))
        goto LAB_001af68c;
      }
      else {
        plVar11 = plVar2 + 1;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar4) {
            *(int *)plVar11 = (int)*plVar11 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        iVar6 = *(int *)(lVar10 + 0x14) >> 1;
        if ((iVar6 == *(int *)(this + 0x48)) &&
           (iVar6 = iVar6 + 1, *(int *)(this + 0x48) = iVar6, iVar6 == 0x40000000)) {
          *(undefined4 *)(this + 0x48) = 1;
          plVar9 = plVar2 + 1;
          do {
            lVar10 = *plVar9;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
            if (bVar4) {
              *(int *)plVar9 = (int)lVar10 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar10 == 1) {
            (**(code **)(*plVar2 + 0x10))(plVar2);
            piVar1 = (int *)((long)plVar2 + 0xc);
            do {
              iVar6 = *piVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar2 + 0x18))(plVar2);
            }
          }
          goto LAB_001af28c;
        }
        do {
          plVar11 = plVar2 + 1;
          lVar10 = *plVar11;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar4) {
            *(int *)plVar11 = (int)lVar10 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar10 == 1) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          piVar1 = (int *)((long)plVar2 + 0xc);
          do {
            iVar6 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 == 1) {
            (**(code **)(*plVar2 + 0x18))(plVar2);
          }
        }
      }
      plVar9 = plVar9 + 2;
      if (plVar12 == plVar9) goto LAB_001af360;
      goto LAB_001af2e8;
    }
LAB_001af360:
    *(int *)(*param_2 + 0x14) = *(int *)(this + 0x48) << 1;
    pthread_mutex_unlock(__mutex);
    lVar10 = *param_2;
    *(uint *)(lVar10 + 0x14) = *(uint *)(lVar10 + 0x14) | (uint)(*(int *)(lVar10 + 0x10) == 2);
    imux_log(3,"Muxer: adding device %s assigning id %d",*param_2 + 0x18,
             *(undefined4 *)(*param_2 + 0x14));
  }
  else {
    *(uint *)(lVar10 + 0x14) = (uint)(*(int *)(lVar10 + 0x10) == 2) | *(uint *)(lVar10 + 0x14);
    imux_log(3,"Muxer: adding device %s assigning id %d",*param_2 + 0x18,
             *(undefined4 *)(*param_2 + 0x14));
  }
  iVar6 = pthread_mutex_lock(__mutex);
  if (iVar6 != 0) {
LAB_001af654:
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  plVar9 = *(long **)(this + 0xb8);
  if (plVar9 == *(long **)(this + 0xc0)) {
    std::
    vector<std::shared_ptr<CarbitECSDK::imuxDevice>,std::allocator<std::shared_ptr<CarbitECSDK::imuxDevice>>>
    ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::imuxDevice>const&>
              ((vector<std::shared_ptr<CarbitECSDK::imuxDevice>,std::allocator<std::shared_ptr<CarbitECSDK::imuxDevice>>>
                *)(this + 0xb0),plVar9,param_2);
    lVar10 = std::
             __find_if<__gnu_cxx::__normal_iterator<std::shared_ptr<CarbitECSDK::imuxDevice>*,std::vector<std::shared_ptr<CarbitECSDK::imuxDevice>,std::allocator<std::shared_ptr<CarbitECSDK::imuxDevice>>>>,__gnu_cxx::__ops::_Iter_equals_val<std::shared_ptr<CarbitECSDK::imuxDevice>const>>
                       (*(undefined8 *)(this + 0xb0),*(undefined8 *)(this + 0xb8),param_2,0);
    if (*(long *)(this + 0xb8) == lVar10) goto LAB_001af550;
  }
  else {
    if (plVar9 != (long *)0x0) {
      lVar10 = param_2[1];
      *plVar9 = *param_2;
      plVar9[1] = lVar10;
      if (lVar10 != 0) {
        piVar1 = (int *)(lVar10 + 8);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        plVar9 = *(long **)(this + 0xb8);
      }
    }
    *(long **)(this + 0xb8) = plVar9 + 2;
    lVar10 = std::
             __find_if<__gnu_cxx::__normal_iterator<std::shared_ptr<CarbitECSDK::imuxDevice>*,std::vector<std::shared_ptr<CarbitECSDK::imuxDevice>,std::allocator<std::shared_ptr<CarbitECSDK::imuxDevice>>>>,__gnu_cxx::__ops::_Iter_equals_val<std::shared_ptr<CarbitECSDK::imuxDevice>const>>
                       (*(undefined8 *)(this + 0xb0),plVar9 + 2,param_2,0);
    if (*(long *)(this + 0xb8) == lVar10) {
LAB_001af550:
      imux_log(6,"Device disappeared before it could be used!");
      pthread_mutex_unlock(__mutex);
      return 0;
    }
  }
  pthread_mutex_unlock(__mutex);
  local_10 = (long *)*param_2;
  if (((int)local_10[2] == 1) && (this[0x38] != (Muxer)0x0)) {
    pcVar8 = strdup((char *)(local_10 + 3));
    local_18 = 0;
    uVar7 = *(undefined4 *)(*param_2 + 0x14);
    local_10 = operator_new(0x18);
    *local_10 = (long)&PTR_LAB_00334130;
    *(undefined4 *)(local_10 + 1) = uVar7;
    local_10[2] = (long)pcVar8;
                    /* try { // try from 001af5d0 to 001af5d3 has its CatchHandler @ 001af66c */
    std::thread::_M_start_thread(&local_18,&local_10,pthread_create);
    if (local_10 != (long *)0x0) {
      (**(code **)(*local_10 + 8))();
    }
    std::thread::detach();
    if (local_18 != 0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    local_10 = (long *)*param_2;
  }
  local_8 = (long *)param_2[1];
  if (local_8 == (long *)0x0) {
    uVar7 = notify_device_add(this,&local_10);
    if (local_8 == (long *)0x0) {
      return uVar7;
    }
    plVar9 = local_8 + 1;
    plVar12 = local_8;
  }
  else {
    plVar9 = local_8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar4) {
        *(int *)plVar9 = (int)*plVar9 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    uVar7 = notify_device_add(this,&local_10);
    plVar9 = local_8 + 1;
    plVar12 = local_8;
    if (local_8 == (long *)0x0) {
      return uVar7;
    }
  }
  do {
    lVar10 = *plVar9;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
    if (bVar4) {
      *(int *)plVar9 = (int)lVar10 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if ((int)lVar10 == 1) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    piVar1 = (int *)((long)plVar12 + 0xc);
    do {
      iVar6 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 == 1) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  return uVar7;
LAB_001af68c:
  *(undefined4 *)(this + 0x48) = 1;
  goto LAB_001af28c;
}

