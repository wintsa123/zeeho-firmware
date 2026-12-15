// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_004c1b04
// address: 0x4c1b04
// body: available
// range: 0x4c1b04-0x4c1c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004c1b04(uint *param_1,undefined8 param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  
  lVar5 = FUN_004c1aa4();
  if (lVar5 == 0) {
    uVar11 = *param_1;
    *param_1 = uVar11 + 1;
    uVar2 = 0;
    if (param_1[1] != 0) {
      uVar2 = (uVar11 + 1) / param_1[1];
    }
    if (10 < uVar2) {
      uVar11 = param_1[2];
      if (uVar11 != 5) {
        param_1[2] = uVar11 + 1;
        uVar1 = *(ushort *)(&DAT_0050b2dc + (ulong)uVar11 * 2);
        lVar6 = FUN_004a5984((ulong)uVar1 << 3);
        lVar5 = 0;
        lVar9 = (ulong)param_1[1] << 3;
        while( true ) {
          uVar11 = (uint)uVar1;
          if (lVar9 == lVar5) break;
          lVar8 = *(long *)(*(long *)(param_1 + 4) + lVar5);
          while (lVar8 != 0) {
            lVar10 = *(long *)(lVar8 + 0x20);
            uVar3 = FUN_004c143c(lVar8 + 0x28);
            uVar2 = 0;
            if (uVar11 != 0) {
              uVar2 = uVar3 / uVar11;
            }
            lVar7 = (ulong)(uVar3 - uVar2 * uVar11) * 8;
            *(undefined8 *)(lVar8 + 0x20) = *(undefined8 *)(lVar6 + lVar7);
            *(long *)(lVar6 + lVar7) = lVar8;
            lVar8 = lVar10;
          }
          lVar5 = lVar5 + 8;
        }
        FUN_00437fd0();
        param_1[1] = uVar11;
        *(long *)(param_1 + 4) = lVar6;
      }
    }
    iVar4 = FUN_00401240(param_2);
    lVar5 = FUN_004a5984((long)(iVar4 + 1) + 0x30);
    FUN_00401080(lVar5 + 0x28,param_2);
    uVar3 = FUN_004c143c(param_2);
    uVar11 = param_1[1];
    uVar2 = 0;
    if (uVar11 != 0) {
      uVar2 = uVar3 / uVar11;
    }
    lVar9 = *(long *)(param_1 + 4);
    lVar6 = (ulong)(uVar3 - uVar2 * uVar11) * 8;
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar9 + lVar6);
    *(long *)(lVar9 + lVar6) = lVar5;
    param_1[3] = param_1[3] + iVar4 + 1;
  }
  return lVar5;
}

