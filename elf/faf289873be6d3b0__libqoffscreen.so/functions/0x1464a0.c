// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 0x140 处的操作。
// rea decompile_all
// name: FUN_001464a0
// address: 0x1464a0
// body: available
// range: 0x1464a0-0x14662b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001464a0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  undefined8 uVar1;
  ulong uVar2;
  int iVar3;
  char cVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x68);
  *(ulong *)(param_1 + 0x48) = param_1 + 0x140U;
  *(undefined8 *)(param_1 + 0x140) = param_4;
  *(undefined8 *)(param_1 + 0x148) = param_5;
  *(undefined8 *)(param_1 + 0x150) = param_2;
  *(undefined8 *)(param_1 + 0x158) = param_3;
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0x70);
  do {
    puVar5 = *(undefined8 **)(param_1 + 0x48);
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    uVar6 = puVar5[5];
    if ((long)uVar2 < (long)uVar6) {
      uVar9 = uVar6;
      uVar7 = uVar2;
    }
    else {
      uVar9 = uVar2;
      uVar7 = uVar6;
    }
    if ((long)puVar5[3] < (long)uVar7 || (long)uVar9 < (long)puVar5[3]) {
      FUN_00145540();
      puVar5 = (undefined8 *)(*(long *)(param_1 + 0x48) + 0x20);
LAB_00146518:
      *(undefined8 **)(param_1 + 0x48) = puVar5;
    }
    else {
      if (uVar6 == uVar2) {
        puVar5 = puVar5 + -4;
        goto LAB_00146518;
      }
      uVar8 = ((long)uVar2 <= (long)uVar6) + 1;
      uVar9 = (ulong)uVar8;
      if (*(uint *)(param_1 + 0xa8) != uVar8) {
        iVar3 = *(int *)(param_1 + 4);
        if (uVar8 == 1) {
          uVar6 = ((uVar6 + (long)iVar3) - 1 & (long)-iVar3) - uVar6;
        }
        else {
          uVar6 = (long)(iVar3 + -1) & uVar6;
        }
        uVar6 = (ulong)((long)*(int *)(param_1 + 8) <= (long)uVar6);
        if ((*(uint *)(param_1 + 0xa8) != 0) && (cVar4 = FUN_00146408(param_1,uVar6), cVar4 != '\0')
           ) {
          return 1;
        }
        uVar8 = (uint)uVar9;
        cVar4 = FUN_00145414(param_1,uVar9 & 0xffffffff,uVar6 & 0xffffffff);
        if (cVar4 != '\0') {
          return 1;
        }
      }
      if (uVar8 == 1) {
        cVar4 = FUN_00145694(param_1,2,FUN_00145540);
      }
      else {
        cVar4 = FUN_00145878(param_1,2,FUN_00145540,*(undefined8 *)(param_1 + 0x78),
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

