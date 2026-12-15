// 功能：功能未能确认；函数体调用了 FUN_0022ed78、FUN_00379a90。
// rea decompile_all
// name: FUN_0037a790
// address: 0x37a790
// body: available
// range: 0x37a790-0x37a91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037a790(int *param_1,undefined8 param_2,undefined8 param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  uVar2 = FUN_0022ed78(param_3,param_2);
  lVar3 = FUN_0022ed78(param_5,param_4);
  uVar4 = FUN_0022ed78(param_4,param_2);
  iVar8 = (int)((ulong)uVar2 >> 0x20);
  iVar9 = (int)uVar2 * (int)((ulong)uVar4 >> 0x20) - iVar8 * (int)uVar4;
  uVar4 = FUN_0022ed78(param_5,param_2);
  iVar8 = (int)uVar2 * (int)((ulong)uVar4 >> 0x20) - iVar8 * (int)uVar4;
  uVar2 = FUN_0022ed78(param_2,param_4);
  iVar10 = iVar8 - iVar9;
  if (iVar10 != 0) {
    iVar12 = (int)lVar3;
    iVar11 = (int)((ulong)lVar3 >> 0x20);
    iVar1 = (int)((ulong)uVar2 >> 0x20) * iVar12 - (int)uVar2 * iVar11;
    iVar6 = iVar1 - iVar10;
    if (iVar10 < 0) {
      iVar10 = -iVar10;
      iVar9 = -iVar9;
      iVar8 = -iVar8;
      iVar1 = -iVar1;
      iVar6 = -iVar6;
    }
    if ((iVar9 < 0 && 0 < iVar8) && (0 < iVar1 && iVar6 < 0)) {
      uVar7 = (ulong)iVar10;
      if (iVar12 < 0) {
        uVar5 = (long)iVar8 * (long)-iVar12;
        iVar1 = *param_5;
        iVar6 = 0;
        if (uVar7 != 0) {
          iVar6 = (int)(uVar5 / uVar7);
        }
      }
      else {
        uVar5 = (long)iVar9 * (long)-iVar12;
        iVar1 = *param_4;
        iVar6 = 0;
        if (uVar7 != 0) {
          iVar6 = (int)(uVar5 / uVar7);
        }
      }
      *param_1 = iVar1 + iVar6;
      uVar2 = FUN_00379a90((int)uVar5 - iVar6 * iVar10,iVar10);
      *(undefined8 *)(param_1 + 1) = uVar2;
      iVar11 = -iVar11;
      if (lVar3 < 0) {
        uVar5 = (long)iVar8 * (long)iVar11;
        iVar9 = 0;
        if (uVar7 != 0) {
          iVar9 = (int)(uVar5 / uVar7);
        }
        iVar8 = (int)uVar5 - iVar9 * (int)uVar7;
        param_1[3] = param_5[1] + iVar9;
      }
      else {
        uVar5 = (long)iVar9 * (long)iVar11;
        iVar9 = 0;
        if (uVar7 != 0) {
          iVar9 = (int)(uVar5 / uVar7);
        }
        iVar8 = (int)uVar5 - iVar9 * (int)uVar7;
        param_1[3] = param_4[1] + iVar9;
      }
      uVar2 = FUN_00379a90(iVar8,iVar10);
      *(undefined8 *)(param_1 + 4) = uVar2;
    }
  }
  return;
}

