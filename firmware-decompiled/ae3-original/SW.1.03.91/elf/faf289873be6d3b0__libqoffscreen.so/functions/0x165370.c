// 功能：功能未能确认；可见将 0 写入 uVar11 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00165370
// address: 0x165370
// body: available
// range: 0x165370-0x165507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00165370(long param_1,int param_2,long param_3,ulong param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  lVar8 = param_1 + (param_4 & 0xffffffff) * 0x9e8;
  uVar11 = *(ulong *)(lVar8 + 0x50);
  uVar12 = uVar11 + (long)*(int *)(lVar8 + 0x48) * 0x50;
  if (param_2 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = *(long *)(param_3 + (ulong)(param_2 - 1) * 0x18);
  }
  uVar3 = *(uint *)(*(long *)(param_1 + 0x1420) + 0x48);
  uVar13 = (ulong)(uVar3 >> 8);
  if (uVar13 == 0) {
    uVar13 = 1;
  }
  for (uVar9 = uVar11; uVar9 < uVar12; uVar9 = uVar9 + 0x50) {
    cVar4 = *(char *)(uVar9 + 1);
    if ((int)cVar4 == *(int *)(param_1 + (param_4 & 0xffffffff) * 0x9e8 + 0x68)) {
      for (uVar10 = uVar11; uVar10 < uVar12; uVar10 = uVar10 + 0x50) {
        if ((int)*(char *)(uVar10 + 1) + (int)cVar4 == 0) {
          if ((long)*(short *)(uVar9 + 2) < (long)*(short *)(uVar10 + 2)) {
            sVar1 = *(short *)(uVar9 + 8);
            if (*(short *)(uVar10 + 8) < *(short *)(uVar9 + 8)) {
              sVar1 = *(short *)(uVar10 + 8);
            }
            sVar2 = *(short *)(uVar9 + 6);
            if (*(short *)(uVar9 + 6) < *(short *)(uVar10 + 6)) {
              sVar2 = *(short *)(uVar10 + 6);
            }
            lVar7 = (long)sVar1 - (long)sVar2;
            if ((long)uVar13 <= lVar7) {
              uVar5 = (long)*(short *)(uVar10 + 2) - (long)*(short *)(uVar9 + 2);
              if (lVar8 != 0) {
                lVar6 = 0;
                if (lVar8 != 0) {
                  lVar6 = (long)(uVar5 * 0x400) / lVar8;
                }
                lVar6 = lVar6 + -0x400;
                if (lVar6 < 0x2711) {
                  if (lVar6 < 1) {
                    uVar5 = 0;
                  }
                  else {
                    uVar5 = (ulong)(lVar6 * lVar6) / 3000;
                  }
                }
                else {
                  uVar5 = 32000;
                }
              }
              lVar6 = 0;
              if (lVar7 != 0) {
                lVar6 = ((long)((ulong)uVar3 * 6000) >> 0xb) / lVar7;
              }
              lVar6 = lVar6 + uVar5;
              if (lVar6 < *(long *)(uVar9 + 0x30)) {
                *(ulong *)(uVar9 + 0x20) = uVar10;
                *(long *)(uVar9 + 0x30) = lVar6;
              }
              if (lVar6 < *(long *)(uVar10 + 0x30)) {
                *(ulong *)(uVar10 + 0x20) = uVar9;
                *(long *)(uVar10 + 0x30) = lVar6;
              }
            }
          }
        }
      }
    }
  }
  for (; uVar11 < uVar12; uVar11 = uVar11 + 0x50) {
    lVar8 = *(long *)(uVar11 + 0x20);
    if ((lVar8 != 0) && (*(ulong *)(lVar8 + 0x20) != uVar11)) {
      *(undefined8 *)(uVar11 + 0x20) = 0;
      *(undefined8 *)(uVar11 + 0x28) = *(undefined8 *)(lVar8 + 0x20);
    }
  }
  return;
}

