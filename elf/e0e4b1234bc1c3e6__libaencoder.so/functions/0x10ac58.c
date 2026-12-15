// 功能：功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCOpenBitStream 的调用。
// rea decompile_all
// name: AudioAACENCfaacEncGetDecoderSpecificInfo
// address: 0x10ac58
// body: available
// range: 0x10ac58-0x10ad27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioAACENCfaacEncGetDecoderSpecificInfo(undefined4 *param_1,undefined8 *param_2,size_t *param_3)

{
  void *__s;
  undefined8 uVar1;
  
  if ((param_2 == (undefined8 *)0x0 || param_3 == (size_t *)0x0) || param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (param_1[0x19544] == 1) {
    uVar1 = 0xfffffffe;
  }
  else {
    *param_3 = 2;
    __s = (void *)AudioAACENCAllocMemory();
    *param_2 = __s;
    if (__s == (void *)0x0) {
      uVar1 = 0xfffffffd;
    }
    else {
      memset(__s,0,*param_3);
      uVar1 = AudioAACENCOpenBitStream(param_1,(int)*param_3,*param_2);
      PutBit(uVar1,param_1[0x19545],5);
      PutBit(uVar1,param_1[3],4);
      PutBit(uVar1,*param_1,4);
      AudioAACENCCloseBitStream(uVar1);
      uVar1 = 0;
    }
  }
  return uVar1;
}

