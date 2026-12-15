// 功能：功能未能确认；函数体调用了 FUN_00114cbc、FUN_00114b68。
// rea decompile_all
// name: FUN_001151c8
// address: 0x1151c8
// body: available
// range: 0x1151c8-0x11545b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x115374 to 0x114af8 FUN_00114af8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001151c8(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long lVar9;
  byte local_20 [16];
  byte local_10 [16];
  
  lVar9 = *(long *)(param_1 + 0x210);
  if (*(int *)(param_1 + 0x124) == 0) {
    for (lVar3 = 0; (int)lVar3 < *(int *)(param_1 + 0x170); lVar3 = lVar3 + 1) {
      lVar5 = *(long *)(param_1 + lVar3 * 8 + 0x178);
      if ((*(int *)(param_1 + 0x1cc) == 0) && (*(int *)(param_1 + 0x1d4) == 0)) {
        FUN_00114cbc(param_1,*(undefined4 *)(lVar5 + 0x14),0);
      }
      if (*(int *)(param_1 + 0x1d0) != 0) {
        FUN_00114cbc(param_1,*(undefined4 *)(lVar5 + 0x18),1);
      }
    }
  }
  else {
    lVar3 = 0;
    do {
      local_10[lVar3] = 0;
      local_20[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x10);
    iVar6 = *(int *)(param_1 + 0x170);
    for (lVar3 = 0; (int)lVar3 < iVar6; lVar3 = lVar3 + 1) {
      lVar5 = *(long *)(param_1 + lVar3 * 8 + 0x178);
      if ((*(int *)(param_1 + 0x1cc) == 0) && (*(int *)(param_1 + 0x1d4) == 0)) {
        local_20[*(int *)(lVar5 + 0x14)] = 1;
      }
      if (*(int *)(param_1 + 0x1d0) != 0) {
        local_10[*(int *)(lVar5 + 0x18)] = 1;
      }
    }
    lVar3 = 0;
    iVar6 = 0;
    do {
      pbVar1 = local_20 + lVar3;
      pbVar2 = local_10 + lVar3;
      lVar3 = lVar3 + 1;
      iVar6 = iVar6 + (uint)*pbVar1 + (uint)*pbVar2;
    } while (lVar3 != 0x10);
    if (iVar6 != 0) {
      FUN_00114b68(param_1,0xcc);
      uVar7 = 0;
      FUN_00114b98(param_1,(iVar6 + 1) * 2);
      do {
        if (local_20[uVar7] != 0) {
          FUN_00114af8(param_1,uVar7 & 0xffffffff);
          FUN_00114af8(param_1,(uint)*(byte *)(param_1 + uVar7 + 0xe0) +
                               (uint)*(byte *)(param_1 + uVar7 + 0xf0) * 0x10);
        }
        if (local_10[uVar7] != 0) {
          FUN_00114af8(param_1,(int)uVar7 + 0x10);
          FUN_00114af8(param_1,*(undefined1 *)(param_1 + uVar7 + 0x100));
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != 0x10);
    }
  }
  if (*(int *)(param_1 + 0x13c) != *(int *)(lVar9 + 0x38)) {
    FUN_00114b68(param_1,0xdd);
    FUN_00114b98(param_1,4);
    FUN_00114b98(param_1,*(undefined4 *)(param_1 + 0x13c));
    *(undefined4 *)(lVar9 + 0x38) = *(undefined4 *)(param_1 + 0x13c);
  }
  FUN_00114b68(param_1,0xda);
  FUN_00114b98(param_1,(*(int *)(param_1 + 0x170) + 3) * 2);
  FUN_00114af8(param_1,*(undefined4 *)(param_1 + 0x170));
  for (lVar9 = 0; (int)lVar9 < *(int *)(param_1 + 0x170); lVar9 = lVar9 + 1) {
    puVar8 = *(undefined4 **)(param_1 + lVar9 * 8 + 0x178);
    FUN_00114af8(param_1,*puVar8);
    if (*(int *)(param_1 + 0x1cc) == 0) {
      iVar6 = 0;
      if (*(int *)(param_1 + 0x1d4) == 0) {
        iVar6 = puVar8[5];
      }
    }
    else {
      iVar6 = 0;
    }
    iVar4 = 0;
    if (*(int *)(param_1 + 0x1d0) != 0) {
      iVar4 = puVar8[6];
    }
    FUN_00114af8(param_1,iVar4 + iVar6 * 0x10);
  }
  FUN_00114af8(param_1,*(undefined4 *)(param_1 + 0x1cc));
  FUN_00114af8(param_1,*(undefined4 *)(param_1 + 0x1d0));
  FUN_00114af8(param_1,*(int *)(param_1 + 0x1d8) + *(int *)(param_1 + 0x1d4) * 0x10);
  return;
}

