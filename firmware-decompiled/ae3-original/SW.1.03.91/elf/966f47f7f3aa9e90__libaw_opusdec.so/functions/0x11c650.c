// 功能：功能未能确认；可见对 silk_lin2log、silk_log2lin 的调用。
// rea decompile_all
// name: silk_gains_quant
// address: 0x11c650
// body: available
// range: 0x11c650-0x11c833 inclusive
// range: 0x11c838-0x11c84b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_gains_quant(long param_1,long param_2,char *param_3,int param_4,int param_5)

{
  long lVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  
  if (param_5 < 1) {
    return;
  }
  lVar1 = (ulong)(param_5 - 1) + 1;
  lVar7 = 0;
  do {
    while( true ) {
      silk_lin2log(*(undefined4 *)(param_2 + lVar7 * 4));
      sVar2 = silk_lin2log(*(undefined4 *)(param_2 + lVar7 * 4));
      cVar5 = (char)((uint)((short)(sVar2 + -0x82a) * 0x8cb) >> 0x10);
      *(char *)(param_1 + lVar7) = cVar5;
      if (cVar5 < *param_3) {
        cVar5 = cVar5 + '\x01';
      }
      if (cVar5 < '\0') {
        cVar5 = '\0';
      }
      if ('?' < cVar5) {
        cVar5 = '?';
      }
      *(char *)(param_1 + lVar7) = cVar5;
      if (param_4 == 0 && (int)lVar7 == 0) break;
      iVar4 = (int)(char)(cVar5 - *param_3);
      *(char *)(param_1 + lVar7) = cVar5 - *param_3;
      iVar6 = *param_3 + 8;
      if (iVar6 < iVar4) {
        iVar4 = (int)(char)((char)iVar6 + (char)((iVar4 - iVar6) + 1 >> 1));
      }
      if (iVar4 < -4) {
        iVar4 = -4;
      }
      cVar5 = (char)iVar4;
      if ('$' < cVar5) {
        cVar5 = '$';
      }
      *(char *)(param_1 + lVar7) = cVar5;
      if (iVar6 < cVar5) {
        *param_3 = (*param_3 - (char)iVar6) + cVar5 * '\x02';
      }
      else {
        *param_3 = *param_3 + cVar5;
      }
      *(char *)(param_1 + lVar7) = *(char *)(param_1 + lVar7) + '\x04';
      iVar6 = *param_3 * 0x1d + (*param_3 * 0x1c71 >> 0x10) + 0x82a;
      if (0xf7f < iVar6) {
        iVar6 = 0xf7f;
      }
      uVar3 = silk_log2lin(iVar6);
      *(undefined4 *)(param_2 + lVar7 * 4) = uVar3;
      lVar7 = lVar7 + 1;
      if (lVar1 == lVar7) {
        return;
      }
    }
    if (*param_3 < 'D') {
      iVar6 = *param_3 + -4;
      if (iVar6 < cVar5) {
        iVar6 = (int)cVar5;
      }
      cVar5 = (char)iVar6;
      iVar6 = iVar6 * 0x1d + (iVar6 * 0x1c71 >> 0x10) + 0x82a;
      if (0xf7f < iVar6) {
        iVar6 = 0xf7f;
      }
    }
    else {
      iVar6 = 0xf53;
      cVar5 = '?';
    }
    *(char *)(param_1 + lVar7) = cVar5;
    *param_3 = cVar5;
    uVar3 = silk_log2lin(iVar6);
    *(undefined4 *)(param_2 + lVar7 * 4) = uVar3;
    lVar7 = lVar7 + 1;
  } while (lVar1 != lVar7);
  return;
}

