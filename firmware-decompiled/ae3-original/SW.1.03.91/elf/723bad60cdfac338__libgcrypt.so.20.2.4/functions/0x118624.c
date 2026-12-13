// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00118624
// address: 0x118624
// body: available
// range: 0x118624-0x1187ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00118624(long param_1,undefined1 *param_2,ulong param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  code *pcVar9;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar3 = *(uint *)(param_1 + 0xe4);
  if (param_3 == 0) {
    uVar8 = (param_4 ^ 1) & 1;
    if (uVar3 == 0) {
      uVar8 = 1;
    }
    if (uVar8 != 0) {
      return 0;
    }
  }
  lVar1 = param_1 + 0x80;
  lVar2 = param_1 + 0x240;
  uVar8 = 0;
  pcVar9 = *(code **)(*(long *)(param_1 + 0x18) + 0x40);
  do {
    if ((param_3 + uVar3 < 0x10) || (uVar3 != 0)) {
      for (; param_3 != 0 && uVar3 < 0x10; param_3 = param_3 - 1) {
        uVar6 = (ulong)uVar3;
        uVar3 = uVar3 + 1;
        *(undefined1 *)(param_1 + uVar6 + 0xd4) = *param_2;
        param_2 = param_2 + 1;
      }
      if (param_3 == 0) goto LAB_001186c8;
      if (uVar3 == 0) goto LAB_00118740;
LAB_001186e4:
      FUN_00118600(lVar1,lVar1,param_1 + 0xd4);
      uVar3 = (*pcVar9)(lVar2,lVar1,lVar1);
      if (uVar8 < uVar3) {
        uVar8 = uVar3;
      }
    }
    else if (param_3 == 0) {
LAB_001186c8:
      if (param_4 != 0) {
        for (lVar4 = 0; uVar3 + (int)lVar4 < 0x10; lVar4 = lVar4 + 1) {
          *(undefined1 *)(param_1 + (ulong)uVar3 + lVar4 + 0xd4) = 0;
        }
        param_3 = 0;
        goto LAB_001186e4;
      }
      break;
    }
LAB_00118740:
    uVar6 = param_3 >> 4;
    if (*(code **)(param_1 + 0x38) == (code *)0x0) {
      uVar7 = uVar6 * 0x10;
      for (puVar5 = param_2; param_2 + uVar7 + 0x10 != puVar5 + 0x10; puVar5 = puVar5 + 0x10) {
        FUN_00118600(lVar1,lVar1,puVar5);
        uVar3 = (*pcVar9)(lVar2,lVar1,lVar1);
        if (uVar8 < uVar3) {
          uVar8 = uVar3;
        }
      }
      param_3 = param_3 + uVar6 * -0x10;
    }
    else {
      (**(code **)(param_1 + 0x38))(lVar2,lVar1,&local_10,param_2,uVar6,1);
      uVar7 = param_3 & 0xfffffffffffffff0;
      local_10 = 0;
      param_3 = param_3 & 0xf;
      local_8 = 0;
    }
    param_2 = param_2 + uVar7;
    uVar3 = 0;
  } while (param_3 != 0);
  *(uint *)(param_1 + 0xe4) = uVar3;
  if (uVar8 == 0) {
    return 0;
  }
  return uVar8 + 0x20;
}

