// 功能：功能未能确认；可见对 _mcount、mmc_wait_for_app_cmd 的调用。
// rea decompile_all
// name: mmc_send_app_op_cond
// address: 0x10ced0
// body: available
// range: 0x10ced0-0x10cf2b inclusive
// range: 0x10cf30-0x10cfa3 inclusive
// range: 0x10cfa8-0x10cfcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mmc_send_app_op_cond(long param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  code *pcVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  undefined8 local_40;
  ulong local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x10cfc4);
    (*pcVar2)();
  }
  uVar1 = param_2;
  if ((*(uint *)(param_1 + 0x314) >> 4 & 1) != 0) {
    uVar1 = param_2 & 0x40000000;
  }
  local_40 = CONCAT44(uVar1,0x29);
  iVar5 = 100;
  local_28 = 0xe1;
  do {
    uVar3 = mmc_wait_for_app_cmd(param_1,0,&local_40,3);
    if (((int)uVar3 != 0) || (param_2 == 0)) goto LAB_0010cf74;
    if ((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0) {
      if ((int)local_38 < 0) goto LAB_0010cf74;
    }
    else if ((local_38 & 1) == 0) goto LAB_0010cf74;
    msleep(10);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  lVar4 = *(long *)(param_1 + 0x58);
  if (lVar4 == 0) {
    lVar4 = *(long *)(param_1 + 0x18);
  }
  printk(&DAT_00117930,lVar4);
  uVar3 = 0xffffff92;
LAB_0010cf74:
  if ((param_3 != (undefined4 *)0x0) && ((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0)) {
    *param_3 = (int)local_38;
  }
  return uVar3;
}

