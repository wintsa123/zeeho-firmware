// 功能：功能未能确认；可见对 QChar::category、QTextBoundaryFinder::QTextBoundaryFinder 的调用。
// rea decompile_all
// name: FUN_00289fc4
// address: 0x289fc4
// body: available
// range: 0x289fc4-0x28a3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00289fc4(undefined8 *param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  QTextBoundaryFinder *pQVar10;
  int *piVar12;
  int *piVar11;
  long lVar13;
  long *plVar14;
  bool bVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  int local_20;
  uint uStack_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined8 local_8;
  
  uVar17 = (ulong)param_2;
  if (param_4 == 3) {
    if (param_3 != 0) {
      lVar9 = *(long *)*param_1 + *(long *)(*(long *)*param_1 + 0x10);
      iVar3 = QChar::category((uint)*(ushort *)(lVar9 + (long)(int)param_2 * 2));
      uVar18 = (ulong)(int)(param_2 + 1);
      bVar15 = iVar3 == 0xf;
      while( true ) {
        lVar13 = param_1[1];
        uVar8 = -(uVar17 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2;
        uVar5 = *(uint *)(lVar13 + uVar8);
        iVar3 = (int)uVar17;
        if ((int)(param_2 + param_3) <= (int)uVar18) break;
        iVar4 = QChar::category((uint)*(ushort *)(lVar9 + uVar18 * 2));
        if (((((*(uint *)(lVar13 + uVar18 * 4) & 0xff00ff) != (uVar5 & 0xff00ff)) ||
             (bVar2 = *(byte *)(lVar13 + uVar18 * 4 + 1),
             ((bVar2 ^ *(byte *)(lVar13 + uVar8 + 1)) & 0xf) != 0)) || (6 < (bVar2 & 0xf))) ||
           (((iVar4 == 0xf) != bVar15 || (0xfff < (int)uVar18 - iVar3)))) {
          local_8 = 0xffffffc0;
          local_18 = 0;
          local_14 = 0xffffffc0;
          uStack_10 = 0xffffffc0;
          local_c = 0xffffffc0;
          local_20 = iVar3;
          uStack_1c = uVar5;
          FUN_00290be4(param_1[2],&local_20);
          uVar17 = uVar18 & 0xffffffff;
          if (bVar15 != false) {
            lVar13 = FUN_00290bac(param_1[2]);
            *(byte *)(lVar13 + 5) = *(byte *)(lVar13 + 5) & 0xf0 | 3;
          }
        }
        uVar18 = uVar18 + 1;
        bVar15 = iVar4 == 0xf;
      }
      local_14 = 0xffffffc0;
      uStack_10 = 0xffffffc0;
      local_c = 0xffffffc0;
      local_8 = 0xffffffc0;
      local_18 = 0;
      local_20 = iVar3;
      uStack_1c = uVar5;
      FUN_00290be4(param_1[2],&local_20);
      if (bVar15 != false) {
        lVar9 = FUN_00290bac(param_1[2]);
        *(byte *)(lVar9 + 5) = *(byte *)(lVar9 + 5) & 0xf0 | 3;
      }
    }
  }
  else if (param_4 == 4) {
    if (param_3 != 0) {
      if (param_1[3] == 0) {
        lVar9 = *(long *)*param_1;
        lVar13 = *(long *)(lVar9 + 0x10);
        uVar1 = *(undefined4 *)(lVar9 + 4);
        pQVar10 = operator_new(0x30);
        QTextBoundaryFinder::QTextBoundaryFinder(pQVar10,1,lVar9 + lVar13,uVar1,0,0);
        param_1[3] = pQVar10;
      }
      uVar8 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2;
      param_3 = param_2 + param_3;
      QTextBoundaryFinder::setPosition((int)param_1[3]);
      uVar16 = *(uint *)(param_1[1] + uVar8);
      uVar5 = *(byte *)(param_1[1] + uVar8 + 1) & 0xf;
      uVar18 = QTextBoundaryFinder::boundaryReasons();
      if ((uVar18 & 0x20) != 0) {
        uVar5 = 2;
      }
      QTextBoundaryFinder::toNextBoundary();
      while( true ) {
        param_2 = param_2 + 1;
        uVar8 = uVar8 + 4;
        iVar3 = (int)uVar17;
        if (param_3 <= (int)param_2) break;
        uVar6 = QTextBoundaryFinder::position();
        if (param_2 == uVar6) {
          uVar6 = QTextBoundaryFinder::boundaryReasons();
          uVar6 = uVar6 >> 5 & 1;
          QTextBoundaryFinder::toNextBoundary();
        }
        else {
          uVar6 = 0;
        }
        uVar16 = uVar16 & 0xfffff000 | uVar16 & 0xff | uVar5 << 8;
        if ((((*(uint *)(param_1[1] + uVar8) & 0xff00ff) != (uVar16 & 0xff00ff)) ||
            (uVar7 = (uint)*(byte *)(param_1[1] + uVar8 + 1),
            ((uVar7 ^ uVar16 >> 8 & 0xff) & 0xf) != 0)) ||
           ((6 < (uVar7 & 0xf) || ((uVar6 != 0 || (0xfff < (int)(param_2 - iVar3))))))) {
          local_18 = 0;
          local_14 = 0xffffffc0;
          uStack_10 = 0xffffffc0;
          local_c = 0xffffffc0;
          local_8 = 0xffffffc0;
          local_20 = iVar3;
          uStack_1c = uVar16;
          FUN_00290be4(param_1[2],&local_20);
          uVar16 = *(uint *)(param_1[1] + uVar8);
          if (uVar6 == 0) {
            uVar17 = (ulong)param_2;
            uVar5 = *(byte *)(param_1[1] + uVar8 + 1) & 0xf;
          }
          else {
            uVar17 = (ulong)param_2;
            uVar5 = 2;
          }
        }
      }
      local_14 = 0xffffffc0;
      uStack_10 = 0xffffffc0;
      uStack_1c = uVar16 & 0xfffff000 | uVar16 & 0xff | uVar5 << 8;
      local_c = 0xffffffc0;
      local_18 = 0;
      local_8 = 0xffffffc0;
      local_20 = iVar3;
      FUN_00290be4(param_1[2],&local_20);
    }
  }
  else if (param_4 == 0) {
    if (param_3 != 0) {
      FUN_00289e8c();
    }
  }
  else {
    if (param_3 != 0) {
      FUN_00289e8c();
    }
    plVar14 = (long *)param_1[2];
    if (*(int *)(*plVar14 + 4) != 0) {
      FUN_00290b04(plVar14);
      lVar9 = *plVar14;
      piVar11 = (int *)(lVar9 + *(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 4) * 0x20);
      do {
        piVar12 = piVar11 + -8;
        if ((*(byte *)((long)piVar11 + -0x1b) & 0xf) < 4) {
          *(byte *)((long)piVar11 + -0x1b) =
               *(byte *)((long)piVar11 + -0x1b) & 0xf0 | (param_4 != 2) + 1U;
        }
        piVar11 = piVar12;
      } while ((int)param_2 < *piVar12);
    }
  }
  return;
}

