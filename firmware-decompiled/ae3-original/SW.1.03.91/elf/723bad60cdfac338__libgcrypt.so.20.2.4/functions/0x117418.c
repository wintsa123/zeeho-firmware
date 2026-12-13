// 功能：功能未能确认；通过 param_1 + 0x40 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00117418
// address: 0x117418
// body: available
// range: 0x117418-0x11768f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117418(long param_1,long param_2,ulong param_3,long param_4,ulong param_5)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  code *pcVar11;
  ulong uVar12;
  ulong uVar13;
  
  uVar8 = *(ulong *)(*(long *)(param_1 + 0x18) + 0x20);
  uVar7 = uVar8 - 8;
  if ((uVar7 < 9) && ((uVar8 & 7) == 0)) {
    if (param_3 < param_5) {
      return 200;
    }
    uVar13 = 0;
    if (uVar8 != 0) {
      uVar13 = param_5 / uVar8;
    }
    uVar9 = param_5 - uVar13 * uVar8;
    if ((uVar9 == 0) || ((uVar8 < param_5 && ((*(uint *)(param_1 + 0x6c) >> 2 & 1) != 0)))) {
      lVar1 = param_1 + 0x80;
      pcVar11 = *(code **)(*(long *)(param_1 + 0x18) + 0x48);
      if (((*(uint *)(param_1 + 0x6c) >> 2 & 1) != 0) && (uVar8 < param_5)) {
        if (uVar9 != 0) {
          uVar13 = uVar13 + 1;
        }
        uVar13 = uVar13 - 2;
        FUN_0011711c(param_1 + 0xa0,lVar1,uVar8);
      }
      if (*(code **)(param_1 + 0x40) == (code *)0x0) {
        uVar10 = 0;
        lVar5 = param_4;
        lVar6 = param_2;
        for (uVar12 = 0; uVar12 != uVar13; uVar12 = uVar12 + 1) {
          uVar2 = (*pcVar11)(param_1 + 0x240,param_1 + 0xa0,lVar5);
          if (uVar10 < uVar2) {
            uVar10 = uVar2;
          }
          lVar3 = 0;
          do {
            uVar4 = *(undefined8 *)(lVar5 + lVar3);
            *(ulong *)(lVar6 + lVar3) =
                 *(ulong *)(lVar1 + lVar3) ^ *(ulong *)(param_1 + 0xa0 + lVar3);
            *(undefined8 *)(lVar1 + lVar3) = uVar4;
            lVar3 = lVar3 + 8;
          } while ((uVar7 & 0xfffffffffffffff8) + 8 != lVar3);
          lVar5 = lVar5 + uVar8;
          lVar6 = lVar6 + uVar8;
        }
      }
      else {
        uVar10 = 0;
        (**(code **)(param_1 + 0x40))(param_1 + 0x240,lVar1,param_2,param_4,uVar13);
        uVar12 = uVar13;
      }
      param_4 = param_4 + uVar12 * uVar8;
      param_2 = param_2 + uVar12 * uVar8;
      if (((*(uint *)(param_1 + 0x6c) >> 2 & 1) != 0) && (uVar8 < param_5)) {
        if (uVar9 == 0) {
          uVar9 = uVar8;
        }
        FUN_0011711c(param_1 + 0xa0,lVar1,uVar8);
        FUN_0011711c(lVar1,param_4 + uVar8,uVar9);
        uVar2 = (*pcVar11)(param_1 + 0x240,param_2,param_4);
        if (uVar10 < uVar2) {
          uVar10 = uVar2;
        }
        FUN_00117170(param_2,param_2,lVar1,uVar9);
        FUN_0011711c(param_2 + uVar8,param_2,uVar9);
        for (uVar7 = (ulong)(int)uVar9; uVar7 < uVar8; uVar7 = uVar7 + 1) {
          *(undefined1 *)(param_1 + uVar7 + 0x80) = *(undefined1 *)(param_2 + uVar7);
        }
        uVar2 = (*pcVar11)(param_1 + 0x240,param_2,lVar1);
        if (uVar10 < uVar2) {
          uVar10 = uVar2;
        }
        FUN_00117170(param_2,param_2,param_1 + 0xa0,uVar8);
      }
      if (uVar10 != 0) {
        FUN_0010e718(uVar10 + 0x20);
      }
      return 0;
    }
  }
  return 0x8b;
}

