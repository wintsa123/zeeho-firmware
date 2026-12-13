// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 100 处的操作。
// rea decompile_all
// name: FUN_00116fc4
// address: 0x116fc4
// body: available
// range: 0x116fc4-0x1171e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116fc4(long param_1,long param_2,uint *param_3,uint param_4,undefined8 param_5,
                 uint *param_6,uint param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  
  lVar9 = *(long *)(param_1 + 0x200);
  iVar4 = *(int *)(param_1 + 0x160) * 3;
  puVar1 = (undefined8 *)(lVar9 + 0x10);
  do {
    if (param_7 <= *param_6) {
      return;
    }
    uVar2 = *param_3;
    if (uVar2 < param_4) {
      uVar3 = *(int *)(lVar9 + 0x6c) - *(int *)(lVar9 + 100);
      if (param_4 - uVar2 < uVar3) {
        uVar3 = param_4 - uVar2;
      }
      (**(code **)(*(long *)(param_1 + 0x218) + 8))
                (param_1,param_2 + (ulong)uVar2 * 8,puVar1,*(int *)(lVar9 + 100),uVar3);
      if (*(int *)(lVar9 + 0x60) == *(int *)(param_1 + 0x34)) {
        puVar8 = puVar1;
        for (iVar7 = 0; iVar7 < *(int *)(param_1 + 0x5c); iVar7 = iVar7 + 1) {
          for (iVar6 = 1; iVar6 <= *(int *)(param_1 + 0x160); iVar6 = iVar6 + 1) {
            FUN_0012b7dc(*puVar8,0,*puVar8,-iVar6,1,*(undefined4 *)(param_1 + 0x30));
          }
          puVar8 = puVar8 + 1;
        }
      }
      *param_3 = *param_3 + uVar3;
      *(uint *)(lVar9 + 100) = *(int *)(lVar9 + 100) + uVar3;
      *(uint *)(lVar9 + 0x60) = *(int *)(lVar9 + 0x60) - uVar3;
    }
    else {
      if (*(int *)(lVar9 + 0x60) != 0) {
        return;
      }
      if (*(int *)(lVar9 + 100) < *(int *)(lVar9 + 0x6c)) {
        lVar5 = 0;
        while( true ) {
          iVar7 = (int)lVar5;
          lVar5 = lVar5 + 1;
          if (*(int *)(param_1 + 0x5c) <= iVar7) break;
          FUN_00116db8(*(undefined8 *)(lVar9 + lVar5 * 8 + 8),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(lVar9 + 100));
        }
        *(undefined4 *)(lVar9 + 100) = *(undefined4 *)(lVar9 + 0x6c);
      }
    }
    if (*(int *)(lVar9 + 100) == *(int *)(lVar9 + 0x6c)) {
      (**(code **)(*(long *)(param_1 + 0x220) + 8))
                (param_1,puVar1,*(undefined4 *)(lVar9 + 0x68),param_5,*param_6);
      *param_6 = *param_6 + 1;
      iVar6 = *(int *)(param_1 + 0x160);
      iVar7 = iVar6 + *(int *)(lVar9 + 0x68);
      if (iVar4 <= iVar7) {
        iVar7 = 0;
      }
      *(int *)(lVar9 + 0x68) = iVar7;
      if (iVar4 <= *(int *)(lVar9 + 100)) {
        *(undefined4 *)(lVar9 + 100) = 0;
      }
      *(int *)(lVar9 + 0x6c) = *(int *)(lVar9 + 100) + iVar6;
    }
  } while( true );
}

