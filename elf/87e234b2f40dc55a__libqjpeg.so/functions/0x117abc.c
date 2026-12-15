// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00117abc
// address: 0x117abc
// body: available
// range: 0x117abc-0x117cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117abc(long *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  
  puVar5 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x68);
  param_1[0x44] = (long)puVar5;
  *puVar5 = &DAT_001173f8;
  puVar5[1] = FUN_0011744c;
  iVar4 = *(int *)((long)param_1 + 300);
  *(undefined4 *)(puVar5 + 2) = 0;
  if (iVar4 != 0) {
    puVar6 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar6 + 5) = 0x1a;
    (*(code *)*puVar6)(param_1);
  }
  lVar9 = param_1[0xd];
  lVar8 = 0;
  bVar3 = true;
  do {
    if (*(int *)((long)param_1 + 0x5c) <= (int)lVar8) {
      if ((*(int *)((long)param_1 + 0x134) == 0) || (bVar3)) {
        return;
      }
      lVar9 = *param_1;
      *(undefined4 *)(lVar9 + 0x28) = 0x65;
                    /* WARNING: Could not recover jumptable at 0x00117b9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar9 + 8))(param_1,0);
      return;
    }
    iVar4 = *(int *)((long)param_1 + 0x15c);
    iVar1 = *(int *)(lVar9 + 8);
    if ((iVar1 == iVar4) && (*(int *)(lVar9 + 0xc) == (int)param_1[0x2c])) {
      if (*(int *)((long)param_1 + 0x134) == 0) {
        pcVar7 = FUN_00117a60;
LAB_00117bf0:
        (puVar5 + lVar8)[3] = pcVar7;
      }
      else {
        (puVar5 + lVar8)[3] = FUN_00117904;
LAB_00117bdc:
        *(undefined4 *)(puVar5 + 2) = 1;
      }
    }
    else if (iVar4 == iVar1 * 2) {
      if (*(int *)(lVar9 + 0xc) != (int)param_1[0x2c]) {
        if ((int)param_1[0x2c] == *(int *)(lVar9 + 0xc) * 2) {
          if (*(int *)((long)param_1 + 0x134) != 0) {
            puVar5[lVar8 + 3] = FUN_00117708;
            goto LAB_00117bdc;
          }
          iVar4 = FUN_0012c8e4();
          if (iVar4 == 0) {
            puVar5[lVar8 + 3] = FUN_0011765c;
          }
          else {
            puVar5[lVar8 + 3] = &DAT_0012c8fc;
          }
          goto LAB_00117bf4;
        }
        goto LAB_00117c98;
      }
      iVar4 = FUN_0012c8ec();
      if (iVar4 == 0) {
        pcVar7 = FUN_001175cc;
        bVar3 = false;
        goto LAB_00117bf0;
      }
      (puVar5 + lVar8)[3] = &DAT_0012c904;
LAB_00117c38:
      bVar3 = false;
    }
    else {
LAB_00117c98:
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = iVar4 / iVar1;
      }
      if (iVar4 == iVar2 * iVar1) {
        iVar4 = *(int *)(lVar9 + 0xc);
        iVar1 = 0;
        if (iVar4 != 0) {
          iVar1 = (int)param_1[0x2c] / iVar4;
        }
        if ((int)param_1[0x2c] == iVar1 * iVar4) {
          puVar5[lVar8 + 3] = FUN_001174e0;
          goto LAB_00117c38;
        }
      }
      puVar6 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar6 + 5) = 0x27;
      (*(code *)*puVar6)(param_1);
    }
LAB_00117bf4:
    lVar9 = lVar9 + 0x60;
    lVar8 = lVar8 + 1;
  } while( true );
}

