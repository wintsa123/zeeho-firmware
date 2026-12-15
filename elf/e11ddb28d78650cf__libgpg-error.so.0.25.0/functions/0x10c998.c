// 功能：功能未能确认；可见对 __errno_location、select 的调用。
// rea decompile_all
// name: gpgrt_poll
// address: 0x10c998
// body: available
// range: 0x10c998-0x10c99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gpgrt_poll(long *param_1,ulong param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  fd_set *__readfds;
  fd_set *__writefds;
  fd_set *__exceptfds;
  timeval *__timeout;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  int iVar14;
  timeval tStack_190;
  fd_set fStack_180;
  fd_set fStack_100;
  fd_set fStack_80;
  
  if (param_1 == (long *)0x0) {
    piVar10 = __errno_location();
    iVar6 = -1;
    *piVar10 = 0x16;
  }
  else {
    plVar9 = param_1;
    while (plVar9 + 2 != param_1 + (param_2 & 0xffffffff) * 2 + 2) {
      *(byte *)((long)plVar9 + 9) = *(byte *)((long)plVar9 + 9) & 0xf0;
      *(byte *)((long)plVar9 + 10) = *(byte *)((long)plVar9 + 10) & 0xf8;
      plVar9 = plVar9 + 2;
    }
    iVar14 = 0;
    for (plVar9 = param_1; plVar9 != param_1 + (param_2 & 0xffffffff) * 2; plVar9 = plVar9 + 2) {
      if (((-1 < *(char *)((long)plVar9 + 10)) && ((*(byte *)(plVar9 + 1) & 1) != 0)) &&
         (iVar6 = FUN_00108730(*plVar9), iVar6 != 0)) {
        iVar14 = iVar14 + 1;
        *(byte *)((long)plVar9 + 9) = *(byte *)((long)plVar9 + 9) | 1;
      }
    }
    uVar7 = 0;
    bVar5 = false;
    bVar4 = false;
    bVar2 = false;
    for (plVar13 = param_1; plVar9 != plVar13; plVar13 = plVar13 + 2) {
      if ((-1 < *(char *)((long)plVar13 + 10)) &&
         (uVar8 = FUN_001086ac(*plVar13), uVar8 != 0xffffffff)) {
        bVar3 = *(byte *)(plVar13 + 1);
        if ((bVar3 & 1) != 0) {
          if (!bVar2) {
            lVar11 = 0;
            do {
              fStack_180.fds_bits[lVar11] = 0;
              lVar11 = lVar11 + 1;
            } while (lVar11 != 0x10);
          }
          uVar1 = uVar8 & 0x3f;
          if (-1 < (int)-uVar8) {
            uVar1 = -(-uVar8 & 0x3f);
          }
          if ((int)uVar7 < (int)uVar8) {
            uVar7 = uVar8;
          }
          bVar2 = true;
          uVar12 = -(ulong)((uint)((int)uVar8 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                   (ulong)(uint)((int)uVar8 / 0x40) << 3;
          *(ulong *)((long)fStack_180.fds_bits + uVar12) =
               1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)fStack_180.fds_bits + uVar12);
        }
        if ((bVar3 >> 1 & 1) != 0) {
          if (!bVar4) {
            lVar11 = 0;
            do {
              fStack_100.fds_bits[lVar11] = 0;
              lVar11 = lVar11 + 1;
            } while (lVar11 != 0x10);
          }
          uVar1 = uVar8 & 0x3f;
          if (-1 < (int)-uVar8) {
            uVar1 = -(-uVar8 & 0x3f);
          }
          if ((int)uVar7 < (int)uVar8) {
            uVar7 = uVar8;
          }
          bVar4 = true;
          uVar12 = -(ulong)((uint)((int)uVar8 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                   (ulong)(uint)((int)uVar8 / 0x40) << 3;
          *(ulong *)((long)fStack_100.fds_bits + uVar12) =
               1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)fStack_100.fds_bits + uVar12);
        }
        if ((bVar3 >> 2 & 1) != 0) {
          if (!bVar5) {
            lVar11 = 0;
            do {
              fStack_80.fds_bits[lVar11] = 0;
              lVar11 = lVar11 + 1;
            } while (lVar11 != 0x10);
          }
          uVar1 = uVar8 & 0x3f;
          if (-1 < (int)-uVar8) {
            uVar1 = -(-uVar8 & 0x3f);
          }
          if ((int)uVar7 < (int)uVar8) {
            uVar7 = uVar8;
          }
          bVar5 = true;
          uVar12 = -(ulong)((uint)((int)uVar8 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                   (ulong)(uint)((int)uVar8 / 0x40) << 3;
          *(ulong *)((long)fStack_80.fds_bits + uVar12) =
               1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)fStack_80.fds_bits + uVar12);
        }
      }
    }
    FUN_0010d4e4();
    __readfds = &fStack_180;
    if (!bVar2) {
      __readfds = (fd_set *)0x0;
    }
    __writefds = &fStack_100;
    if (!bVar4) {
      __writefds = (fd_set *)0x0;
    }
    __exceptfds = &fStack_80;
    if (!bVar5) {
      __exceptfds = (fd_set *)0x0;
    }
    __timeout = &tStack_190;
    if (param_3 == -1) {
      __timeout = (timeval *)0x0;
    }
    do {
      tStack_190.tv_sec = (long)(param_3 / 1000);
      tStack_190.tv_usec = (long)((param_3 % 1000) * 1000);
      iVar6 = select(uVar7 + 1,__readfds,__writefds,__exceptfds,__timeout);
      if (iVar6 != -1) break;
      piVar10 = __errno_location();
    } while (*piVar10 == 4);
    FUN_0010d4f8();
    if ((iVar6 != -1) && (iVar6 != 0)) {
      iVar6 = iVar14;
      for (; plVar13 != param_1; param_1 = param_1 + 2) {
        if (-1 < *(char *)((long)param_1 + 10)) {
          uVar7 = FUN_001086ac(*param_1);
          if (uVar7 == 0xffffffff) {
            *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) | 1;
          }
          else {
            bVar2 = (*(byte *)(*(long *)(*param_1 + 0x48) + 0x20b8) >> 2 & 1) != 0;
            if (bVar2) {
              *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) | 2;
            }
            bVar3 = *(byte *)(param_1 + 1);
            if ((bVar3 & 1) != 0) {
              uVar8 = uVar7 & 0x3f;
              if (-1 < (int)-uVar7) {
                uVar8 = -(-uVar7 & 0x3f);
              }
              if ((1L << ((ulong)uVar8 & 0x3f) & fStack_180.fds_bits[(int)uVar7 / 0x40]) != 0) {
                bVar2 = true;
                *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) | 1;
              }
            }
            if ((bVar3 >> 1 & 1) != 0) {
              uVar8 = uVar7 & 0x3f;
              if (-1 < (int)-uVar7) {
                uVar8 = -(-uVar7 & 0x3f);
              }
              if ((1L << ((ulong)uVar8 & 0x3f) & fStack_100.fds_bits[(int)uVar7 / 0x40]) != 0) {
                bVar2 = true;
                *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) | 2;
              }
            }
            if ((bVar3 >> 2 & 1) != 0) {
              uVar8 = uVar7 & 0x3f;
              if (-1 < (int)-uVar7) {
                uVar8 = -(-uVar7 & 0x3f);
              }
              if ((1L << ((ulong)uVar8 & 0x3f) & fStack_80.fds_bits[(int)uVar7 / 0x40]) != 0) {
                *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) | 4;
                goto LAB_00109ad4;
              }
            }
            if (!bVar2) goto LAB_00109d74;
          }
LAB_00109ad4:
          iVar6 = iVar6 + 1;
        }
LAB_00109d74:
      }
    }
  }
  return iVar6;
}

