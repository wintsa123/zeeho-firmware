// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00165570
// address: 0x165570
// body: available
// range: 0x165570-0x16571b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00165570(long param_1,uint param_2,int param_3,uint *param_4,undefined4 *param_5,
                   int param_6)

{
  long lVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  undefined8 uVar10;
  int iVar11;
  
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(param_1 + 8);
  }
  uVar9 = *(int *)(param_1 + 4) * 8;
  *param_4 = uVar9;
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  uVar4 = (ulong)param_2;
  if ((ulong)param_2 < (ulong)uVar9) {
    uVar4 = (ulong)uVar9;
  }
  iVar11 = param_3;
  if (param_3 < 0) {
    iVar11 = -param_3;
  }
  if ((param_6 == 0) && ((param_1 == 0 || ((*(uint *)(param_1 + 0xc) & 1) == 0)))) {
    pcVar6 = (char *)FUN_0010ef94(uVar4 + (long)iVar11);
  }
  else {
    pcVar6 = (char *)FUN_0010efb8();
  }
  if (pcVar6 != (char *)0x0) {
    iVar11 = *(int *)(param_1 + 4) + -1;
    pcVar7 = pcVar6 + -param_3;
    if (-1 < param_3) {
      pcVar7 = pcVar6;
    }
    lVar1 = (long)iVar11;
    pcVar8 = pcVar7;
    for (; -1 < iVar11; iVar11 = iVar11 + -1) {
      uVar10 = *(undefined8 *)(pcVar7 + *(long *)(param_1 + 0x10) + (lVar1 * 8 - (long)pcVar8));
      *pcVar8 = (char)((ulong)uVar10 >> 0x38);
      pcVar8[1] = (char)((ulong)uVar10 >> 0x30);
      pcVar8[2] = (char)((ulong)uVar10 >> 0x28);
      pcVar8[3] = (char)((ulong)uVar10 >> 0x20);
      pcVar8[4] = (char)((ulong)uVar10 >> 0x18);
      pcVar8[5] = (char)((ulong)uVar10 >> 0x10);
      pcVar8[6] = (char)((ulong)uVar10 >> 8);
      pcVar8[7] = (char)uVar10;
      pcVar8 = pcVar8 + 8;
    }
    if (param_2 == 0) {
      for (pcVar8 = pcVar7; (uVar9 = *param_4, uVar9 != 0 && (*pcVar8 == '\0')); pcVar8 = pcVar8 + 1
          ) {
        *param_4 = uVar9 - 1;
      }
      if (pcVar8 != pcVar7) {
        memmove(pcVar7,pcVar8,(ulong)uVar9);
      }
    }
    else {
      uVar9 = *param_4;
      pcVar8 = pcVar7;
      while (pcVar2 = pcVar8 + 1, pcVar2 != pcVar7 + (ulong)(uVar9 >> 1) + 1) {
        cVar5 = *pcVar8;
        uVar3 = (uVar9 - (int)pcVar2) + (int)pcVar7;
        *pcVar8 = pcVar7[uVar3];
        pcVar7[uVar3] = cVar5;
        pcVar8 = pcVar2;
      }
      pcVar7 = pcVar7 + uVar9;
      for (; uVar9 < param_2; uVar9 = uVar9 + 1) {
        *pcVar7 = '\0';
        pcVar7 = pcVar7 + 1;
      }
      *param_4 = uVar9;
    }
  }
  return pcVar6;
}

