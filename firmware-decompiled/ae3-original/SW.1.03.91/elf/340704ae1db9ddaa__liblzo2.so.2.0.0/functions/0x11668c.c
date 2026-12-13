// 功能：功能未能确认；检查 uVar11 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: lzo2a_decompress
// address: 0x11668c
// body: available
// range: 0x11668c-0x1167df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo2a_decompress(byte *param_1,long param_2,byte *param_3,long *param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  
  pbVar1 = param_1 + param_2;
  uVar10 = 0;
  uVar9 = 0;
  pbVar6 = param_3;
  do {
    while( true ) {
      while( true ) {
        uVar11 = (uint)uVar9;
        bVar2 = *param_1;
        if (uVar10 == 0) {
          param_1 = param_1 + 1;
          uVar11 = uVar11 | bVar2;
          uVar10 = 8;
        }
        bVar2 = *param_1;
        uVar8 = uVar11 >> 1;
        uVar9 = (ulong)uVar8;
        uVar10 = uVar10 - 1;
        if ((uVar11 & 1) != 0) break;
        *pbVar6 = bVar2;
        param_1 = param_1 + 1;
        pbVar6 = pbVar6 + 1;
      }
      uVar11 = uVar10;
      if (uVar10 == 0) {
        param_1 = param_1 + 1;
        uVar8 = uVar8 | bVar2;
        uVar11 = 8;
      }
      bVar2 = *param_1;
      uVar9 = (ulong)(uVar8 >> 1);
      uVar10 = uVar11 - 1;
      if ((uVar8 & 1) != 0) break;
      if (uVar10 < 2) {
        param_1 = param_1 + 1;
        uVar9 = (ulong)(uVar8 >> 1 | (uint)bVar2 << (ulong)(uVar10 & 0x1f));
        uVar10 = uVar11 + 7;
      }
      bVar2 = *param_1;
      lVar7 = (uVar9 & 3) + 2;
      uVar9 = uVar9 >> 2;
      uVar10 = uVar10 - 2;
      param_1 = param_1 + 1;
      lVar5 = 0;
      do {
        pbVar6[lVar5] = pbVar6[lVar5 + ~(ulong)bVar2];
        lVar5 = lVar5 + 1;
      } while (lVar7 != lVar5);
      pbVar6 = pbVar6 + lVar7;
    }
    bVar3 = param_1[1];
    param_1 = param_1 + 2;
    if ((ulong)(bVar2 >> 5) == 0) {
      lVar7 = 9;
      pbVar12 = param_1;
      while( true ) {
        param_1 = pbVar12 + 1;
        if (*pbVar12 != 0) break;
        lVar7 = lVar7 + 0xff;
        pbVar12 = param_1;
      }
      lVar7 = lVar7 + (ulong)*pbVar12;
    }
    else {
      if (pbVar6 == pbVar6 + -((ulong)bVar2 & 0x1f | (ulong)bVar3 << 5)) {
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
      lVar7 = (ulong)(bVar2 >> 5) + 2;
    }
    lVar5 = 0;
    do {
      pbVar6[lVar5] = (pbVar6 + -((ulong)bVar2 & 0x1f | (ulong)bVar3 << 5))[lVar5];
      lVar5 = lVar5 + 1;
    } while (lVar7 != lVar5);
    pbVar6 = pbVar6 + lVar7;
  } while( true );
}

