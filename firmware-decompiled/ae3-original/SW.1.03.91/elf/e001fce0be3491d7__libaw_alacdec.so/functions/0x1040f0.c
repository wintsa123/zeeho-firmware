// 功能：功能未能确认；检查条件 param_7 == 0。
// rea decompile_all
// name: AudioALACunmix16
// address: 0x1040f0
// body: available
// range: 0x1040f0-0x10416f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioALACunmix16(long param_1,long param_2,short *param_3,ulong param_4,int param_5,
                     uint param_6,int param_7)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  long lVar6;
  
  if (param_7 == 0) {
    if (param_5 < 1) {
      return;
    }
    lVar6 = 0;
    do {
      lVar1 = lVar6 * 4;
      uVar2 = *(undefined4 *)(param_2 + lVar6 * 4);
      lVar6 = lVar6 + 1;
      *param_3 = (short)*(undefined4 *)(param_1 + lVar1);
      param_3[1] = (short)uVar2;
      param_3 = param_3 + (param_4 & 0xffffffff);
    } while ((int)lVar6 < param_5);
  }
  else if (0 < param_5) {
    lVar6 = 0;
    do {
      iVar3 = *(int *)(param_2 + lVar6 * 4);
      lVar1 = lVar6 * 4;
      lVar6 = lVar6 + 1;
      sVar5 = (short)iVar3;
      sVar4 = (sVar5 + (short)*(undefined4 *)(param_1 + lVar1)) -
              (short)(param_7 * iVar3 >> (param_6 & 0x1f));
      *param_3 = sVar4;
      param_3[1] = sVar4 - sVar5;
      param_3 = param_3 + (param_4 & 0xffffffff);
    } while ((int)lVar6 < param_5);
    return;
  }
  return;
}

