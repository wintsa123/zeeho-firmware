// 功能：功能未能确认；可见对 LZCOUNT、celt_sqrt 的调用。
// rea decompile_all
// name: FUN_00107048
// address: 0x107048
// body: available
// range: 0x107048-0x107147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107048(int param_1,long param_2,long param_3,long param_4,int param_5,int param_6)

{
  short sVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_4 + (long)param_5 * 4);
  iVar7 = *(int *)(param_4 + (long)(param_5 + param_1) * 4);
  iVar2 = iVar7;
  if (iVar7 < iVar6) {
    iVar2 = iVar6;
  }
  if (iVar2 < 1) {
    uVar4 = 0xd;
  }
  else {
    uVar4 = (0x1fU - (int)LZCOUNT(iVar2) & 0xffff) - 0xd;
    if (0 < (int)uVar4) {
      sVar3 = (short)(iVar6 >> (uVar4 & 0x1f));
      sVar1 = (short)(iVar7 >> (uVar4 & 0x1f));
      goto LAB_001070b0;
    }
    uVar4 = -uVar4;
  }
  sVar3 = (short)(iVar6 << (ulong)(uVar4 & 0x1f));
  sVar1 = (short)(iVar7 << (ulong)(uVar4 & 0x1f));
LAB_001070b0:
  iVar6 = (int)sVar1;
  iVar7 = (int)sVar3;
  sVar3 = celt_sqrt(iVar7 * iVar7 + 1 + iVar6 * iVar6);
  iVar2 = (int)(short)(sVar3 + 1);
  lVar5 = 0;
  sVar3 = 0;
  if (iVar2 != 0) {
    sVar3 = (short)((iVar7 << 0xe) / iVar2);
  }
  sVar1 = 0;
  if (iVar2 != 0) {
    sVar1 = (short)((iVar6 << 0xe) / iVar2);
  }
  if (0 < param_6) {
    do {
      *(short *)(param_2 + lVar5 * 2) =
           (short)((int)*(short *)(param_3 + lVar5 * 2) * (int)sVar1 >> 0xe) +
           (short)((int)*(short *)(param_2 + lVar5 * 2) * (int)sVar3 >> 0xe);
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < param_6);
  }
  return;
}

