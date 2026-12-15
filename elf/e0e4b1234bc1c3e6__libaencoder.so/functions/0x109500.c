// 功能：功能未能确认；检查条件 param_2 == 2。
// rea decompile_all
// name: AudioAACENCGetChannelInfo
// address: 0x109500
// body: available
// range: 0x109500-0x1095db inclusive
// range: 0x1095e0-0x1095eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAACENCGetChannelInfo(undefined8 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (param_2 == 2) {
    iVar5 = 2;
    uVar1 = 0;
  }
  else {
    iVar5 = param_2 + -1;
    *(undefined4 *)((long)param_1 + 0x14) = 0;
    uVar7 = 1;
    *(undefined4 *)((long)param_1 + 0x1c) = 0;
    *param_1 = 0x100000000;
    uVar1 = 1;
    if (iVar5 < 2) goto LAB_00109588;
  }
  uVar7 = uVar1;
  iVar4 = param_2 - iVar5;
  iVar6 = 0;
  piVar3 = (int *)((long)param_1 + ((long)param_2 - (long)iVar5) * 0x224);
  do {
    piVar3[2] = 1;
    piVar3[3] = iVar4 + 1;
    *piVar3 = iVar6;
    piVar3[1] = 1;
    piVar3[4] = 0;
    piVar3[5] = 1;
    iVar5 = iVar5 + -2;
    piVar3[7] = 0;
    piVar3[0x8c] = iVar4;
    piVar3[0x8d] = 0;
    iVar6 = iVar6 + 1;
    piVar3[0x8a] = 1;
    piVar3[0x8b] = 0;
    iVar4 = iVar4 + 2;
    piVar3[0x8e] = 1;
    piVar3[0x90] = 0;
    piVar3 = piVar3 + 0x112;
  } while (1 < iVar5);
LAB_00109588:
  if (iVar5 != 0) {
    if (param_3 != 0) {
      lVar2 = (long)(param_2 - iVar5) * 0x224;
      *(undefined8 *)((long)param_1 + lVar2) = 0x100000000;
      *(undefined4 *)((long)param_1 + lVar2 + 0x14) = 0;
      *(undefined4 *)((long)param_1 + lVar2 + 0x1c) = 1;
      return;
    }
    lVar2 = (long)(param_2 - iVar5) * 0x224;
    *(undefined4 *)((long)param_1 + lVar2 + 4) = 1;
    *(undefined4 *)((long)param_1 + lVar2) = uVar7;
    *(undefined4 *)((long)param_1 + lVar2 + 0x14) = 0;
    *(undefined4 *)((long)param_1 + lVar2 + 0x1c) = 0;
  }
  return;
}

