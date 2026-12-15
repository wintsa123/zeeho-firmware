// 功能：功能未能确认；可见对 AudioAACENCFilterBankEnd、AudioAACENCLtpEnd 的调用。
// rea decompile_all
// name: AudioAACENCfaacEncClose
// address: 0x10b1b8
// body: available
// range: 0x10b1b8-0x10b2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioAACENCfaacEncClose(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  (**(code **)(*(long *)(param_1 + 0x19594) + 8))(param_1 + 0x19537,param_1 + 0x19527,*param_1);
  AudioAACENCFilterBankEnd(param_1);
  AudioAACENCLtpEnd(param_1);
  AudioAACENCAACQuantizeEnd(param_1 + 0x29,*param_1,param_1 + 0x19596);
  AudioAACENCHuffmanEnd(param_1 + 0x29,*param_1);
  AudioAACENCfft_terminate(param_1 + 0x1959c);
  puVar1 = param_1 + 9;
  if (*param_1 != 0) {
    do {
      uVar2 = uVar2 + 1;
      if (*(long *)puVar1 != 0) {
        AudioAACENCFreeMemory(*(long *)puVar1);
        puVar1[0] = 0;
        puVar1[1] = 0;
      }
      if (*(long *)(puVar1 + 4) != 0) {
        AudioAACENCFreeMemory(*(long *)(puVar1 + 4));
        puVar1[4] = 0;
        puVar1[5] = 0;
      }
      if (*(long *)(puVar1 + 8) != 0) {
        AudioAACENCFreeMemory(*(long *)(puVar1 + 8));
        puVar1[8] = 0;
        puVar1[9] = 0;
      }
      if (*(long *)(puVar1 + 0xc) != 0) {
        AudioAACENCFreeMemory(*(long *)(puVar1 + 0xc));
        puVar1[0xc] = 0;
        puVar1[0xd] = 0;
      }
      puVar1 = puVar1 + 2;
    } while (uVar2 < *param_1);
  }
  if (*(long *)(param_1 + 0x1a9a9) != 0) {
    AudioAACENCFreeMemory();
    param_1[0x1a9a9] = 0;
    param_1[0x1a9aa] = 0;
  }
  AudioAACENCFreeMemory(param_1);
  return 0;
}

