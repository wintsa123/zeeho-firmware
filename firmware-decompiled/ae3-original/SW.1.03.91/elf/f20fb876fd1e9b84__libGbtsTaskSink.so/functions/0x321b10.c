// 功能：功能未能确认；可见对 log10f、powf 的调用。
// rea decompile_all
// name: voice_broke
// address: 0x321b10
// body: available
// range: 0x321b10-0x321d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void voice_broke(long param_1,int param_2)

{
  short sVar1;
  long lVar2;
  float fVar3;
  
  if (0 < param_2) {
    lVar2 = 0;
    do {
      while (sVar1 = *(short *)(param_1 + lVar2 * 2), sVar1 != 0) {
        lVar2 = lVar2 + 1;
        DAT_00721e68 = DAT_00721e68 + (float)((int)sVar1 * (int)sVar1);
        if (param_2 <= (int)lVar2) goto LAB_00321b84;
      }
      DAT_00721e68 = DAT_00721e68 + 1.0;
      *(undefined2 *)(param_1 + lVar2 * 2) = 1;
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < param_2);
  }
LAB_00321b84:
  fVar3 = DAT_00721e68 / (float)param_2;
  if (fVar3 < 10.0) {
    fVar3 = 10.0;
  }
  fVar3 = log10f(fVar3);
  DAT_00721e68 = fVar3 * 10.0;
  if (DAT_00721e6c < DAT_00721e68) {
    DAT_00721e6c = DAT_00721e68;
  }
  if (8.0 < DAT_00721e68 - DAT_00721e70) {
    fVar3 = powf(10.0,((DAT_00721e68 - DAT_00721e70) - 8.0) / 20.0);
    if (param_2 < 1) {
LAB_00321d10:
      DAT_00721e68 = 0.0;
      goto LAB_00321c38;
    }
    lVar2 = 0;
    do {
      *(short *)(param_1 + lVar2 * 2) =
           (short)(int)((float)(int)*(short *)(param_1 + lVar2 * 2) / fVar3);
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < param_2);
  }
  else if (8.0 < DAT_00721e70 - DAT_00721e68) {
    fVar3 = powf(10.0,((DAT_00721e70 - DAT_00721e68) - 8.0) / 20.0);
    if (param_2 < 1) goto LAB_00321d10;
    lVar2 = 0;
    do {
      *(short *)(param_1 + lVar2 * 2) =
           (short)(int)((float)(int)*(short *)(param_1 + lVar2 * 2) * fVar3);
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < param_2);
  }
  else {
    DAT_00721e68 = 0.0;
    if (param_2 < 1) goto LAB_00321c38;
  }
  DAT_00721e68 = 0.0;
  lVar2 = 0;
  do {
    while (sVar1 = *(short *)(param_1 + lVar2 * 2), sVar1 != 0) {
      lVar2 = lVar2 + 1;
      DAT_00721e68 = DAT_00721e68 + (float)((int)sVar1 * (int)sVar1);
      if (param_2 <= (int)lVar2) goto LAB_00321c38;
    }
    DAT_00721e68 = DAT_00721e68 + 1.0;
    *(undefined2 *)(param_1 + lVar2 * 2) = 1;
    lVar2 = lVar2 + 1;
  } while ((int)lVar2 < param_2);
LAB_00321c38:
  fVar3 = DAT_00721e68 / (float)param_2;
  if (fVar3 < 10.0) {
    fVar3 = 10.0;
  }
  fVar3 = log10f(fVar3);
  DAT_00721e68 = fVar3 * 10.0;
  DAT_00721e70 = fVar3 * 10.0;
  return;
}

