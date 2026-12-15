// 功能：功能未能确认；可见对 _mcount、sysfs_create_link 的调用。
// rea decompile_all
// name: FUN_0011dc78
// address: 0x11dc78
// body: available
// range: 0x11dc78-0x11dd8b inclusive
// range: 0x11dd90-0x11dda3 inclusive
// range: 0x11dda8-0x11ddbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011dc78(long param_1,long param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0x2c0);
  if ((lVar3 == param_2) && (param_1 == *(long *)(lVar3 + 0x2c0))) {
    uVar4 = 0;
  }
  else {
    if ((lVar3 != 0) || (*(long *)(param_2 + 0x2c0) != 0)) {
      return 0xfffffff0;
    }
    lVar3 = param_1 + 0x18;
    uVar4 = sysfs_create_link(lVar3,param_2 + 0x18,&DAT_00123d18);
    if ((int)uVar4 == 0) {
      uVar2 = sysfs_create_link(param_2 + 0x18,lVar3,&DAT_00123d18);
      uVar4 = (ulong)uVar2;
      if (uVar2 == 0) {
        if ((*(byte *)(param_1 + 0x301) & 1) == 0) {
          lVar3 = param_1;
          lVar5 = param_2;
          if ((*(byte *)(param_2 + 0x301) & 1) == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0x11dda4);
            (*pcVar1)();
          }
        }
        else {
          lVar3 = param_2;
          lVar5 = param_1;
          if ((*(byte *)(param_2 + 0x301) & 1) != 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0x11ddc0);
            (*pcVar1)();
          }
        }
        __pm_runtime_resume(lVar3 + 8,4);
        *(long *)(param_1 + 0x2c0) = param_2;
        *(long *)(param_2 + 0x2c0) = param_1;
        __pm_runtime_resume(lVar5 + 8,4);
        __pm_runtime_idle(lVar3 + 8,5);
        return 0;
      }
      sysfs_remove_link(lVar3,&DAT_00123d18);
    }
  }
  return uVar4;
}

