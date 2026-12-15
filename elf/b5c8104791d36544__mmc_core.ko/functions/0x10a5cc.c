// 功能：功能未能确认；可见对 _mcount、mmc_wait_for_cmd 的调用。
// rea decompile_all
// name: FUN_0010a5cc
// address: 0x10a5cc
// body: available
// range: 0x10a5cc-0x10a5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010a5cc(long param_1,undefined4 param_2,undefined8 *param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  _mcount();
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_8 = 0;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10a654);
    (*pcVar1)();
  }
  if (param_3 != (undefined8 *)0x0) {
    uStack_40 = CONCAT44(param_2,param_4);
    uStack_28 = 7;
    uVar3 = mmc_wait_for_cmd(param_1,&uStack_40,3);
    if ((int)uVar3 == 0) {
      *param_3 = uStack_38;
      param_3[1] = uStack_30;
    }
    return uVar3;
  }
  auVar5 = FUN_0010a5b8();
  uVar3 = auVar5._8_8_;
  _mcount(0x10a65c);
  if ((uVar3 & 0xfdffa000) != 0) {
    lVar4 = *(long *)(auVar5._0_8_ + 0x58);
    if (lVar4 == 0) {
      lVar4 = *(long *)(auVar5._0_8_ + 0x18);
    }
    printk(&DAT_00117398,lVar4,uVar3 & 0xffffffff);
  }
  uVar2 = 0xffffffb6;
  if ((uVar3 & 0x80) == 0) {
    uVar2 = 0;
  }
  return (ulong)uVar2;
}

