// 功能：功能未能确认；检查 uVar8 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: CopyPredInfo
// address: 0x106bf0
// body: available
// range: 0x106bf0-0x106d4b inclusive
// range: 0x106d50-0x106d87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CopyPredInfo(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  
  uVar2 = *(undefined4 *)(param_2 + 0x2b244);
  *(undefined4 *)(param_1 + 0x2b448) = *(undefined4 *)(param_2 + 0x2b448);
  *(undefined4 *)(param_1 + 0x2b244) = uVar2;
  lVar6 = 0x2b248;
  if (param_1 + 0x2b248U < param_2 + 0x2b258U && param_2 + 0x2b248U < param_1 + 0x2b258U) {
    do {
      *(undefined4 *)(param_1 + lVar6) = *(undefined4 *)(param_2 + lVar6);
      bVar5 = lVar6 != 0x2b444;
      lVar6 = lVar6 + 4;
    } while (bVar5);
  }
  else {
    uVar8 = -(param_2 + 0x2b248U >> 2);
    uVar10 = (uint)uVar8 & 3;
    if ((uVar8 & 3) == 0) {
      uVar10 = 0x20;
      iVar13 = 0x80;
      iVar14 = 0x80;
      iVar12 = 0x80;
      uVar8 = 0;
      uVar11 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x2b248) = *(undefined4 *)(param_2 + 0x2b248);
      uVar11 = uVar10;
      if (uVar10 == 1) {
        iVar12 = 0x7f;
      }
      else {
        *(undefined4 *)(param_1 + 0x2b24c) = *(undefined4 *)(param_2 + 0x2b24c);
        if (uVar10 == 3) {
          iVar12 = 0x7d;
          *(undefined4 *)(param_1 + 0x2b250) = *(undefined4 *)(param_2 + 0x2b250);
        }
        else {
          iVar12 = 0x7e;
          uVar11 = 2;
        }
      }
      uVar8 = (ulong)uVar10;
      iVar14 = 0x80 - uVar10;
      iVar13 = 0x7c;
      uVar10 = 0x1f;
    }
    lVar9 = (uVar8 + 0xac92) * 4;
    lVar6 = 0;
    uVar7 = 0;
    do {
      puVar3 = (undefined8 *)(param_2 + lVar9 + lVar6);
      uVar15 = *puVar3;
      uVar7 = uVar7 + 1;
      puVar4 = (undefined8 *)(param_1 + lVar9 + lVar6);
      puVar4[1] = puVar3[1];
      *puVar4 = uVar15;
      lVar6 = lVar6 + 0x10;
    } while (uVar7 < uVar10);
    iVar1 = iVar13 + uVar11;
    if (iVar14 != iVar13) {
      lVar6 = ((long)iVar1 + 0xac90) * 4;
      *(undefined4 *)(param_1 + lVar6 + 8) = *(undefined4 *)(param_2 + lVar6 + 8);
      if (iVar12 - iVar13 != 1) {
        lVar6 = ((long)(iVar1 + 1) + 0xac90) * 4;
        *(undefined4 *)(param_1 + lVar6 + 8) = *(undefined4 *)(param_2 + lVar6 + 8);
        if (iVar12 - iVar13 == 2) {
          return;
        }
        lVar6 = ((long)(iVar1 + 2) + 0xac90) * 4;
        *(undefined4 *)(param_1 + lVar6 + 8) = *(undefined4 *)(param_2 + lVar6 + 8);
        return;
      }
    }
  }
  return;
}

