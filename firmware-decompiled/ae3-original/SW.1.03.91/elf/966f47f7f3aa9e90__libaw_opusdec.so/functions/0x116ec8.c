// 功能：功能未能确认；可见对 validate_layout、opus_decoder_get_size 的调用。
// rea decompile_all
// name: opus_multistream_decoder_init
// address: 0x116ec8
// body: available
// range: 0x116ec8-0x116f73 inclusive
// range: 0x116f78-0x116fd3 inclusive
// range: 0x116fd8-0x11702b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
opus_multistream_decoder_init
          (int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,long param_6)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  if (((0xfe < param_3 - 1U || param_4 < param_5) || (0xff < param_5 + param_4)) ||
     ((0 < param_4 && param_5 < 0) != param_4 < 1)) {
    return 0xffffffff;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  lVar5 = 0;
  do {
    lVar1 = lVar5 + 1;
    *(undefined1 *)((long)param_1 + lVar5 + 0xc) = *(undefined1 *)(param_6 + lVar5);
    lVar5 = lVar1;
  } while ((int)lVar1 < param_3);
  iVar2 = validate_layout();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  piVar7 = param_1 + 0x44;
  iVar2 = opus_decoder_get_size(2);
  iVar3 = opus_decoder_get_size(1);
  if (param_1[2] < 1) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    piVar6 = piVar7;
    do {
      iVar8 = iVar8 + 1;
      piVar7 = (int *)((long)piVar6 + (long)(int)(iVar2 + 7U & 0xfffffff8));
      uVar4 = opus_decoder_init(piVar6,param_2,2);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      piVar6 = piVar7;
    } while (iVar8 < param_1[2]);
  }
  if (iVar8 < param_1[1]) {
    do {
      iVar8 = iVar8 + 1;
      uVar4 = opus_decoder_init(piVar7,param_2);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      piVar7 = (int *)((long)piVar7 + (long)(int)(iVar3 + 7U & 0xfffffff8));
    } while (iVar8 < param_1[1]);
  }
  return 0;
}

