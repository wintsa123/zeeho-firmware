// 功能：功能未能确认；可见对 snd1_interval_print、__assert_fail 的调用。
// rea decompile_all
// name: snd_pcm_hw_param_dump
// address: 0x1625c8
// body: available
// range: 0x1625c8-0x16276b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1626d4 to 0x1360e0 snd_output_puts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x16271c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x162754 to 0x134450 snd1_interval_print (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void snd_pcm_hw_param_dump(long param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  uint uVar4;
  ulong uVar5;
  
  if (2 < param_2) {
    if (param_2 - 8U < 0xc) {
      snd1_interval_print(param_1 + (long)(int)(param_2 - 8U) * 0xc + 0x104,param_3);
      return;
    }
    uVar4 = 0x4e8;
LAB_0016270c:
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","pcm_params.c",uVar4,"snd_pcm_hw_param_dump");
  }
  iVar1 = FUN_00160efc(param_1 + (long)param_2 * 0x20 + 4);
  if (iVar1 == 0) {
    lVar2 = param_1 + (long)param_2 * 0x20;
    if ((*(int *)(lVar2 + 4) != -1) || (*(int *)(lVar2 + 8) != -1)) {
      uVar5 = 0;
      do {
        if ((1 << (ulong)((uint)uVar5 & 0x1f) &
            *(uint *)(param_1 + ((long)param_2 * 8 + (uVar5 >> 5)) * 4 + 4)) != 0) {
          if (param_2 == 1) {
            lVar2 = snd_pcm_format_name(uVar5);
          }
          else if (param_2 == 2) {
            lVar2 = snd_pcm_subformat_name(uVar5);
          }
          else {
            if (param_2 != 0) {
              uVar4 = 0x4d8;
              goto LAB_0016270c;
            }
            lVar2 = snd_pcm_access_name(uVar5);
          }
          if (lVar2 != 0) {
            snd_output_putc(param_3,0x20);
            snd_output_puts(param_3,lVar2);
          }
        }
        uVar4 = (uint)uVar5 + 1;
        uVar5 = (ulong)uVar4;
        if (uVar4 == 0x41) {
          return;
        }
      } while( true );
    }
    pcVar3 = " ALL";
  }
  else {
    pcVar3 = " NONE";
  }
  snd_output_puts(param_3,pcVar3);
  return;
}

