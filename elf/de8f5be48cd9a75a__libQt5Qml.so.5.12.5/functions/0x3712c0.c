// 功能：功能未能确认；函数体调用了 FUN_0035eeb4、FUN_0036f914。
// rea decompile_all
// name: FUN_003712c0
// address: 0x3712c0
// body: available
// range: 0x3712c0-0x3714b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003712c0(long *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 local_38;
  byte local_34;
  byte local_30;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  
  plVar7 = *(long **)(*param_1 + 0x10);
  if ((int)(plVar7[1] - *plVar7 >> 3) == 1) {
    if ((*(byte *)(*param_1 + 1) >> 5 & 1) == 0) {
      lVar5 = FUN_0035eeb4();
    }
    else {
      lVar5 = FUN_0036f914();
    }
    plVar7 = *(long **)*plVar7;
    piVar1 = (int *)*plVar7;
    uVar6 = (int)(plVar7[1] - (long)piVar1 >> 3) * -0x49249249;
    if (2 < uVar6) {
      iVar2 = *piVar1;
      uVar8 = (ulong)(iVar2 == 0);
      if ((((piVar1[uVar8 * 0xe] == 4) && (*(long *)(piVar1 + uVar8 * 0xe + 2) == lVar5)) &&
          (piVar1[uVar8 * 0xe + 9] == 0)) && (piVar1[uVar8 * 0xe + 10] == -1)) {
        uVar9 = (ulong)(uVar6 - 1);
        iVar3 = piVar1[uVar9 * 0xe];
        if (iVar3 != 1) {
          uVar10 = uVar9;
        }
        else {
          uVar10 = uVar9 - 1;
        }
        if (((((piVar1[uVar10 * 0xe] == 4) &&
              (*(long *)(piVar1 + uVar8 * 0xe + 2) == *(long *)(piVar1 + uVar10 * 0xe + 2))) &&
             ((piVar1[uVar10 * 0xe + 8] == 1 &&
              ((piVar1[uVar10 * 0xe + 9] == 0 && (piVar1[uVar10 * 0xe + 10] == -1)))))) &&
            (uVar8 = uVar8 + 1, uVar8 < uVar10)) &&
           (cVar4 = FUN_0036e664(param_1,plVar7,uVar8,uVar10), cVar4 == '\0')) {
          for (; uVar10 <= uVar9; uVar9 = uVar9 - 1) {
            FUN_00370eb0(plVar7,uVar9);
          }
          do {
            uVar8 = uVar8 - 1;
            FUN_00370eb0(plVar7,uVar8);
          } while (uVar8 != 0);
          local_38 = 9;
          local_18 = 0;
          local_34 = local_34 & 0xfc;
          local_30 = local_30 & 0xfc | iVar2 == 0 | (iVar3 == 1) << 1;
          local_14 = 1;
          uStack_10 = 1;
          FUN_0036ff60(plVar7,&local_38);
          *(byte *)*param_1 = *(byte *)*param_1 & 0xfd;
        }
      }
    }
  }
  return;
}

