// 功能：功能未能确认；可见对 QGridLayoutBox::combine、QMapNodeBase::nextNode 的调用。
// rea decompile_all
// name: FUN_00382e7c
// address: 0x382e7c
// body: available
// range: 0x382e7c-0x38316b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00382e7c(long param_1,undefined8 param_2,undefined1 param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined1 *puVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  int local_385c;
  undefined1 auStack_3858 [40];
  undefined1 auStack_3830 [8];
  undefined8 local_3828;
  undefined1 auStack_3020 [8];
  long local_3018;
  int local_2810;
  int local_280c;
  undefined1 *local_2808;
  undefined1 auStack_2800 [10240];
  
  if (*(long *)(*(long *)(param_1 + 0x10) + 0x10) != 0) {
    lVar9 = *(long *)(*(long *)(param_1 + 0x10) + 0x20);
    while (lVar9 != *(long *)(param_1 + 0x10) + 8) {
      iVar3 = *(int *)(lVar9 + 0x18);
      iVar4 = *(int *)(lVar9 + 0x1c);
      iVar5 = *(int *)(lVar9 + 0x48);
      local_385c = iVar5;
      FUN_00381df4(auStack_3858,param_1,iVar3,iVar3 + iVar4);
      local_280c = iVar4;
      if (iVar4 < 0x101) {
        local_2810 = 0x100;
        local_2808 = auStack_2800;
      }
      else {
        local_2808 = malloc((long)iVar4 * 0x28);
        local_2810 = iVar4;
      }
      puVar12 = local_2808 + (long)iVar4 * 0x28;
      while (local_2808 != puVar12) {
        puVar12 = puVar12 + -0x28;
        if (puVar12 != (undefined1 *)0x0) {
          FUN_003851e0(puVar12);
        }
      }
      FUN_00326da4(auStack_3830,iVar4);
      iVar11 = 0;
      FUN_00326da4(auStack_3020,iVar4);
      do {
        pdVar6 = (double *)FUN_00385244(lVar9 + 0x20,iVar11);
        dVar15 = *pdVar6;
        pdVar6 = (double *)FUN_00385244(auStack_3858,iVar11);
        if (iVar11 == 2) {
          dVar14 = *pdVar6 - dVar15;
        }
        else {
          dVar14 = dVar15 - *pdVar6;
        }
        if (0.0 < dVar14) {
          FUN_00382018(dVar15,param_1,iVar3,iVar3 + iVar4,local_3828,local_3018,0,auStack_3858,
                       param_2,param_3);
          for (lVar13 = 0; (int)lVar13 < iVar4; lVar13 = lVar13 + 1) {
            puVar7 = (undefined8 *)FUN_003851fc(local_2808 + lVar13 * 0x28,iVar11);
            *puVar7 = *(undefined8 *)(local_3018 + lVar13 * 8);
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 != 3);
      plVar1 = (long *)(param_1 + 0x18);
      for (lVar9 = 0; (int)lVar9 < iVar4; lVar9 = lVar9 + 1) {
        FUN_003861f0((long *)(param_1 + 8));
        lVar13 = *(long *)(param_1 + 8);
        QGridLayoutBox::combine
                  ((QGridLayoutBox *)(lVar13 + *(long *)(lVar13 + 0x10) + (iVar3 + lVar9) * 0x28),
                   (QGridLayoutBox *)(local_2808 + lVar9 * 0x28));
        if (iVar5 != 0) {
          FUN_0027acc0(plVar1);
          lVar8 = *plVar1;
          lVar10 = (iVar3 + lVar9) * 4;
          lVar13 = lVar10 + *(long *)(lVar8 + 0x10);
          piVar2 = (int *)(lVar8 + lVar13);
          if (*(int *)(lVar8 + lVar13) < iVar5) {
            piVar2 = &local_385c;
          }
          FUN_0027acc0(plVar1);
          *(int *)(*plVar1 + lVar10 + *(long *)(*plVar1 + 0x10)) = *piVar2;
        }
      }
      FUN_0038539c(auStack_3020);
      FUN_0038539c(auStack_3830);
      if (local_2808 != auStack_2800) {
        free(local_2808);
      }
      lVar9 = QMapNodeBase::nextNode();
    }
  }
  FUN_00385680((long *)(param_1 + 0x10));
  return;
}

