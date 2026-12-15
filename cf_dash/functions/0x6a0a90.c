// 功能：功能未能确认；可见对 memcpy、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_006a0a90
// address: 0x6a0a90
// body: available
// range: 0x6a0a90-0x6a1187 inclusive
// range: 0x6a11ac-0x6a11c7 inclusive
// range: 0x6a1214-0x6a121f inclusive
// range: 0x6a1228-0x6a122b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6a0f90 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6a11c4 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6a121c to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6a1228 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006a105c) */
/* WARNING: Removing unreachable block (ram,0x006a106c) */
/* WARNING: Removing unreachable block (ram,0x006a1018) */
/* WARNING: Removing unreachable block (ram,0x006a1028) */

void FUN_006a0a90(int *param_1,undefined8 *param_2)

{
  pthread_rwlock_t *__rwlock;
  long *plVar1;
  int *piVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  size_t sVar11;
  StateBarPage *this;
  QArrayData *pQVar12;
  long lVar13;
  ulong *__dest;
  QArrayData *pQVar14;
  QArrayData *pQVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  QArrayData *pQVar19;
  QArrayData *pQVar20;
  long *plVar21;
  long lVar22;
  long *plVar23;
  ulong local_88;
  char *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulong *local_60;
  long local_58;
  ulong local_50 [2];
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  QArrayData *local_20;
  long *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mmi_vlog(6,"StateBarPage",0x136,"FactoryWiFi ssid:%s  password:%s",*param_2,param_2[4]);
  FUN_0069dc90((string *)&local_20,*(undefined8 *)(param_1 + 2),param_2);
  lVar22 = *(long *)(param_1 + 2);
  puVar10 = *(undefined8 **)(lVar22 + 0x128);
  if (local_20 == (QArrayData *)&local_10) {
    if (local_18 != (long *)0x0) {
      if (local_18 == (long *)0x1) {
        *(undefined1 *)puVar10 = (undefined1)local_10;
        puVar10 = *(undefined8 **)(lVar22 + 0x128);
      }
      else {
        memcpy(puVar10,local_20,(size_t)local_18);
        puVar10 = *(undefined8 **)(lVar22 + 0x128);
      }
    }
    *(long **)(lVar22 + 0x130) = local_18;
    *(undefined1 *)((long)puVar10 + (long)local_18) = 0;
  }
  else {
    if (puVar10 == (undefined8 *)(lVar22 + 0x138)) {
      *(QArrayData **)(lVar22 + 0x128) = local_20;
      *(long **)(lVar22 + 0x130) = local_18;
      *(undefined8 *)(lVar22 + 0x138) = local_10;
    }
    else {
      uVar16 = *(undefined8 *)(lVar22 + 0x138);
      *(QArrayData **)(lVar22 + 0x128) = local_20;
      *(long **)(lVar22 + 0x130) = local_18;
      *(undefined8 *)(lVar22 + 0x138) = local_10;
      if (puVar10 != (undefined8 *)0x0) {
        local_20 = (QArrayData *)puVar10;
        local_10 = uVar16;
        goto LAB_006a0b28;
      }
    }
    local_20 = (QArrayData *)&local_10;
  }
LAB_006a0b28:
  local_18 = (long *)0x0;
  *local_20 = (QArrayData)0x0;
  if (local_20 != (QArrayData *)&local_10) {
    operator_delete(local_20);
  }
  FUN_0069dc90((string *)&local_20,*(undefined8 *)(param_1 + 2),param_2 + 4);
  lVar22 = *(long *)(param_1 + 2);
  puVar10 = *(undefined8 **)(lVar22 + 0x148);
  if (local_20 == (QArrayData *)&local_10) {
    if (local_18 != (long *)0x0) {
      if (local_18 == (long *)0x1) {
        *(undefined1 *)puVar10 = (undefined1)local_10;
        puVar10 = *(undefined8 **)(lVar22 + 0x148);
      }
      else {
        memcpy(puVar10,local_20,(size_t)local_18);
        puVar10 = *(undefined8 **)(lVar22 + 0x148);
      }
    }
    *(long **)(lVar22 + 0x150) = local_18;
    *(undefined1 *)((long)puVar10 + (long)local_18) = 0;
  }
  else {
    if (puVar10 == (undefined8 *)(lVar22 + 0x158)) {
      *(QArrayData **)(lVar22 + 0x148) = local_20;
      *(long **)(lVar22 + 0x150) = local_18;
      *(undefined8 *)(lVar22 + 0x158) = local_10;
    }
    else {
      uVar16 = *(undefined8 *)(lVar22 + 0x158);
      *(QArrayData **)(lVar22 + 0x148) = local_20;
      *(long **)(lVar22 + 0x150) = local_18;
      *(undefined8 *)(lVar22 + 0x158) = local_10;
      if (puVar10 != (undefined8 *)0x0) {
        local_20 = (QArrayData *)puVar10;
        local_10 = uVar16;
        goto LAB_006a0b98;
      }
    }
    local_20 = (QArrayData *)&local_10;
  }
LAB_006a0b98:
  local_18 = (long *)0x0;
  *local_20 = (QArrayData)0x0;
  if (local_20 != (QArrayData *)&local_10) {
    operator_delete(local_20);
  }
  lVar22 = *(long *)(param_1 + 2);
  local_60 = local_50;
  local_58 = 0;
  local_50[0] = local_50[0] & 0xffffffffffffff00;
  local_88 = *(long *)(lVar22 + 0x130) + 9;
  if (0xf < local_88) {
                    /* try { // try from 006a0f3c to 006a0f93 has its CatchHandler @ 006a1188 */
    __dest = (ulong *)FUN_0069d078(&local_88,0xf);
    if (local_58 == 0) {
      *(char *)__dest = (char)*local_60;
    }
    else if (local_58 + 1U != 0) {
      memcpy(__dest,local_60,local_58 + 1U);
    }
    if (local_60 != local_50) {
      operator_delete(local_60);
    }
    local_50[0] = local_88;
    local_60 = __dest;
    if (0x7fffffffffffffffU - local_58 < 9) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
  }
                    /* try { // try from 006a0bec to 006a0bfb has its CatchHandler @ 006a1188 */
  std::__cxx11::string::_M_append((string *)&local_60,"{\"WiFi\":\"",9);
  std::__cxx11::string::_M_append
            ((string *)&local_60,*(char **)(lVar22 + 0x128),*(ulong *)(lVar22 + 0x130));
  if (0x7fffffffffffffffU - local_58 < 0xe) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a121c to 006a121f has its CatchHandler @ 006a1220 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 006a0c20 to 006a0c23 has its CatchHandler @ 006a1220 */
  puVar10 = (undefined8 *)
            std::__cxx11::string::_M_append((string *)&local_60,"\",\"Password\":\"",0xe);
  local_40 = &local_30;
  if ((undefined8 *)*puVar10 == puVar10 + 2) {
    local_30 = puVar10[2];
    uStack_28 = puVar10[3];
  }
  else {
    local_30 = puVar10[2];
    local_40 = (undefined8 *)*puVar10;
  }
  *(undefined1 *)(puVar10 + 2) = 0;
  local_38 = puVar10[1];
  lVar22 = *(long *)(param_1 + 2);
  *puVar10 = puVar10 + 2;
  puVar10[1] = 0;
                    /* try { // try from 006a0c6c to 006a0c6f has its CatchHandler @ 006a125c */
  puVar10 = (undefined8 *)
            std::__cxx11::string::_M_append
                      ((string *)&local_40,*(char **)(lVar22 + 0x148),*(ulong *)(lVar22 + 0x150));
  local_20 = (QArrayData *)&local_10;
  if ((undefined8 *)*puVar10 == puVar10 + 2) {
    local_10 = puVar10[2];
    uStack_8 = puVar10[3];
  }
  else {
    local_10 = puVar10[2];
    local_20 = (QArrayData *)*puVar10;
  }
  local_18 = (long *)puVar10[1];
  *puVar10 = puVar10 + 2;
  puVar10[1] = 0;
  *(undefined1 *)(puVar10 + 2) = 0;
  if (0x7fffffffffffffffU - (long)local_18 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a11c4 to 006a11c7 has its CatchHandler @ 006a11c8 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 006a0cc8 to 006a0ccb has its CatchHandler @ 006a11c8 */
  puVar10 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_20,"\"}",2);
  local_80 = (char *)&local_70;
  if ((char *)*puVar10 == (char *)(puVar10 + 2)) {
    local_70 = puVar10[2];
    uStack_68 = puVar10[3];
  }
  else {
    local_70 = puVar10[2];
    local_80 = (char *)*puVar10;
  }
  local_78 = puVar10[1];
  *puVar10 = puVar10 + 2;
  puVar10[1] = 0;
  *(undefined1 *)(puVar10 + 2) = 0;
  if (local_20 != (QArrayData *)&local_10) {
    operator_delete(local_20);
  }
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  pcVar7 = local_80;
  iVar8 = (int)local_78;
  if (local_80 != (char *)0x0 && iVar8 == -1) {
    sVar11 = strlen(local_80);
    iVar8 = (int)sVar11;
  }
                    /* try { // try from 006a0d68 to 006a0db3 has its CatchHandler @ 006a1254 */
  QString::fromUtf8_helper(pcVar7,iVar8);
  this = *(StateBarPage **)(param_1 + 2);
  pQVar14 = *(QArrayData **)(this + 0x168);
  *(QArrayData **)(this + 0x168) = local_20;
  local_20 = pQVar14;
  if (*(int *)pQVar14 != 0) {
    if (*(int *)pQVar14 == -1) goto LAB_006a0da8;
    do {
      iVar8 = *(int *)pQVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pQVar14,0x10);
      if (bVar5) {
        *(int *)pQVar14 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 != 0) {
      this = *(StateBarPage **)(param_1 + 2);
      goto LAB_006a0da8;
    }
  }
  QArrayData::deallocate(pQVar14,2,8);
  this = *(StateBarPage **)(param_1 + 2);
LAB_006a0da8:
  StateBarPage::wifiJsonReady(this);
  mmi::utils::defaultFutureHolder();
  pQVar14 = local_20;
  iVar8 = *param_1;
  __rwlock = (pthread_rwlock_t *)(local_20 + 8);
  iVar9 = pthread_rwlock_wrlock(__rwlock);
  if (iVar9 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a1228 to 006a122b has its CatchHandler @ 006a122c */
    std::__throw_system_error(0x23);
  }
  lVar22 = *(long *)(pQVar14 + 0x40);
  uVar3 = *(ulong *)(pQVar14 + 0x48);
  uVar6 = 0;
  if (uVar3 != 0) {
    uVar6 = (ulong)(long)iVar8 / uVar3;
  }
  lVar18 = (long)iVar8 - uVar6 * uVar3;
  pQVar20 = *(QArrayData **)(lVar22 + lVar18 * 8);
  if (pQVar20 != (QArrayData *)0x0) {
    iVar9 = *(int *)(*(QArrayData **)pQVar20 + 8);
    pQVar12 = *(QArrayData **)pQVar20;
    pQVar19 = pQVar20;
    do {
      pQVar15 = pQVar12;
      if (iVar8 == iVar9) {
        plVar21 = *(long **)pQVar19;
        lVar13 = *plVar21;
        if (pQVar20 == pQVar19) {
          if (lVar13 == 0) {
            pQVar20 = pQVar19;
          }
          else {
            uVar6 = 0;
            if (uVar3 != 0) {
              uVar6 = (ulong)(long)*(int *)(lVar13 + 8) / uVar3;
            }
            lVar17 = (long)*(int *)(lVar13 + 8) - uVar6 * uVar3;
            if (lVar18 == lVar17) goto LAB_006a0e60;
            *(QArrayData **)(lVar22 + lVar17 * 8) = pQVar19;
            pQVar20 = *(QArrayData **)(lVar22 + lVar18 * 8);
          }
          if (pQVar20 == pQVar14 + 0x50) {
            *(long *)(pQVar14 + 0x50) = lVar13;
          }
          *(undefined8 *)(lVar22 + lVar18 * 8) = 0;
          lVar13 = *plVar21;
        }
        else if (lVar13 != 0) {
          uVar6 = 0;
          if (uVar3 != 0) {
            uVar6 = (ulong)(long)*(int *)(lVar13 + 8) / uVar3;
          }
          lVar17 = (long)*(int *)(lVar13 + 8) - uVar6 * uVar3;
          if (lVar18 != lVar17) {
            *(QArrayData **)(lVar22 + lVar17 * 8) = pQVar19;
            lVar13 = *plVar21;
          }
        }
LAB_006a0e60:
        plVar23 = (long *)plVar21[3];
        *(long *)pQVar19 = lVar13;
        if (plVar23 != (long *)0x0) {
          plVar1 = plVar23 + 1;
          do {
            lVar22 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar22 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar22 == 1) {
            (**(code **)(*plVar23 + 0x10))(plVar23);
            piVar2 = (int *)((long)plVar23 + 0xc);
            do {
              iVar8 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar8 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar8 == 1) {
              (**(code **)(*plVar23 + 0x18))(plVar23);
            }
          }
        }
        operator_delete(plVar21);
        *(long *)(pQVar14 + 0x58) = *(long *)(pQVar14 + 0x58) + -1;
        break;
      }
      pQVar12 = *(QArrayData **)pQVar15;
      if (pQVar12 == (QArrayData *)0x0) break;
      iVar9 = *(int *)(pQVar12 + 8);
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = (ulong)(long)iVar9 / uVar3;
      }
      pQVar19 = pQVar15;
    } while (lVar18 == (long)iVar9 - uVar6 * uVar3);
  }
  pthread_rwlock_unlock(__rwlock);
  plVar21 = local_18;
  if (local_18 != (long *)0x0) {
    plVar23 = local_18 + 1;
    do {
      lVar22 = *plVar23;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar23,0x10);
      if (bVar5) {
        *(int *)plVar23 = (int)lVar22 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar22 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar2 = (int *)((long)plVar21 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
  }
  if (local_80 != (char *)&local_70) {
    operator_delete(local_80);
  }
  return;
}

