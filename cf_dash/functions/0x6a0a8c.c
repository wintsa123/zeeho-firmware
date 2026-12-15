// 功能：功能未能确认；可见对 memcpy、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_006a0a8c
// address: 0x6a0a8c
// body: available
// range: 0x6a0a8c-0x6a0a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006a105c) */
/* WARNING: Removing unreachable block (ram,0x006a106c) */
/* WARNING: Removing unreachable block (ram,0x006a1018) */
/* WARNING: Removing unreachable block (ram,0x006a1028) */

void FUN_006a0a8c(int *param_1,undefined8 *param_2)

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
  ulong uStack_88;
  char *pcStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong *puStack_60;
  long lStack_58;
  ulong auStack_50 [2];
  undefined8 *puStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  QArrayData *pQStack_20;
  long *plStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  _mmi_vlog(6,"StateBarPage",0x136,"FactoryWiFi ssid:%s  password:%s",*param_2,param_2[4]);
  FUN_0069dc90((string *)&pQStack_20,*(undefined8 *)(param_1 + 2),param_2);
  lVar22 = *(long *)(param_1 + 2);
  puVar10 = *(undefined8 **)(lVar22 + 0x128);
  if (pQStack_20 == (QArrayData *)&uStack_10) {
    if (plStack_18 != (long *)0x0) {
      if (plStack_18 == (long *)0x1) {
        *(undefined1 *)puVar10 = (undefined1)uStack_10;
        puVar10 = *(undefined8 **)(lVar22 + 0x128);
      }
      else {
        memcpy(puVar10,pQStack_20,(size_t)plStack_18);
        puVar10 = *(undefined8 **)(lVar22 + 0x128);
      }
    }
    *(long **)(lVar22 + 0x130) = plStack_18;
    *(undefined1 *)((long)puVar10 + (long)plStack_18) = 0;
  }
  else {
    if (puVar10 == (undefined8 *)(lVar22 + 0x138)) {
      *(QArrayData **)(lVar22 + 0x128) = pQStack_20;
      *(long **)(lVar22 + 0x130) = plStack_18;
      *(undefined8 *)(lVar22 + 0x138) = uStack_10;
    }
    else {
      uVar16 = *(undefined8 *)(lVar22 + 0x138);
      *(QArrayData **)(lVar22 + 0x128) = pQStack_20;
      *(long **)(lVar22 + 0x130) = plStack_18;
      *(undefined8 *)(lVar22 + 0x138) = uStack_10;
      if (puVar10 != (undefined8 *)0x0) {
        pQStack_20 = (QArrayData *)puVar10;
        uStack_10 = uVar16;
        goto LAB_006a0b28;
      }
    }
    pQStack_20 = (QArrayData *)&uStack_10;
  }
LAB_006a0b28:
  plStack_18 = (long *)0x0;
  *pQStack_20 = (QArrayData)0x0;
  if (pQStack_20 != (QArrayData *)&uStack_10) {
    operator_delete(pQStack_20);
  }
  FUN_0069dc90((string *)&pQStack_20,*(undefined8 *)(param_1 + 2),param_2 + 4);
  lVar22 = *(long *)(param_1 + 2);
  puVar10 = *(undefined8 **)(lVar22 + 0x148);
  if (pQStack_20 == (QArrayData *)&uStack_10) {
    if (plStack_18 != (long *)0x0) {
      if (plStack_18 == (long *)0x1) {
        *(undefined1 *)puVar10 = (undefined1)uStack_10;
        puVar10 = *(undefined8 **)(lVar22 + 0x148);
      }
      else {
        memcpy(puVar10,pQStack_20,(size_t)plStack_18);
        puVar10 = *(undefined8 **)(lVar22 + 0x148);
      }
    }
    *(long **)(lVar22 + 0x150) = plStack_18;
    *(undefined1 *)((long)puVar10 + (long)plStack_18) = 0;
  }
  else {
    if (puVar10 == (undefined8 *)(lVar22 + 0x158)) {
      *(QArrayData **)(lVar22 + 0x148) = pQStack_20;
      *(long **)(lVar22 + 0x150) = plStack_18;
      *(undefined8 *)(lVar22 + 0x158) = uStack_10;
    }
    else {
      uVar16 = *(undefined8 *)(lVar22 + 0x158);
      *(QArrayData **)(lVar22 + 0x148) = pQStack_20;
      *(long **)(lVar22 + 0x150) = plStack_18;
      *(undefined8 *)(lVar22 + 0x158) = uStack_10;
      if (puVar10 != (undefined8 *)0x0) {
        pQStack_20 = (QArrayData *)puVar10;
        uStack_10 = uVar16;
        goto LAB_006a0b98;
      }
    }
    pQStack_20 = (QArrayData *)&uStack_10;
  }
LAB_006a0b98:
  plStack_18 = (long *)0x0;
  *pQStack_20 = (QArrayData)0x0;
  if (pQStack_20 != (QArrayData *)&uStack_10) {
    operator_delete(pQStack_20);
  }
  lVar22 = *(long *)(param_1 + 2);
  puStack_60 = auStack_50;
  lStack_58 = 0;
  auStack_50[0] = auStack_50[0] & 0xffffffffffffff00;
  uStack_88 = *(long *)(lVar22 + 0x130) + 9;
  if (0xf < uStack_88) {
    __dest = (ulong *)FUN_0069d078(&uStack_88,0xf);
    if (lStack_58 == 0) {
      *(char *)__dest = (char)*puStack_60;
    }
    else if (lStack_58 + 1U != 0) {
      memcpy(__dest,puStack_60,lStack_58 + 1U);
    }
    if (puStack_60 != auStack_50) {
      operator_delete(puStack_60);
    }
    auStack_50[0] = uStack_88;
    puStack_60 = __dest;
    if (0x7fffffffffffffffU - lStack_58 < 9) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
  }
  std::__cxx11::string::_M_append((string *)&puStack_60,"{\"WiFi\":\"",9);
  std::__cxx11::string::_M_append
            ((string *)&puStack_60,*(char **)(lVar22 + 0x128),*(ulong *)(lVar22 + 0x130));
  if (0x7fffffffffffffffU - lStack_58 < 0xe) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar10 = (undefined8 *)
            std::__cxx11::string::_M_append((string *)&puStack_60,"\",\"Password\":\"",0xe);
  puStack_40 = &uStack_30;
  if ((undefined8 *)*puVar10 == puVar10 + 2) {
    uStack_30 = puVar10[2];
    uStack_28 = puVar10[3];
  }
  else {
    uStack_30 = puVar10[2];
    puStack_40 = (undefined8 *)*puVar10;
  }
  *(undefined1 *)(puVar10 + 2) = 0;
  uStack_38 = puVar10[1];
  lVar22 = *(long *)(param_1 + 2);
  *puVar10 = puVar10 + 2;
  puVar10[1] = 0;
  puVar10 = (undefined8 *)
            std::__cxx11::string::_M_append
                      ((string *)&puStack_40,*(char **)(lVar22 + 0x148),*(ulong *)(lVar22 + 0x150));
  pQStack_20 = (QArrayData *)&uStack_10;
  if ((undefined8 *)*puVar10 == puVar10 + 2) {
    uStack_10 = puVar10[2];
    uStack_8 = puVar10[3];
  }
  else {
    uStack_10 = puVar10[2];
    pQStack_20 = (QArrayData *)*puVar10;
  }
  plStack_18 = (long *)puVar10[1];
  *puVar10 = puVar10 + 2;
  puVar10[1] = 0;
  *(undefined1 *)(puVar10 + 2) = 0;
  if (0x7fffffffffffffffU - (long)plStack_18 < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar10 = (undefined8 *)std::__cxx11::string::_M_append((string *)&pQStack_20,"\"}",2);
  pcStack_80 = (char *)&uStack_70;
  if ((char *)*puVar10 == (char *)(puVar10 + 2)) {
    uStack_70 = puVar10[2];
    uStack_68 = puVar10[3];
  }
  else {
    uStack_70 = puVar10[2];
    pcStack_80 = (char *)*puVar10;
  }
  uStack_78 = puVar10[1];
  *puVar10 = puVar10 + 2;
  puVar10[1] = 0;
  *(undefined1 *)(puVar10 + 2) = 0;
  if (pQStack_20 != (QArrayData *)&uStack_10) {
    operator_delete(pQStack_20);
  }
  if (puStack_40 != &uStack_30) {
    operator_delete(puStack_40);
  }
  if (puStack_60 != auStack_50) {
    operator_delete(puStack_60);
  }
  pcVar7 = pcStack_80;
  iVar8 = (int)uStack_78;
  if (pcStack_80 != (char *)0x0 && iVar8 == -1) {
    sVar11 = strlen(pcStack_80);
    iVar8 = (int)sVar11;
  }
  QString::fromUtf8_helper(pcVar7,iVar8);
  this = *(StateBarPage **)(param_1 + 2);
  pQVar14 = *(QArrayData **)(this + 0x168);
  *(QArrayData **)(this + 0x168) = pQStack_20;
  pQStack_20 = pQVar14;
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
  pQVar14 = pQStack_20;
  iVar8 = *param_1;
  __rwlock = (pthread_rwlock_t *)(pQStack_20 + 8);
  iVar9 = pthread_rwlock_wrlock(__rwlock);
  if (iVar9 == 0x23) {
                    /* WARNING: Subroutine does not return */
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
  plVar21 = plStack_18;
  if (plStack_18 != (long *)0x0) {
    plVar23 = plStack_18 + 1;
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
      (**(code **)(*plStack_18 + 0x10))(plStack_18);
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
  if (pcStack_80 != (char *)&uStack_70) {
    operator_delete(pcStack_80);
  }
  return;
}

