// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0012d100
// address: 0x12d100
// body: available
// range: 0x12d100-0x12d26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012d100(long *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  
  uVar4 = *(uint *)(param_1 + 0x3b);
  lVar8 = param_1[0x46];
  uVar3 = ((undefined8 *)param_1[5])[1];
  *(undefined8 *)(lVar8 + 0x30) = *(undefined8 *)param_1[5];
  *(undefined8 *)(lVar8 + 0x38) = uVar3;
  if ((*(int *)((long)param_1 + 0x13c) != 0) && (*(int *)(lVar8 + 0x80) == 0)) {
    FUN_0012cf58(lVar8,*(undefined4 *)(lVar8 + 0x84));
  }
  for (lVar10 = 0; (int)lVar10 < (int)param_1[0x34]; lVar10 = lVar10 + 1) {
    lVar7 = (long)*(int *)((long)param_1 + lVar10 * 4 + 0x1a4);
    lVar1 = lVar8 + lVar7 * 4;
    lVar7 = param_1[lVar7 + 0x2f];
    iVar9 = (int)**(short **)(param_2 + lVar10 * 8) >> (uVar4 & 0x1f);
    uVar5 = iVar9 - *(int *)(lVar1 + 0x58);
    *(int *)(lVar1 + 0x58) = iVar9;
    uVar2 = (int)uVar5 >> 0x1f;
    uVar5 = (uVar5 ^ uVar2) - uVar2;
    if (uVar5 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = 0x20 - (int)LZCOUNT(uVar5);
      if (0xb < iVar9) {
        puVar6 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar6 + 5) = 6;
        (*(code *)*puVar6)(param_1);
      }
    }
    FUN_0012ce3c(lVar8,*(undefined4 *)(lVar7 + 0x14),iVar9);
    if (iVar9 != 0) {
      FUN_0012ca88(lVar8,uVar2 ^ uVar5,iVar9);
    }
  }
  puVar6 = (undefined8 *)param_1[5];
  *puVar6 = *(undefined8 *)(lVar8 + 0x30);
  puVar6[1] = *(undefined8 *)(lVar8 + 0x38);
  if (*(int *)((long)param_1 + 0x13c) != 0) {
    if (*(int *)(lVar8 + 0x80) == 0) {
      *(int *)(lVar8 + 0x80) = *(int *)((long)param_1 + 0x13c);
      *(uint *)(lVar8 + 0x84) = *(int *)(lVar8 + 0x84) + 1U & 7;
    }
    *(int *)(lVar8 + 0x80) = *(int *)(lVar8 + 0x80) + -1;
  }
  return 1;
}

