// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0023e9a8
// address: 0x23e9a8
// body: available
// range: 0x23e9a8-0x23eb4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0023e9a8(long *param_1,uint param_2,undefined8 param_3,undefined4 *param_4,undefined4 *param_5,
            int *param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int reason;
  int iVar3;
  undefined4 *extraout_x8;
  uint *extraout_x8_00;
  undefined8 extraout_x9;
  char *local_8;
  
  local_8 = (char *)*param_1;
  if (param_2 < 0x10) {
    return 0;
  }
  if (*local_8 != '\x06') {
    if (*local_8 != '\a') {
      return 0;
    }
    if (*param_6 != 1) {
      *param_6 = 0;
      goto LAB_0023ea14;
    }
    iVar3 = 0x66;
LAB_0023ea64:
    reason = 0x78;
LAB_0023ea38:
    ERR_put_error(9,0x86,reason,"crypto/pem/pvkfmt.c",iVar3);
    return 0;
  }
  if (*param_6 == 0) {
    iVar3 = 0x60;
    goto LAB_0023e9e4;
  }
  *param_6 = 1;
LAB_0023ea14:
  if (local_8[1] != '\x02') {
    iVar3 = 0x6f;
    reason = 0x75;
    local_8 = local_8 + 2;
    goto LAB_0023ea38;
  }
  local_8 = local_8 + 8;
  uVar2 = FUN_0023e91c(param_3,&local_8);
  *extraout_x8 = uVar2;
  uVar2 = FUN_0023e91c(extraout_x9);
  *param_4 = uVar2;
  *param_5 = 0;
  uVar1 = *extraout_x8_00;
  if (uVar1 == 0x31535344) {
    *param_5 = 1;
  }
  else {
    if (0x31535344 < uVar1) {
      if (uVar1 != 0x32415352) {
        if (uVar1 != 0x32535344) goto LAB_0023eacc;
        *param_5 = 1;
      }
      if (*param_6 != 1) goto LAB_0023eb40;
      iVar3 = 0x88;
      goto LAB_0023ea64;
    }
    if (uVar1 != 0x31415352) {
LAB_0023eacc:
      ERR_put_error(9,0x86,0x74,"crypto/pem/pvkfmt.c",0x8e);
      return 0xffffffff;
    }
  }
  if (*param_6 == 0) {
    iVar3 = 0x7e;
LAB_0023e9e4:
    ERR_put_error(9,0x86,0x77,"crypto/pem/pvkfmt.c",iVar3);
    return 0;
  }
LAB_0023eb40:
  *param_1 = (long)local_8;
  return 1;
}

