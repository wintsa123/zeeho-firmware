// 功能：功能未能确认；可见对 __assert_fail、strpbrk 的调用。
// rea decompile_all
// name: snd_seq_parse_address
// address: 0x1a2450
// body: available
// range: 0x1a2450-0x1a25b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a2494 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 snd_seq_parse_address(long param_1,undefined1 *param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  ushort **ppuVar5;
  size_t sVar6;
  int local_c0 [2];
  char acStack_b8 [184];
  
  if (param_2 == (undefined1 *)0x0 || param_3 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("addr && arg","seqmid.c",0x18b,"snd_seq_parse_address");
  }
  pcVar4 = strpbrk((char *)param_3,":.");
  if (pcVar4 == (char *)0x0) {
    sVar6 = strlen((char *)param_3);
    iVar2 = (int)sVar6;
    iVar1 = 0;
  }
  else {
    iVar1 = atoi(pcVar4 + 1);
    if (iVar1 < 0) {
      return 0xffffffea;
    }
    iVar2 = (int)pcVar4 - (int)param_3;
  }
  param_2[1] = (char)iVar1;
  ppuVar5 = __ctype_b_loc();
  if (((*ppuVar5)[*param_3] >> 0xb & 1) == 0) {
    if ((param_1 != 0) && (0 < iVar2)) {
      local_c0[0] = -1;
      iVar1 = -1;
      while (iVar3 = snd_seq_query_next_client(param_1,local_c0), -1 < iVar3) {
        iVar3 = strncmp((char *)param_3,acStack_b8,(long)iVar2);
        if (iVar3 == 0) {
          sVar6 = strlen(acStack_b8);
          if ((long)iVar2 == sVar6) {
            *param_2 = (char)local_c0[0];
            return 0;
          }
          if (iVar1 < 0) {
            iVar1 = local_c0[0];
          }
        }
      }
      if (iVar1 < 0) {
        return 0xfffffffe;
      }
      *param_2 = (char)iVar1;
      return 0;
    }
  }
  else {
    iVar2 = atoi((char *)param_3);
    if (-1 < iVar2) {
      *param_2 = (char)iVar2;
      return 0;
    }
  }
  return 0xffffffea;
}

