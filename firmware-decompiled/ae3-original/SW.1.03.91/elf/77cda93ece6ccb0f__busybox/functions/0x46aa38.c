// 功能：功能未能确认；可见发起系统调用或异常请求、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_0046aa38
// address: 0x46aa38
// body: available
// range: 0x46aa38-0x46abcb inclusive
// range: 0x46abd0-0x46ae1b inclusive
// range: 0x46ae20-0x46ae2b inclusive
// range: 0x46ae30-0x46ae43 inclusive
// range: 0x46ae48-0x46b03b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46b024 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0046aa38(undefined8 param_1,undefined8 param_2,undefined4 param_3,long *param_4,long param_5
                ,ulong param_6,undefined8 *param_7)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int iVar23;
  ulong uVar24;
  undefined1 auStack_170 [128];
  ulong local_90;
  uint local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  int *local_20;
  ulong uStack_18;
  long local_10;
  long local_8;
  
  puVar9 = auStack_170 + 0x80;
  plVar12 = (long *)FUN_0046d0b0(0xc,"group",&DAT_00529d40,&local_3c);
  piVar21 = (int *)0x0;
  lVar1 = param_5 + (-param_5 & 7U);
  local_90 = 0;
  iVar20 = 0;
LAB_0046aab4:
  if (plVar12 == (long *)0xffffffffffffffff) goto LAB_0046ac1c;
  lVar13 = FUN_0046d1f0(param_3,param_1,param_2,plVar12,0x18);
  if (lVar13 == 0) goto LAB_0046ac1c;
  lVar17 = *plVar12;
  piVar21 = (int *)(lVar13 + 0x30);
  local_28 = *(long *)(lVar13 + 0x28);
  local_38 = *(undefined8 *)(lVar13 + 0x18);
  uVar4 = *(undefined8 *)(lVar13 + 0x20);
  uVar18 = lVar13 + 0x18 + (long)*(int *)(lVar13 + 4);
  local_30._0_4_ = (int)uVar4;
  local_30._4_4_ = (int)((ulong)uVar4 >> 0x20);
  piVar19 = piVar21 + (local_28 >> 0x20);
  lVar13 = (long)((int)local_30 + local_30._4_4_);
  local_30 = uVar4;
  if (*(uint *)(lVar17 + 8) != local_3c) {
    iVar23 = -2;
    goto LAB_0046ab80;
  }
  if (((ulong)piVar21 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("((uintptr_t) len & (__alignof__ (*len) - 1)) == 0","nscd_getgr_r.c",0x7f,
                 "nscd_getgr_r");
  }
  iVar11 = -1;
  if (piVar19 == (int *)0x0) goto LAB_0046ac24;
LAB_0046ab30:
  *param_7 = 0;
  if (local_38._4_4_ == -1) {
    iVar23 = -1;
    DAT_00529d50 = 1;
    goto LAB_0046ab5c;
  }
  if (local_38._4_4_ != 1) {
    lVar13 = tpidr_el0;
    iVar23 = 0;
    *(undefined4 *)((undefined *)0x80 + lVar13) = 0;
    goto LAB_0046ab5c;
  }
  uVar5 = local_28._4_4_;
  uVar14 = -(ulong)(local_28._4_4_ + 1 >> 0x1f) & 0xfffffff800000000 |
           (ulong)(local_28._4_4_ + 1) << 3;
  uVar24 = (-param_5 & 7U) + uVar14 + (long)(int)local_30 + (long)local_30._4_4_;
  if (param_6 < uVar24) {
LAB_0046aee4:
    lVar13 = tpidr_el0;
    iVar23 = 0x22;
    *(undefined4 *)((undefined *)0x80 + lVar13) = 0x22;
    goto LAB_0046ab5c;
  }
  param_6 = param_6 - uVar24;
  lVar17 = lVar1 + uVar14;
  param_4[3] = lVar1;
  lVar16 = lVar17 + (int)local_30;
  *(undefined4 *)(param_4 + 2) = (undefined4)local_28;
  *param_4 = lVar17;
  param_4[1] = lVar16;
  lVar16 = lVar16 + local_30._4_4_;
  if (piVar19 == (int *)0x0) {
    puVar10 = puVar9;
    piVar22 = piVar21;
    if (local_28._4_4_ == 0) {
      iVar23 = (int)local_30 + local_30._4_4_;
      lVar17 = FUN_0046cac0(iVar11,lVar17,(long)iVar23);
      if (lVar17 == iVar23) {
LAB_0046ae7c:
        *(undefined8 *)(param_4[3] + (long)(int)local_28._4_4_ * 8) = 0;
        puVar9 = puVar10;
        piVar21 = piVar22;
        uVar5 = local_28._4_4_;
        goto joined_r0x0046ae94;
      }
    }
    else {
      if (local_90 == 0) {
        uStack_18 = -(ulong)(local_28._4_4_ >> 0x1f) & 0xfffffffc00000000 |
                    (ulong)local_28._4_4_ << 2;
        lVar3 = -(uStack_18 + 0x1e & 0xfffffffffffffff0);
        puVar10 = puVar9 + lVar3;
        piVar22 = (int *)(puVar9 + lVar3);
        local_90 = uStack_18;
      }
      else {
        uStack_18 = -(ulong)(local_28._4_4_ >> 0x1f) & 0xfffffffc00000000 |
                    (ulong)local_28._4_4_ << 2;
        if (local_90 < uStack_18) {
          uVar24 = uStack_18 + 0xf & 0xfffffffffffffff0;
          lVar3 = -(uVar24 + 0x10);
          puVar10 = puVar9 + lVar3;
          piVar22 = (int *)(puVar9 + lVar3);
          if (piVar21 == (int *)(puVar9 + uVar24 + lVar3)) {
            local_90 = local_90 + uVar24;
          }
          else {
            puVar10 = puVar9 + lVar3;
            piVar22 = (int *)(puVar9 + lVar3);
            local_90 = uVar24;
          }
        }
      }
      local_8 = (long)((int)local_30 + local_30._4_4_);
      lVar3 = local_8 + uStack_18;
      local_20 = piVar22;
      local_10 = lVar17;
      lVar17 = FUN_0046cb90(iVar11,&local_20,2);
      if (lVar3 == lVar17) goto LAB_0046ae7c;
    }
  }
  else {
    FUN_00401d00(lVar17,piVar19,(long)((int)local_30 + local_30._4_4_));
    *(undefined8 *)(param_4[3] + (long)(int)uVar5 * 8) = 0;
joined_r0x0046ae94:
    if ((int)uVar5 < 1) {
      if ((ulong)((long)piVar19 + lVar13) <= uVar18) {
        if (piVar19 == (int *)0x0) {
LAB_0046aebc:
          iVar23 = 0;
          *param_7 = param_4;
        }
        else {
          uVar24 = 0;
LAB_0046ad70:
          FUN_00401d00(*(undefined8 *)param_4[3],(long)piVar19 + lVar13,uVar24);
          if ((*(char *)(*param_4 + lVar13 + -1) == '\0') &&
             (*(char *)(param_4[1] + (long)local_30._4_4_ + -1) == '\0')) {
            if ((int)local_28._4_4_ < 1) goto LAB_0046aebc;
            plVar15 = (long *)param_4[3];
            if (*(char *)(*plVar15 + (ulong)(*piVar21 - 1)) == '\0') {
              plVar2 = plVar15 + (local_28._4_4_ - 1);
              piVar19 = piVar21;
              do {
                piVar19 = piVar19 + 1;
                if (plVar2 == plVar15) goto LAB_0046aebc;
                plVar15 = plVar15 + 1;
              } while (*(char *)(*plVar15 + (ulong)(*piVar19 - 1)) == '\0');
            }
          }
          iVar23 = (*(uint *)(*plVar12 + 8) == local_3c) - 2;
        }
        goto LAB_0046ab5c;
      }
    }
    else {
      lVar17 = 0;
      uVar24 = 0;
      do {
        uVar6 = piVar21[lVar17];
        uVar24 = uVar24 + uVar6;
        *(long *)(param_4[3] + lVar17 * 8) = lVar16;
        lVar17 = lVar17 + 1;
        lVar16 = lVar16 + (ulong)uVar6;
      } while ((int)lVar17 < (int)uVar5);
      if ((long)piVar19 + uVar24 + lVar13 <= uVar18) {
        if (param_6 < uVar24) {
          if ((piVar19 != (int *)0x0) && (iVar23 = -2, *(uint *)(*plVar12 + 8) != local_3c))
          goto LAB_0046ab5c;
          goto LAB_0046aee4;
        }
        if (piVar19 != (int *)0x0) goto LAB_0046ad70;
        if ((uVar24 != 0) &&
           (uVar18 = FUN_0046cac0(iVar11,*(undefined8 *)param_4[3],uVar24), uVar24 != uVar18)) {
          lVar13 = tpidr_el0;
          iVar23 = 2;
          *(undefined4 *)((undefined *)0x80 + lVar13) = 2;
          goto LAB_0046ab5c;
        }
        goto LAB_0046aebc;
      }
    }
    puVar10 = puVar9;
    piVar22 = piVar21;
    if (piVar19 != (int *)0x0) {
      iVar23 = (*(uint *)(*plVar12 + 8) == local_3c) - 2;
      goto LAB_0046ab5c;
    }
  }
  iVar23 = -1;
  puVar9 = puVar10;
  piVar21 = piVar22;
LAB_0046ab5c:
  if (iVar11 != -1) {
    CallSupervisor(0);
  }
  do {
    if (plVar12 == (long *)0xffffffffffffffff) {
      return iVar23;
    }
    lVar17 = *plVar12;
LAB_0046ab80:
    uVar5 = *(uint *)(lVar17 + 8);
    if (uVar5 == local_3c) {
      plVar15 = plVar12 + 3;
      do {
        lVar1 = *plVar15;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar15,0x10);
        if (bVar8) {
          *(int *)plVar15 = (int)lVar1 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if ((int)lVar1 == 1) {
        FUN_0046cd80(plVar12);
      }
      return iVar23;
    }
    local_3c = uVar5;
    if (((uVar5 & 1) == 0) && (iVar20 = iVar20 + 1, iVar20 != 5)) {
      if (iVar23 != -1) goto LAB_0046aab4;
      plVar15 = plVar12 + 3;
      do {
        lVar13 = *plVar15;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar15,0x10);
        if (bVar8) {
          *(int *)plVar15 = (int)lVar13 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if ((int)lVar13 != 1) {
        return -1;
      }
LAB_0046ac08:
      FUN_0046cd80(plVar12);
    }
    else {
      plVar15 = plVar12 + 3;
      do {
        lVar13 = *plVar15;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar15,0x10);
        if (bVar8) {
          *(int *)plVar15 = (int)lVar13 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if ((int)lVar13 == 1) goto LAB_0046ac08;
    }
    if (iVar23 == -1) {
      return -1;
    }
    plVar12 = (long *)0xffffffffffffffff;
LAB_0046ac1c:
    uVar18 = 0xffffffffffffffff;
    lVar13 = 0;
LAB_0046ac24:
    iVar11 = FUN_0046d3b0(param_1,param_2,param_3,&local_38,0x18);
    piVar19 = (int *)0x0;
    if (iVar11 != -1) goto LAB_0046ab30;
    iVar23 = -1;
    DAT_00529d50 = 1;
  } while( true );
}

