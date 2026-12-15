// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001e7cb4
// address: 0x1e7cb4
// body: available
// range: 0x1e7cb4-0x1e7de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e7cb4(ulong param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  byte *pbVar6;
  
  uVar3 = (uint)param_1;
  uVar1 = uVar3 - 0xac00;
  if (uVar1 < 0x2ba4) {
    *param_2 = 0;
    uVar2 = uVar1 % 0x1c;
    if (uVar2 == 0) {
      *param_3 = uVar1 / 0x24c + 0x1100;
      param_3[1] = (uVar1 / 0x1c) % 0x15 + 0x1161;
    }
    else {
      *param_3 = uVar3 - uVar2;
      param_3[1] = uVar2 + 0x11a7;
    }
    iVar4 = 2;
  }
  else if ((((uVar3 < 0x110000) && (uVar3 >> 10 < 0xbf)) &&
           (-1 < *(int *)(&DAT_0023e990 + (ulong)(uVar3 >> 10) * 4))) &&
          ((-1 < *(int *)(&DAT_0023ec8c +
                         (ulong)(((uint)(param_1 >> 5) & 0x1f) +
                                *(int *)(&DAT_0023e990 + (ulong)(uVar3 >> 10) * 4)) * 4) &&
           (*(ushort *)
             (&DAT_0023f80c +
             (ulong)((uVar3 & 0x1f) +
                    *(int *)(&DAT_0023ec8c +
                            (ulong)(((uint)(param_1 >> 5) & 0x1f) +
                                   *(int *)(&DAT_0023e990 + (ulong)(uVar3 >> 10) * 4)) * 4)) * 2) !=
            0xffff)))) {
    iVar4 = (*(ushort *)
              (&DAT_0023f80c +
              (ulong)((uVar3 & 0x1f) +
                     *(int *)(&DAT_0023ec8c +
                             (ulong)(((uint)(param_1 >> 5) & 0x1f) +
                                    *(int *)(&DAT_0023e990 + (ulong)(uVar3 >> 10) * 4)) * 4)) * 2) &
            0x7fff) * 3;
    uVar1 = (uint)(byte)(&DAT_00243d4e)[iVar4] | (uint)(byte)(&DAT_00243d4c)[iVar4] << 0x10 |
            (uint)(byte)(&DAT_00243d4d)[iVar4] << 8;
    *param_2 = (byte)(&DAT_00243d4c)[iVar4] >> 2 & 0x1f;
    lVar5 = 0;
    pbVar6 = &DAT_00243d4c + iVar4;
    while( true ) {
      param_3[lVar5] = uVar1 & 0x3ffff;
      iVar4 = (int)lVar5 + 1;
      lVar5 = lVar5 + 1;
      if (uVar1 >> 0x17 == 0) break;
      uVar1 = (uint)pbVar6[4] << 8 | (uint)pbVar6[3] << 0x10 | (uint)pbVar6[5];
      pbVar6 = pbVar6 + 3;
    }
  }
  else {
    iVar4 = -1;
  }
  return iVar4;
}

