// 功能：功能未能确认；可见对 CsrEventWait、CsrPanic 的调用。
// rea decompile_all
// name: CsrSchedLoop
// address: 0x517650
// body: available
// range: 0x517650-0x517b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x517b94 to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrSchedLoop(char *param_1)

{
  char *pcVar1;
  byte bVar2;
  undefined2 uVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  undefined8 *puVar7;
  code *pcVar8;
  ulong extraout_x1;
  ulong uVar9;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  undefined8 uVar10;
  ulong extraout_x1_03;
  ushort uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  uint local_4;
  
  pcVar1 = param_1 + 0x60;
  sVar5 = CsrEventWait(pcVar1,0xffffffff,&local_4);
  if (sVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"Event wait failed");
  }
  if ((local_4 & 0xfff7ffff) == 0) {
    uVar11 = *(ushort *)(param_1 + 0x41a);
    *param_1 = '\x01';
    uVar9 = 0;
  }
  else {
    CsrEventSet(pcVar1,local_4 & 0xfff7ffff);
    uVar11 = *(ushort *)(param_1 + 0x41a);
    *param_1 = '\x01';
    uVar9 = extraout_x1_03;
  }
  if (uVar11 == 0) {
    cVar4 = '\x01';
  }
  else {
    uVar15 = (uint)uVar11;
    uVar17 = 0;
    do {
      pcVar8 = *(code **)(*(long *)(param_1 + 0x18) + uVar17 * 0x38);
      *(ushort *)(param_1 + 2) = (ushort)uVar17 | (ushort)(byte)param_1[1] << 0xb;
      uVar9 = 0;
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(*(long *)(param_1 + 0x18) + uVar17 * 0x38 + 0x18);
        uVar15 = (uint)*(ushort *)(param_1 + 0x41a);
        uVar9 = extraout_x1;
      }
      uVar6 = (int)uVar17 + 1;
      param_1[2] = -1;
      param_1[3] = -1;
      uVar17 = (ulong)(ushort)uVar6;
    } while ((uVar6 & 0xffff) < uVar15);
    cVar4 = *param_1;
  }
  uVar17 = 0;
  while (cVar4 != '\0') {
    if (*(int *)(param_1 + 4) == 0) {
LAB_0051779c:
      if (*(long *)(param_1 + 0x3f8) == 0) {
        uVar9 = 0xffff;
      }
      else {
        uVar15 = CsrTimeGet(0,uVar9);
        lVar14 = *(long *)(param_1 + 0x3f8);
        if (*(uint *)(param_1 + 0x408) < *(uint *)(lVar14 + 0x24)) {
          uVar15 = (*(int *)(lVar14 + 0x20) - uVar15) + 0x3e6;
        }
        else {
          uVar9 = 0;
          if (*(uint *)(lVar14 + 0x20) <= uVar15) goto LAB_005177e4;
          uVar15 = (*(uint *)(lVar14 + 0x20) - uVar15) + 999;
        }
        uVar6 = (uint)(ushort)((ulong)uVar15 / 1000);
        if (0xfffe < (uint)((ulong)uVar15 / 1000)) {
          uVar6 = 0xfffe;
        }
        uVar9 = (ulong)uVar6;
      }
    }
    else {
      lVar14 = *(long *)(param_1 + 0x18);
      uVar9 = uVar17;
      do {
        while (uVar11 = (ushort)uVar9, (uint)uVar9 < (uint)*(ushort *)(param_1 + 0x41a)) {
          uVar17 = (ulong)(ushort)(uVar11 + 1);
          lVar18 = lVar14 + uVar9 * 0x38;
          uVar9 = uVar17;
          if (*(long *)(lVar18 + 0x20) != 0) goto LAB_00517770;
        }
        uVar17 = 1;
        uVar11 = 0;
        lVar18 = lVar14;
        uVar9 = uVar17;
      } while (*(long *)(lVar14 + 0x20) == 0);
LAB_00517770:
      pcVar8 = *(code **)(lVar18 + 0x10);
      *(ushort *)(param_1 + 2) = uVar11 | (ushort)(byte)param_1[1] << 0xb;
      (*pcVar8)();
      param_1[2] = -1;
      param_1[3] = -1;
      uVar9 = 0;
      if (*(int *)(param_1 + 4) == 0) goto LAB_0051779c;
    }
LAB_005177e4:
    sVar5 = CsrEventWait(pcVar1,uVar9,&local_4);
    uVar9 = extraout_x1_00;
    if (sVar5 == 0) {
      uVar15 = local_4 & 0xffff;
      if ((local_4 & 0xffff) != 0) {
        uVar19 = 1;
        uVar6 = *(uint *)(DAT_0072e838 + 0x3e70);
        lVar14 = DAT_0072e838;
        lVar18 = DAT_0072e838;
        if ((local_4 & 0xffff & uVar6) != 0) goto LAB_00517858;
        do {
          uVar6 = uVar19;
          while( true ) {
            uVar19 = uVar6 + 1;
            lVar14 = lVar18 + (ulong)uVar6 * 0x28;
            uVar6 = *(uint *)(lVar14 + 0x3e70);
            if ((uVar15 & uVar6) == 0) break;
LAB_00517858:
            uVar15 = uVar15 & (uVar6 ^ 0xffffffff);
            *(undefined2 *)(param_1 + 2) = *(undefined2 *)(lVar14 + 0x3e60);
            (**(code **)(lVar14 + 0x3e78))(*(undefined8 *)(lVar14 + 16000));
            param_1[2] = -1;
            param_1[3] = -1;
            uVar9 = extraout_x1_01;
            if (uVar15 == 0) goto LAB_00517ad4;
            lVar18 = DAT_0072e838;
            uVar6 = uVar19;
          }
        } while( true );
      }
LAB_00517ad4:
      if ((local_4 >> 0x12 & 1) != 0) {
        CsrMutexLock(param_1 + 0x20);
        if (*(undefined8 **)(param_1 + 0x50) != (undefined8 *)0x0) {
          iVar13 = *(int *)(param_1 + 4);
          lVar14 = *(long *)(param_1 + 0x18);
          puVar7 = *(undefined8 **)(param_1 + 0x50);
          do {
            iVar13 = iVar13 + 1;
            puVar16 = (undefined8 *)*puVar7;
            *puVar7 = 0;
            lVar18 = lVar14 + (ulong)*(ushort *)((long)puVar7 + 0x12) * 0x38;
            if (*(undefined8 **)(lVar18 + 0x28) == (undefined8 *)0x0) {
              *(undefined8 **)(lVar18 + 0x20) = puVar7;
              *(undefined8 **)(lVar18 + 0x28) = puVar7;
            }
            else {
              **(undefined8 **)(lVar18 + 0x28) = puVar7;
              *(undefined8 **)(lVar18 + 0x28) = puVar7;
            }
            puVar7 = puVar16;
          } while (puVar16 != (undefined8 *)0x0);
          *(int *)(param_1 + 4) = iVar13;
          param_1[0x50] = '\0';
          param_1[0x51] = '\0';
          param_1[0x52] = '\0';
          param_1[0x53] = '\0';
          param_1[0x54] = '\0';
          param_1[0x55] = '\0';
          param_1[0x56] = '\0';
          param_1[0x57] = '\0';
        }
        param_1[0x58] = '\0';
        param_1[0x59] = '\0';
        param_1[0x5a] = '\0';
        param_1[0x5b] = '\0';
        param_1[0x5c] = '\0';
        param_1[0x5d] = '\0';
        param_1[0x5e] = '\0';
        param_1[0x5f] = '\0';
        CsrMutexUnlock(param_1 + 0x20);
        uVar9 = extraout_x1_02;
      }
      if ((local_4 >> 0x14 & 1) != 0) {
        *param_1 = '\0';
        CsrEventSet(DAT_0072e838 + 0x4110,1 << (ulong)((byte)param_1[1] & 0x1f) | 0x200000);
        break;
      }
    }
    lVar14 = *(long *)(param_1 + 0x3f8);
    while (lVar14 != 0) {
      uVar6 = CsrTimeGet(0);
      uVar15 = *(uint *)(param_1 + 0x408);
      if (uVar6 < *(uint *)(param_1 + 0x40c)) {
        uVar15 = uVar15 + 1;
        *(uint *)(param_1 + 0x408) = uVar15;
      }
      uVar9 = (ulong)uVar15;
      lVar18 = *(long *)(param_1 + 0x3f8);
      *(uint *)(param_1 + 0x40c) = uVar6;
      if ((uVar15 < *(uint *)(lVar18 + 0x24)) ||
         ((*(uint *)(lVar18 + 0x24) == uVar15 &&
          (uVar9 = (ulong)*(uint *)(lVar18 + 0x20), uVar6 < *(uint *)(lVar18 + 0x20))))) break;
      *(undefined1 *)(lVar18 + 0x30) = 0;
      puVar7 = *(undefined8 **)(lVar18 + 8);
      *(undefined8 **)(param_1 + 0x3f8) = puVar7;
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0;
      }
      uVar10 = *(undefined8 *)(lVar18 + 0x18);
      uVar3 = *(undefined2 *)(lVar18 + 0x2e);
      pcVar8 = *(code **)(lVar18 + 0x10);
      *(undefined2 *)(param_1 + 2) = *(undefined2 *)(lVar18 + 0x2c);
      (*pcVar8)(uVar3,uVar10);
      param_1[2] = -1;
      param_1[3] = -1;
      uVar9 = *(ulong *)(param_1 + 0x400);
      lVar14 = *(long *)(param_1 + 0x3f8);
      *(ulong *)(lVar18 + 8) = uVar9;
      *(long *)(param_1 + 0x400) = lVar18;
    }
    cVar4 = *param_1;
  }
  do {
    local_4 = 0;
    sVar5 = CsrEventWait(pcVar1,0xffffffff,&local_4);
    if (sVar5 != 0) {
      return;
    }
  } while ((local_4 >> 0x16 & 1) == 0);
  if (*(undefined8 **)(param_1 + 0x50) != (undefined8 *)0x0) {
    lVar14 = *(long *)(param_1 + 0x18);
    puVar7 = *(undefined8 **)(param_1 + 0x50);
    iVar13 = *(int *)(param_1 + 4);
    do {
      while( true ) {
        iVar12 = iVar13;
        puVar16 = (undefined8 *)*puVar7;
        *puVar7 = 0;
        lVar18 = lVar14 + (ulong)*(ushort *)((long)puVar7 + 0x12) * 0x38;
        if (*(undefined8 **)(lVar18 + 0x28) != (undefined8 *)0x0) break;
        *(undefined8 **)(lVar18 + 0x20) = puVar7;
        *(undefined8 **)(lVar18 + 0x28) = puVar7;
        puVar7 = puVar16;
        iVar13 = iVar12 + 1;
        if (puVar16 == (undefined8 *)0x0) goto LAB_00517964;
      }
      **(undefined8 **)(lVar18 + 0x28) = puVar7;
      *(undefined8 **)(lVar18 + 0x28) = puVar7;
      puVar7 = puVar16;
      iVar13 = iVar12 + 1;
    } while (puVar16 != (undefined8 *)0x0);
LAB_00517964:
    *(int *)(param_1 + 4) = iVar12 + 1;
    param_1[0x50] = '\0';
    param_1[0x51] = '\0';
    param_1[0x52] = '\0';
    param_1[0x53] = '\0';
    param_1[0x54] = '\0';
    param_1[0x55] = '\0';
    param_1[0x56] = '\0';
    param_1[0x57] = '\0';
  }
  uVar15 = (uint)*(ushort *)(param_1 + 0x41a);
  uVar9 = 0;
  if (*(ushort *)(param_1 + 0x41a) != 0) {
    do {
      lVar14 = *(long *)(param_1 + 0x18) + uVar9 * 0x38;
      pcVar8 = *(code **)(lVar14 + 8);
      if (pcVar8 != (code *)0x0) {
        *(ushort *)(param_1 + 2) = (ushort)uVar9 | (ushort)(byte)param_1[1] << 0xb;
        (*pcVar8)(lVar14 + 0x18);
        param_1[2] = -1;
        param_1[3] = -1;
        uVar15 = (uint)*(ushort *)(param_1 + 0x41a);
      }
      uVar6 = (int)uVar9 + 1;
      uVar9 = (ulong)(byte)uVar6;
    } while ((uVar6 & 0xff) < uVar15);
  }
  bVar2 = param_1[200];
  uVar15 = 1;
  if (bVar2 != 0) {
    do {
      lVar14 = (long)(int)uVar15;
      uVar15 = uVar15 + 1 & 0xff;
      CsrPmemFree(*(undefined8 *)(param_1 + (lVar14 + 0x1a) * 8));
    } while (uVar15 <= bVar2);
  }
  CsrEventSet(DAT_0072e838 + 0x4110,1 << (ulong)((byte)param_1[1] & 0x1f) | 0x800000);
  return;
}

