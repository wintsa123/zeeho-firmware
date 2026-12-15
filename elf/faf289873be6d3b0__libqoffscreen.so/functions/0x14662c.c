// 功能：功能未能确认；可见将 param_6 写入 param_1 偏移 0x140 处的操作。
// rea decompile_all
// name: FUN_0014662c
// address: 0x14662c
// body: available
// range: 0x14662c-0x1467d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0014662c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  ulong uVar2;
  int iVar3;
  char cVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  
  *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_1 + 0x68);
  *(ulong *)(param_1 + 0x48) = param_1 + 0x140U;
  *(undefined8 *)(param_1 + 0x140) = param_6;
  *(undefined8 *)(param_1 + 0x148) = param_7;
  *(undefined8 *)(param_1 + 0x150) = param_4;
  *(undefined8 *)(param_1 + 0x158) = param_5;
  *(undefined8 *)(param_1 + 0x160) = param_2;
  *(undefined8 *)(param_1 + 0x168) = param_3;
  *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_1 + 0x70);
  do {
    puVar5 = *(undefined8 **)(param_1 + 0x48);
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    uVar8 = puVar5[7];
    lVar9 = puVar5[3];
    lVar6 = puVar5[5];
    if ((long)uVar2 < (long)uVar8) {
      uVar12 = uVar8;
      uVar10 = uVar2;
    }
    else {
      uVar12 = uVar2;
      uVar10 = uVar8;
    }
    lVar7 = lVar6;
    if (lVar6 <= lVar9) {
      lVar7 = lVar9;
      lVar9 = lVar6;
    }
    if (lVar9 < (long)uVar10 || (long)uVar12 < lVar7) {
      FUN_001455b0();
      puVar5 = (undefined8 *)(*(long *)(param_1 + 0x48) + 0x30);
LAB_001466c0:
      *(undefined8 **)(param_1 + 0x48) = puVar5;
    }
    else {
      if (uVar8 == uVar2) {
        puVar5 = puVar5 + -6;
        goto LAB_001466c0;
      }
      uVar11 = ((long)uVar2 < (long)uVar8) + 1;
      uVar12 = (ulong)uVar11;
      if (*(uint *)(param_1 + 0xa8) != uVar11) {
        iVar3 = *(int *)(param_1 + 4);
        if (uVar11 == 1) {
          uVar8 = ((uVar8 + (long)iVar3) - 1 & (long)-iVar3) - uVar8;
        }
        else {
          uVar8 = (long)(iVar3 + -1) & uVar8;
        }
        uVar8 = (ulong)((long)*(int *)(param_1 + 8) <= (long)uVar8);
        if ((*(uint *)(param_1 + 0xa8) != 0) && (cVar4 = FUN_00146408(param_1,uVar8), cVar4 != '\0')
           ) {
          return 1;
        }
        uVar11 = (uint)uVar12;
        cVar4 = FUN_00145414(param_1,uVar12 & 0xffffffff,uVar8 & 0xffffffff);
        if (cVar4 != '\0') {
          return 1;
        }
      }
      if (uVar11 == 1) {
        cVar4 = FUN_00145694(param_1,3,FUN_001455b0);
      }
      else {
        cVar4 = FUN_00145878(param_1,3,FUN_001455b0,*(undefined8 *)(param_1 + 0x78),
                             *(undefined8 *)(param_1 + 0x80));
      }
      if (cVar4 != '\0') {
        return 1;
      }
    }
    if (*(ulong *)(param_1 + 0x48) < param_1 + 0x140U) {
      *(undefined8 *)(param_1 + 0x68) = uVar1;
      *(ulong *)(param_1 + 0x70) = uVar2;
      return 0;
    }
  } while( true );
}

