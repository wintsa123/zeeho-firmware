// 功能：功能未能确认；可见对 time、ctime 的调用。
// rea decompile_all
// name: FUN_0044012c
// address: 0x44012c
// body: available
// range: 0x44012c-0x44048b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0044012c(uint param_1,char *param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  ulong uVar7;
  size_t sVar8;
  time_t tVar9;
  uint *puVar10;
  size_t sVar11;
  char *param5;
  char acStack_160 [128];
  time_t local_88;
  char acStack_80 [16];
  uint local_70;
  undefined8 local_50;
  
  if (((((param_3 < 0x10) || (param_2[3] != ' ')) || (param_2[6] != ' ')) ||
      ((param_2[9] != ':' || (param_2[0xc] != ':')))) || (param_2[0xf] != ' ')) {
    time(&local_88);
    pcVar6 = ctime(&local_88);
    param5 = param_2;
    param_2 = pcVar6 + 4;
  }
  else {
    param5 = param_2 + 0x10;
    local_88 = 0;
  }
  uVar5 = DAT_004be484;
  puVar3 = DAT_004be038;
  param_2[0xf] = '\0';
  pcVar6 = (char *)(puVar3 + 0x68);
  if ((uVar5 >> 4 & 1) != 0) {
    sprintf(pcVar6,"%s %s\n",param_2,param5);
    goto LAB_004401d8;
  }
  puVar10 = &DAT_004bdb08;
  do {
    puVar1 = puVar10 + -2;
    if (*(char **)puVar1 == (char *)0x0) goto LAB_004402c8;
    uVar5 = *puVar10;
    puVar10 = puVar10 + 4;
  } while ((param_1 & 0x3f8) != uVar5);
  puVar10 = &DAT_004bdc78;
  do {
    puVar2 = puVar10 + -2;
    if (*(char **)puVar2 == (char *)0x0) goto LAB_004402c8;
    uVar5 = *puVar10;
    puVar10 = puVar10 + 4;
  } while ((param_1 & 7) != uVar5);
  snprintf(acStack_80,0x14,"%s.%s",*(char **)puVar1,*(char **)puVar2);
LAB_004402e0:
  sprintf(pcVar6,"%s %.64s %s %s\n",param_2,(char *)puVar3[7],acStack_80,param5);
LAB_004401d8:
  uVar7 = (ulong)*(uint *)(puVar3 + 4);
  if ((int)(param_1 & 7) < (int)*(uint *)(puVar3 + 4)) {
    sVar8 = strlen(pcVar6);
    if (*(int *)(puVar3 + 1) < 2) {
      if (*(int *)(puVar3 + 1) == 1) goto LAB_00440360;
      if (*(char *)*puVar3 != '-') goto LAB_0044022c;
      if (((char *)*puVar3)[1] != '\0') goto LAB_0044022c;
      *(undefined4 *)(puVar3 + 1) = 1;
      goto LAB_00440360;
    }
    tVar9 = local_88;
    if (local_88 == 0) {
      tVar9 = time((time_t *)0x0);
    }
    if (puVar3[2] == tVar9) goto LAB_00440360;
    puVar3[2] = tVar9;
    while( true ) {
      close(*(int *)(puVar3 + 1));
LAB_0044022c:
      iVar4 = open64((char *)*puVar3,0xd41,0x1b6);
      *(int *)(puVar3 + 1) = iVar4;
      if (iVar4 < 0) {
        iVar4 = FUN_0047a5dc("/dev/console",0x901);
        if (iVar4 < 0) {
          iVar4 = 2;
        }
        uVar7 = FUN_00409954(iVar4,pcVar6,(long)(int)sVar8);
        if (iVar4 == 2) {
          return uVar7;
        }
        uVar5 = close(iVar4);
        return (ulong)uVar5;
      }
      iVar4 = FUN_004076c0(iVar4,acStack_80);
      *(bool *)((long)puVar3 + 0x1c) = iVar4 == 0 && (local_70 & 0xf000) == 0x8000;
      *(int *)(puVar3 + 3) = (int)local_50;
LAB_00440360:
      if (((*(uint *)((long)puVar3 + 0x24) == 0) || (*(char *)((long)puVar3 + 0x1c) == '\0')) ||
         (*(uint *)(puVar3 + 3) <= *(uint *)((long)puVar3 + 0x24))) break;
      iVar4 = *(int *)(puVar3 + 5);
      if (iVar4 != 0) {
        sVar11 = strlen((char *)*puVar3);
        iVar4 = iVar4 + -1;
        uVar7 = (long)((int)sVar11 + 4) + 0xfU & 0xfffffffffffffff0;
        while (sprintf(acStack_160 + uVar7 * -2 + 0x80,"%s.%d",(char *)*puVar3,iVar4), iVar4 != 0) {
          iVar4 = iVar4 + -1;
          sprintf(acStack_160 + -uVar7 + 0x80,"%s.%d",(char *)*puVar3,iVar4);
          rename(acStack_160 + -uVar7 + 0x80,acStack_160 + uVar7 * -2 + 0x80);
        }
        rename((char *)*puVar3,acStack_160 + uVar7 * -2 + 0x80);
      }
      unlink((char *)*puVar3);
    }
    uVar7 = FUN_00409954(*(undefined4 *)(puVar3 + 1),pcVar6,(long)(int)sVar8);
    if (0 < (int)uVar7) {
      uVar5 = *(int *)(puVar3 + 3) + (int)uVar7;
      uVar7 = (ulong)uVar5;
      *(uint *)(puVar3 + 3) = uVar5;
    }
  }
  return uVar7;
LAB_004402c8:
  snprintf(acStack_80,0x14,"<%d>",(ulong)param_1);
  goto LAB_004402e0;
}

