// 功能：功能未能确认；函数体调用了 FUN_001bd1f8、FUN_001d2104。
// rea decompile_all
// name: FUN_001d23e4
// address: 0x1d23e4
// body: available
// range: 0x1d23e4-0x1d2507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d23e4(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char cVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar13 = *(uint *)(*param_1 + 8);
  cVar7 = FUN_001bd1f8();
  lVar8 = *param_1;
  uVar1 = iVar2 + 1;
  uVar13 = uVar13 & 0x7fffffff;
  if ((cVar7 == '\0') && (uVar1 <= uVar13)) {
    puVar9 = (undefined8 *)(lVar8 + *(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 4) * 0x2c);
    if (puVar9 == (undefined8 *)0x0) goto LAB_001d243c;
    uVar6 = param_2[1];
    *puVar9 = *param_2;
    puVar9[1] = uVar6;
    uVar6 = param_2[3];
    puVar9[2] = param_2[2];
    puVar9[3] = uVar6;
    puVar9[4] = param_2[4];
    uVar10 = *(undefined4 *)(param_2 + 5);
  }
  else {
    uVar6 = *param_2;
    uVar4 = param_2[1];
    uVar11 = param_2[4];
    uVar3 = param_2[2];
    uVar5 = param_2[3];
    uVar10 = *(undefined4 *)(param_2 + 5);
    if (uVar13 > uVar1 || uVar1 == uVar13) {
      uVar12 = *(uint *)(lVar8 + 8) & 0x7fffffff;
    }
    else {
      uVar12 = *(int *)(lVar8 + 4) + 1;
    }
    FUN_001d2104(param_1,*(int *)(lVar8 + 4),uVar12,(ulong)(uVar13 <= uVar1 && uVar1 != uVar13) << 3
                );
    lVar8 = *param_1;
    puVar9 = (undefined8 *)(lVar8 + *(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 4) * 0x2c);
    if (puVar9 == (undefined8 *)0x0) goto LAB_001d243c;
    puVar9[4] = uVar11;
    *puVar9 = uVar6;
    puVar9[1] = uVar4;
    puVar9[2] = uVar3;
    puVar9[3] = uVar5;
  }
  *(undefined4 *)(puVar9 + 5) = uVar10;
LAB_001d243c:
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

