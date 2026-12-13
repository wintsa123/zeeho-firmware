// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: mmc_send_hpi_cmd
// address: 0x10afa8
// body: available
// range: 0x10afa8-0x10b03b inclusive
// range: 0x10b040-0x10b04b inclusive
// range: 0x10b050-0x10b05b inclusive
// range: 0x10b060-0x10b0c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mmc_send_hpi_cmd(long *param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  ulong local_40;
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
  if (*(char *)((long)param_1 + 0x3e9) == '\0') {
    lVar2 = *(long *)(*param_1 + 0x58);
    if (lVar2 == 0) {
      lVar2 = *(long *)(*param_1 + 0x18);
    }
    printk(&DAT_001173f8,lVar2);
    iVar1 = -0x16;
  }
  else {
    iVar1 = *(int *)((long)param_1 + 0x3ec);
    if (iVar1 == 0xc) {
      local_28 = 0x1d;
    }
    else if (iVar1 == 0xd) {
      local_28 = 0x15;
    }
    local_40 = CONCAT44(*(int *)((long)param_1 + 700) << 0x10,iVar1) | 0x100000000;
    iVar1 = mmc_wait_for_cmd(*param_1,&local_40,0);
    if (iVar1 == 0) {
      if (param_2 == (undefined4 *)0x0) {
        return 0;
      }
      iVar1 = 0;
      *param_2 = (undefined4)local_38;
    }
    else {
      lVar2 = *(long *)(*param_1 + 0x58);
      if (lVar2 == 0) {
        lVar2 = *(long *)(*param_1 + 0x18);
      }
      printk(&DAT_00117420,lVar2,iVar1,local_38 & 0xffffffff);
    }
  }
  return iVar1;
}

