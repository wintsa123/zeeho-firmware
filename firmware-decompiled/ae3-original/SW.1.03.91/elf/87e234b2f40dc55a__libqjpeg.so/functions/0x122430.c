// 功能：功能未能确认；根据 *(uint *)(param_1 + 8) 分派处理分支。
// rea decompile_all
// name: FUN_00122430
// address: 0x122430
// body: available
// range: 0x122430-0x1225f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122430(long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  
  iVar8 = *(int *)((long)param_1 + 0x24);
  if (iVar8 != 0xca) {
    puVar9 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar9 + 5) = 0x15;
    *(int *)((long)puVar9 + 0x2c) = iVar8;
    (*(code *)*puVar9)();
  }
  FUN_00122030(param_1);
  lVar11 = param_1[0x26];
  iVar8 = 0;
  lVar4 = param_1[7];
  lVar10 = lVar11;
  do {
    if ((int)lVar4 <= iVar8) {
      for (iVar8 = 0; iVar7 = (int)param_1[7], iVar8 < iVar7; iVar8 = iVar8 + 1) {
        uVar6 = FUN_0012b7b4((long)(*(int *)(lVar11 + 8) * *(int *)(lVar11 + 0x24)) *
                             (ulong)*(uint *)(param_1 + 6),(long)((int)param_1[0x33] << 3));
        *(undefined4 *)(lVar11 + 0x2c) = uVar6;
        uVar6 = FUN_0012b7b4((long)(*(int *)(lVar11 + 0xc) * *(int *)(lVar11 + 0x24)) *
                             (ulong)*(uint *)((long)param_1 + 0x34),
                             (long)(*(int *)((long)param_1 + 0x19c) << 3));
        *(undefined4 *)(lVar11 + 0x30) = uVar6;
        lVar11 = lVar11 + 0x60;
      }
      switch(*(uint *)(param_1 + 8)) {
      case 1:
        iVar7 = 1;
        break;
      case 2:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
        iVar7 = *(int *)(&DAT_0012fa90 + (ulong)*(uint *)(param_1 + 8) * 4);
        break;
      case 3:
      case 0x10:
        iVar7 = 3;
        break;
      case 4:
      case 5:
        iVar7 = 4;
      }
      *(int *)(param_1 + 0x12) = iVar7;
      if (*(int *)((long)param_1 + 0x6c) == 0) {
        uVar6 = (undefined4)param_1[0x12];
      }
      else {
        uVar6 = 1;
      }
      *(undefined4 *)((long)param_1 + 0x94) = uVar6;
      iVar8 = FUN_00121f3c(param_1);
      if (iVar8 == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = *(undefined4 *)((long)param_1 + 0x19c);
      }
      *(undefined4 *)(param_1 + 0x13) = uVar6;
      return;
    }
    iVar7 = (int)param_1[0x34];
    for (iVar5 = iVar7; iVar5 < 8; iVar5 = iVar5 << 1) {
      iVar2 = iVar7 * (int)param_1[0x33];
      iVar1 = iVar5 * *(int *)(lVar10 + 8) * 2;
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = iVar2 / iVar1;
      }
      if (iVar2 != iVar3 * iVar1) break;
      iVar2 = iVar7 * *(int *)((long)param_1 + 0x19c);
      iVar1 = iVar5 * *(int *)(lVar10 + 0xc) * 2;
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = iVar2 / iVar1;
      }
      if (iVar2 != iVar3 * iVar1) break;
    }
    *(int *)(lVar10 + 0x24) = iVar5;
    *(int *)(lVar10 + 0x28) = iVar5;
    iVar8 = iVar8 + 1;
    lVar10 = lVar10 + 0x60;
  } while( true );
}

