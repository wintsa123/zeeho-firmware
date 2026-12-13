// 功能：功能未能确认；函数体调用了 FUN_0036e974、FUN_0036db58。
// rea decompile_all
// name: FUN_0036dd80
// address: 0x36dd80
// body: available
// range: 0x36dd80-0x36df13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036dd80(int *param_1,undefined8 param_2,undefined8 param_3,int *param_4,int *param_5)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  uVar1 = FUN_0036e974(param_3,param_2);
  lVar2 = FUN_0036e974(param_5,param_4);
  uVar3 = FUN_0036e974(param_4,param_2);
  iVar11 = (int)((ulong)uVar1 >> 0x20);
  lVar10 = (long)(int)uVar1 * (long)(int)((ulong)uVar3 >> 0x20) - (long)iVar11 * (long)(int)uVar3;
  uVar3 = FUN_0036e974(param_5,param_2);
  lVar9 = (long)(int)uVar1 * (long)(int)((ulong)uVar3 >> 0x20) - (long)(int)uVar3 * (long)iVar11;
  uVar1 = FUN_0036e974(param_2,param_4);
  uVar8 = lVar9 - lVar10;
  if (uVar8 != 0) {
    iVar12 = (int)lVar2;
    iVar11 = (int)((ulong)lVar2 >> 0x20);
    lVar4 = (long)iVar12 * (long)(int)((ulong)uVar1 >> 0x20) - (long)iVar11 * (long)(int)uVar1;
    lVar6 = lVar4 - uVar8;
    if ((long)uVar8 < 0) {
      uVar8 = -uVar8;
      lVar10 = -lVar10;
      lVar9 = -lVar9;
      lVar4 = -lVar4;
      lVar6 = -lVar6;
    }
    if ((lVar10 < 0 && 0 < lVar9) && (0 < lVar4 && lVar6 < 0)) {
      if (iVar12 < 0) {
        uVar5 = lVar9 * -iVar12;
        iVar12 = *param_5;
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar5 / uVar8;
        }
      }
      else {
        uVar5 = lVar10 * -iVar12;
        iVar12 = *param_4;
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar5 / uVar8;
        }
      }
      *param_1 = iVar12 + (int)uVar7;
      auVar13 = FUN_0036db58(uVar5 - uVar7 * uVar8,uVar8);
      *(undefined1 (*) [16])(param_1 + 2) = auVar13;
      lVar4 = (long)-iVar11;
      if (lVar2 < 0) {
        uVar5 = lVar9 * lVar4;
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar5 / uVar8;
        }
        lVar2 = uVar5 - uVar7 * uVar8;
        param_1[1] = param_5[1] + (int)uVar7;
      }
      else {
        uVar5 = lVar10 * lVar4;
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar5 / uVar8;
        }
        lVar2 = uVar5 - uVar7 * uVar8;
        param_1[1] = param_4[1] + (int)uVar7;
      }
      auVar13 = FUN_0036db58(lVar2,uVar8);
      *(undefined1 (*) [16])(param_1 + 6) = auVar13;
    }
  }
  return;
}

