// 功能：功能未能确认；可见对 getopt_long、nettle_buffer_init_realloc 的调用。
// rea decompile_all
// name: FUN_004016c0
// address: 0x4016c0
// body: available
// range: 0x4016c0-0x401897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ade9bd0e84c295dd494693090480a7a42e1c48639f21eeb3bae90aade5860cc0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401788 to 0x401560 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004016c0(int param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  FILE *__stream;
  int *piVar5;
  char *pcVar6;
  FILE *pFVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  undefined1 auStack_28 [40];
  
  iVar9 = 0;
  iVar2 = 0;
  while( true ) {
    while( true ) {
      iVar1 = getopt_long(param_1,param_2,&DAT_004027b1,&PTR_DAT_004024c8,0);
      if (iVar1 == -1) {
        nettle_buffer_init_realloc(auStack_28,0,nettle_xrealloc);
        iVar1 = optind;
        if (optind == param_1) {
          iVar2 = FUN_00401f14(auStack_28,stdin,iVar2,iVar9);
          if (iVar2 == 0) {
            return 1;
          }
        }
        else {
          lVar10 = (long)optind;
          pcVar4 = "rb";
          if (iVar9 != 0 || iVar2 != 0) {
            pcVar4 = "r";
          }
          lVar8 = 0;
          while (iVar1 + (int)lVar8 < param_1) {
            __stream = fopen64(*(char **)(param_2 + lVar10 * 8 + lVar8 * 8),pcVar4);
            pFVar7 = __stream;
            if (__stream == (FILE *)0x0) {
              lVar8 = *(long *)(param_2 + (lVar8 + lVar10) * 8);
              piVar5 = __errno_location();
              pcVar6 = strerror(*piVar5);
              pFVar7 = (FILE *)FUN_00402288("Failed to open `%s\': %s.\n",lVar8,pcVar6);
            }
            lVar8 = lVar8 + 1;
            iVar3 = FUN_00401f14(auStack_28,pFVar7,iVar2,iVar9);
            if (iVar3 == 0) {
              return 1;
            }
            fclose(__stream);
          }
        }
        nettle_buffer_clear(auStack_28);
        return 0;
      }
      if (iVar1 != 0x62) break;
      iVar9 = 1;
    }
    if (iVar1 < 99) break;
    if (iVar1 < 0x200) goto LAB_00401788;
    if (0x203 < iVar1) {
      if (iVar1 == 0x300) {
        pcVar4 = "FIXME: Usage information.";
        goto LAB_004017ac;
      }
      goto LAB_00401788;
    }
    iVar2 = iVar1;
  }
  if (iVar1 == 0x3f) {
    return 1;
  }
  if (iVar1 == 0x56) {
    pcVar4 = "pkcs1-conv (nettle 3.4.1)";
LAB_004017ac:
    puts(pcVar4);
    return 0;
  }
LAB_00401788:
                    /* WARNING: Subroutine does not return */
  abort();
}

