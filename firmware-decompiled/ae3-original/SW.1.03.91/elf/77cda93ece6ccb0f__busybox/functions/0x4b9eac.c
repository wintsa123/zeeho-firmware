// 功能：功能未能确认；函数体调用了 FUN_004b9578、FUN_004b4780。
// rea decompile_all
// name: FUN_004b9eac
// address: 0x4b9eac
// body: available
// range: 0x4b9eac-0x4b9ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b9eac(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
LAB_004b9ed8:
  do {
    iVar1 = FUN_004b9578(param_2);
    if (iVar1 == param_3) {
      return 1;
    }
    if (iVar1 == -1) {
LAB_004b9ef4:
      FUN_004b4780(0x22);
      return 0;
    }
    iVar2 = 0;
    if (iVar1 != 10) {
      iVar2 = FUN_004b951c(param_2);
    }
    if (param_4 != 0 && iVar1 == 0x5c) {
      if (iVar2 == -1) goto LAB_004b9ef4;
      if ((iVar2 == param_3) || (lVar3 = FUN_00401f70(&DAT_0050d441,iVar2), lVar3 != 0)) {
        iVar1 = FUN_004b9578(param_2);
        if (iVar1 == 10) goto LAB_004b9ed8;
      }
      else {
        iVar1 = 0x5c;
      }
      FUN_004b5c0c(param_1,iVar1);
      goto LAB_004b9ed8;
    }
    if (iVar1 == 0x24) {
      iVar1 = FUN_004b9ad0(param_1,param_2,0xffffff80);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else if (iVar1 == 0x60) {
      FUN_004b5d10(param_1,3);
      FUN_004b5d10(param_1,0xe0);
      iVar1 = FUN_004b9614(param_1,param_2,param_3 == 0x22);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_004b5d10(param_1,3);
    }
    else {
      FUN_004b5c8c(param_1,iVar1);
    }
  } while( true );
}

