// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_001253b8
// address: 0x1253b8
// body: available
// range: 0x1253b8-0x125533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001253b8(long param_1,undefined8 param_2,int param_3)

{
  undefined2 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  ushort uVar10;
  
  iVar7 = FUN_00125318();
  if (iVar7 < 0) {
    uVar8 = 0;
  }
  else {
    uVar4 = *(ushort *)(param_1 + 0x3e);
    uVar5 = *(ushort *)(param_1 + 0x40);
    uVar10 = *(ushort *)(param_1 + 0x42);
    lVar9 = ((long)iVar7 + 1) * 8;
    for (iVar6 = iVar7; iVar6 < (int)((uint)uVar4 + (uint)uVar5 + (uint)uVar10 + -1);
        iVar6 = iVar6 + 1) {
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x30) + lVar9);
      lVar3 = *(long *)(param_1 + 0x30) + lVar9;
      lVar9 = lVar9 + 8;
      *(undefined8 *)(lVar3 + -8) = *puVar2;
    }
    iVar7 = FUN_00125088(param_1,iVar7,param_3);
    lVar9 = (long)iVar7;
    if (param_3 == 1) {
      uVar4 = *(ushort *)(param_1 + 0x3a);
      lVar9 = (lVar9 + 1) * 2;
      for (; iVar7 < (int)(uVar4 - 1); iVar7 = iVar7 + 1) {
        puVar1 = (undefined2 *)(*(long *)(param_1 + 0x18) + lVar9);
        lVar3 = *(long *)(param_1 + 0x18) + lVar9;
        lVar9 = lVar9 + 2;
        *(undefined2 *)(lVar3 + -2) = *puVar1;
      }
      *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + -1;
      *(short *)(param_1 + 0x3a) = *(short *)(param_1 + 0x3a) + -1;
    }
    else if (param_3 == 2) {
      iVar6 = *(ushort *)(param_1 + 0x3c) - 1;
      lVar9 = (lVar9 + 1) * 8;
      for (; iVar7 < iVar6; iVar7 = iVar7 + 1) {
        puVar2 = (undefined8 *)(*(long *)(param_1 + 0x20) + lVar9);
        lVar3 = *(long *)(param_1 + 0x20) + lVar9;
        lVar9 = lVar9 + 8;
        *(undefined8 *)(lVar3 + -8) = *puVar2;
      }
      *(short *)(param_1 + 0x3c) = (short)iVar6;
      *(ushort *)(param_1 + 0x42) = uVar10 - 1;
    }
    else {
      uVar4 = *(ushort *)(param_1 + 0x38);
      while( true ) {
        lVar9 = lVar9 + 1;
        if ((int)(uVar4 - 1) <= iVar7) break;
        iVar7 = iVar7 + 1;
        *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar9 + -1) =
             *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar9);
      }
      *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + -1;
      *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + -1;
    }
    uVar8 = 1;
  }
  return uVar8;
}

