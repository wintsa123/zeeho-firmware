// 功能：功能未能确认；可见对 AudioAACENCAllocMemory 的调用。
// rea decompile_all
// name: FUN_001095f8
// address: 0x1095f8
// body: available
// range: 0x1095f8-0x1096db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001095f8(long *param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ushort uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  lVar12 = (long)(int)param_3;
  lVar13 = *param_1;
  iVar4 = 1 << (ulong)(param_3 & 0x1f);
  lVar10 = *(long *)(lVar13 + lVar12 * 8);
  if (lVar10 == 0) {
    uVar6 = AudioAACENCAllocMemory(iVar4 << 1);
    *(undefined8 *)(lVar13 + lVar12 * 8) = uVar6;
    if (iVar4 < 1) {
      return;
    }
    uVar11 = 0;
    lVar10 = *(long *)(*param_1 + lVar12 * 8);
    do {
      uVar7 = uVar11 & 0xffffffff;
      uVar5 = 0;
      uVar9 = 0;
      uVar8 = 0;
      if (0 < (int)param_3) {
        do {
          uVar2 = (uint)uVar7 & 1;
          uVar5 = uVar5 + 1;
          uVar1 = uVar9 << 1;
          uVar9 = uVar2 | uVar1;
          uVar7 = (ulong)(uint)((int)(uint)uVar7 >> 1);
        } while (param_3 != uVar5);
        uVar8 = (ushort)uVar2 | (ushort)uVar1;
      }
      *(ushort *)(lVar10 + uVar11 * 2) = uVar8;
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < iVar4);
  }
  else if (iVar4 < 1) {
    return;
  }
  lVar12 = 0;
  do {
    uVar8 = *(ushort *)(lVar10 + lVar12 * 2);
    if ((int)lVar12 < (int)(uint)uVar8) {
      uVar3 = *(undefined4 *)(param_2 + lVar12 * 4);
      *(undefined4 *)(param_2 + lVar12 * 4) = *(undefined4 *)(param_2 + (ulong)uVar8 * 4);
      *(undefined4 *)(param_2 + (ulong)uVar8 * 4) = uVar3;
    }
    lVar12 = lVar12 + 1;
  } while ((int)lVar12 < iVar4);
  return;
}

