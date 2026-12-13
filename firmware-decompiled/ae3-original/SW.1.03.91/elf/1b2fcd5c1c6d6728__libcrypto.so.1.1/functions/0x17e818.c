// 功能：功能未能确认；可见对 BIO_snprintf 的调用。
// rea decompile_all
// name: FUN_0017e818
// address: 0x17e818
// body: available
// range: 0x17e818-0x17e9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0017e818(ulong param_1,uint param_2,undefined1 *param_3,code *param_4,undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  uint param3;
  undefined1 local_19;
  char acStack_18 [24];
  
  if (0xffffffff < param_1) {
    return 0xffffffff;
  }
  if (0xffff < param_1) {
    BIO_snprintf(acStack_18,0x13,"\\W%08lX",param_1);
    iVar1 = (*param_4)(param_5,acStack_18,10);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    return 10;
  }
  if (0xff < param_1) {
    BIO_snprintf(acStack_18,0x13,"\\U%04lX",param_1);
    iVar1 = (*param_4)(param_5,acStack_18,6);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    return 6;
  }
  param3 = (uint)param_1;
  local_19 = (undefined1)param_1;
  if ((param3 >> 7 & 1) == 0) {
    uVar2 = param_2 & 0xffff & (uint)*(ushort *)(&DAT_00293f14 + (long)(int)param3 * 2);
  }
  else {
    uVar2 = param_2 & 4;
  }
  if ((uVar2 & 0x61) == 0) {
    if ((uVar2 & 0x406) != 0) {
      BIO_snprintf(acStack_18,0xb,"\\%02X",param3);
      iVar1 = (*param_4)(param_5,acStack_18,3);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      return 3;
    }
    if ((param_1 == 0x5c) && ((param_2 & 0x40f) != 0)) {
      puVar3 = &DAT_00294049;
      uVar4 = 2;
      goto LAB_0017e95c;
    }
  }
  else {
    if ((uVar2 >> 3 & 1) == 0) {
      iVar1 = (*param_4)(param_5,&DAT_0029404a,1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      puVar3 = &local_19;
      uVar4 = 1;
LAB_0017e95c:
      iVar1 = (*param_4)(param_5,puVar3,uVar4);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      return 2;
    }
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = 1;
    }
  }
  iVar1 = (*param_4)(param_5,&local_19,1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  return 1;
}

