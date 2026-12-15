// 功能：功能未能确认；可见对 _mcount、usb_sg_init 的调用。
// rea decompile_all
// name: FUN_00101868
// address: 0x101868
// body: available
// range: 0x101868-0x10196b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00101868(long param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  _mcount();
  lVar1 = param_1 + 0xe0;
  iVar4 = usb_sg_init(lVar1,*(undefined8 *)(param_1 + 0x28),param_2,0,param_3,param_4,param_5,
                      0x2400000);
  if (iVar4 != 0) {
    return 4;
  }
  lVar2 = param_1 + 0x48;
  set_bit(1,lVar2);
  if ((((uint)*(undefined8 *)(param_1 + 0x48) >> 2 & 1) != 0) &&
     (iVar4 = test_and_clear_bit(1,lVar2), iVar4 != 0)) {
    usb_sg_cancel(lVar1);
  }
  usb_sg_wait(lVar1);
  clear_bit(1,lVar2);
  uVar3 = *(undefined4 *)(param_1 + 0xe0);
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = (int)*(undefined8 *)(param_1 + 0xe8);
  }
  uVar5 = FUN_00101600(param_1,param_2,param_5,uVar3,*(undefined4 *)(param_1 + 0xe8));
  return uVar5;
}

