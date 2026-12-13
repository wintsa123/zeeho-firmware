// 功能：功能未能确认；可见对 lzo1x_999_compress、memcpy 的调用。
// rea decompile_all
// name: FUN_004067d8
// address: 0x4067d8
// body: available
// range: 0x4067d8-0x40699f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004067d8(void *param_1,ulong param_2,void *param_3,ulong *param_4,int param_5)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  ulong local_10;
  ulong local_8;
  
  if (param_2 < 0x80) goto LAB_00406808;
  if (DAT_0041e3f0 == 0) {
    if (param_5 == 1) {
      local_8 = *param_4;
      iVar3 = lzo1x_999_compress();
      *param_4 = local_8;
      if (iVar3 != 0) {
        DAT_0041e360 = DAT_0041e360 + 1;
        goto LAB_00406808;
      }
    }
    else {
      if (param_5 != 2) {
        if (param_5 != 0) {
          DAT_0041e360 = DAT_0041e360 + 1;
        }
        goto LAB_00406808;
      }
      iVar3 = FUN_00406718();
      if (iVar3 != 0) goto LAB_00406808;
    }
  }
  else {
    local_10 = *param_4;
    local_8 = local_10;
    iVar2 = lzo1x_999_compress();
    uVar1 = local_8;
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = -1;
      DAT_0041e360 = DAT_0041e360 + 1;
    }
    iVar2 = FUN_00406718(param_1,param_2,DAT_0041e370,&local_10);
    if (iVar3 != 0 && iVar2 != 0) goto LAB_00406808;
    if (iVar2 == 0 && iVar3 == 0) {
      if ((local_10 < uVar1) &&
         (((double)local_10 / (double)uVar1) * 100.0 <= (double)(100 - DAT_0041e3f4))) {
LAB_00406914:
        *param_4 = local_10;
        param_5 = 2;
        memcpy(param_3,DAT_0041e370,local_10);
        goto LAB_004068e8;
      }
    }
    else if (iVar3 != 0) goto LAB_00406914;
    param_5 = 1;
    *param_4 = uVar1;
  }
LAB_004068e8:
  if (*param_4 < param_2) {
    return param_5;
  }
LAB_00406808:
  memcpy(param_3,param_1,param_2);
  *param_4 = param_2;
  return 0;
}

