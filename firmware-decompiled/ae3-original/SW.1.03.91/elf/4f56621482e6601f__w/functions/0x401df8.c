// 功能：功能未能确认；可见对 __ctype_b_loc、strncpy 的调用。
// rea decompile_all
// name: FUN_00401df8
// address: 0x401df8
// body: available
// range: 0x401df8-0x402293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 59dea6584a1b6fb8d0a024b4b71ac037489e5541c3a18faec32eead9130ad691
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00401df8(long param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                  undefined4 param_6,undefined4 param_7)

{
  byte bVar1;
  bool bVar2;
  FILE *param0;
  uint uVar3;
  ushort **ppuVar4;
  passwd *ppVar5;
  ulong uVar6;
  tm *ptVar7;
  size_t sVar8;
  undefined8 uVar9;
  char *__format;
  int iVar10;
  ushort *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  __uid_t _Var17;
  undefined4 local_264;
  long local_260;
  time_t local_258;
  char local_250 [40];
  undefined2 local_228;
  undefined2 uStack_226;
  undefined2 uStack_224;
  undefined8 local_222;
  undefined8 uStack_21a;
  undefined8 local_212;
  undefined8 uStack_20a;
  char acStack_200 [32];
  undefined1 local_1e0;
  
  local_250[0] = '\0';
  local_250[1] = '\0';
  local_250[2] = '\0';
  local_250[3] = '\0';
  local_250[4] = '\0';
  local_250[5] = '\0';
  local_250[6] = '\0';
  local_250[7] = '\0';
  local_250[8] = '\0';
  local_250[9] = '\0';
  local_250[10] = '\0';
  local_250[0xb] = '\0';
  local_250[0xc] = '\0';
  local_250[0xd] = '\0';
  local_250[0xe] = '\0';
  local_250[0xf] = '\0';
  local_250[0x10] = '\0';
  local_250[0x11] = '\0';
  local_250[0x12] = '\0';
  local_250[0x13] = '\0';
  local_250[0x14] = '\0';
  local_250[0x15] = '\0';
  local_250[0x16] = '\0';
  local_250[0x17] = '\0';
  local_250[0x18] = '\0';
  local_250[0x19] = '\0';
  local_250[0x1a] = '\0';
  local_250[0x1b] = '\0';
  local_250[0x1c] = '\0';
  local_250[0x1d] = '\0';
  local_250[0x1e] = '\0';
  local_250[0x1f] = '\0';
  local_250[0x20] = '\0';
  local_228 = 0x642f;
  uStack_226 = 0x7665;
  uStack_224 = 0x2f;
  local_222 = 0;
  uStack_21a = 0;
  local_212 = 0;
  uStack_20a = 0;
  local_264 = param_3;
  ppuVar4 = __ctype_b_loc();
  plVar16 = DAT_00413198;
  puVar11 = *ppuVar4;
  lVar13 = 0;
  do {
    bVar1 = *(byte *)(param_1 + lVar13 + 8);
    if (((puVar11[bVar1] >> 3 & 1) == 0) && (bVar1 != 0x2f)) {
      local_250[lVar13 + 0x2d] = '\0';
    }
    else {
      local_250[lVar13 + 0x2d] = bVar1;
    }
    lVar13 = lVar13 + 1;
  } while (lVar13 != 0x20);
  if (DAT_004131a0 == 0) {
    strncpy(acStack_200,(char *)(param_1 + 0x2c),0x20);
    local_1e0 = 0;
    ppVar5 = getpwnam(acStack_200);
    if (ppVar5 == (passwd *)0x0) {
      return 0;
    }
    _Var17 = ppVar5->pw_uid;
  }
  else {
    _Var17 = 0xffffffff;
  }
  uVar6 = tty_to_dev((long)&uStack_224 + 1);
  lVar13 = 0;
  bVar2 = false;
  lVar14 = 0;
  uVar15 = 0;
  for (; lVar12 = *plVar16, lVar12 != 0; plVar16 = plVar16 + 1) {
    if (*(int *)(lVar12 + 0x364) == *(int *)(param_1 + 4)) {
      if (lVar14 == 0) {
        lVar14 = lVar12;
      }
      bVar2 = true;
    }
    if ((int)uVar6 == *(int *)(lVar12 + 0x368)) {
      uVar15 = uVar15 + *(long *)(lVar12 + 0x20) + *(long *)(lVar12 + 0x28);
      lVar13 = lVar12;
      if ((((DAT_004131a0 != 0) || (*(__uid_t *)(lVar12 + 0x36c) == _Var17)) ||
          (_Var17 == *(__uid_t *)(lVar12 + 0x374))) &&
         (*(int *)(lVar12 + 0x358) == *(int *)(lVar12 + 0x38c))) {
        if (lVar14 == 0) {
          lVar14 = lVar12;
        }
        else {
          if (*(ulong *)(lVar14 + 0x40) < *(ulong *)(lVar12 + 0x40)) {
            lVar14 = lVar12;
          }
        }
      }
    }
  }
  if (lVar14 != 0) {
    lVar13 = lVar14;
  }
  if (!bVar2) {
    return uVar6;
  }
  strncpy(local_250,(char *)(param_1 + 0x2c),0x20);
  if (param_2 == 0) {
    printf("%-*.*s%-9.8s",param_5 + 1,param_5,(char *)(param_1 + 0x2c),(char *)(param_1 + 8));
    if (param_4 != 0) {
      FUN_00401b08(param_1,param_7,param_6);
    }
    if (*(char *)(param_1 + 8) == ':') {
      __format = " ?xdm? ";
      goto LAB_004021d0;
    }
    uVar15 = FUN_00401a04(&local_228);
    iVar10 = 0;
  }
  else {
    printf("%-*.*s%-9.8s",param_5 + 1,param_5,local_250,(char *)(param_1 + 8));
    if (param_4 != 0) {
      FUN_00401b08(param_1,param_7,param_6);
    }
    param0 = stdout;
    local_260 = *(long *)(param_1 + 0x158);
    local_258 = time((time_t *)0x0);
    if ((local_258 == -1) || (ptVar7 = localtime(&local_258), ptVar7 == (tm *)0x0)) {
LAB_0040219c:
      fputs(" ???????",param0);
    }
    else {
      iVar10 = ptVar7->tm_yday;
      ptVar7 = localtime(&local_260);
      if (ptVar7 == (tm *)0x0) goto LAB_0040219c;
      if ((local_258 - local_260 < 0xa8c1) || (iVar10 == ptVar7->tm_yday)) {
        fprintf(param0," %02d:%02d  ",ptVar7->tm_hour,ptVar7->tm_min);
      }
      else if (local_258 - local_260 < 0x7e901) {
        sVar8 = strftime(acStack_200,0x10,"%a",ptVar7);
        if (sVar8 == 0) goto LAB_0040219c;
        fprintf(param0," %3s%02d  ",acStack_200,ptVar7->tm_hour);
      }
      else {
        sVar8 = strftime(acStack_200,0x10,"%b",ptVar7);
        if (sVar8 == 0) goto LAB_0040219c;
        fprintf(param0," %02d%3s%02d",ptVar7->tm_mday,acStack_200,ptVar7->tm_year % 100);
      }
    }
    if (*(char *)(param_1 + 8) == ':') {
      printf(" ?xdm? ");
    }
    else {
      uVar9 = FUN_00401a04(&local_228);
      FUN_004018fc(uVar9,0,stdout);
    }
    uVar6 = 0;
    if (Hertz != 0) {
      uVar6 = uVar15 / Hertz;
    }
    FUN_004018fc(uVar6,(int)((double)(uVar15 - uVar6 * Hertz) * (100.0 / (double)Hertz)),stdout);
    if (lVar13 == 0) {
      __format = "   ?   ";
LAB_004021d0:
      printf(__format);
      goto LAB_004021d4;
    }
    uVar6 = *(long *)(lVar13 + 0x20) + *(long *)(lVar13 + 0x28);
    uVar15 = 0;
    if (Hertz != 0) {
      uVar15 = uVar6 / Hertz;
    }
    iVar10 = (int)((double)(uVar6 - uVar15 * Hertz) * (100.0 / (double)Hertz));
  }
  FUN_004018fc(uVar15,iVar10,stdout);
LAB_004021d4:
  fputc(0x20,stdout);
  if (lVar13 == 0) {
    putchar(0x2d);
  }
  else {
    escape_command(acStack_200,lVar13,0x200,&local_264,1);
    fputs(acStack_200,stdout);
  }
  uVar3 = fputc(10,stdout);
  return (ulong)uVar3;
}

