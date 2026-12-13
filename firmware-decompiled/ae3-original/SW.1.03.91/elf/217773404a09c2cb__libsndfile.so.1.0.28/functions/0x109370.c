// 功能：功能未能确认；可见复制字符串的操作。
// rea decompile_all
// name: sf_open_virtual
// address: 0x109370
// body: available
// range: 0x109370-0x1094a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1094a4 to 0x1088bc FUN_001088bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sf_open_virtual(long *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  char *__src;
  long lVar4;
  
  if (((*param_1 == 0) || (param_1[1] == 0)) || (param_1[4] == 0)) {
    __src = "Bad vio_get_filelen / vio_seek / vio_tell in SF_VIRTUAL_IO struct.\n";
  }
  else if (((param_2 & 0xffffffdf) == 0x10) && (param_1[2] == 0)) {
    __src = "Bad vio_read in SF_VIRTUAL_IO struct.\n";
  }
  else {
    if (((param_2 & 0xffffffef) != 0x20) || (param_1[3] != 0)) {
      lVar2 = FUN_0012b274();
      if (lVar2 == 0) {
        DAT_0015f5b4 = 0x11;
        return 0;
      }
      FUN_0012ed44();
      lVar4 = *param_1;
      lVar1 = param_1[1];
      *(undefined4 *)(lVar2 + 0x3140) = 1;
      *(long *)(lVar2 + 0x3148) = lVar4;
      *(long *)(lVar2 + 0x3150) = lVar1;
      lVar4 = param_1[3];
      *(long *)(lVar2 + 0x3158) = param_1[2];
      *(long *)(lVar2 + 0x3160) = lVar4;
      lVar4 = param_1[4];
      *(uint *)(lVar2 + 0x121c) = param_2;
      *(long *)(lVar2 + 0x3168) = lVar4;
      *(undefined8 *)(lVar2 + 0x3170) = param_4;
      uVar3 = FUN_001088bc(lVar2,param_3);
      return uVar3;
    }
    __src = "Bad vio_write in SF_VIRTUAL_IO struct.\n";
  }
  DAT_0015f5b4 = 0x24;
  strcpy(&DAT_0015f6b8,__src);
  return 0;
}

