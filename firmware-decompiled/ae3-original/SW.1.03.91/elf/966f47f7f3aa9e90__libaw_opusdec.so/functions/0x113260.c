// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: amp2Log2
// address: 0x113260
// body: available
// range: 0x113260-0x113383 inclusive
// range: 0x113388-0x113403 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void amp2Log2(long param_1,int param_2,int param_3,long param_4,long param_5,int param_6)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined2 *puVar5;
  undefined2 *puVar4;
  long lVar6;
  short sVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  
  iVar3 = 0;
  do {
    if (0 < param_2) {
      sVar7 = 0x67;
      lVar9 = (long)(iVar3 * *(int *)(param_1 + 8));
      lVar8 = param_5 + lVar9 * 2;
      lVar6 = 0;
      while( true ) {
        iVar1 = *(int *)(param_4 + lVar9 * 4 + lVar6 * 4) << 2;
        if (iVar1 == 0) {
          *(short *)(lVar8 + lVar6 * 2) = sVar7 * -0x40 + -0x7fff;
        }
        else {
          iVar10 = (int)(short)(0x1f - (short)LZCOUNT(iVar1));
          sVar2 = (short)(iVar1 >> (iVar10 - 0xfU & 0x1f));
          if (iVar10 < 0x10) {
            sVar2 = (short)(iVar1 << (ulong)(0xfU - iVar10 & 0x1f));
          }
          iVar10 = (int)(short)(sVar2 + 0x4000);
          *(short *)(lVar8 + lVar6 * 2) =
               ((short)((short)((int)((((short)((short)((int)(((iVar10 * -0x579 >> 0xf) + 0x9f1U &
                                                              0xffff) * iVar10) >> 0xf) + -0x1461) *
                                        iVar10 >> 0xf) + 0x3d82U & 0xffff) * iVar10) >> 0xf) +
                       -0x1a89) >> 4) + (0x12 - (short)LZCOUNT(iVar1)) * 0x400 + sVar7 * -0x40;
        }
        if (lVar6 + 1 == (ulong)(param_2 - 1) + 1) break;
        sVar7 = (short)(char)(&DAT_00129899)[lVar6];
        lVar6 = lVar6 + 1;
      }
    }
    if (param_2 < param_3) {
      lVar8 = (long)(iVar3 * *(int *)(param_1 + 8));
      puVar4 = (undefined2 *)(param_5 + (lVar8 + param_2) * 2);
      do {
        puVar5 = puVar4 + 1;
        *puVar4 = 0xc800;
        puVar4 = puVar5;
      } while ((undefined2 *)
               (param_5 + ((ulong)(uint)((param_3 + -1) - param_2) + lVar8 + (long)param_2 + 1) * 2)
               != puVar5);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < param_6);
  return;
}

