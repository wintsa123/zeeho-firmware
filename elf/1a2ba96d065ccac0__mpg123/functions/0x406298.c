// 功能：功能未能确认；可见对 fileno、select 的调用。
// rea decompile_all
// name: FUN_00406298
// address: 0x406298
// body: available
// range: 0x406298-0x4069b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00406298(undefined8 param_1,long param_2,undefined8 param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  ulong uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint param4;
  uint param5;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uchar param3;
  ulong uVar12;
  char *pcVar13;
  long lVar14;
  fd_set *param0;
  uint uVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  uint local_234;
  uchar local_210 [8];
  uchar local_208 [4];
  int local_204;
  double local_200;
  double local_1f8;
  long local_1f0;
  long local_1e8;
  char local_1e0 [16];
  double local_1d0 [3];
  undefined1 auStack_1b8 [24];
  int local_1a0;
  int local_194;
  char acStack_188 [31];
  undefined1 local_169;
  char acStack_168 [31];
  undefined1 local_149;
  timeval local_148;
  ulong local_138;
  ulong local_130;
  ulong local_128;
  ulong local_120;
  ulong local_118;
  ulong uStack_110;
  ulong local_108;
  fd_set local_100 [2];
  
  uVar5 = fileno(stderr);
  lVar11 = 0;
  local_148.tv_sec = 0;
  local_148.tv_usec = 0;
  do {
    local_100[0].fds_bits[lVar11] = 0;
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0x10);
  uVar15 = uVar5 & 0x3f;
  if (-1 < (int)-uVar5) {
    uVar15 = -(-uVar5 & 0x3f);
  }
  uVar12 = -(ulong)((uint)((int)uVar5 / 0x40) >> 0x1f) & 0xfffffff800000000 |
           (ulong)(uint)((int)uVar5 / 0x40) << 3;
  *(ulong *)((long)local_100[0].fds_bits + uVar12) =
       1L << ((ulong)uVar15 & 0x3f) | *(ulong *)((long)local_100[0].fds_bits + uVar12);
  iVar6 = select(uVar5 + 1,(fd_set *)0x0,local_100,(fd_set *)0x0,&local_148);
  if (iVar6 < 1) {
    return;
  }
  iVar6 = out123_getformat(param_3,&local_1f0,0,0,&local_204);
  if (iVar6 != 0) {
    return;
  }
  uVar12 = out123_buffered(param_3);
  lVar8 = mpg123_tell_64(param_1);
  lVar9 = mpg123_length_64(param_1);
  lVar11 = mpg123_tellframe_64(param_1);
  lVar10 = mpg123_framelength_64(param_1);
  iVar6 = mpg123_spf(param_1);
  if ((lVar8 >= 0 && lVar9 < 0) != lVar8 < 0) {
    return;
  }
  if (lVar11 < 0 || lVar10 < 1) {
    return;
  }
  if (iVar6 < 1) {
    return;
  }
  uVar3 = 0;
  if ((long)local_204 != 0) {
    uVar3 = uVar12 / (ulong)(long)local_204;
  }
  lVar16 = (lVar8 + iVar6 * param_2) - uVar3;
  lVar8 = lVar9 - lVar16;
  if (lVar16 < 1) {
    lVar8 = lVar9;
  }
  iVar6 = mpg123_info(param_1,auStack_1b8);
  if ((iVar6 != 0) || (iVar6 = mpg123_getvolume(param_1,&local_200,&local_1f8,0), iVar6 != 0)) {
    param0 = (fd_set *)0x0;
    goto LAB_00406408;
  }
  local_208[0] = ' ';
  uVar5 = FUN_00405d5c(2);
  if ((int)uVar5 < 1) {
    uVar15 = 0xff;
LAB_004068cc:
    param0 = local_100;
  }
  else {
    uVar15 = uVar5;
    if ((int)uVar5 < 0x100) goto LAB_004068cc;
    param0 = malloc((long)(int)(uVar5 + 1));
  }
  lVar14 = 0;
  dVar18 = (double)NEON_ucvtf(uVar3);
  dVar17 = (double)local_1f0;
  local_1d0[0] = (double)lVar16 / dVar17;
  local_1d0[1] = (double)lVar8 / dVar17;
  local_1d0[2] = dVar18 / dVar17;
  do {
    dVar17 = local_1d0[lVar14];
    if (dVar17 < 0.0) {
      local_208[lVar14] = '-';
      local_1d0[lVar14] = -dVar17;
    }
    FUN_00405cc4(local_1d0[lVar14],acStack_168 + lVar14 * 0x18 + 0x20,local_210 + lVar14);
    lVar14 = lVar14 + 1;
  } while (lVar14 != 3);
  dVar17 = (double)__log10_finite((double)lVar10);
  iVar6 = snprintf(local_1e0,10,"%%0%dli",(int)dVar17 + 1);
  if (9 < iVar6) {
    builtin_strncpy(local_1e0,"%05li",6);
  }
  lVar11 = lVar11 + param_2;
  if (lVar11 < 0) {
    lVar11 = 0;
  }
  snprintf(acStack_188,0x1f,local_1e0,lVar11);
  local_169 = 0;
  snprintf(acStack_168,0x1f,local_1e0,lVar10 - lVar11);
  local_149 = 0;
  memset(param0,0,(long)(int)(uVar15 + 1));
  if (DAT_0042704c == 0) {
    param3 = (DAT_00427050 == 0) + '=';
  }
  else {
    param3 = '_';
  }
  uVar7 = snprintf((char *)param0,(long)(int)uVar15,
                   "%c %s+%s %c%02lu:%02lu%c%02lu+%02lu:%02lu%c%02lu",param3,acStack_188,acStack_168
                   ,local_208[0],local_148.tv_sec,local_148.tv_usec,local_210[0],local_138,local_130
                   ,local_128,local_210[1],local_120);
  if ((int)uVar7 < (int)uVar15) {
    if (-1 < (int)uVar7) goto LAB_004066b4;
  }
  else {
    uVar7 = uVar15;
LAB_004066b4:
    if ((DAT_00425b20 != 0) && ((int)uVar7 < (int)uVar15)) {
      iVar6 = snprintf((char *)((long)param0->fds_bits + (long)(int)uVar7),
                       (long)(int)(uVar15 - uVar7)," [%02lu:%02lu%c%02lu]",local_118,uStack_110,
                       local_210[2],local_108);
      uVar7 = uVar7 + iVar6;
    }
  }
  if (uVar7 < uVar15) {
    dVar17 = 100.0;
    pcVar13 = (char *)((long)param0->fds_bits + (long)(int)uVar7);
    param4 = FUN_004061e4(local_200 * 100.0);
    param5 = FUN_004061e4(local_1f8 * dVar17);
    iVar6 = snprintf(pcVar13,(long)(int)(uVar15 - uVar7)," %s %03u=%03u",
                     (&PTR_s_____00410b9d_0xe_0040e698)[DAT_00425bc0],param4,param5);
    if (0 < iVar6) {
      uVar7 = uVar7 + iVar6;
    }
    if (uVar7 < uVar15) {
      iVar6 = snprintf((char *)((long)param0->fds_bits + (long)(int)uVar7),
                       (long)(int)(uVar15 - uVar7)," %3d kb/s",local_194);
      uVar7 = uVar7 + iVar6;
      if (uVar7 < uVar15) {
        iVar6 = snprintf((char *)((long)param0->fds_bits + (long)(int)uVar7),
                         (long)(int)(uVar15 - uVar7)," %4d B",local_1a0);
        uVar7 = uVar7 + iVar6;
      }
    }
  }
  if (uVar7 < uVar15) {
    local_1e8 = 0;
    iVar6 = mpg123_getstate(param_1,1,&local_1e8,0);
    if (iVar6 == 0) {
      iVar6 = uVar15 - uVar7;
      pcVar13 = "fuz";
      if (local_1e8 != 0) {
        pcVar13 = "acc";
      }
      lVar11 = (long)(int)uVar7;
      uVar7 = uVar7 + 4;
      snprintf((char *)((long)param0->fds_bits + lVar11),(long)iVar6," %s",pcVar13);
    }
    if (uVar15 <= uVar7) goto LAB_004068ec;
    lVar11 = mpg123_clip(param_1);
    if (-1 < lVar11) {
      iVar6 = snprintf((char *)((long)param0->fds_bits + (long)(int)uVar7),
                       (long)(int)(uVar15 - uVar7)," %4ld clip",lVar11);
      uVar7 = uVar7 + iVar6;
    }
    if (uVar15 <= uVar7) goto LAB_004068ec;
    iVar6 = snprintf((char *)((long)param0->fds_bits + (long)(int)uVar7),(long)(int)(uVar15 - uVar7)
                     ," p%+.3f",DAT_00425c18);
    uVar7 = uVar7 + iVar6;
  }
  else {
LAB_004068ec:
    if ((int)uVar7 < 0) goto LAB_00406408;
  }
  if (0 < (int)uVar5 && (int)uVar5 < (int)uVar7) {
    lVar11 = (long)(int)uVar5;
    do {
      cVar1 = *(char *)((long)param0->fds_bits + lVar11);
      *(undefined1 *)((long)param0->fds_bits + lVar11) = 0x20;
      if (cVar1 == ' ') break;
      lVar11 = lVar11 + -1;
    } while (-1 < (int)lVar11);
    *(undefined1 *)((long)param0->fds_bits + (long)(int)uVar5) = 0;
    uVar7 = uVar5;
LAB_004068b0:
    memset((void *)((long)param0->fds_bits + (long)(int)uVar7),0x20,(long)(int)(uVar15 - uVar7));
  }
  else if (0 < (int)uVar5) goto LAB_004068b0;
  bVar4 = false;
  if (param_4 != 0) {
    iVar6 = FUN_00405d84(2);
    bVar4 = iVar6 != 0;
  }
  if ((bool)(bVar4 & 0 < (int)uVar5)) {
    local_234 = 0;
    if ((0 < lVar9 && 0 < lVar16) &&
       (local_234 = (int)(((double)lVar16 / (double)lVar9) * (double)(int)uVar5), lVar9 <= lVar16))
    {
      local_234 = uVar5;
    }
    lVar11 = (long)(int)local_234;
    uVar2 = *(undefined1 *)((long)param0->fds_bits + lVar11);
    fputs("\x1b[7m",stderr);
    *(undefined1 *)((long)param0->fds_bits + lVar11) = 0;
    fprintf(stderr,"\r%s",param0);
    *(undefined1 *)((long)param0->fds_bits + lVar11) = uVar2;
    fputs("\x1b[0m",stderr);
    fputs((char *)((long)param0->fds_bits + lVar11),stderr);
  }
  else {
    fprintf(stderr,"\r%s",param0);
  }
LAB_00406408:
  uVar12 = mpg123_meta_check(param_1);
  if (((uVar12 & 4) != 0) && (iVar6 = mpg123_icy(param_1,&local_148), iVar6 == 0)) {
    if (param0 != (fd_set *)0x0) {
      fprintf(stderr,"\r%s",param0);
    }
    fprintf(stderr,"\nICY-META: %s\n",(char *)local_148.tv_sec);
  }
  if ((param0 != (fd_set *)0x0) && (param0 != local_100)) {
    free(param0);
  }
  return;
}

