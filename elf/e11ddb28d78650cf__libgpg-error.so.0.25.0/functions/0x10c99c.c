// 功能：功能未能确认；可见对 tmpfile64、fileno 的调用。
// rea decompile_all
// name: gpgrt_tmpfile
// address: 0x10c99c
// body: available
// range: 0x10c99c-0x10c99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gpgrt_tmpfile(void)

{
  int iVar1;
  FILE *__stream;
  int *piVar2;
  code *pcStack_50;
  code *pcStack_48;
  code *pcStack_40;
  code *pcStack_38;
  code *pcStack_30;
  undefined8 uStack_18;
  undefined4 auStack_10 [2];
  int iStack_8;
  
  uStack_18 = 0;
  __stream = tmpfile64();
  if (__stream != (FILE *)0x0) {
    iVar1 = fileno(__stream);
    iVar1 = dup(iVar1);
    fclose(__stream);
    if (iVar1 != -1) {
      piVar2 = (int *)FUN_0010549c(0xc);
      if (piVar2 == (int *)0x0) {
        close(iVar1);
      }
      else {
        *piVar2 = iVar1;
        piVar2[1] = 0;
        piVar2[2] = 0;
        pcStack_50 = FUN_00106c14;
        pcStack_48 = FUN_00106b94;
        pcStack_40 = FUN_00107538;
        pcStack_38 = FUN_00105e90;
        pcStack_30 = FUN_00105dc8;
        auStack_10[0] = 1;
        iStack_8 = iVar1;
        iVar1 = FUN_001075b0(&uStack_18,piVar2,auStack_10,1,&pcStack_50,0x242,0,0);
        if (iVar1 == 0) {
          return uStack_18;
        }
        FUN_00105e90(piVar2);
      }
    }
  }
  return 0;
}

