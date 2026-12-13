// 功能：功能未能确认；可见将 param_3 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00403050
// address: 0x403050
// body: available
// range: 0x403050-0x4031b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403050(int param_1,int param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  int param4;
  int iVar3;
  int iVar4;
  long lVar5;
  
  iVar3 = param_1 - DAT_0041e3e8;
  iVar4 = DAT_0041e414;
  if (DAT_0041e414 < 8) {
    iVar4 = 8;
  }
  uVar2 = iVar4 + -1 + param_2 & -iVar4;
  param4 = uVar2 - (param_2 + 7U & 0xfffffff8);
  iVar4 = DAT_0041e418 - uVar2;
  if (2 < DAT_0041e380) {
    printf("mkfs.ubifs: %s: LEB %d free %d dirty %d flags %d\n","set_lprops",param_1,iVar4,param4,
           param_3);
  }
  if (iVar3 < DAT_0041e3e4) {
    lVar5 = (long)iVar3 * 0xc;
    lVar1 = DAT_0041e5f0 + lVar5;
    *(int *)(DAT_0041e5f0 + lVar5) = iVar4;
    *(int *)(lVar1 + 4) = param4;
    *(uint *)(lVar1 + 8) = param_3;
  }
  DAT_0041e440 = DAT_0041e440 + iVar4;
  DAT_0041e448 = DAT_0041e448 + param4;
  if ((param_3 >> 5 & 1) == 0) {
    iVar4 = iVar4 + param4;
    if (iVar4 < DAT_0041e468) {
      DAT_0041e458 = DAT_0041e458 + iVar4;
    }
    else {
      if (iVar4 < DAT_0041e46c) {
        iVar3 = iVar4;
      }
      else {
        iVar3 = DAT_0041e46c;
        if (iVar4 - DAT_0041e46c < 0x38) {
          iVar3 = iVar4 + -0x38;
        }
      }
      DAT_0041e460 = DAT_0041e460 + iVar3;
    }
    DAT_0041e450 = DAT_0041e450 + (DAT_0041e418 - iVar4);
  }
  else {
    DAT_0041e438 = DAT_0041e438 + 1;
  }
  return;
}

