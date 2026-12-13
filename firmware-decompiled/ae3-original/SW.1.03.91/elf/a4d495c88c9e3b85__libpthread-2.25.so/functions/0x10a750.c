// 功能：功能未能确认；可见对 CallSupervisor、__pthread_tpp_change_priority 的调用。
// rea decompile_all
// name: __pthread_mutex_unlock_full
// address: 0x10a750
// body: available
// range: 0x10a750-0x10ab8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a92c to 0x112448 __pthread_tpp_change_priority (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __pthread_mutex_unlock_full(undefined8 param_1,uint *param_2,ulong param_3)

{
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined8 in_x5;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar10 = param_2[4];
  uVar11 = uVar10 & 0x7f;
  iVar7 = (int)param_3;
  if (uVar11 < 0x24) {
    if (uVar11 < 0x22) {
      if (uVar11 < 0x14) {
        if ((uVar11 < 0x12) && (uVar11 != 0x10)) {
          if (uVar11 != 0x11) goto LAB_0010aab8;
          lVar4 = tpidr_el0;
          lVar12 = lVar4 + -0x800;
          if (((*param_2 & 0x3fffffff) == *(uint *)(lVar4 + -0x620)) && (param_2[2] == 0x7fffffff))
          {
            uVar10 = param_2[1];
            uVar11 = 0x7ffffffe;
            param_2[1] = uVar10 - 1;
            if (uVar10 - 1 != 0) goto LAB_0010ab28;
          }
          else {
            uVar9 = 1;
            if (*(uint *)(lVar4 + -0x620) != param_2[2]) goto LAB_0010a8ac;
            uVar10 = param_2[1];
            uVar11 = 0;
            param_2[1] = uVar10 - 1;
            if (uVar10 - 1 != 0) goto LAB_0010aa00;
          }
        }
        else {
          lVar4 = tpidr_el0;
          lVar12 = lVar4 + -0x800;
          uVar9 = 1;
          if (*param_2 == 0 || (*param_2 & 0x3fffffff) != *(uint *)(lVar4 + -0x620))
          goto LAB_0010a8ac;
          uVar11 = 0x7ffffffe;
          if (param_2[2] != 0x7fffffff) {
            uVar11 = 0;
          }
        }
        *(uint **)(lVar12 + 0x200) = param_2 + 8;
        uVar1 = *(ulong *)(param_2 + 8);
        *(undefined8 *)((uVar1 & 0xfffffffffffffffe) - 8) = *(undefined8 *)(param_2 + 6);
        *(ulong *)(*(ulong *)(param_2 + 6) & 0xfffffffffffffffe) = uVar1;
        param_2[2] = uVar11;
        param_2[6] = 0;
        param_2[7] = 0;
        param_2[8] = 0;
        param_2[9] = 0;
        if (iVar7 != 0) {
          param_2[3] = param_2[3] - 1;
        }
        do {
          uVar11 = *param_2;
          param_3 = (ulong)uVar11;
          cVar3 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(param_2,0x10);
          if (bVar6) {
            *param_2 = 0;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)uVar11 < 0) {
          param_3 = 1;
          CallSupervisor(0);
        }
        uVar9 = 0;
        *(undefined8 *)(lVar12 + 0x200) = 0;
        goto LAB_0010a8ac;
      }
      if (uVar11 == 0x20) goto LAB_0010aa08;
      if (uVar11 != 0x21) goto LAB_0010aab8;
      lVar4 = tpidr_el0;
      lVar12 = lVar4 + -0x800;
      uVar9 = 1;
      if (param_2[2] != *(uint *)(lVar4 + -0x620)) goto LAB_0010a8ac;
      uVar11 = param_2[1];
      param_2[1] = uVar11 - 1;
      if (uVar11 - 1 != 0) goto LAB_0010aa00;
      uVar11 = 0;
      goto LAB_0010a9b0;
    }
LAB_0010aa08:
    lVar4 = tpidr_el0;
    lVar12 = lVar4 + -0x800;
    uVar9 = 1;
    if (*param_2 == 0 || (*param_2 & 0x3fffffff) != *(uint *)(lVar4 + -0x620)) {
LAB_0010a8ac:
      auVar13._8_8_ = param_3;
      auVar13._0_8_ = uVar9;
      return auVar13;
    }
    uVar11 = uVar10 & 0x10;
    if ((uVar10 >> 4 & 1) != 0) {
      uVar11 = 0x7ffffffe;
      if (param_2[2] != 0x7fffffff) {
        uVar11 = 0;
      }
      goto LAB_0010aa48;
    }
LAB_0010ab40:
    param_2[2] = uVar11;
    if (iVar7 != 0) {
      uVar8 = 0;
      goto LAB_0010a9b8;
    }
LAB_0010ab30:
    uVar11 = uVar10 & 0x80;
  }
  else {
    if (0x33 < uVar11) {
      if (uVar11 != 0x41) {
        if (uVar11 < 0x42) {
          if (uVar11 != 0x40) {
LAB_0010aab8:
            auVar14._8_8_ = param_3;
            auVar14._0_8_ = 0x16;
            return auVar14;
          }
        }
        else if (uVar11 == 0x42) {
          lVar4 = tpidr_el0;
          uVar9 = 1;
          if ((param_2[2] != *(uint *)(lVar4 + -0x620)) ||
             (uVar10 = *param_2, (uVar10 & 0x7ffff) == 0)) goto LAB_0010a8ac;
        }
        else if (uVar11 != 0x43) goto LAB_0010aab8;
LAB_0010a8bc:
        param_2[2] = 0;
        if (iVar7 != 0) {
          param_2[3] = param_2[3] - 1;
        }
        uVar11 = *param_2;
        do {
          uVar8 = uVar11;
          uVar11 = *param_2;
          bVar6 = false;
          if (uVar11 == uVar8) {
            bVar2 = 1;
            bVar6 = (bool)ExclusiveMonitorPass(param_2,0x10);
            if (bVar6) {
              *param_2 = uVar8 & 0xfff80000;
              bVar2 = ExclusiveMonitorsStatus();
            }
            uVar10 = (uint)bVar2;
            bVar6 = bVar2 == 0;
          }
        } while (!bVar6);
        if (1 < (uVar11 & 0x7ffff)) {
          in_x5 = 0x81;
          uVar11 = 1;
          uVar10 = 0;
          param_1 = 0x62;
          CallSupervisor(0);
        }
        auVar14 = __pthread_tpp_change_priority
                            (param_1,(int)uVar8 >> 0x13,0xffffffff,uVar11,uVar10,uVar8 & 0xfff80000,
                             in_x5);
        return auVar14;
      }
      lVar4 = tpidr_el0;
      uVar9 = 1;
      uVar10 = *(uint *)(lVar4 + -0x620);
      if (param_2[2] != uVar10) goto LAB_0010a8ac;
      uVar11 = param_2[1];
      param_2[1] = uVar11 - 1;
      if (uVar11 - 1 == 0) goto LAB_0010a8bc;
      goto LAB_0010aa00;
    }
    if ((0x31 < uVar11) || (uVar11 == 0x30)) goto LAB_0010aa08;
    if (uVar11 != 0x31) goto LAB_0010aab8;
    lVar4 = tpidr_el0;
    lVar12 = lVar4 + -0x800;
    if (((*param_2 & 0x3fffffff) == *(uint *)(lVar4 + -0x620)) && (param_2[2] == 0x7fffffff)) {
      uVar11 = param_2[1];
      param_2[1] = uVar11 - 1;
      if (uVar11 - 1 != 0) {
LAB_0010ab28:
        uVar9 = 0x83;
        goto LAB_0010a8ac;
      }
      if ((uVar10 >> 4 & 1) != 0) {
        uVar11 = 0x7ffffffe;
        goto LAB_0010aa48;
      }
      uVar11 = 0x7ffffffe;
      goto LAB_0010ab40;
    }
    uVar9 = 1;
    if (*(uint *)(lVar4 + -0x620) != param_2[2]) goto LAB_0010a8ac;
    uVar10 = param_2[1];
    uVar11 = 0;
    param_2[1] = uVar10 - 1;
    if (uVar10 - 1 != 0) goto LAB_0010aa00;
LAB_0010aa48:
    *(ulong *)(lVar12 + 0x200) = (ulong)(param_2 + 8) | 1;
    uVar1 = *(ulong *)(param_2 + 8);
    *(undefined8 *)((uVar1 & 0xfffffffffffffffe) - 8) = *(undefined8 *)(param_2 + 6);
    *(ulong *)(*(ulong *)(param_2 + 6) & 0xfffffffffffffffe) = uVar1;
    uVar10 = param_2[4];
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
LAB_0010a9b0:
    uVar8 = uVar10 & 0x10;
    param_2[2] = uVar11;
    if (iVar7 != 0) {
LAB_0010a9b8:
      param_2[3] = param_2[3] - 1;
    }
    uVar11 = 0x80;
    if (uVar8 == 0) goto LAB_0010ab30;
  }
  uVar10 = *param_2;
  do {
    if (((int)uVar10 < 0) || (param_3 = (ulong)uVar10, uVar10 != *(uint *)(lVar12 + 0x1e0))) {
      param_3 = (ulong)(int)(uVar11 ^ 0x87);
      CallSupervisor(0);
      *(undefined8 *)(lVar12 + 0x200) = 0;
      goto LAB_0010aa00;
    }
    uVar8 = *param_2;
    bVar6 = false;
    if (uVar8 == uVar10) {
      cVar3 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar6) {
        *param_2 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
      bVar6 = cVar3 == '\0';
    }
    uVar10 = uVar8;
  } while (!bVar6);
  *(undefined8 *)(lVar12 + 0x200) = 0;
LAB_0010aa00:
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_3;
  return auVar5 << 0x40;
}

