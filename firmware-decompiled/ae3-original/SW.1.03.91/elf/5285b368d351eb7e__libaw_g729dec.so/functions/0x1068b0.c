// 功能：功能未能确认。
// rea decompile_all
// name: Lsp_lsf2
// address: 0x1068b0
// body: available
// range: 0x1068b0-0x106953 inclusive
// range: 0x106958-0x106963 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Lsp_lsf2(long param_1,long param_2,short param_3)

{
  short sVar1;
  uint uVar2;
  long lVar3;
  short sVar4;
  short sVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  
  iVar7 = (int)(short)(param_3 + -1);
  if (iVar7 < 0) {
    return;
  }
  lVar3 = 0x3f;
  lVar6 = 0x3f;
  do {
    lVar8 = (long)iVar7;
    sVar4 = *(short *)(AudioG729table2 + lVar6 * 2);
    sVar5 = (short)(((uint)lVar3 & 0x7f) << 9);
    sVar1 = *(short *)(param_1 + lVar8 * 2);
    if (sVar4 < sVar1) {
      do {
        if ((int)lVar3 == 0) {
          sVar5 = 0;
          goto LAB_0010691c;
        }
        uVar2 = (int)lVar3 - 1;
        lVar3 = (long)(short)uVar2;
        sVar4 = *(short *)(AudioG729table2 + lVar3 * 2);
        lVar6 = lVar3;
      } while (sVar4 < sVar1);
      sVar5 = (short)((uVar2 & 0x7f) << 9);
    }
LAB_0010691c:
    iVar7 = (int)(short)((short)iVar7 + -1);
    *(short *)(param_2 + lVar8 * 2) =
         (short)((short)(sVar5 + (short)((int)*(short *)(slope_acos + lVar6 * 2) *
                                         (int)(short)(sVar1 - sVar4) >> 0xb)) * 0x6488 >> 0xf);
    if (iVar7 == -1) {
      return;
    }
  } while( true );
}

