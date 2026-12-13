// 功能：功能未能确认；可见对 _mcount、down 的调用。
// rea decompile_all
// name: kbase_js_sched
// address: 0x10dac8
// body: available
// range: 0x10dac8-0x10dbd3 inclusive
// range: 0x10dbd8-0x10e05b inclusive
// range: 0x10e060-0x10e0fb inclusive
// range: 0x10e100-0x10e157 inclusive
// range: 0x10e160-0x10e193 inclusive
// range: 0x10e198-0x10e1cb inclusive
// range: 0x10e1d0-0x10e2ab inclusive
// range: 0x10e2b0-0x10e32b inclusive
// range: 0x10e330-0x10e40f inclusive
// range: 0x10e414-0x10e417 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_js_sched(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  uint uVar14;
  byte bVar15;
  code *pcVar16;
  char cVar17;
  byte bVar18;
  int iVar19;
  undefined8 uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long *plVar25;
  long lVar26;
  long *plVar27;
  uint *puVar28;
  long lVar29;
  long lVar30;
  char local_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  long local_18 [3];
  
  lVar1 = param_1 + 0x4c0;
  lVar2 = param_1 + 0x498;
  _mcount();
  down(lVar1);
  mutex_lock(lVar2);
  local_30[0] = '\0';
  local_30[1] = 0;
  local_30[2] = 0;
  local_18[0] = *(long *)(param_1 + 0x2d00);
  local_18[1] = *(undefined8 *)(param_1 + 0x2d08);
  local_18[2] = *(undefined8 *)(param_1 + 0x2d10);
  if (param_2 != 0) {
    lVar22 = param_1 + 0x2fb0;
    lVar30 = param_1 + 0x2fb8;
    bVar15 = 0;
LAB_0010db50:
    do {
      uVar10 = (param_2 & 0xaaaaaaaa) >> 1 | (param_2 & 0x55555555) << 1;
      uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
      iVar7 = 0;
      if (param_2 != 0) {
        iVar7 = (int)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10) + 1;
      }
      uVar14 = iVar7 - 1;
      uVar10 = 0x1000 << (ulong)(uVar14 & 0x1f);
      uVar8 = 1 << (ulong)(uVar14 & 0x1f);
      lVar24 = (long)(int)uVar14;
      uVar9 = ~uVar8;
      lVar23 = lVar24 * 0x30;
      plVar27 = (long *)(param_1 + lVar23 + 0x4d8);
LAB_0010dd0c:
      uVar20 = _raw_spin_lock_irqsave(lVar22);
      iVar19 = 0;
      if ((plVar27 == (long *)*plVar27) &&
         (iVar19 = 1, plVar25 = (long *)(param_1 + lVar23 + 0x4e8), plVar25 == (long *)*plVar25)) {
        lVar29 = param_1 + lVar23 + 0x4f0;
        if (lVar29 + 8 == *(long *)(lVar29 + 8)) {
          _raw_spin_unlock_irqrestore(lVar22,uVar20);
          goto LAB_0010dfec;
        }
        iVar19 = 2;
      }
      lVar3 = *(long *)(param_1 + (lVar24 * 3 + (long)iVar19) * 0x10 + 0x4d8) -
              (lVar24 * 0x10 + 0x3e0);
      lVar4 = lVar3 + (long)iVar7 * 0x10;
      lVar5 = lVar3 + (lVar24 + 0x3d) * 0x10;
      lVar29 = lVar5 + 0x10;
      lVar26 = *(long *)(lVar4 + 0x3d0);
      plVar25 = *(long **)(lVar4 + 0x3d8);
      *(long **)(lVar26 + 8) = plVar25;
      *plVar25 = lVar26;
      *(long *)(lVar5 + 0x10) = lVar29;
      *(long *)(lVar4 + 0x3d8) = lVar29;
      _raw_spin_unlock_irqrestore(lVar22,uVar20);
      if (lVar3 == 0) goto LAB_0010dfec;
      if ((*(uint *)(lVar3 + 0xd8) >> 2 & 1) != 0) {
        bVar13 = false;
        uVar20 = _raw_spin_lock_irqsave(lVar22);
        if ((*(uint *)(lVar3 + 0xd8) >> 8 & 1) != 0) goto LAB_0010dc1c;
LAB_0010dda0:
        _raw_spin_unlock_irqrestore(lVar22,uVar20);
        mutex_lock(lVar30);
        uVar20 = _raw_spin_lock_irqsave(lVar22);
        iVar19 = kbase_ctx_sched_retain_ctx(lVar3);
        _raw_spin_unlock_irqrestore(lVar22,uVar20);
        mutex_unlock(lVar30);
        if (iVar19 == -1) {
          iVar19 = kbase_backend_find_and_release_free_address_space(param_1,lVar3);
          if (iVar19 == -1) goto LAB_0010df54;
          mutex_lock(lVar30);
          uVar20 = _raw_spin_lock_irqsave(lVar22);
          iVar19 = kbase_ctx_sched_retain_ctx(lVar3);
          _raw_spin_unlock_irqrestore(lVar22,uVar20);
          mutex_unlock(lVar30);
          if (iVar19 == -1) {
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(0x800,0x10e158);
            (*pcVar16)();
          }
        }
        lVar29 = lVar3 + 0x390;
        lVar4 = param_1 + 0x470;
        mutex_lock(lVar29);
        mutex_lock(lVar4);
        mutex_lock(lVar30);
        uVar20 = _raw_spin_lock_irqsave(lVar22);
        if ((*(uint *)(lVar3 + 0xd8) >> 9 & 1) != 0) {
          kbase_ctx_sched_release_ctx(lVar3);
          goto LAB_0010e088;
        }
        puVar28 = (uint *)(lVar3 + 0xd8);
        Hint_Prefetch(puVar28,2,0,1);
        do {
          cVar17 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(puVar28,0x10);
          if (bVar11) {
            *puVar28 = *puVar28 | 0x100;
            cVar17 = ExclusiveMonitorsStatus();
          }
        } while (cVar17 != '\0');
        cVar17 = kbase_backend_use_ctx(param_1,lVar3,iVar19);
        if (cVar17 == '\0') {
          kbase_ctx_sched_release_ctx(lVar3);
          Hint_Prefetch(puVar28,2,0,1);
          do {
            cVar17 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(puVar28,0x10);
            if (bVar11) {
              *puVar28 = *puVar28 & 0xfffffeff;
              cVar17 = ExclusiveMonitorsStatus();
            }
          } while (cVar17 != '\0');
LAB_0010e088:
          _raw_spin_unlock_irqrestore(lVar22,uVar20);
          mutex_unlock(lVar30);
          mutex_unlock(lVar4);
          mutex_unlock(lVar29);
        }
        else {
          *(long *)(param_1 + (lVar24 + 0x5a0) * 8) = lVar3;
          if (*(int *)(param_1 + 0x2ac8) < 0) {
            __kbase_tlstream_tl_ret_as_ctx
                      (*(long *)(param_1 + 0x2ad0) + 0x200a0,
                       param_1 + (long)*(int *)(lVar3 + 0x1fccc) * 0x108 + 0x1670,lVar3);
          }
          bVar11 = false;
          __wake_up(lVar3 + 0x3c8,3,1,0);
          if (*(char *)(param_1 + 0x114) != '\0') {
            if (0 < *(int *)(lVar3 + 0x1fcd0)) {
              kbase_ctx_sched_retain_ctx_refcount(lVar3);
            }
            bVar11 = true;
            *(ushort *)(param_1 + 0x390) =
                 *(ushort *)(param_1 + 0x390) &
                 ((ushort)(1 << (ulong)(*(uint *)(lVar3 + 0x1fccc) & 0x1f)) ^ 0xffff);
          }
          puVar28 = (uint *)(lVar3 + 0xd8);
          Hint_Prefetch(puVar28,2,0,1);
          do {
            cVar17 = '\x01';
            bVar12 = (bool)ExclusiveMonitorPass(puVar28,0x10);
            if (bVar12) {
              *puVar28 = *puVar28 & (uVar10 ^ 0xffffffff);
              cVar17 = ExclusiveMonitorsStatus();
            }
          } while (cVar17 != '\0');
          _raw_spin_unlock_irqrestore(lVar22,uVar20);
          mutex_unlock(lVar30);
          kbase_backend_ctx_count_changed(param_1);
          mutex_unlock(lVar4);
          mutex_unlock(lVar29);
          if (!bVar11) goto LAB_0010dc74;
          local_28 = 0;
          uStack_24 = 0;
          mutex_lock(lVar29);
          mutex_lock(lVar4);
          uVar21 = FUN_0010bd00(param_1,lVar3,&local_28);
          mutex_unlock(lVar4);
          if (((uVar21 & 1) != 0) && ((*(uint *)(lVar3 + 0xd8) >> 9 & 1) != 0)) {
            FUN_0010c178(lVar3);
          }
          mutex_unlock(lVar29);
        }
LAB_0010df54:
        mutex_lock(lVar3 + 0x390);
        uVar20 = _raw_spin_lock_irqsave(lVar22);
        cVar17 = FUN_0010bbf8(lVar3,uVar14,0);
        if ((cVar17 == '\0') && ((*(uint *)(lVar3 + 0xd8) >> 7 & 1) == 0)) {
          bVar18 = FUN_0010b830(*(undefined8 *)(lVar3 + 8),lVar3,uVar14);
        }
        else {
          bVar18 = FUN_0010b968(*(undefined8 *)(lVar3 + 8),lVar3);
        }
        bVar15 = bVar15 | bVar18;
        _raw_spin_unlock_irqrestore(lVar22,uVar20);
        mutex_unlock(lVar3 + 0x390);
        if (bVar13) {
          if ((*(uint *)(lVar3 + 0xd8) >> 2 & 1) == 0) {
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(0x800,0x10e418);
            (*pcVar16)();
          }
          puVar28 = (uint *)(lVar3 + 0xd8);
          Hint_Prefetch(puVar28,2,0,1);
          do {
            cVar17 = '\x01';
            bVar13 = (bool)ExclusiveMonitorPass(puVar28,0x10);
            if (bVar13) {
              *puVar28 = *puVar28 & 0xfffffffb;
              cVar17 = ExclusiveMonitorsStatus();
            }
          } while (cVar17 != '\0');
          kbase_pm_context_idle(param_1);
        }
LAB_0010dfec:
        param_2 = param_2 & uVar9;
        if (param_2 == 0) break;
        goto LAB_0010db50;
      }
      iVar19 = kbase_pm_context_active_handle_suspend(param_1,1);
      if (iVar19 != 0) {
        mutex_lock(lVar3 + 0x390);
        lVar30 = *(long *)(lVar3 + 8);
        lVar22 = lVar30 + 0x2fb0;
        uVar20 = _raw_spin_lock_irqsave(lVar22);
        cVar17 = FUN_0010b968(lVar30,lVar3,uVar14);
        _raw_spin_unlock_irqrestore(lVar22,uVar20);
        if (cVar17 != '\0') {
          FUN_0010bbb8(param_1);
        }
        mutex_unlock(lVar3 + 0x390);
        mutex_unlock(lVar2);
        up(lVar1);
        return;
      }
      puVar28 = (uint *)(lVar3 + 0xd8);
      Hint_Prefetch(puVar28,2,0,1);
      do {
        cVar17 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(puVar28,0x10);
        if (bVar13) {
          *puVar28 = *puVar28 | 4;
          cVar17 = ExclusiveMonitorsStatus();
        }
      } while (cVar17 != '\0');
      bVar13 = true;
      uVar20 = _raw_spin_lock_irqsave(lVar22);
      if ((*(uint *)(lVar3 + 0xd8) >> 8 & 1) == 0) goto LAB_0010dda0;
LAB_0010dc1c:
      cVar17 = kbase_backend_use_ctx_sched(param_1,lVar3,uVar14);
      if (cVar17 == '\0') goto LAB_0010dda0;
      lVar29 = param_1 + (long)iVar7 * 8;
      if (lVar3 != *(long *)(lVar29 + 0x2cf8)) {
        *(long *)(lVar29 + 0x2cf8) = lVar3;
        puVar28 = (uint *)(lVar3 + 0xd8);
        Hint_Prefetch(puVar28,2,0,1);
        do {
          cVar17 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(puVar28,0x10);
          if (bVar11) {
            *puVar28 = *puVar28 & (uVar10 ^ 0xffffffff);
            cVar17 = ExclusiveMonitorsStatus();
          }
        } while (cVar17 != '\0');
      }
      _raw_spin_unlock_irqrestore(lVar22,uVar20);
LAB_0010dc74:
      lVar29 = lVar3 + 0x390;
      puVar28 = (uint *)(lVar3 + 0xd8);
      mutex_lock(lVar29);
      uVar20 = _raw_spin_lock_irqsave(lVar22);
      Hint_Prefetch(puVar28,2,0,1);
      do {
        cVar17 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(puVar28,0x10);
        if (bVar11) {
          *puVar28 = *puVar28 & 0xfffffff7;
          cVar17 = ExclusiveMonitorsStatus();
        }
      } while (cVar17 != '\0');
      iVar19 = kbase_jm_kick(param_1,uVar8);
      uVar6 = param_2 & uVar9;
      if (iVar19 != 0) {
        uVar6 = param_2;
      }
      if ((*(uint *)(lVar3 + 0xd8) >> 3 & 1) != 0) goto code_r0x0010dcc0;
      cVar17 = FUN_0010bbf8(lVar3,uVar14,1);
      if (cVar17 == '\0') {
        bVar18 = FUN_0010b830(*(undefined8 *)(lVar3 + 8),lVar3,uVar14);
        lVar23 = local_18[lVar24];
LAB_0010e22c:
        bVar15 = bVar15 | bVar18;
        if ((lVar23 != 0 && lVar23 != lVar3) &&
           (cVar17 = FUN_0010bbf8(lVar23,uVar14,1), cVar17 != '\0')) {
          local_30[lVar24] = '\x01';
        }
      }
      else {
        lVar23 = local_18[lVar24];
        if ((lVar23 != lVar3) || ((uVar10 & *(uint *)(lVar3 + 0xd8)) == 0)) {
          bVar18 = FUN_0010b968(*(undefined8 *)(lVar3 + 8),lVar3,uVar14);
          goto LAB_0010e22c;
        }
        bVar18 = FUN_0010b708(*(undefined8 *)(lVar3 + 8),lVar3,uVar14);
        bVar15 = bVar15 | bVar18;
      }
      if (bVar13) {
        kbase_jm_idle_ctx(param_1,lVar3);
        _raw_spin_unlock_irqrestore(lVar22,uVar20);
        if ((*(uint *)(lVar3 + 0xd8) >> 2 & 1) == 0) {
                    /* WARNING: Does not return */
          pcVar16 = (code *)SoftwareBreakpoint(0x800,0x10e410);
          (*pcVar16)();
        }
        Hint_Prefetch(puVar28,2,0,1);
        do {
          cVar17 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(puVar28,0x10);
          if (bVar13) {
            *puVar28 = *puVar28 & 0xfffffffb;
            cVar17 = ExclusiveMonitorsStatus();
          }
        } while (cVar17 != '\0');
        kbase_pm_context_idle(param_1);
      }
      else {
        _raw_spin_unlock_irqrestore(lVar22,uVar20);
      }
      param_2 = uVar6 & uVar9;
      mutex_unlock(lVar29);
    } while (param_2 != 0);
    if (bVar15 != 0) {
      FUN_0010bbb8(param_1);
    }
  }
  plVar27 = (long *)(param_1 + 0x2d00);
  lVar22 = 0;
  do {
    if ((*plVar27 == local_18[lVar22]) && (local_30[lVar22] != '\0')) {
      *plVar27 = 0;
    }
    lVar22 = lVar22 + 1;
    plVar27 = plVar27 + 1;
  } while (lVar22 != 3);
  mutex_unlock(lVar2);
  up(lVar1);
  return;
code_r0x0010dcc0:
  cVar17 = FUN_0010bbf8(lVar3,uVar14,1);
  if (cVar17 == '\0') {
    bVar18 = FUN_0010b830(*(undefined8 *)(lVar3 + 8),lVar3,uVar14);
  }
  else {
    bVar18 = FUN_0010b708();
  }
  bVar15 = bVar15 | bVar18;
  _raw_spin_unlock_irqrestore(lVar22,uVar20);
  mutex_unlock(lVar29);
  param_2 = uVar6;
  goto LAB_0010dd0c;
}

