// 功能：调用 QQuickItemView::countChanged 处理状态变化。
// rea decompile_all
// name: FUN_00353368
// address: 0x353368
// body: available
// range: 0x3530c4-0x3533fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00353368(long *param_1)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  QQuickItem *this;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  dVar12 = (double)FUN_0034ffcc();
  if (dVar12 < 0.0) {
    dVar12 = 0.0;
  }
  dVar13 = (double)FUN_0034ff8c(param_1);
  cVar5 = (**(code **)(*param_1 + 0xd0))(param_1);
  if (cVar5 == '\0') {
    dVar15 = (double)(int)param_1[0xb0] + dVar13 + dVar12;
    dVar12 = dVar13 - (double)*(int *)((long)param_1 + 0x57c);
  }
  else {
    dVar15 = (double)(int)param_1[0xb0] - dVar13;
    dVar12 = (-dVar13 - (double)*(int *)((long)param_1 + 0x57c)) - dVar12;
  }
  plVar1 = param_1 + 0xaa;
  this = (QQuickItem *)param_1[1];
  lVar8 = FUN_002375c8(plVar1);
  if (lVar8 != 0) {
    plVar9 = (long *)FUN_002375c8(plVar1);
    cVar5 = (**(code **)(*plVar9 + 0x68))();
    if ((cVar5 != '\0') && (cVar5 = QQuickItem::isComponentComplete(this), cVar5 != '\0')) {
      plVar9 = (long *)FUN_002375c8(plVar1);
      iVar6 = (**(code **)(*plVar9 + 0x60))();
      if (iVar6 == 0) {
        (**(code **)(*param_1 + 0x118))(param_1);
        (**(code **)(*param_1 + 0x120))(param_1);
                    /* WARNING: Could not recover jumptable at 0x00353330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0xa0))(param_1);
        return;
      }
      plVar9 = param_1 + 0xb8;
      plVar2 = param_1 + 0xbf;
      do {
        QAbstractAnimationJob::stop();
        cVar5 = FUN_0034f610(plVar9);
        if ((cVar5 != '\0') || (cVar5 = FUN_0034f610(plVar2), cVar5 != '\0')) {
          FUN_00352d4c(plVar9);
          FUN_00352d4c(plVar2);
          FUN_0034e1e4(param_1);
        }
        lVar8 = param_1[0xae];
        plVar10 = (long *)FUN_002375c8(plVar1);
        uVar7 = (**(code **)(*plVar10 + 0x60))();
        *(undefined4 *)(param_1 + 0xae) = uVar7;
        dVar16 = dVar12 - (double)*(int *)((long)param_1 + 0x574);
        dVar13 = (double)*(int *)((long)param_1 + 0x574) + dVar15;
        cVar5 = (**(code **)(*param_1 + 0x168))(dVar12,dVar15,dVar16,dVar13,param_1,0);
        cVar4 = (**(code **)(*param_1 + 0x170))(dVar16,dVar13,param_1);
        if ((((int)param_1[0xb7] == -1) && (*(int *)((long)param_1 + 0x574) != 0)) &&
           (uVar3 = *(uint *)(param_1 + 0xaf), uVar3 != 0)) {
          if (cVar5 == '\0') {
            dVar14 = dVar13;
            if ((uVar3 & 2) == 0) {
              dVar14 = dVar15;
            }
            dVar11 = dVar16;
            if ((uVar3 & 1) == 0) {
              dVar11 = dVar12;
            }
            cVar5 = (**(code **)(*param_1 + 0x168))(dVar11,dVar14,dVar16,dVar13,param_1,1);
          }
          else {
            QAbstractAnimationJob::start();
          }
        }
        if (cVar5 != '\0' || cVar4 != '\0') {
          FUN_003570f0(param_1);
          FUN_003247b8(param_1);
          (**(code **)(*param_1 + 0x178))(param_1);
          (**(code **)(*param_1 + 0x118))(param_1);
          (**(code **)(*param_1 + 0x120))(param_1);
          (**(code **)(*param_1 + 0xa0))(param_1);
        }
        if ((int)param_1[0xae] != (int)lVar8) {
          QQuickItemView::countChanged((QQuickItemView *)this);
        }
        cVar5 = FUN_0034f610(plVar9);
      } while ((cVar5 != '\0') || (cVar5 = FUN_0034f610(plVar2), cVar5 != '\0'));
    }
  }
  return;
}

