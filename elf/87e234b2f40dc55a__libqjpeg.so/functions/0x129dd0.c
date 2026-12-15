// 功能：功能未能确认；可见将 1 写入 lVar11 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00129dd0
// address: 0x129dd0
// body: available
// range: 0x129dd0-0x129f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00129dd0(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  
  lVar11 = *(long *)(param_1 + 0x288);
  if (*(int *)(param_1 + 0x70) == 1) {
    iVar12 = 0x1fe;
    *(undefined4 *)(lVar11 + 0x38) = 1;
  }
  else {
    iVar12 = 0;
    *(undefined4 *)(lVar11 + 0x38) = 0;
  }
  uVar3 = (**(code **)(*(long *)(param_1 + 8) + 0x10))
                    (param_1,1,iVar12 + 0x100,*(undefined4 *)(param_1 + 0x90));
  *(undefined8 *)(lVar11 + 0x30) = uVar3;
  iVar10 = *(int *)(lVar11 + 0x28);
  for (lVar7 = 0; (int)lVar7 < *(int *)(param_1 + 0x90); lVar7 = lVar7 + 1) {
    lVar8 = *(long *)(lVar11 + 0x30);
    iVar1 = *(int *)(lVar11 + lVar7 * 4 + 0x3c);
    lVar4 = lVar7 * 8;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar10 / iVar1;
    }
    if (iVar12 != 0) {
      *(long *)(lVar8 + lVar4) = *(long *)(lVar8 + lVar4) + 0xff;
    }
    iVar1 = iVar1 + -1;
    puVar9 = *(undefined1 **)(lVar8 + lVar4);
    lVar4 = 0;
    iVar10 = 0;
    lVar6 = (long)(iVar1 * 2);
    lVar8 = 0;
    if (lVar6 != 0) {
      lVar8 = ((long)iVar1 + 0xff) / lVar6;
    }
    do {
      lVar5 = (long)((iVar10 + 1) * 2) * 0xff + 0xff + (long)iVar1;
      while ((int)lVar8 < (int)lVar4) {
        lVar8 = 0;
        if (lVar6 != 0) {
          lVar8 = lVar5 / lVar6;
        }
        iVar10 = iVar10 + 1;
        lVar5 = lVar5 + 0x1fe;
      }
      puVar9[lVar4] = (char)iVar10 * (char)iVar2;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x100);
    if (iVar12 != 0) {
      lVar4 = 1;
      do {
        puVar9[-lVar4] = *puVar9;
        lVar8 = lVar4 + 1;
        puVar9[lVar4 + 0xff] = puVar9[0xff];
        lVar4 = lVar8;
      } while (lVar8 != 0x100);
    }
    iVar10 = iVar2;
  }
  return;
}

