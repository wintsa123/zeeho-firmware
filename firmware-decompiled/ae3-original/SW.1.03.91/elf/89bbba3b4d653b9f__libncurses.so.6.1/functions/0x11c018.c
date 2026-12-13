// 功能：功能未能确认；可见对 wtouchln 的调用。
// rea decompile_all
// name: copywin
// address: 0x11c018
// body: available
// range: 0x11c018-0x11c243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int copywin(long param_1,long param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
           int param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  
  if (param_1 == 0 || param_2 == 0) {
    return -1;
  }
  uVar1 = (uint)(param_5 <= param_7 && param_6 <= param_8);
  if (uVar1 == 0) {
    iVar6 = -1;
  }
  else {
    uVar2 = *(uint *)(param_2 + 0x14);
    iVar6 = -1;
    uVar4 = 0xffffffff;
    if ((uVar2 & 0xff00) != 0) {
      uVar4 = 0xffff00ff;
    }
    if (((((param_7 + param_3) - param_5 <= *(short *)(param_1 + 4) + 1) &&
         ((param_8 + param_4) - param_6 <= *(short *)(param_1 + 6) + 1)) &&
        (param_7 <= *(short *)(param_2 + 4))) && (param_8 <= *(short *)(param_2 + 6))) {
      uVar7 = (ulong)param_4;
      lVar11 = uVar7 << 2;
      lVar15 = ((long)param_6 - uVar7) * 4;
      lVar14 = 0;
      uVar8 = 0;
      do {
        if (-1 < (param_3 + (int)lVar14 | param_5 + (int)lVar14)) {
          lVar12 = (param_5 + lVar14) * 0x10;
          uVar5 = 0;
          lVar10 = lVar11;
          iVar6 = param_6;
          do {
            bVar3 = ((int)uVar7 - param_6) + iVar6 < 0;
            if ((!bVar3 && iVar6 < 0) == bVar3) {
              lVar9 = *(long *)(*(long *)(param_1 + 0x28) + (lVar14 + param_3) * 0x10);
              uVar8 = *(uint *)(lVar9 + lVar10);
              if (param_9 == 0) {
                lVar13 = *(long *)(*(long *)(param_2 + 0x28) + lVar12);
                if (*(uint *)(lVar13 + lVar15 + lVar10) != uVar8) {
LAB_0011c18c:
                  *(uint *)(lVar13 + lVar15 + lVar10) = uVar8;
                  uVar5 = uVar1;
                }
              }
              else if ((uVar8 & 0xff) != 0x20) {
                lVar13 = *(long *)(*(long *)(param_2 + 0x28) + lVar12);
                if (*(uint *)(lVar13 + lVar15 + lVar10) != uVar8) {
                  *(uint *)(lVar13 + lVar15 + lVar10) = uVar8;
                  uVar8 = (uVar4 & *(uint *)(lVar9 + lVar10) | uVar2) & 0xffffff00 | uVar8 & 0xff;
                  goto LAB_0011c18c;
                }
              }
              uVar8 = uVar1;
            }
            iVar6 = iVar6 + 1;
            lVar10 = lVar10 + 4;
          } while (iVar6 <= param_8);
          if (uVar5 != 0) {
            wtouchln(param_2,param_5,(param_7 - param_5) + 1,1);
            uVar7 = uVar7 & 0xffffffff;
          }
        }
        lVar14 = lVar14 + 1;
      } while (param_5 + (int)lVar14 <= param_7);
      iVar6 = uVar8 - 1;
    }
  }
  return iVar6;
}

