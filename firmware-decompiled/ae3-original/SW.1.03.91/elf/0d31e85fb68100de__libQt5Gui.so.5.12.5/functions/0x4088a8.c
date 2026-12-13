// 功能：功能未能确认；可见将 param_1 写入 param_2 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_004088a8
// address: 0x4088a8
// body: available
// range: 0x4088a8-0x408a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004088a8(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  long lVar10;
  uint uVar11;
  
  if (*(int *)(param_2 + 0xc4) != 6) {
    return 0;
  }
  uVar8 = FUN_00406174(param_1 + 2,param_1);
  lVar10 = *(long *)(param_2 + 0x90);
  uVar11 = *(uint *)(lVar10 + 0xac);
  iVar7 = FUN_00401ed4(uVar8,*(undefined4 *)(*(long *)(lVar10 + 0xc0) + (ulong)uVar11 * 0x14));
  if (iVar7 == -1) {
LAB_004088bc:
    uVar8 = 0;
  }
  else {
    puVar9 = (undefined1 *)FUN_003fcff4(param_1 + 4);
    uVar8 = FUN_003fca24();
    lVar1 = param_2 + 0x40;
    uVar2 = (uint)CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5));
    if (*(char *)(lVar10 + 0xa9) != '\0') {
      uVar11 = *(uint *)(lVar10 + 0xb4);
    }
    FUN_004005b0(lVar1,uVar11,uVar2);
    *(code **)(param_2 + 0x60) = FUN_003feab8;
    *(long *)(param_2 + 0x68) = param_1;
    *(long *)(param_2 + 0x70) = param_1 + 6;
    for (uVar11 = 0; uVar11 < uVar2; uVar11 = uVar11 + 1) {
      cVar6 = FUN_00404ba8(lVar1);
      if (cVar6 == '\0') goto LAB_004088bc;
    }
    uVar4 = *puVar9;
    uVar5 = puVar9[1];
    uVar3 = *(undefined4 *)(param_2 + 0x40);
    FUN_004005b0(lVar1,*(undefined4 *)(*(long *)(param_2 + 0x90) + 0xac),(uint)CONCAT11(uVar4,uVar5)
                );
    *(code **)(param_2 + 0x60) = FUN_003feab8;
    *(long *)(param_2 + 0x68) = param_1;
    *(undefined1 **)(param_2 + 0x70) = puVar9 + 2;
    for (uVar11 = 0; uVar11 < CONCAT11(uVar4,uVar5); uVar11 = uVar11 + 1) {
      cVar6 = FUN_00404ab0(lVar1);
      if (cVar6 == '\0') goto LAB_004088bc;
    }
    FUN_003f53e4(*(undefined8 *)(param_2 + 0x90),uVar3,*(int *)(param_2 + 0x40) + 1);
    puVar9 = (undefined1 *)FUN_00401cc0(uVar8,iVar7);
    uVar4 = *puVar9;
    uVar5 = puVar9[1];
    FUN_00407fd4(param_2,(uint)CONCAT11(uVar4,uVar5),0,0,0);
    *(uint *)(*(long *)(*(long *)(param_2 + 0x90) + 0xc0) +
             (ulong)*(uint *)(*(long *)(param_2 + 0x90) + 0xac) * 0x14) =
         (uint)CONCAT11(uVar4,uVar5);
    uVar8 = 1;
  }
  return uVar8;
}

