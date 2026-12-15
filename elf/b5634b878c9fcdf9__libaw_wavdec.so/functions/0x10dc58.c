// 功能：功能未能确认；可见调用方 gsm610Decode。
// rea decompile_all
// name: FUN_0010dc58
// address: 0x10dc58
// body: available
// range: 0x10dc58-0x10dd2b inclusive
// range: 0x10dd30-0x10dd3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010dc58(long param_1,long param_2,long param_3,uint param_4,uint param_5,long param_6)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  short *psVar9;
  short *psVar10;
  
  for (; param_4 <= param_5; param_4 = param_4 + 1) {
    uVar7 = 7;
    iVar6 = (int)*(short *)(param_2 + (ulong)param_4 * 2);
    psVar9 = (short *)(param_3 + 0x10);
    psVar10 = (short *)(param_1 + 0x28c);
    do {
      sVar1 = *psVar9;
      sVar2 = *(short *)(param_1 + uVar7 * 2 + 0x27c);
      uVar8 = (int)sVar1 * (int)sVar2 + 0x4000;
      if (0x3fffffff < (int)uVar8) {
        uVar8 = 0x3fffffff;
      }
      sVar5 = (short)(uVar8 >> 0xf);
      iVar3 = iVar6 - sVar5;
      if (iVar3 < -0x8000) {
        iVar6 = -0x8000;
      }
      else {
        iVar6 = (int)(short)((short)iVar6 - sVar5);
        if (0x7fff < iVar3) {
          iVar6 = 0x7fff;
        }
      }
      uVar4 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar4;
      psVar9 = psVar9 + -1;
      uVar8 = sVar1 * iVar6 + 0x4000;
      if (0x3fffffff < (int)uVar8) {
        uVar8 = 0x3fffffff;
      }
      sVar1 = (short)(uVar8 >> 0xf);
      iVar3 = (int)sVar2 + (int)sVar1;
      sVar5 = -0x8000;
      if (-0x8001 < iVar3) {
        sVar5 = 0x7fff;
        if (iVar3 < 0x8000) {
          sVar5 = sVar2 + sVar1;
        }
      }
      *psVar10 = sVar5;
      psVar10 = psVar10 + -1;
    } while (uVar4 != 0xffffffff);
    *(short *)(param_6 + (ulong)param_4 * 2) = (short)iVar6;
    *(short *)(param_1 + 0x27c) = (short)iVar6;
  }
  return;
}

