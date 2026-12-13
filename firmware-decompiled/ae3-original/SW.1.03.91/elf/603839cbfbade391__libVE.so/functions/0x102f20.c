// 功能：重置 Decoder。
// rea decompile_all
// name: resetDecoder
// address: 0x102f20
// body: available
// range: 0x102f20-0x103117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37d8ba92b94f2d85fcfa164e82067f0af77760cdd193e8f17eebf8513fefa018
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void resetDecoder(void *p)

{
  uint *puVar1;
  int32_t iVar2;
  void *p_local;
  vetop_reg_reset_t *pVeReset;
  int32_t ret;
  VeContext *pVeContext;
  
  if ((*(long *)p != 0x3011100021010) && (*(long *)p != 0x3011100021110)) {
    disableDecoder(p);
    if (*(int *)((long)p + 0x24) == 0) {
      if ((policy_list[*(int *)((long)p + 0x50)].sole_venc == 0) &&
         (policy_list[*(int *)((long)p + 0x50)].sole_jdec == 0)) {
        resetDecAndEnc(p);
      }
      else {
        iVar2 = lockReg04(p);
        if ((iVar2 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mresetDecoder: get top reg 0x04 lock error, please check\n\x1b[0m\n"
                 ,_mmap,&DAT_00107ee0,"resetDecoder",0x2bf);
        }
        puVar1 = (uint *)(gVeEnvironmentInfo.address_macc + 4);
        *puVar1 = *puVar1 | 0x10000;
        *puVar1 = *puVar1 & 0xfffeffff;
        iVar2 = unLockReg04(p);
        if ((iVar2 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mresetDecoder: release top reg 0x04 lock error, please check\n\x1b[0m\n"
                 ,_mmap,&DAT_00107ee0,"resetDecoder",0x2c7);
        }
      }
    }
    else if (*(int *)((long)p + 0x24) == 1) {
      resetDecAndEnc(p);
    }
    enableDecoder(p);
    setTopRegisters(p);
  }
  return;
}

