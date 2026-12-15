// 功能：功能未能确认；可见对 fgets_unlocked、strchr 的调用。
// rea decompile_all
// name: FUN_004306bc
// address: 0x4306bc
// body: available
// range: 0x4306bc-0x430b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004306bc(int param_1,uint param_2)

{
  char *param0;
  int iVar1;
  uint uVar2;
  uint param5;
  uint param4;
  uint param3;
  uint param9;
  uint param8;
  long *plVar3;
  int iVar4;
  uint uVar5;
  FILE *__stream;
  char *pcVar6;
  ulong uVar7;
  char *param5_00;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  char acStack_d0 [104];
  ulong local_68 [13];
  
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  local_68[4] = 0;
  local_68[5] = 0;
  local_68[6] = 0;
  local_68[7] = 0;
  local_68[8] = 0;
  local_68[9] = 0;
  local_68[10] = 0;
  local_68[0xb] = 0;
  local_68[0xc] = 0;
  __stream = (FILE *)FUN_004860dc("meminfo");
  while (pcVar6 = fgets_unlocked(acStack_d0,0x3c,__stream), pcVar6 != (char *)0x0) {
    pcVar6 = strchr(acStack_d0,0x3a);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\0';
      iVar4 = FUN_00407d98("MemTotal",acStack_d0);
      if (-1 < iVar4) {
        uVar7 = strtoul(pcVar6 + 1,(char **)0x0,10);
        local_68[iVar4] = uVar7;
      }
    }
  }
  fclose(__stream);
  uVar7 = local_68[0];
  uVar5 = param_2;
  if (100 < (int)param_2) {
    uVar5 = 100;
  }
  snprintf(acStack_d0,(long)(int)uVar5,
           "Mem: %luK used, %luK free, %luK shrd, %luK buff, %luK cached",local_68[0] - local_68[1],
           local_68[1],local_68[2] + local_68[3],local_68[4],local_68[5]);
  pcVar6 = "%s\n";
  if ((DAT_004be484 & 4) == 0) {
    pcVar6 = "\x1b[H\x1b[J%s\n";
  }
  printf(pcVar6,acStack_d0);
  plVar3 = DAT_004be038;
  uVar12 = (int)DAT_004be038[0x18] - (int)DAT_004be038[0x22];
  if (uVar12 == 0) {
    uVar12 = 1;
  }
  uVar10 = 0;
  if (uVar12 != 0) {
    uVar10 = (uint)(((int)DAT_004be038[0x14] - (int)DAT_004be038[0x1e]) * 100) / uVar12;
  }
  uVar2 = 0;
  if (uVar12 != 0) {
    uVar2 = (uint)(((int)DAT_004be038[0x13] - (int)DAT_004be038[0x1d]) * 100) / uVar12;
  }
  param5 = 0;
  if (uVar12 != 0) {
    param5 = (uint)(((int)DAT_004be038[0x11] - (int)DAT_004be038[0x1b]) * 100) / uVar12;
  }
  param4 = 0;
  if (uVar12 != 0) {
    param4 = (uint)(((int)DAT_004be038[0x12] - (int)DAT_004be038[0x1c]) * 100) / uVar12;
  }
  param3 = 0;
  if (uVar12 != 0) {
    param3 = (uint)(((int)DAT_004be038[0x10] - (int)DAT_004be038[0x1a]) * 100) / uVar12;
  }
  param9 = 0;
  if (uVar12 != 0) {
    param9 = (uint)(((int)DAT_004be038[0x16] - (int)DAT_004be038[0x20]) * 100) / uVar12;
  }
  param8 = 0;
  if (uVar12 != 0) {
    param8 = (uint)(((int)DAT_004be038[0x15] - (int)DAT_004be038[0x1f]) * 100) / uVar12;
  }
  snprintf(acStack_d0,(long)(int)uVar5,
           "CPU:%4u%% usr%4u%% sys%4u%% nic%4u%% idle%4u%% io%4u%% irq%4u%% sirq",param3,param4,
           param5,uVar2,uVar10,param8,param9);
  puts(acStack_d0);
  pcVar6 = stpcpy(acStack_d0,"Load average: ");
  FUN_00409a98("loadavg",pcVar6,0x55);
  acStack_d0[(int)(uVar5 - 1)] = '\0';
  pcVar6 = strchrnul(pcVar6,10);
  *pcVar6 = '\0';
  uVar11 = 0x15;
  puts(acStack_d0);
  pcVar6 = "%.*s";
  if ((DAT_004be484 & 4) == 0) {
    pcVar6 = "\x1b[7m%.*s\x1b[m";
  }
  printf(pcVar6,(ulong)param_2,"  PID  PPID USER     STAT   VSZ %VSZ %CPU COMMAND");
  uVar9 = 0;
  if (uVar7 != 0) {
    uVar9 = 0xc800000 / uVar7;
  }
  while( true ) {
    if ((uint)uVar9 < 0x200) break;
    uVar9 = (ulong)((uint)uVar9 >> 2);
    uVar11 = (ulong)((uint)uVar11 - 2);
  }
  uVar5 = (int)plVar3[0x19] - (int)plVar3[0x23];
  if (*(uint *)(plVar3 + 0x24) < uVar5) {
    *(uint *)(plVar3 + 0x24) = uVar5;
  }
  uVar12 = 6;
  uVar5 = (uVar5 & 0xffff) * 0x1900;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  do {
    uVar5 = uVar5 * 4;
    uVar12 = uVar12 + 2;
  } while (uVar5 < 0x40000000);
  uVar2 = ((int)plVar3[0x18] - (int)plVar3[0x22] & 0xffffU) * (int)plVar3[0x24];
  uVar10 = uVar5;
  if ((uVar2 != 0) && (uVar10 = 0, uVar2 != 0)) {
    uVar10 = uVar5 / uVar2;
  }
  for (; 0x3ff < uVar10; uVar10 = uVar10 >> 2) {
    uVar12 = uVar12 - 2;
  }
  iVar4 = (int)plVar3[1] - (int)plVar3[10];
  if (param_1 + -4 < iVar4) {
    iVar4 = param_1 + -4;
  }
  pcVar6 = (char *)(*plVar3 + (long)(int)plVar3[10] * 0x38 + 0x20);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    iVar1 = *(int *)(pcVar6 + -0x10);
    lVar8 = *(long *)(pcVar6 + -0x20);
    param0 = (char *)((long)plVar3 + 0x134);
    FUN_0047d828(lVar8,local_68," mgtpezy");
    uVar5 = *(uint *)(pcVar6 + -0xc);
    uVar2 = *(uint *)(pcVar6 + -8);
    param5_00 = (char *)FUN_00482254(*(undefined4 *)(pcVar6 + -4));
    uVar5 = snprintf(param0,(long)(int)(param_2 + 2),"\n%5u%6u %-8.8s %s  %.5s%4u%%%4u%% ",uVar5,
                     uVar2,param5_00,pcVar6,(char *)local_68,
                     (uint)((ulong)((uint)(1 << (ulong)((uint)uVar11 & 0x1f)) >> 1) + uVar9 * lVar8
                           >> (uVar11 & 0x3f)),
                     ((uint)(1 << (ulong)(uVar12 & 0x1f)) >> 1) + uVar10 * iVar1 >>
                     (ulong)(uVar12 & 0x1f));
    iVar1 = (param_2 + 2) - uVar5;
    if (1 < iVar1) {
      FUN_004825a0(param0 + uVar5,iVar1,*(undefined4 *)(pcVar6 + -0xc),pcVar6 + 4);
    }
    pcVar6 = pcVar6 + 0x38;
    fputs_unlocked(param0,stdout);
  }
  iVar4 = 10;
  if ((DAT_004be484 & 4) == 0) {
    iVar4 = 0xd;
  }
  iVar4 = putchar_unlocked(iVar4);
  FUN_00408efc(iVar4);
  return;
}

