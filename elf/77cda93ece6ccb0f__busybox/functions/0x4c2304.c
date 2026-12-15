// 功能：功能未能确认；函数体调用了 FUN_004c19b4、FUN_004c16dc。
// rea decompile_all
// name: FUN_004c2304
// address: 0x4c2304
// body: available
// range: 0x4c2304-0x4c24c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c2304(uint *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  double dVar11;
  undefined1 auStack_4 [4];
  
  lVar7 = DAT_00529358;
  if ((*param_1 >> 10 & 1) == 0) {
    return;
  }
  if (param_1 == *(uint **)(DAT_00529358 + 0x98)) {
    dVar11 = (double)FUN_004c19b4();
    lVar8 = 0;
    FUN_004c16dc((int)dVar11);
    uVar5 = FUN_004c1f00(*(undefined8 *)(lVar7 + 0x30));
    iVar2 = FUN_00401240();
    iVar10 = 0;
    for (lVar9 = 0; (int)lVar9 < (int)dVar11; lVar9 = lVar9 + 1) {
      uVar6 = FUN_004c1f00(*(long *)(lVar7 + -0x38) + lVar9 * 0x20);
      iVar3 = FUN_00401240();
      if (lVar8 != 0) {
        lVar1 = (long)iVar10;
        iVar10 = iVar10 + iVar2;
        FUN_00401d00(lVar8 + lVar1,uVar5,(long)iVar2);
      }
      lVar8 = FUN_004c1670(lVar8,iVar2 + iVar10 + iVar3,auStack_4);
      FUN_00401d00(lVar8 + iVar10,uVar6,(long)iVar3);
      iVar10 = iVar10 + iVar3;
    }
    if (lVar8 != 0) {
      *(undefined1 *)(lVar8 + iVar10) = 0;
    }
    FUN_004c24c8(*(undefined8 *)(lVar7 + 0x60),lVar8);
    *(undefined4 *)(lVar7 + -8) = 1;
  }
  else if (param_1 == *(uint **)(DAT_00529358 + 0x60)) {
    *(undefined4 *)(DAT_00529358 + -8) = 0;
  }
  else {
    if (param_1 == *(uint **)(DAT_00529358 + 0x28)) {
      FUN_004c223c();
      uVar5 = FUN_004c1f00(param_1);
      lVar7 = lVar7 + 0x200;
    }
    else {
      if (param_1 != *(uint **)(DAT_00529358 + 0x40)) {
        if (param_1 == *(uint **)(DAT_00529358 + 0xa0)) {
          uVar4 = FUN_004c1a30();
          *(undefined4 *)(lVar7 + -0x18) = uVar4;
          return;
        }
        dVar11 = (double)FUN_004c19b4(*(uint **)(DAT_00529358 + 0x98));
        lVar9 = (long)param_1 - *(long *)(lVar7 + -0x38) >> 5;
        if (lVar9 < (int)dVar11) {
          dVar11 = (double)(int)dVar11;
        }
        else {
          dVar11 = (double)(lVar9 + 1);
        }
        FUN_004c2638(dVar11,*(undefined8 *)(lVar7 + 0x98));
        return;
      }
      uVar5 = FUN_004c1f00();
      lVar7 = lVar7 + 0x2a0;
    }
    FUN_004c1884(uVar5,lVar7);
  }
  return;
}

