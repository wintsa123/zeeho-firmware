// 功能：功能未能确认；可见对 openlog、open64 的调用。
// rea decompile_all
// name: FUN_0040ce60
// address: 0x40ce60
// body: available
// range: 0x40ce60-0x40d233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ce60(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  __pid_t _Var4;
  ulong uVar5;
  time_t tVar6;
  time_t tVar7;
  FILE *__stream;
  char *pcVar8;
  undefined1 *puVar9;
  tm *ptVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  undefined1 auStack_180 [88];
  long local_128;
  long local_100 [32];
  
  DAT_004be068._0_4_ = 8;
  _DAT_004be080 = "/var/spool/cron/crontabs";
  uVar5 = FUN_0047c67c(param_2,"^l:L:fbSc:",&DAT_004be068,&DAT_004be078,&DAT_004be080);
  if ((uVar5 & 4) == 0) {
    FUN_00485f60(4);
  }
  if (DAT_004be078 == 0) {
    openlog(DAT_004be028,3,0x48);
    DAT_004bdd40 = 2;
  }
  FUN_0040c40c();
  FUN_00409138(_DAT_004be080);
  FUN_0047bf10();
  _DAT_004be090 = FUN_00408bb4();
  FUN_0040c304("crond (busybox 1.29.3) started, log level %d",(undefined4)DAT_004be068);
  FUN_0040cdb8();
  iVar1 = open64("/crond.reboot",0x2c1,0);
  if (-1 < iVar1) {
    close(iVar1);
    FUN_0040c8d4(0xfffffffe);
  }
  uVar5 = 0x3c;
  tVar6 = time((time_t *)0x0);
  iVar1 = 0x3c;
  do {
    tVar7 = time((time_t *)0x0);
    iVar2 = 0;
    if (uVar5 != 0) {
      iVar2 = (int)(tVar7 / (long)uVar5);
    }
    sleep((int)uVar5 - ((int)tVar7 - iVar2 * (int)uVar5));
    tVar7 = time((time_t *)0x0);
    lVar13 = tVar7 - tVar6;
    FUN_0040c40c();
    iVar2 = FUN_004076b0(_DAT_004be080,auStack_180);
    if (iVar2 != 0) {
      local_128 = 0;
    }
    if (DAT_004be070 != local_128) {
      iVar1 = 1;
      DAT_004be070 = local_128;
    }
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      iVar1 = 0x3c;
      FUN_0040cdb8();
    }
    __stream = (FILE *)FUN_004860d0("cron.update");
    if (__stream != (FILE *)0x0) {
      unlink("cron.update");
      while (pcVar8 = fgets_unlocked((char *)local_100,0x100,__stream), pcVar8 != (char *)0x0) {
        puVar9 = (undefined1 *)FUN_00484f18(local_100);
        *puVar9 = 0;
        FUN_0040ca0c(local_100);
      }
      fclose(__stream);
    }
    FUN_0040c388("wakeup dt=%ld",lVar13);
    if (lVar13 + 0xe10U < 0x1c21) {
      if (0 < lVar13) {
        for (local_100[0] = (tVar6 / 0x3c) * 0x3c; local_100[0] <= tVar7;
            local_100[0] = local_100[0] + 0x3c) {
          if (tVar6 < local_100[0]) {
            ptVar10 = localtime(local_100);
            for (plVar11 = (long *)DAT_004be088; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11)
            {
              FUN_0040c388("file %s:",plVar11[2]);
              if (*(int *)(plVar11 + 4) == 0) {
                for (plVar12 = (long *)plVar11[1]; plVar12 != (long *)0x0;
                    plVar12 = (long *)*plVar12) {
                  FUN_0040c388(" line %s",plVar12[1]);
                  if ((((*(char *)((long)plVar12 + (long)ptVar10->tm_min + 0x6b) != '\0') &&
                       (*(char *)((long)plVar12 + (long)ptVar10->tm_hour + 0x33) != '\0')) &&
                      ((*(char *)((long)plVar12 + (long)ptVar10->tm_mday + 0x4b) != '\0' ||
                       (*(char *)((long)plVar12 + (long)ptVar10->tm_wday + 0x20) != '\0')))) &&
                     (*(char *)((long)plVar12 + (long)ptVar10->tm_mon + 0x27) != '\0')) {
                    FUN_0040c388(" job: %d %s",*(undefined4 *)(plVar12 + 2),plVar12[1]);
                    if (*(int *)(plVar12 + 2) < 1) {
                      if (*(int *)(plVar12 + 2) == 0) {
                        *(undefined4 *)(plVar12 + 2) = 0xffffffff;
                        *(undefined4 *)(plVar11 + 3) = 1;
                      }
                    }
                    else {
                      FUN_0040c304("user %s: process already running: %s",plVar11[2],plVar12[1]);
                    }
                  }
                }
              }
            }
          }
        }
        FUN_0040c8d4(0xffffffff);
        iVar2 = 0;
        for (plVar11 = (long *)DAT_004be088; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
          if (*(int *)((long)plVar11 + 0x1c) != 0) {
            plVar12 = (long *)plVar11[1];
            *(undefined4 *)((long)plVar11 + 0x1c) = 0;
            for (; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
              if (0 < *(__pid_t *)(plVar12 + 2)) {
                _Var4 = waitpid(*(__pid_t *)(plVar12 + 2),(int *)0x0,1);
                if ((_Var4 < 0) || (_Var4 == *(int *)(plVar12 + 2))) {
                  *(undefined4 *)(plVar12 + 2) = 0;
                }
                else {
                  *(undefined4 *)((long)plVar11 + 0x1c) = 1;
                }
              }
            }
            iVar2 = iVar2 + *(int *)((long)plVar11 + 0x1c);
          }
        }
        uVar3 = 0x3c;
        if (0 < iVar2) {
          uVar3 = 10;
        }
        uVar5 = (ulong)uVar3;
      }
    }
    else {
      FUN_00408420("time disparity of %ld minutes detected",lVar13 / 0x3c);
    }
    tVar6 = tVar7;
  } while( true );
}

