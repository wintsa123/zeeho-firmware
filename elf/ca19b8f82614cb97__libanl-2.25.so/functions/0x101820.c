// 功能：功能未能确认；可见对 pthread_setcancelstate、CallSupervisor 的调用。
// rea decompile_all
// name: gai_suspend
// address: 0x101820
// body: available
// range: 0x101820-0x101aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c33d27703ae1f6ae2a6b59397861cb53f5ba755acdc5bc847363def5e90027b5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101a98 to 0x100e70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gai_suspend(gaicb **__list,int __ent,timespec *__timeout)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [12];
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  int *piVar11;
  long lVar12;
  bool bVar13;
  int iVar14;
  undefined1 auVar15 [12];
  long alStack_470 [128];
  int local_8;
  int local_4;
  
  lVar3 = -((long)__ent * 0x20 + 0x10);
  bVar13 = true;
  local_8 = 1;
  lVar4 = -((long)__ent * 8 + 0x16U & 0xfffffffffffffff0);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001130e8);
  if (0 < __ent) {
    lVar12 = 0;
    do {
      if ((*(long *)((long)__list + lVar12) != 0) &&
         (*(int *)(*(long *)((long)__list + lVar12) + 0x20) == -100)) {
        lVar8 = FUN_00101260();
        *(long *)((long)alStack_470 + lVar12 + lVar4 + lVar3 + 0x400) = lVar8;
        if (lVar8 != 0) {
          lVar2 = (long)alStack_470 + lVar12 * 4 + lVar3 + 0x400;
          bVar13 = false;
          *(undefined8 *)((long)alStack_470 + lVar12 * 4 + lVar3 + 0x400) =
               *(undefined8 *)(lVar8 + 0x18);
          *(int **)(lVar2 + 8) = &local_8;
          *(undefined8 *)(lVar2 + 0x10) = 0;
          *(undefined4 *)(lVar2 + 0x18) = 0;
          *(long *)(lVar8 + 0x18) = lVar2;
        }
      }
      lVar12 = lVar12 + 8;
    } while (((ulong)(__ent - 1) + 1) * 8 != lVar12);
    if (!bVar13) {
      pthread_setcancelstate(1,&local_4);
      iVar6 = local_8;
      iVar14 = 0;
      if (local_8 != 0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001130e8);
        piVar11 = &local_8;
        do {
          CallSupervisor(0);
          if (piVar11 < (int *)0xfffffffffffff001) {
            iVar6 = 0;
LAB_001019fc:
            if (iVar6 != 0 && iVar6 != -0xb) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("status == 0 || status == EAGAIN","gai_suspend.c",0x56,"gai_suspend");
            }
LAB_00101a08:
            pthread_mutex_lock((pthread_mutex_t *)&DAT_001130e8);
            goto LAB_001018d8;
          }
          iVar7 = (int)piVar11;
          auVar5._8_4_ = iVar7;
          auVar5._0_8_ = piVar11;
          auVar15._8_4_ = iVar7;
          auVar15._0_8_ = piVar11;
          if (iVar7 != -0xb) {
            if ((iVar7 != -4) && (auVar15 = auVar5, iVar7 != -0x6e)) {
              auVar15 = __libc_fatal(0x62,"The futex facility returned an unexpected error code.",
                                     (ulong)piVar11 & 0xffffffff,iVar6,__timeout);
            }
            iVar6 = auVar15._8_4_;
            if (auVar15._0_4_ != -0xb) {
              if (iVar6 == -4) {
                iVar14 = 4;
              }
              else {
                if (iVar6 != -0x6e) goto LAB_001019fc;
                iVar14 = 0xb;
              }
              goto LAB_00101a08;
            }
          }
          iVar6 = local_8;
        } while (local_8 != 0);
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001130e8);
      }
LAB_001018d8:
      lVar12 = 0;
      do {
        while ((((__list[lVar12] == (gaicb *)0x0 || (__list[lVar12]->__return != -100)) ||
                (lVar8 = *(long *)((long)alStack_470 + lVar12 * 8 + lVar4 + lVar3 + 0x400),
                lVar8 == 0)) || (plVar9 = *(long **)(lVar8 + 0x18), plVar9 == (long *)0x0))) {
LAB_001018e0:
          lVar12 = lVar12 + 1;
          if (__ent <= (int)lVar12) goto LAB_00101950;
        }
        plVar1 = (long *)((long)alStack_470 + lVar12 * 0x20 + lVar3 + 0x400);
        plVar10 = plVar9;
        if (plVar9 != plVar1) {
          while (plVar9 = (long *)*plVar10, plVar9 != (long *)0x0) {
            if (plVar9 == plVar1) goto LAB_00101938;
            plVar10 = plVar9;
          }
          goto LAB_001018e0;
        }
        plVar10 = (long *)(lVar8 + 0x18);
LAB_00101938:
        lVar12 = lVar12 + 1;
        *plVar10 = *plVar9;
      } while ((int)lVar12 < __ent);
LAB_00101950:
      pthread_setcancelstate(local_4,(int *)0x0);
      iVar6 = 0;
      if ((iVar14 != 0) && (iVar6 = -0x68, iVar14 != 4)) {
        iVar6 = -0xb;
      }
      goto LAB_00101970;
    }
  }
  iVar6 = -0x67;
LAB_00101970:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001130e8);
  return iVar6;
}

