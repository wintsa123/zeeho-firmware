// 功能：功能未能确认；可见对 _nc_screen_of、wsyncdown 的调用。
// rea decompile_all
// name: wnoutrefresh
// address: 0x11cb54
// body: available
// range: 0x11cb54-0x11cd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wnoutrefresh(short *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  undefined2 uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  short *psVar18;
  int iVar19;
  
  lVar14 = _nc_screen_of();
  if ((param_1 == (short *)0x0) || (((ushort)param_1[6] >> 4 & 1) != 0)) {
    uVar16 = 0xffffffff;
  }
  else {
    lVar15 = *(long *)(lVar14 + 0x88);
    sVar6 = param_1[5];
    sVar7 = param_1[4];
    *(undefined4 *)(lVar15 + 0x14) = *(undefined4 *)(param_1 + 10);
    *(undefined4 *)(lVar15 + 0x10) = *(undefined4 *)(param_1 + 8);
    wsyncdown(param_1);
    lVar15 = 0;
    psVar18 = *(short **)(lVar14 + 0x88);
    sVar8 = param_1[0x2a];
    param_1[6] = param_1[6] & 0xffdf;
    iVar1 = (int)sVar8 + (int)sVar7;
    iVar19 = (int)psVar18[3] - (int)sVar6;
    sVar7 = param_1[2];
    if (param_1[3] < iVar19) {
      iVar19 = (int)param_1[3];
    }
    for (; ((int)lVar15 <= (int)sVar7 && (iVar1 + (int)lVar15 <= (int)psVar18[2]));
        lVar15 = lVar15 + 1) {
      plVar2 = (long *)(*(long *)(param_1 + 0x14) + lVar15 * 0x10);
      sVar9 = (short)plVar2[1];
      if (sVar9 != -1) {
        uVar17 = -((ulong)(long)sVar9 >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((long)sVar9 & 0xffffffffU) << 2;
        plVar3 = (long *)(*(long *)(psVar18 + 0x14) + (iVar1 + lVar15) * 0x10);
        iVar13 = (int)sVar9 + (int)sVar6;
        iVar5 = (int)*(short *)((long)plVar2 + 10);
        if (iVar19 < *(short *)((long)plVar2 + 10)) {
          iVar5 = iVar19;
        }
        lVar14 = (long)iVar13;
        iVar11 = sVar9 - iVar13;
        for (; iVar11 + iVar13 <= iVar5; iVar13 = iVar13 + 1) {
          lVar4 = uVar17 + (lVar14 - sVar9) * 4;
          if (*(int *)(*plVar2 + uVar17) != *(int *)(*plVar3 + lVar4)) {
            *(int *)(*plVar3 + lVar4) = *(int *)(*plVar2 + uVar17);
            sVar10 = (short)plVar3[1];
            uVar12 = (undefined2)iVar13;
            if (sVar10 == -1) {
              *(undefined2 *)(plVar3 + 1) = uVar12;
              *(undefined2 *)((long)plVar3 + 10) = uVar12;
            }
            else if (sVar10 == iVar13 || sVar10 < iVar13) {
              if (*(short *)((long)plVar3 + 10) < iVar13) {
                *(undefined2 *)((long)plVar3 + 10) = uVar12;
              }
            }
            else {
              *(undefined2 *)(plVar3 + 1) = uVar12;
            }
          }
          uVar17 = uVar17 + 4;
        }
      }
      *(undefined4 *)(plVar2 + 1) = 0xffffffff;
    }
    if (*(char *)((long)param_1 + 0x19) != '\0') {
      *(undefined1 *)((long)param_1 + 0x19) = 0;
      *(undefined1 *)((long)psVar18 + 0x19) = 1;
    }
    sVar6 = param_1[0xd];
    if ((char)sVar6 == '\0') {
      sVar7 = param_1[5];
      *psVar18 = *param_1 + param_1[4] + sVar8;
      psVar18[1] = param_1[1] + sVar7;
    }
    *(char *)(psVar18 + 0xd) = (char)sVar6;
    uVar16 = 0;
  }
  return uVar16;
}

