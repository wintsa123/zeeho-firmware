// 功能：功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCLtpEnd 的调用。
// rea decompile_all
// name: AudioAACENCLtpInit
// address: 0x10ea80
// body: available
// range: 0x10ea80-0x10ebbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioAACENCLtpInit(uint *param_1)

{
  long lVar1;
  uint *__s;
  uint uVar2;
  
  if (*param_1 != 0) {
    __s = param_1 + 0x1023;
    uVar2 = 0;
    do {
      lVar1 = AudioAACENCAllocMemory(0x6000);
      *(long *)(__s + 0x8a) = lVar1;
      if (lVar1 == 0) goto LAB_0010eba4;
      lVar1 = AudioAACENCAllocMemory(0x4000);
      *(long *)(__s + 0x8c) = lVar1;
      if (lVar1 == 0) goto LAB_0010eba4;
      lVar1 = AudioAACENCAllocMemory(0x2000);
      *(long *)(__s + 0x8e) = lVar1;
      if (lVar1 == 0) goto LAB_0010eba4;
      lVar1 = AudioAACENCAllocMemory(0x2000);
      *(long *)(__s + 0x90) = lVar1;
      if (lVar1 == 0) goto LAB_0010eba4;
      lVar1 = 0;
      do {
        *(undefined8 *)(*(long *)(__s + 0x8a) + lVar1) = 0;
        lVar1 = lVar1 + 8;
      } while (lVar1 != 0x6000);
      __s[-0xc] = 0;
      __s[-8] = 0;
      __s[-7] = 0;
      __s[-6] = 0;
      __s[-5] = 0;
      __s[-4] = 0;
      __s[-3] = 0;
      __s[-2] = 0;
      __s[-1] = 0;
      __s[0x80] = 0;
      __s[0x81] = 0;
      __s[0x82] = 0;
      __s[0x83] = 0;
      __s[0x84] = 0;
      __s[0x85] = 0;
      __s[0x86] = 0;
      __s[0x87] = 0;
      memset(__s,0,0x200);
      lVar1 = 0;
      __s[0x89] = 1;
      do {
        *(undefined8 *)(*(long *)(__s + 0x8c) + lVar1) = 0;
        lVar1 = lVar1 + 8;
      } while (lVar1 != 0x4000);
      uVar2 = uVar2 + 1;
      __s = __s + 0xc9f6;
    } while (uVar2 < *param_1);
  }
  lVar1 = AudioAACENCAllocMemory(0x4000);
  *(long *)(param_1 + 0x1a9ab) = lVar1;
  if (lVar1 != 0) {
    return 0;
  }
LAB_0010eba4:
  AudioAACENCLtpEnd(param_1);
  return 0xffffffff;
}

