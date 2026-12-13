// 功能：功能未能确认；检查 uVar12 与掩码 8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001171d8
// address: 0x1171d8
// body: available
// range: 0x1171d8-0x117417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001171d8(long param_1,long param_2,ulong param_3,long param_4,ulong param_5)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  
  uVar6 = *(ulong *)(*(long *)(param_1 + 0x18) + 0x20);
  if ((uVar6 - 8 < 9) && ((uVar6 & 7) == 0)) {
    uVar12 = *(uint *)(param_1 + 0x6c);
    uVar9 = param_5;
    if ((uVar12 & 8) != 0) {
      uVar9 = uVar6;
    }
    if (param_3 < uVar9) {
      return 200;
    }
    uVar9 = 0;
    if (uVar6 != 0) {
      uVar9 = param_5 / uVar6;
    }
    uVar7 = param_5 - uVar9 * uVar6;
    if ((uVar7 == 0) || ((uVar6 < param_5 && ((uVar12 >> 2 & 1) != 0)))) {
      if (((uVar12 >> 2 & 1) != 0) && (uVar6 < param_5)) {
        uVar9 = uVar9 - (uVar7 == 0);
      }
      lVar1 = param_1 + 0x80;
      pcVar5 = *(code **)(*(long *)(param_1 + 0x18) + 0x40);
      if (*(code **)(param_1 + 0x38) == (code *)0x0) {
        uVar12 = 0;
        uVar11 = 0;
        lVar8 = lVar1;
        lVar10 = param_4;
        while (uVar11 != uVar9) {
          FUN_00117170(param_2,lVar10,lVar8,uVar6);
          lVar10 = lVar10 + uVar6;
          uVar11 = uVar11 + 1;
          uVar4 = (*pcVar5)(param_1 + 0x240,param_2,param_2);
          if (uVar12 < uVar4) {
            uVar12 = uVar4;
          }
          lVar2 = param_2 + uVar6;
          if ((*(uint *)(param_1 + 0x6c) & 8) != 0) {
            lVar2 = param_2;
          }
          lVar8 = param_2;
          param_2 = lVar2;
        }
        param_4 = param_4 + uVar11 * uVar6;
        if (lVar1 != lVar8) {
          FUN_0011711c(lVar1,lVar8,uVar6);
        }
      }
      else {
        (**(code **)(param_1 + 0x38))(param_1 + 0x240,lVar1,param_2,param_4,uVar9,uVar12 & 8);
        uVar12 = *(uint *)(param_1 + 0x6c) & 8;
        param_4 = param_4 + uVar9 * uVar6;
        if ((*(uint *)(param_1 + 0x6c) >> 3 & 1) == 0) {
          param_2 = param_2 + uVar9 * uVar6;
        }
        else {
          uVar12 = 0;
        }
      }
      if (((*(uint *)(param_1 + 0x6c) >> 2 & 1) != 0) && (uVar6 < param_5)) {
        lVar10 = param_2 - uVar6;
        if (uVar7 == 0) {
          uVar7 = uVar6;
        }
        for (uVar9 = 0; uVar7 != uVar9; uVar9 = uVar9 + 1) {
          bVar3 = *(byte *)(param_4 + uVar9);
          *(undefined1 *)(param_2 + uVar9) = *(undefined1 *)(lVar10 + uVar9);
          *(byte *)(lVar10 + uVar9) = bVar3 ^ *(byte *)(lVar1 + uVar9);
        }
        uVar9 = (ulong)(int)uVar7;
        lVar8 = uVar7 - uVar9;
        for (; uVar9 < uVar6; uVar9 = uVar9 + 1) {
          *(undefined1 *)(lVar10 + uVar9) = *(undefined1 *)(lVar1 + lVar8 + uVar9);
        }
        uVar4 = (*pcVar5)(param_1 + 0x240,lVar10,lVar10);
        if (uVar12 < uVar4) {
          uVar12 = uVar4;
        }
        FUN_0011711c(lVar1,lVar10,uVar6);
      }
      if (uVar12 != 0) {
        FUN_0010e718(uVar12 + 0x20);
      }
      return 0;
    }
  }
  return 0x8b;
}

