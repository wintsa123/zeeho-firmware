// 功能：功能未能确认；函数体调用了 FUN_0044e7a8。
// rea decompile_all
// name: FUN_0044e7fc
// address: 0x44e7fc
// body: available
// range: 0x44e7fc-0x44e97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044e7fc(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  ushort uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  
  lVar10 = 0;
  uVar3 = *(ushort *)(param_1 + 2);
  uVar7 = 0xffffffff;
  iVar11 = 3;
  if (uVar3 != 0) {
    iVar11 = 4;
  }
  iVar4 = 0x8a;
  if (uVar3 != 0) {
    iVar4 = 7;
  }
  iVar12 = 0;
  uVar6 = (uint)uVar3;
  do {
    lVar1 = DAT_004be038;
    if (param_2 < (int)lVar10) {
      return;
    }
    iVar8 = iVar12 + 1;
    uVar9 = (uint)*(ushort *)(param_1 + lVar10 * 4 + 6);
    if (iVar8 < iVar4) {
      if (uVar6 != uVar9) {
        if (iVar11 <= iVar8) goto LAB_0044e8e0;
        lVar1 = DAT_004be038 + (long)(int)uVar6 * 4;
        do {
          FUN_0044e7a8(*(undefined2 *)(lVar1 + 0x1364),*(undefined2 *)(lVar1 + 0x1366));
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        goto LAB_0044e8b8;
      }
    }
    else {
LAB_0044e8e0:
      if (uVar6 == 0) {
        if (iVar8 < 0xb) {
          FUN_0044e7a8(*(undefined2 *)(DAT_004be038 + 0x13a8),*(undefined2 *)(DAT_004be038 + 0x13aa)
                      );
          uVar5 = 3;
          iVar8 = iVar12 + -2;
        }
        else {
          FUN_0044e7a8(*(undefined2 *)(DAT_004be038 + 0x13ac),*(undefined2 *)(DAT_004be038 + 0x13ae)
                      );
          uVar5 = 7;
          iVar8 = iVar12 + -10;
        }
      }
      else {
        if (uVar7 != uVar6) {
          lVar2 = DAT_004be038 + (long)(int)uVar6 * 4;
          FUN_0044e7a8(*(undefined2 *)(lVar2 + 0x1364),*(undefined2 *)(lVar2 + 0x1366));
          iVar8 = iVar12;
        }
        FUN_0044e7a8(*(undefined2 *)(lVar1 + 0x13a4),*(undefined2 *)(lVar1 + 0x13a6));
        iVar8 = iVar8 + -3;
        uVar5 = 2;
      }
      FUN_0044e7a8(iVar8,uVar5);
LAB_0044e8b8:
      uVar7 = uVar6;
      if (uVar9 == 0) {
        iVar8 = 0;
        iVar11 = 3;
        iVar4 = 0x8a;
      }
      else {
        iVar8 = 0;
        iVar11 = 4;
        if (uVar6 == uVar9) {
          iVar11 = 3;
        }
        iVar4 = 7;
        if (uVar6 == uVar9) {
          iVar4 = 6;
        }
      }
    }
    lVar10 = lVar10 + 1;
    iVar12 = iVar8;
    uVar6 = uVar9;
  } while( true );
}

