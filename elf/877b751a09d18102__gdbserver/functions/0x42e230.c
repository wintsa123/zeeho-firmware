// 功能：功能未能确认；通过 DAT_004d0e18 + 0x88 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0042e230
// address: 0x42e230
// body: available
// range: 0x42e230-0x42e537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042e230(char *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  byte local_9;
  char *local_8;
  
  lVar4 = FUN_00430988();
  while( true ) {
    local_9 = 0;
    while( true ) {
      while (iVar3 = FUN_0042e024(), iVar3 == 3) {
        (**(code **)(DAT_004d0e18 + 0x88))();
      }
      if (iVar3 == 0x24) break;
      if (DAT_004ce710 != 0) {
        FUN_0040b5b8("[getpkt: discarding char \'%c\']\n",iVar3);
        FUN_00420640();
      }
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    local_8 = param_1;
    while( true ) {
      iVar3 = FUN_0042e024();
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      if (iVar3 == 0x23) break;
      *local_8 = (char)iVar3;
      local_9 = (char)iVar3 + local_9;
      local_8 = local_8 + 1;
    }
    *local_8 = '\0';
    FUN_0042e024();
    bVar1 = FUN_00417500();
    FUN_0042e024();
    bVar2 = FUN_00417500();
    if ((uint)local_9 == (uint)bVar1 * 0x10 + (uint)bVar2) break;
    if (*(int *)(lVar4 + 0x558) != 0) {
      fprintf(stderr,"Bad checksum, sentsum=0x%x, csum=0x%x, buf=%s [no-ack-mode, Bad medium?]\n",
              (uint)bVar1 * 0x10 + (uint)bVar2,(uint)local_9,param_1);
      break;
    }
    fprintf(stderr,"Bad checksum, sentsum=0x%x, csum=0x%x, buf=%s\n",
            (uint)bVar1 * 0x10 + (uint)bVar2,(uint)local_9,param_1);
    iVar3 = FUN_0042d898(&DAT_00486da8,1);
    if (iVar3 != 1) {
      return 0xffffffff;
    }
  }
  if (*(int *)(lVar4 + 0x558) == 0) {
    if (DAT_004ce710 != 0) {
      FUN_0040b5b8("getpkt (\"%s\");  [sending ack] \n",param_1);
      FUN_00420640();
    }
    iVar3 = FUN_0042d898(&DAT_00486dd0,1);
    if (iVar3 != 1) {
      return 0xffffffff;
    }
    if (DAT_004ce710 != 0) {
      FUN_0040b5b8("[sent ack]\n");
      FUN_00420640();
    }
  }
  else if (DAT_004ce710 != 0) {
    FUN_0040b5b8("getpkt (\"%s\");  [no ack sent] \n",param_1);
    FUN_00420640();
  }
  while ((0 < DAT_004d0728 && (*DAT_004d0730 == '\x03'))) {
    FUN_0042e024();
    (**(code **)(DAT_004d0e18 + 0x88))();
  }
  return (long)local_8 - (long)param_1;
}

