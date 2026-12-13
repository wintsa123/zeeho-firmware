// 功能：功能未能确认；检查 uVar8 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: lzo2a_decompress_safe
// address: 0x1167e0
// body: available
// range: 0x1167e0-0x116a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo2a_decompress_safe(byte *param_1,long param_2,byte *param_3,long *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined4 uVar4;
  ulong uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  ulong uVar14;
  
  pbVar1 = param_1 + param_2;
  uVar7 = 0;
  pbVar2 = param_3 + *param_4;
  uVar14 = 0;
  pbVar6 = param_3;
LAB_001167f8:
  while( true ) {
    uVar8 = (uint)uVar14;
    if (pbVar1 <= param_1) {
      *param_4 = (long)pbVar6 - (long)param_3;
      return 0xfffffff9;
    }
    pbVar12 = param_1;
    if (uVar7 == 0) {
      pbVar12 = param_1 + 1;
      uVar8 = uVar8 | *param_1;
      uVar7 = 8;
    }
    uVar7 = uVar7 - 1;
    uVar13 = uVar8 >> 1;
    uVar14 = (ulong)uVar13;
    if ((uVar8 & 1) != 0) break;
    if (pbVar1 == pbVar12) goto LAB_001169a4;
    if (pbVar2 == pbVar6) {
LAB_001169e4:
      *param_4 = (long)pbVar6 - (long)param_3;
      return 0xfffffffb;
    }
    *pbVar6 = *pbVar12;
    param_1 = pbVar12 + 1;
    pbVar6 = pbVar6 + 1;
  }
  uVar8 = uVar7;
  if (uVar7 == 0) {
    if (pbVar1 == pbVar12) goto LAB_001169a4;
    bVar3 = *pbVar12;
    pbVar12 = pbVar12 + 1;
    uVar13 = uVar13 | bVar3;
    uVar8 = 8;
  }
  uVar7 = uVar8 - 1;
  uVar14 = (ulong)(uVar13 >> 1);
  if ((uVar13 & 1) == 0) {
    if (uVar7 < 2) {
      if (pbVar1 == pbVar12) goto LAB_001169a4;
      bVar3 = *pbVar12;
      pbVar12 = pbVar12 + 1;
      uVar14 = (ulong)(uVar13 >> 1 | (uint)bVar3 << (ulong)(uVar7 & 0x1f));
      uVar7 = uVar8 + 7;
    }
    uVar7 = uVar7 - 2;
    uVar5 = (uVar14 & 3) + 2;
    uVar14 = uVar14 >> 2;
    if (pbVar12 == pbVar1) {
LAB_001169a4:
      *param_4 = (long)pbVar6 - (long)param_3;
      return 0xfffffffc;
    }
    if ((ulong)((long)pbVar2 - (long)pbVar6) < uVar5) goto LAB_001169e4;
    param_1 = pbVar12 + 1;
    pbVar12 = pbVar6 + ~(ulong)*pbVar12;
    if (param_3 <= pbVar12 && pbVar12 < pbVar6) {
      uVar10 = 0;
      do {
        pbVar6[uVar10] = pbVar12[uVar10];
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar5);
      pbVar6 = pbVar6 + uVar10;
      goto LAB_001167f8;
    }
  }
  else {
    if ((ulong)((long)pbVar1 - (long)pbVar12) < 2) goto LAB_001169a4;
    param_1 = pbVar12 + 2;
    uVar5 = (ulong)(*pbVar12 >> 5);
    pbVar12 = pbVar6 + -((ulong)*pbVar12 & 0x1f | (ulong)pbVar12[1] << 5);
    if (uVar5 == 0) {
      if (param_1 == pbVar1) goto LAB_001169a4;
      lVar9 = 9;
      pbVar11 = param_1;
      while( true ) {
        param_1 = pbVar11 + 1;
        if (*pbVar11 != 0) break;
        if (lVar9 == -0x2f5) goto LAB_001169e4;
        lVar9 = lVar9 + 0xff;
        pbVar11 = param_1;
        if (param_1 == pbVar1) goto LAB_001169a4;
      }
      uVar5 = lVar9 + (ulong)*pbVar11;
    }
    else {
      if (pbVar6 == pbVar12) {
        uVar4 = 0xfffffffc;
        if (param_1 < pbVar1) {
          uVar4 = 0xfffffff8;
        }
        *param_4 = (long)pbVar6 - (long)param_3;
        if (pbVar1 == param_1) {
          uVar4 = 0;
        }
        return uVar4;
      }
      uVar5 = uVar5 + 2;
    }
    if (param_3 <= pbVar12 && pbVar12 < pbVar6) {
      if ((ulong)((long)pbVar2 - (long)pbVar6) < uVar5) goto LAB_001169e4;
      uVar10 = 0;
      do {
        pbVar6[uVar10] = pbVar12[uVar10];
        uVar10 = uVar10 + 1;
      } while (uVar5 != uVar10);
      pbVar6 = pbVar6 + uVar5;
      goto LAB_001167f8;
    }
  }
  *param_4 = (long)pbVar6 - (long)param_3;
  return 0xfffffffa;
}

