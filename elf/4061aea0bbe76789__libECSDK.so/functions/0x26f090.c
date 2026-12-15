// 功能：vector：执行赋值操作。
// rea decompile_all
// name: std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>::operator=
// address: 0x26f090
// body: available
// range: 0x26f090-0x26f377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26f374 to 0x1ea200 std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0026f278) */
/* WARNING: Removing unreachable block (ram,0x0026f344) */
/* WARNING: Removing unreachable block (ram,0x0026f354) */
/* WARNING: Removing unreachable block (ram,0x0026f268) */
/* std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> > > const&) */

vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
* __thiscall
std::
vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
::operator=(vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
            *this,vector *param_1)

{
  int *piVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  char cVar3;
  bool bVar4;
  long lVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  void *pvVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  puVar8 = *(undefined8 **)param_1;
  puVar15 = *(undefined8 **)(param_1 + 8);
  puVar9 = *(undefined8 **)this;
  uVar12 = (long)puVar15 - (long)puVar8;
  uVar13 = (long)uVar12 >> 4;
  if ((ulong)(*(long *)(this + 0x10) - (long)puVar9 >> 4) < uVar13) {
    if (uVar13 == 0) {
      puVar9 = (undefined8 *)0x0;
    }
    else {
      if (0xfffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_alloc();
      }
      puVar9 = operator_new(uVar12);
    }
    if (puVar8 != puVar15) {
      puVar10 = puVar9;
      do {
        if (puVar10 != (undefined8 *)0x0) {
          lVar5 = puVar8[1];
          *puVar10 = *puVar8;
          puVar10[1] = lVar5;
          if (lVar5 != 0) {
            piVar1 = (int *)(lVar5 + 8);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = *piVar1 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
        }
        puVar8 = puVar8 + 2;
        puVar10 = puVar10 + 2;
      } while (puVar15 != puVar8);
    }
    pvVar7 = *(void **)this;
    pvVar11 = *(void **)(this + 8);
    if (pvVar7 != pvVar11) {
      do {
        if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((long)pvVar7 + 8) !=
            (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                    (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((long)pvVar7 + 8));
        }
        pvVar7 = (void *)((long)pvVar7 + 0x10);
      } while (pvVar11 != pvVar7);
      pvVar11 = *(void **)this;
    }
    if (pvVar11 != (void *)0x0) {
      operator_delete(pvVar11);
    }
    lVar5 = (long)puVar9 + uVar12;
    *(undefined8 **)this = puVar9;
    *(long *)(this + 0x10) = lVar5;
    goto LAB_0026f18c;
  }
  puVar10 = *(undefined8 **)(this + 8);
  lVar5 = (long)puVar10 - (long)puVar9;
  uVar14 = lVar5 >> 4;
  if (uVar14 < uVar13) {
    if (0 < lVar5) {
      do {
        p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar8[1];
        *puVar9 = *puVar8;
        p_Var6 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
        if (p_Var2 != p_Var6) {
          if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            p_Var6 = p_Var2 + 8;
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(p_Var6,0x10);
              if (bVar4) {
                *(int *)p_Var6 = *(int *)p_Var6 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            p_Var6 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
          }
          if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
          }
          puVar9[1] = p_Var2;
        }
        puVar8 = puVar8 + 2;
        puVar9 = puVar9 + 2;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
      puVar9 = *(undefined8 **)this;
      puVar10 = *(undefined8 **)(this + 8);
      puVar8 = *(undefined8 **)param_1;
      puVar15 = *(undefined8 **)(param_1 + 8);
      lVar5 = (long)puVar10 - (long)puVar9;
    }
    puVar8 = (undefined8 *)((long)puVar8 + lVar5);
    if (puVar8 != puVar15) {
      do {
        if (puVar10 != (undefined8 *)0x0) {
          lVar5 = puVar8[1];
          *puVar10 = *puVar8;
          puVar10[1] = lVar5;
          if (lVar5 != 0) {
            piVar1 = (int *)(lVar5 + 8);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = *piVar1 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
        }
        puVar8 = puVar8 + 2;
        puVar10 = puVar10 + 2;
      } while (puVar8 != puVar15);
      goto LAB_0026f180;
    }
  }
  else {
    if (0 < (long)uVar12) {
      do {
        p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar8[1];
        *puVar9 = *puVar8;
        p_Var6 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
        if (p_Var2 != p_Var6) {
          if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            p_Var6 = p_Var2 + 8;
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(p_Var6,0x10);
              if (bVar4) {
                *(int *)p_Var6 = *(int *)p_Var6 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            p_Var6 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
          }
          if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
          }
          puVar9[1] = p_Var2;
        }
        puVar8 = puVar8 + 2;
        puVar9 = puVar9 + 2;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      puVar10 = *(undefined8 **)(this + 8);
    }
    for (; puVar9 != puVar10; puVar9 = puVar9 + 2) {
      if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1] !=
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                  ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1]);
      }
    }
LAB_0026f180:
    puVar9 = *(undefined8 **)this;
  }
  lVar5 = (long)puVar9 + uVar12;
LAB_0026f18c:
  *(long *)(this + 8) = lVar5;
  return this;
}

