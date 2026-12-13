// 功能：功能未能确认；可见对 _nc_screen_of 的调用。
// rea decompile_all
// name: pnoutrefresh
// address: 0x11c3f0
// body: available
// range: 0x11c3f0-0x11c67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
pnoutrefresh(short *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  undefined2 uVar12;
  short sVar13;
  long lVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  
  if (param_1 == (short *)0x0) {
    return 0xffffffff;
  }
  if (((ushort)param_1[6] >> 4 & 1) != 0) {
    lVar14 = _nc_screen_of();
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    iVar17 = (param_6 + param_2) - param_4;
    if (param_5 < 0) {
      param_5 = 0;
    }
    iVar16 = (param_7 + param_3) - param_5;
    if (param_1[2] < iVar17) {
      param_6 = param_6 - (iVar17 - param_1[2]);
      iVar17 = (param_6 + param_2) - param_4;
    }
    if (param_1[3] < iVar16) {
      param_7 = param_7 - (iVar16 - param_1[3]);
      iVar16 = (param_7 + param_3) - param_5;
    }
    if (((param_6 < *(short *)(lVar14 + 0x74)) && (param_7 < *(short *)(lVar14 + 0x76))) &&
       (param_4 <= param_6 && param_5 <= param_7)) {
      sVar7 = param_1[0x2a];
      psVar15 = *(short **)(lVar14 + 0x88);
      iVar1 = sVar7 + param_4;
      lVar14 = (long)iVar1 << 4;
      for (iVar19 = param_2; (iVar19 <= iVar17 && ((iVar1 - param_2) + iVar19 <= (int)psVar15[2]));
          iVar19 = iVar19 + 1) {
        plVar2 = (long *)(*(long *)(param_1 + 0x14) + lVar14 + ((long)param_2 - (long)iVar1) * 0x10)
        ;
        plVar3 = (long *)(*(long *)(psVar15 + 0x14) + lVar14);
        lVar20 = (long)param_3 << 2;
        for (iVar18 = param_5; (param_3 - param_5) + iVar18 <= iVar16; iVar18 = iVar18 + 1) {
          iVar5 = *(int *)(*plVar2 + lVar20);
          lVar4 = lVar20 + ((long)param_5 - (long)param_3) * 4;
          if (*(int *)(*plVar3 + lVar4) != iVar5) {
            *(int *)(*plVar3 + lVar4) = iVar5;
            sVar10 = (short)plVar3[1];
            uVar12 = (undefined2)iVar18;
            if (sVar10 == -1) {
              *(undefined2 *)(plVar3 + 1) = uVar12;
              *(undefined2 *)((long)plVar3 + 10) = uVar12;
            }
            else if (sVar10 == iVar18 || sVar10 < iVar18) {
              if (*(short *)((long)plVar3 + 10) < iVar18) {
                *(undefined2 *)((long)plVar3 + 10) = uVar12;
              }
            }
            else {
              *(undefined2 *)(plVar3 + 1) = uVar12;
            }
          }
          lVar20 = lVar20 + 4;
        }
        lVar14 = lVar14 + 0x10;
        *(undefined4 *)(plVar2 + 1) = 0xffffffff;
      }
      sVar10 = (short)param_5;
      sVar11 = (short)param_4;
      param_1[4] = sVar11;
      param_1[5] = sVar10;
      if (*(char *)((long)param_1 + 0x19) != '\0') {
        *(undefined1 *)((long)param_1 + 0x19) = 0;
        *(undefined1 *)((long)psVar15 + 0x19) = 1;
      }
      sVar13 = param_1[0xd];
      if ((((char)sVar13 == '\0') && (sVar8 = *param_1, param_2 <= sVar8)) &&
         ((sVar9 = param_1[1], param_3 <= sVar9 && ((sVar8 <= iVar17 && (sVar9 <= iVar16)))))) {
        *psVar15 = (sVar11 - (short)param_2) + sVar8 + sVar7;
        psVar15[1] = (sVar10 - (short)param_3) + sVar9;
      }
      uVar6 = param_1[6];
      *(char *)(psVar15 + 0xd) = (char)sVar13;
      param_1[6] = uVar6 & 0xffdf;
      param_1[0x24] = (short)param_2;
      param_1[0x25] = (short)param_3;
      param_1[0x26] = sVar11;
      param_1[0x27] = sVar10;
      param_1[0x28] = (short)param_6;
      param_1[0x29] = (short)param_7;
      return 0;
    }
  }
  return 0xffffffff;
}

