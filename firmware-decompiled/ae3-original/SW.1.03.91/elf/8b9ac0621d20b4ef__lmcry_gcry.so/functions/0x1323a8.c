// 功能：功能未能确认；可见对 dbgoprint、dbgprintf 的调用。
// rea decompile_all
// name: FUN_001323a8
// address: 0x1323a8
// body: available
// range: 0x1323a8-0x13258f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13258c to 0x132018 FUN_00132018 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001323a8(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  
  if (Debug != 0) {
    uVar5 = param_4;
    uVar4 = FUN_00130f54();
    dbgoprint(param_1,"file %d(%s) doWriteInternal: bFlush %d\n",*(undefined4 *)(param_1 + 0x74),
              uVar4,uVar5 & 0xffffffff);
  }
  if (*(int *)(param_1 + 0xb0) == 0) {
    uVar5 = FUN_00132018(param_1,param_2,param_3);
    return uVar5;
  }
  if (*(char *)(param_1 + 0xc3) == '\0') {
    *(undefined8 *)(param_1 + 0x1f8) = 0;
    *(undefined8 *)(param_1 + 0x200) = 0;
    *(undefined8 *)(param_1 + 0x208) = 0;
    iVar1 = (*DAT_0016be00)(param_1 + 0x1b8,*(int *)(param_1 + 0xb0),8,0x1f,9,0);
    if (iVar1 != 0) {
      if (Debug != 0) {
        dbgprintf("error %d returned from zlib/deflateInit2()\n",iVar1);
      }
      uVar5 = 0xfffff7a3;
      goto LAB_00132514;
    }
    *(undefined1 *)(param_1 + 0xc3) = 1;
  }
  *(int *)(param_1 + 0x1c0) = (int)param_3;
  uVar6 = 2;
  if ((int)param_4 == 0) {
    uVar6 = 0;
  }
  *(undefined8 *)(param_1 + 0x1b8) = param_2;
  do {
    if (Debug != 0) {
      dbgprintf("in deflate() loop, avail_in %d, total_in %ld, bFlush %d\n",
                *(undefined4 *)(param_1 + 0x1c0),*(undefined8 *)(param_1 + 0x1c8),
                param_4 & 0xffffffff);
    }
    *(int *)(param_1 + 0x1d8) = (int)*(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x1d0) = *(undefined8 *)(param_1 + 0xb8);
    uVar2 = (*DAT_0016be08)(param_1 + 0x1b8,uVar6);
    iVar1 = (int)*(undefined8 *)(param_1 + 0x60) - *(int *)(param_1 + 0x1d8);
    if (Debug != 0) {
      dbgprintf("after deflate, ret %d, avail_out %d, to write %d\n",uVar2,*(int *)(param_1 + 0x1d8)
                ,iVar1);
    }
    if (iVar1 != 0) {
      uVar3 = FUN_00132018(param_1,*(undefined8 *)(param_1 + 0xb8),iVar1);
      uVar5 = (ulong)uVar3;
      if (uVar3 != 0) goto LAB_00132514;
    }
  } while (*(int *)(param_1 + 0x1d8) == 0);
  uVar5 = 0;
LAB_00132514:
  if ((*(char *)(param_1 + 0xc3) != '\0') && (*(char *)(param_1 + 0xc5) != '\0')) {
    FUN_0013227c(param_1);
  }
  return uVar5;
}

