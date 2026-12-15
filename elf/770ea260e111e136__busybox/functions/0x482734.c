// 功能：功能未能确认；可见对 isatty、fputs_unlocked 的调用。
// rea decompile_all
// name: FUN_00482734
// address: 0x482734
// body: available
// range: 0x482734-0x482997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00482734(int *param_1,ulong param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  char *pcVar9;
  uint uVar10;
  ulong uVar11;
  char acStack_100 [128];
  char acStack_8 [8];
  
  iVar5 = FUN_0040a2bc();
  iVar6 = param_1[1];
  param_1[1] = iVar5;
  if ((param_4 == 0) || (uVar11 = param_4 - param_2, param_3 < param_4 - param_2)) {
    if (iVar6 == iVar5) {
      return iVar6;
    }
    uVar11 = param_3;
  }
  puVar8 = (undefined1 *)FUN_0047d828(uVar11 + param_2,acStack_8," kMGTPEZY");
  *puVar8 = 0;
  for (; 0xfffff < param_4; param_4 = param_4 >> 8) {
    param_2 = param_2 >> 8;
    uVar11 = uVar11 >> 8;
  }
  iVar6 = isatty(2);
  pcVar9 = "\r%-20.20s ";
  if (iVar6 == 0) {
    pcVar9 = "%-20.20s ";
  }
  iVar4 = (int)uVar11;
  fprintf(stderr,pcVar9,*(undefined8 *)(param_1 + 4));
  if (param_4 != 0) {
    iVar1 = (int)param_2 + iVar4;
    uVar10 = 0;
    if (param_4 != 0) {
      uVar10 = (uint)((uint)(iVar1 * 100) / param_4);
    }
    fprintf(stderr,"%3u%% ",uVar10);
    iVar7 = FUN_004088f8(2);
    iVar7 = iVar7 + -0x30;
    if (2 < iVar7) {
      if (999 < iVar7) {
        iVar7 = 999;
      }
      lVar3 = -((long)(iVar7 + 1) + 0xfU & 0xfffffffffffffff0);
      memset(acStack_100 + lVar3 + 0x80,0x20,(long)iVar7);
      acStack_100[iVar7 + lVar3 + 0x80] = '\0';
      __n = 0;
      if (param_4 != 0) {
        __n = (uint)(iVar7 * iVar1) / param_4;
      }
      memset(acStack_100 + lVar3 + 0x80,0x2a,__n);
      fprintf(stderr,"|%s| ",acStack_100 + lVar3 + 0x80);
    }
  }
  fputs_unlocked(acStack_8,stderr);
  uVar10 = iVar5 - param_1[2];
  if (iVar4 != *param_1) {
    *param_1 = iVar4;
    param_1[2] = iVar5;
    if (4 < uVar10) {
      param_1[3] = param_1[3] + uVar10;
    }
    uVar10 = 0;
  }
  uVar2 = iVar5 - param_1[3];
  if (uVar10 < 5) {
    if ((param_4 != 0 && uVar11 != 0) && (-1 < (int)uVar2)) {
      iVar5 = 0;
      if (uVar11 != 0) {
        iVar5 = (int)(((ulong)(uint)((int)param_4 - (int)param_2) * (ulong)uVar2) / uVar11);
      }
      uVar10 = iVar5 - uVar2;
      if (3599999 < iVar5 - uVar2) {
        uVar10 = 3599999;
      }
      iVar5 = fprintf(stderr,"%3u:%02u:%02u ETA",uVar10 / 0xe10,(uVar10 % 0xe10) / 0x3c,
                      (uVar10 % 0xe10) % 0x3c);
      goto LAB_004828f0;
    }
    pcVar9 = " --:--:-- ETA";
  }
  else {
    pcVar9 = "  - stalled -";
  }
  iVar5 = fputs(pcVar9,stderr);
LAB_004828f0:
  if (iVar6 == 0) {
    iVar5 = putc_unlocked(10,stderr);
  }
  return iVar5;
}

