// 功能：功能未能确认；可见对 AudioAACENClog2x、AudioAACENCNoiselessBitCount 的调用。
// rea decompile_all
// name: AudioAACENCBitSearch
// address: 0x10e180
// body: available
// range: 0x10e180-0x10e26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioAACENCBitSearch(long param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_1080 [336];
  int aiStack_b40 [720];
  
  piVar8 = (int *)(param_1 + 0x63c);
  piVar6 = local_1080;
  uVar5 = AudioAACENClog2x(*(undefined4 *)(param_1 + 0x23c));
  AudioAACENCNoiselessBitCount(param_1,param_2,1,piVar6);
  iVar4 = 1 << (ulong)((int)((uVar5 & 0xffffffff) >> 0x1a) + 1U & 0x1f);
  if (iVar4 < iVar4 + *(int *)(param_1 + 0x23c)) {
    piVar1 = piVar6 + ((ulong)(*(int *)(param_1 + 0x23c) - 1) + 1) * 3;
    piVar7 = aiStack_b40 + (long)iVar4 * 3;
    iVar4 = 0;
    do {
      iVar2 = *piVar6;
      iVar3 = piVar6[1];
      *piVar7 = iVar2;
      piVar7[1] = iVar3;
      piVar6 = piVar6 + 3;
      iVar4 = iVar4 + iVar2;
      if (1 < *piVar8 - 0xeU) {
        *piVar8 = iVar3;
      }
      piVar7 = piVar7 + 3;
      piVar8 = piVar8 + 1;
    } while (piVar6 != piVar1);
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}

