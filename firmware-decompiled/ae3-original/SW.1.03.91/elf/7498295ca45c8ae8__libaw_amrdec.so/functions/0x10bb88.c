// 功能：功能未能确认；可见对 AudioAMRD_UTIL_log2 的调用。
// rea decompile_all
// name: AudioAMRD_DTX_activity_update
// address: 0x10bb88
// body: available
// range: 0x10bb88-0x10bc2b inclusive
// range: 0x10bc30-0x10bc3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_DTX_activity_update(long param_1,undefined8 *param_2,short *param_3)

{
  undefined8 *puVar1;
  short *psVar2;
  undefined8 uVar3;
  short sVar4;
  int iVar5;
  short local_4;
  undefined1 uStack_2;
  char local_1;
  
  sVar4 = *(short *)(param_1 + 0x158) + 1;
  if (sVar4 == 8) {
    *(undefined2 *)(param_1 + 0x158) = 0;
    iVar5 = 0;
  }
  else {
    *(short *)(param_1 + 0x158) = sVar4;
    iVar5 = (int)sVar4 << 4;
  }
  puVar1 = (undefined8 *)(param_1 + (long)iVar5 * 2);
  iVar5 = 0;
  uVar3 = param_2[1];
  psVar2 = param_3 + 0x100;
  *puVar1 = *param_2;
  puVar1[1] = uVar3;
  uVar3 = param_2[3];
  puVar1[2] = param_2[2];
  puVar1[3] = uVar3;
  do {
    sVar4 = *param_3;
    param_3 = param_3 + 1;
    iVar5 = iVar5 + (int)sVar4 * (int)sVar4;
    if (0x3fffffff < iVar5) {
      iVar5 = 0x3fffffff;
      break;
    }
  } while (psVar2 != param_3);
  AudioAMRD_UTIL_log2(iVar5,&local_4,&uStack_2);
  *(short *)(param_1 + ((long)*(short *)(param_1 + 0x158) + 0xa0) * 2) =
       (short)local_1 + local_4 * 0x80 + -0x400;
  return;
}

