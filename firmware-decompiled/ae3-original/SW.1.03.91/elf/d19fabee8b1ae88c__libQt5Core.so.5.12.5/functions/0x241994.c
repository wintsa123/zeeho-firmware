// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x70 处的操作。
// rea decompile_all
// name: FUN_00241994
// address: 0x241994
// body: available
// range: 0x241994-0x241b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00241994(long param_1)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auStack_2 [2];
  
  lVar8 = *(long *)(param_1 + 0x70);
  lVar6 = param_1;
  if (lVar8 != 0) {
    uVar9 = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(undefined8 *)(param_1 + 0x78) = 0;
    lVar4 = FUN_0023fc04(lVar8,uVar9,0x47444546);
    if ((lVar4 == 0) || (iVar3 = FUN_00230178(lVar4,param_1 + 8), iVar3 != 0)) {
      *(undefined8 *)(param_1 + 8) = 0;
    }
    lVar5 = FUN_0023fc04(lVar8,uVar9,0x47535542);
    if ((lVar5 == 0) ||
       (iVar3 = FUN_0023376c(lVar5,param_1 + 0x10,*(undefined8 *)(param_1 + 8),lVar4), iVar3 != 0))
    {
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
    FUN_0023fa80(lVar5);
    lVar8 = FUN_0023fc04(lVar8,uVar9,0x47504f53);
    if ((lVar8 == 0) ||
       (iVar3 = FUN_0023aa0c(lVar8,param_1 + 0x18,*(undefined8 *)(param_1 + 8),lVar4), iVar3 != 0))
    {
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
    FUN_0023fa80(lVar8);
    uVar7 = 0;
    FUN_0023fa80(lVar4);
    do {
      lVar8 = *(long *)(param_1 + 0x10);
      if ((lVar8 == 0) && (*(long *)(param_1 + 0x18) == 0)) {
LAB_00241aa0:
        uVar2 = 0;
      }
      else {
        uVar1 = (&DAT_003f1f98)[uVar7 * 2];
        if ((((uVar1 & 1) != 0) &&
            ((lVar8 == 0 ||
             ((iVar3 = FUN_00233a08(lVar8,(&DAT_003f1f94)[uVar7 * 2],auStack_2), iVar3 != 0 &&
              (iVar3 = FUN_00233a08(*(undefined8 *)(param_1 + 0x10),0x44464c54,auStack_2),
              iVar3 != 0)))))) ||
           (((uVar1 >> 1 & 1) != 0 &&
            ((*(long *)(param_1 + 0x18) == 0 ||
             ((iVar3 = FUN_0023aca8(*(long *)(param_1 + 0x18),uVar7 & 0xffffffff,auStack_2),
              iVar3 != 0 &&
              (iVar3 = FUN_0023aca8(*(undefined8 *)(param_1 + 0x18),0x44464c54,auStack_2),
              iVar3 != 0)))))))) goto LAB_00241aa0;
        uVar2 = 1;
      }
      lVar8 = param_1 + uVar7;
      uVar7 = uVar7 + 1;
      *(undefined1 *)(lVar8 + 0x20) = uVar2;
    } while (uVar7 != 0x1c);
    iVar3 = FUN_0022fbb8(param_1 + 0x40);
    if (iVar3 != 0) {
      lVar6 = 0;
      FUN_00241924(param_1);
    }
  }
  return lVar6;
}

