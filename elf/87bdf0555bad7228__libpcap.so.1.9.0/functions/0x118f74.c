// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00118f74
// address: 0x118f74
// body: available
// range: 0x118f74-0x119093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118f74(undefined4 *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined4 *extraout_x8;
  undefined4 *extraout_x8_00;
  long lVar6;
  undefined8 extraout_x9;
  long extraout_x9_00;
  long extraout_x10;
  uint uVar7;
  ulong uVar8;
  ulong extraout_x11;
  ulong uVar9;
  ulong extraout_x12;
  undefined8 uVar10;
  undefined8 extraout_x13;
  ulong uVar11;
  ulong extraout_x14;
  
  lVar6 = *(long *)(*(long *)(param_2 + 0x10) + 0x58);
  if (lVar6 == 0) {
    return;
  }
  if ((lVar6 == *(long *)(*(long *)(param_2 + 0x10) + 0x80)) &&
     (iVar2 = FUN_0011869c(*(undefined8 *)(param_2 + 0x18),lVar6), param_1 = extraout_x8, iVar2 == 0
     )) {
    *extraout_x8 = 0;
    *(undefined8 *)(param_2 + 0x10) = extraout_x9;
  }
  uVar9 = (ulong)(uint)param_1[9];
  uVar10 = 1;
LAB_00118fbc:
  lVar6 = 0;
  do {
    if ((int)uVar9 <= (int)lVar6) {
      return;
    }
    uVar11 = (ulong)(uint)((int)lVar6 << 5);
    uVar8 = (ulong)*(uint *)(*(long *)(param_2 + 8) + lVar6 * 4);
LAB_00118fd4:
    uVar7 = (uint)uVar8;
    if (uVar7 != 0) {
      uVar3 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
      uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
      uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      uVar3 = (uint)LZCOUNT(uVar3 >> 0x10 | uVar3 << 0x10);
      uVar8 = (ulong)(uVar7 & ((int)uVar10 << (ulong)(uVar3 & 0x1f) ^ 0xffffffffU));
      lVar4 = *(long *)(param_2 + 0x10);
      lVar5 = *(long *)(*(long *)(param_1 + 6) + (long)(int)(uVar3 + (int)uVar11) * 8);
      iVar2 = *(int *)(lVar5 + 4);
      bVar1 = iVar2 < 0;
      if (bVar1) {
        iVar2 = -iVar2;
      }
      if (*(int *)(lVar4 + 0x10) == iVar2) {
        lVar5 = *(long *)(lVar5 + 0x18);
        if (*(int *)(lVar4 + 0x114) == *(int *)(lVar5 + 0x114)) {
          if (*(int *)(lVar4 + 0xd0) == *(int *)(lVar5 + 0xd0)) {
            if (bVar1) goto LAB_00119088;
            lVar4 = *(long *)(lVar4 + 0x58);
          }
          else {
            if (iVar2 != 0x15 || bVar1) goto LAB_00118fd4;
LAB_00119088:
            lVar4 = *(long *)(lVar4 + 0x80);
          }
          if ((lVar4 != 0) &&
             (iVar2 = FUN_0011869c(*(undefined8 *)(param_2 + 0x18),lVar4), param_1 = extraout_x8_00,
             lVar6 = extraout_x10, uVar8 = extraout_x11, uVar9 = extraout_x12, uVar10 = extraout_x13
             , uVar11 = extraout_x14, iVar2 == 0)) {
            *extraout_x8_00 = 0;
            *(long *)(param_2 + 0x10) = extraout_x9_00;
            if (*(long *)(extraout_x9_00 + 0x58) == 0) {
              return;
            }
            goto LAB_00118fbc;
          }
        }
      }
      goto LAB_00118fd4;
    }
    lVar6 = lVar6 + 1;
  } while( true );
}

