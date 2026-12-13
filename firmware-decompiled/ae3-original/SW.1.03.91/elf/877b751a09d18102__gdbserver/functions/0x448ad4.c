// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00448ad4
// address: 0x448ad4
// body: available
// range: 0x448ad4-0x448e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00448ad4(long param_1)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  char *local_8;
  
  local_8 = (char *)(param_1 + 8);
  while (*local_8 != '\0') {
    iVar1 = FUN_004422d0(local_8,"user:");
    if (iVar1 == 0) {
      iVar1 = FUN_004422d0(local_8,"notes:");
      if (iVar1 == 0) {
        iVar1 = FUN_004422d0(local_8,&DAT_0048b5c8);
        if (iVar1 == 0) break;
        local_8 = local_8 + 6;
        pcVar2 = strchr(local_8,0x3b);
        uVar3 = ((long)pcVar2 - (long)local_8) / 2;
        lVar4 = FUN_0040c014(uVar3 + 1);
        iVar1 = FUN_004177a4(local_8,lVar4,uVar3 & 0xffffffff);
        *(undefined1 *)(lVar4 + iVar1) = 0;
        local_8 = pcVar2 + 1;
        if (0 < DAT_004ce358) {
          FUN_0040b5b8("tstop note is \'%s\'",lVar4);
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        FUN_0044d53c(DAT_004d0f90);
        DAT_004d0f90 = lVar4;
      }
      else {
        local_8 = local_8 + 6;
        pcVar2 = strchr(local_8,0x3b);
        uVar3 = ((long)pcVar2 - (long)local_8) / 2;
        lVar4 = FUN_0040c014(uVar3 + 1);
        iVar1 = FUN_004177a4(local_8,lVar4,uVar3 & 0xffffffff);
        *(undefined1 *)(lVar4 + iVar1) = 0;
        local_8 = pcVar2 + 1;
        if (0 < DAT_004ce358) {
          FUN_0040b5b8("Notes is \'%s\'",lVar4);
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        FUN_0044d53c(DAT_004d0f88);
        DAT_004d0f88 = lVar4;
      }
    }
    else {
      local_8 = local_8 + 5;
      pcVar2 = strchr(local_8,0x3b);
      uVar3 = ((long)pcVar2 - (long)local_8) / 2;
      lVar4 = FUN_0040c014(uVar3 + 1);
      iVar1 = FUN_004177a4(local_8,lVar4,uVar3 & 0xffffffff);
      *(undefined1 *)(lVar4 + iVar1) = 0;
      local_8 = pcVar2 + 1;
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("User is \'%s\'",lVar4);
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      FUN_0044d53c(DAT_004d0f80);
      DAT_004d0f80 = lVar4;
    }
  }
  FUN_0042e538(param_1);
  return;
}

