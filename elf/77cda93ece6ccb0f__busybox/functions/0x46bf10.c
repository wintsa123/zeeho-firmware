// 功能：功能未能确认；可见发起系统调用或异常请求、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_0046bf10
// address: 0x46bf10
// body: available
// range: 0x46bf10-0x46c28b inclusive
// range: 0x46c290-0x46c4eb inclusive
// range: 0x46c4f0-0x46c4fb inclusive
// range: 0x46c500-0x46c54b inclusive
// range: 0x46c550-0x46c55b inclusive
// range: 0x46c560-0x46c59b inclusive
// range: 0x46c5a0-0x46c5bb inclusive
// range: 0x46c5c0-0x46c6ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46c6ec to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0046bf10(undefined8 param_1,long param_2,char *param_3,undefined4 param_4,long *param_5,
                long param_6,ulong param_7,undefined8 *param_8)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  undefined1 *puVar14;
  long lVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  int *piVar21;
  int *piVar22;
  uint uVar23;
  ulong uVar24;
  int *piVar25;
  long lVar26;
  undefined1 auStack_190 [128];
  ulong local_50;
  uint local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  long lStack_18;
  int *local_10;
  ulong uStack_8;
  
  puVar8 = auStack_190 + 0x80;
  plVar12 = (long *)FUN_0046d0b0(0x12,"services",&DAT_00529d70,&local_3c);
  if (param_3 == (char *)0x0) {
    lVar13 = 0;
    uVar2 = param_2 + 2;
  }
  else {
    lVar13 = FUN_00401240(param_3);
    uVar2 = param_2 + 2 + lVar13;
  }
  if ((uVar2 < 0x8001) || (iVar10 = FUN_004633d8(uVar2), iVar10 != 0)) {
    lVar15 = -(uVar2 + 0x1e & 0xfffffffffffffff0);
    puVar8 = auStack_190 + lVar15 + 0x80;
    puVar16 = auStack_190 + lVar15 + 0x80;
    bVar7 = true;
    local_50 = uVar2;
  }
  else {
    puVar16 = (undefined1 *)FUN_00437870(uVar2);
    if (puVar16 == (undefined1 *)0x0) {
      return -1;
    }
    local_50 = 0;
    bVar7 = false;
  }
  puVar14 = (undefined1 *)FUN_0043b060(puVar16,param_1,param_2);
  *puVar14 = 0x2f;
  if (param_3 == (char *)0x0) {
    param_3 = "";
  }
  iVar10 = 0;
  FUN_00401d00(puVar14 + 1,param_3,lVar13 + 1);
  lVar13 = param_6 + (-param_6 & 7U);
LAB_0046c008:
  if (plVar12 == (long *)0xffffffffffffffff) goto LAB_0046c118;
LAB_0046c010:
  lVar15 = FUN_0046d1f0(param_4,puVar16,uVar2,plVar12,0x18);
  if (lVar15 == 0) goto LAB_0046c118;
  lVar20 = *plVar12;
  local_28 = *(ulong *)(lVar15 + 0x28);
  lVar26 = lVar15 + 0x30;
  local_38 = *(undefined8 *)(lVar15 + 0x18);
  uVar3 = *(undefined8 *)(lVar15 + 0x20);
  local_30._0_4_ = (int)uVar3;
  local_30._4_4_ = (int)((ulong)uVar3 >> 0x20);
  piVar25 = (int *)(lVar26 + (long)(int)local_30 + (long)local_30._4_4_);
  local_30 = uVar3;
  if (*(uint *)(lVar20 + 8) != local_3c) {
    iVar11 = -2;
    bVar6 = true;
    goto LAB_0046c06c;
  }
  piVar21 = (int *)(lVar15 + 0x18 + (long)*(int *)(lVar15 + 4));
  lVar15 = (long)(int)(uint)local_28 * 4;
  piVar22 = piVar25 + (int)(uint)local_28;
  if (piVar21 < piVar22) {
    iVar11 = -1;
    bVar6 = true;
    goto LAB_0046c06c;
  }
  if (((ulong)piVar25 & 3) == 0) {
    bVar6 = true;
  }
  else {
    uVar18 = local_50 + lVar15;
    if ((uVar18 < 0x8001) || (iVar11 = FUN_004633d8(uVar18), iVar11 != 0)) {
      bVar6 = true;
      lVar20 = -(lVar15 + 0x1eU & 0xfffffffffffffff0);
      puVar14 = puVar8 + lVar20;
      puVar8 = puVar8 + lVar20;
      local_50 = uVar18;
    }
    else {
      puVar14 = (undefined1 *)FUN_00437870(lVar15);
      if (puVar14 == (undefined1 *)0x0) {
        iVar11 = 0xc;
        bVar6 = false;
        goto LAB_0046c06c;
      }
      bVar6 = false;
    }
    piVar25 = (int *)FUN_00401d00(puVar14,piVar25,lVar15);
  }
  iVar9 = -1;
  *param_8 = 0;
  iVar11 = local_38._4_4_;
  if (local_38._4_4_ != -1) goto LAB_0046c164;
LAB_0046c278:
  DAT_00529d80 = 1;
LAB_0046c180:
  if (iVar9 != -1) {
    CallSupervisor(0);
  }
  do {
    if (plVar12 == (long *)0xffffffffffffffff) goto joined_r0x0046c0d8;
    lVar20 = *plVar12;
LAB_0046c06c:
    uVar23 = *(uint *)(lVar20 + 8);
    if (uVar23 == local_3c) {
      plVar1 = plVar12 + 3;
      do {
        lVar13 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar13 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar13 == 1) {
        FUN_0046cd80(plVar12);
      }
joined_r0x0046c0d8:
      if (!bVar6) {
        FUN_00437fd0(piVar25);
      }
      if (!bVar7) {
        FUN_00437fd0(puVar16);
        return iVar11;
      }
      return iVar11;
    }
    local_3c = uVar23;
    if (((uVar23 & 1) == 0) && (iVar10 = iVar10 + 1, iVar10 != 5)) {
      if (iVar11 == -1) {
        plVar1 = plVar12 + 3;
        do {
          lVar15 = *plVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *(int *)plVar1 = (int)lVar15 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar15 == 1) goto LAB_0046c1c4;
        goto joined_r0x0046c0d8;
      }
    }
    else {
      plVar1 = plVar12 + 3;
      do {
        lVar15 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar15 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar15 == 1) {
LAB_0046c1c4:
        FUN_0046cd80(plVar12);
      }
      if (iVar11 == -1) goto joined_r0x0046c0d8;
      plVar12 = (long *)0xffffffffffffffff;
    }
    if (bVar6) goto LAB_0046c008;
    FUN_00437fd0(piVar25);
    if (plVar12 != (long *)0xffffffffffffffff) goto LAB_0046c010;
LAB_0046c118:
    iVar9 = FUN_0046d3b0(puVar16,uVar2,param_4,&local_38,0x18);
    if (iVar9 != -1) break;
    piVar25 = (int *)0x0;
    bVar6 = false;
    DAT_00529d80 = 1;
    iVar11 = -1;
  } while( true );
  piVar21 = (int *)0xffffffffffffffff;
  piVar22 = (int *)0x0;
  piVar25 = (int *)0x0;
  bVar6 = false;
  lVar26 = 0;
  *param_8 = 0;
  iVar11 = local_38._4_4_;
  if (local_38._4_4_ == -1) goto LAB_0046c278;
LAB_0046c164:
  if (local_38._4_4_ != 1) {
    lVar15 = tpidr_el0;
    iVar11 = 0;
    *(undefined4 *)((undefined *)0x80 + lVar15) = 0;
    goto LAB_0046c180;
  }
  uVar23 = (uint)local_28;
  lVar15 = (long)(int)local_30 + (long)local_30._4_4_ + (-param_6 & 7U);
  uVar24 = -(ulong)((uint)local_28 + 1 >> 0x1f) & 0xfffffff800000000 |
           (ulong)((uint)local_28 + 1) << 3;
  uVar18 = -(param_6 + lVar15) & 7;
  if (lVar15 + uVar24 + uVar18 <= param_7) {
    lVar15 = lVar13 + uVar24;
    *param_5 = lVar15;
    param_5[1] = lVar13;
    lVar20 = lVar15 + (int)local_30;
    uVar18 = lVar20 + (long)local_30._4_4_ + uVar18;
    param_5[3] = lVar20;
    *(undefined4 *)(param_5 + 2) = local_28._4_4_;
    if (lVar26 == 0) {
      lVar26 = (long)((int)local_30 + local_30._4_4_);
      local_20 = lVar15;
      lStack_18 = lVar26;
      if ((int)(uint)local_28 < 1) {
        uVar17 = 1;
      }
      else {
        if (bVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("alloca_aliases_len == 0","nscd_getserv_r.c",0xf9,"nscd_getserv_r");
        }
        uVar19 = -(ulong)((uint)local_28 >> 0x1f) & 0xfffffffc00000000 |
                 (local_28 & 0xffffffff) << 2;
        uVar24 = uVar19 + local_50;
        if ((uVar24 < 0x8001) || (iVar11 = FUN_004633d8(uVar24), iVar11 != 0)) {
          bVar6 = true;
          lVar15 = -(uVar19 + 0x1e & 0xfffffffffffffff0);
          piVar25 = (int *)(puVar8 + lVar15);
          puVar8 = puVar8 + lVar15;
          local_50 = uVar24;
        }
        else {
          piVar25 = (int *)FUN_00437870(uVar19);
          if (piVar25 == (int *)0x0) {
            iVar11 = 0xc;
            goto LAB_0046c180;
          }
        }
        lVar26 = lVar26 + uVar19;
        uVar17 = 2;
        local_10 = piVar25;
        uStack_8 = uVar19;
      }
      lVar15 = FUN_0046cb90(iVar9,&local_20,uVar17);
      iVar11 = -1;
      if (lVar26 != lVar15) goto LAB_0046c180;
      uVar23 = (uint)local_28;
    }
    else {
      FUN_00401d00(lVar15,lVar26,(long)((int)local_30 + local_30._4_4_));
    }
    lVar15 = (long)(int)uVar23;
    if (lVar15 < 1) {
      lVar15 = 0;
      lVar26 = 0;
    }
    else {
      lVar20 = 0;
      lVar26 = 0;
      do {
        uVar23 = piVar25[lVar20];
        lVar26 = lVar26 + (ulong)uVar23;
        *(ulong *)(param_5[1] + lVar20 * 8) = uVar18;
        lVar20 = lVar20 + 1;
        uVar18 = uVar18 + uVar23;
      } while (lVar15 != lVar20);
      lVar15 = lVar15 << 3;
    }
    *(undefined8 *)(param_5[1] + lVar15) = 0;
    if (piVar21 < (int *)((long)piVar22 + lVar26)) {
      if (piVar22 == (int *)0x0) {
LAB_0046c588:
        iVar11 = -1;
        goto LAB_0046c180;
      }
      goto LAB_0046c3dc;
    }
    if (uVar18 <= param_6 + param_7) {
      if (piVar22 == (int *)0x0) {
        if ((lVar26 != 0) &&
           (lVar15 = FUN_0046cac0(iVar9,*(undefined8 *)param_5[1],lVar26), lVar15 != lVar26))
        goto LAB_0046c588;
LAB_0046c458:
        iVar11 = 0;
        *param_8 = param_5;
        goto LAB_0046c180;
      }
      FUN_00401d00(*(undefined8 *)param_5[1],piVar22,lVar26);
      if ((*(char *)(*param_5 + (long)(int)local_30 + -1) == '\0') &&
         (*(char *)(param_5[3] + (long)local_30._4_4_ + -1) == '\0')) {
        if ((long)(int)(uint)local_28 < 1) goto LAB_0046c458;
        if (*(char *)(*(long *)param_5[1] + (ulong)(*piVar25 - 1)) == '\0') {
          lVar15 = 0;
          do {
            lVar15 = lVar15 + 1;
            if (lVar15 == (int)(uint)local_28) goto LAB_0046c458;
          } while (*(char *)(((long *)param_5[1])[lVar15] + (ulong)(piVar25[lVar15] - 1)) == '\0');
        }
      }
LAB_0046c3dc:
      iVar11 = (*(uint *)(*plVar12 + 8) == local_3c) - 2;
      goto LAB_0046c180;
    }
    if ((piVar22 != (int *)0x0) && (iVar11 = -2, *(uint *)(*plVar12 + 8) != local_3c))
    goto LAB_0046c180;
  }
  lVar15 = tpidr_el0;
  iVar11 = 0x22;
  *(undefined4 *)((undefined *)0x80 + lVar15) = 0x22;
  goto LAB_0046c180;
}

