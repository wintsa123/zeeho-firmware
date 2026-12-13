// 功能：功能未能确认；可见对 kill、usleep 的调用。
// rea decompile_all
// name: FUN_0040fd18
// address: 0x40fd18
// body: available
// range: 0x40fd18-0x41016b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040fd18(undefined8 param_1,long param_2,int param_3,char *param_4)

{
  int iVar1;
  bool bVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ssize_t sVar9;
  pollfd *ppVar10;
  int *piVar11;
  char *pcVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  pollfd *ppVar16;
  ulong uVar17;
  ushort local_32;
  int local_30;
  int local_2c;
  long local_28;
  long local_20;
  void *local_18;
  char acStack_10 [16];
  
  local_30 = 0;
  local_18 = (void *)0x0;
  lVar8 = FUN_0040f810(param_4);
  if ((-1 < lVar8) && (iVar4 = kill((__pid_t)lVar8,10), -1 < iVar4)) {
    usleep(1000);
    lVar8 = FUN_0040f810(param_4);
    if (-1 < lVar8) {
      return 0;
    }
  }
  DAT_00424448 = 1;
  signal(6,(__sighandler_t)&LAB_0040f5a8);
  signal(0xf,(__sighandler_t)&LAB_0040f5a8);
  signal(2,(__sighandler_t)&LAB_0040f5a8);
  signal(10,(__sighandler_t)&LAB_0040f590);
  signal(0xc,(__sighandler_t)&LAB_0040f570);
  _Var3 = getpid();
  sprintf(acStack_10,"%10li\n",(long)_Var3);
  iVar4 = open64(param_4,0xc1,0x180);
  if (-1 < iVar4) {
    sVar9 = write(iVar4,acStack_10,0xb);
    if ((int)sVar9 != 0xb) {
      unlink(param_4);
    }
    close(iVar4);
  }
  time(&local_28);
  bVar2 = false;
  iVar4 = 0;
  ppVar16 = (pollfd *)0x0;
LAB_0040fe3c:
  do {
    while (ppVar10 = ppVar16, DAT_00424444 != 0) {
      if (DAT_00424440 == 0) goto LAB_0040ff0c;
LAB_00410098:
      DAT_00424440 = 0;
      bVar2 = false;
      FUN_0040a268(param_1,param_2);
      ppVar16 = ppVar10;
    }
    if (DAT_00424440 != 0) goto LAB_00410098;
    if (DAT_00424448 != 0) {
      if (param_2 == 0) {
        local_2c = -1;
        while ((iVar5 = snd_card_next(&local_2c), -1 < iVar5 && (-1 < local_2c))) {
          sprintf(acStack_10,"%i",local_2c);
          FUN_0040f6dc(&local_18,&local_30,acStack_10);
        }
      }
      else {
        FUN_0040f6dc(&local_18,&local_30,param_2);
      }
      snd_config_update_free_global();
      DAT_00424448 = 0;
    }
    uVar17 = 0;
    for (lVar8 = 0; iVar5 = (int)uVar17, (int)lVar8 < local_30; lVar8 = lVar8 + 1) {
      lVar13 = *(long *)((long)local_18 + lVar8 * 8);
      if (lVar13 != 0) {
        uVar17 = (ulong)(uint)(iVar5 + *(int *)(lVar13 + 4));
      }
    }
    if (iVar4 < iVar5) {
      ppVar10 = realloc(ppVar16,-(uVar17 >> 0x1f) & 0xfffffff800000000 | uVar17 << 3);
      if (ppVar10 == (pollfd *)0x0) {
        FUN_0040af80("state_daemon",0x192,"No enough memory...");
        goto LAB_0040ff0c;
      }
      iVar4 = iVar5;
    }
    iVar7 = 0;
    for (lVar8 = 0; ppVar16 = ppVar10, (int)lVar8 < local_30; lVar8 = lVar8 + 1) {
      lVar13 = *(long *)((long)local_18 + lVar8 * 8);
      if (lVar13 != 0) {
        iVar6 = snd_ctl_poll_descriptors(*(undefined8 *)(lVar13 + 8),ppVar10 + iVar7,iVar5 - iVar7);
        iVar1 = *(int *)(*(long *)((long)local_18 + lVar8 * 8) + 4);
        if (iVar1 != iVar6) {
          pcVar12 = "poll prepare failed: %i";
          uVar14 = 0x19b;
          goto LAB_00410044;
        }
        iVar7 = iVar7 + iVar1;
      }
    }
    iVar5 = poll(ppVar10,(long)iVar7,(param_3 / 2) * 1000);
    if (-1 < iVar5) {
      time(&local_20);
      iVar5 = 0;
      for (lVar8 = 0; (int)lVar8 < local_30; lVar8 = lVar8 + 1) {
        lVar15 = lVar8 * 8;
        lVar13 = *(long *)((long)local_18 + lVar15);
        if (lVar13 != 0) {
          iVar6 = snd_ctl_poll_descriptors_revents
                            (*(undefined8 *)(lVar13 + 8),ppVar10 + iVar5,*(undefined4 *)(lVar13 + 4)
                             ,&local_32);
          if (iVar6 < 0) {
            pcVar12 = "poll post failed: %i\n";
            uVar14 = 0x1ae;
LAB_00410044:
            FUN_0040af80("state_daemon",uVar14,pcVar12,iVar6);
            goto LAB_0040ff0c;
          }
          iVar5 = iVar5 + *(int *)(*(long *)((long)local_18 + lVar15) + 4);
          if ((local_32 & 0x28) == 0) {
            if ((((local_32 & 1) != 0) && (iVar7 = FUN_0040faf0(), iVar7 != 0)) && (!bVar2)) {
              bVar2 = true;
              local_28 = local_20;
            }
          }
          else {
            FUN_0040f694((void *)((long)local_18 + lVar15));
          }
        }
      }
      if ((((long)param_3 <= local_20 - local_28) && (bVar2)) || (DAT_00424440 != 0))
      goto LAB_00410098;
      goto LAB_0040fe3c;
    }
    piVar11 = __errno_location();
    if (*piVar11 != 4) {
      pcVar12 = strerror(*piVar11);
      FUN_0040af80("state_daemon",0x1a4,"poll failed: %s",pcVar12);
LAB_0040ff0c:
      free(ppVar16);
      remove(param_4);
      if (local_18 != (void *)0x0) {
        for (lVar8 = 0; (int)lVar8 < local_30; lVar8 = lVar8 + 1) {
          FUN_0040f694((void *)((long)local_18 + lVar8 * 8));
        }
        free(local_18);
      }
      return 0;
    }
  } while( true );
}

