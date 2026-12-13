// 功能：功能未能确认；可见对 _mcount、__init_waitqueue_head 的调用。
// rea decompile_all
// name: FUN_00101258
// address: 0x101258
// body: available
// range: 0x101258-0x1012eb inclusive
// range: 0x1012f0-0x10134b inclusive
// range: 0x101350-0x101363 inclusive
// range: 0x101368-0x101383 inclusive
// range: 0x101388-0x10139b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00101258(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined4 local_20 [2];
  undefined1 auStack_18 [24];
  
  lVar5 = (long)param_2;
  _mcount();
  if (((uint)*(undefined8 *)(param_1 + 0x48) >> 2 & 1) == 0) {
    local_20[0] = 0;
    __init_waitqueue_head(auStack_18,"&x->wait",&DAT_00110880);
    *(undefined4 **)(*(long *)(param_1 + 0xd0) + 0xb0) = local_20;
    *(undefined4 *)(*(long *)(param_1 + 0xd0) + 100) = 0;
    lVar2 = *(long *)(param_1 + 0xd0);
    if (*(long *)(lVar2 + 0x68) == *(long *)(param_1 + 0x138)) {
      *(uint *)(lVar2 + 100) = *(uint *)(lVar2 + 100) | 4;
      lVar2 = *(long *)(param_1 + 0xd0);
    }
    *(undefined8 *)(lVar2 + 0x70) = *(undefined8 *)(param_1 + 0x140);
    uVar3 = usb_submit_urb(*(undefined8 *)(param_1 + 0xd0),0x2400000);
    uVar4 = uVar3 & 0xffffffff;
    if ((int)uVar3 == 0) {
      lVar2 = param_1 + 0x48;
      set_bit(uVar3,lVar2);
      if ((((uint)*(undefined8 *)(param_1 + 0x48) >> 2 & 1) != 0) &&
         (iVar1 = test_and_clear_bit(0,lVar2), iVar1 != 0)) {
        usb_unlink_urb(*(undefined8 *)(param_1 + 0xd0));
      }
      if (param_2 == 0) {
        lVar5 = 0x7fffffffffffffff;
      }
      lVar5 = wait_for_completion_interruptible_timeout(local_20,lVar5);
      clear_bit(0,lVar2);
      if (lVar5 < 1) {
        usb_kill_urb(*(undefined8 *)(param_1 + 0xd0));
      }
      return (ulong)*(uint *)(*(long *)(param_1 + 0xd0) + 0x60);
    }
  }
  else {
    uVar4 = 0xfffffffb;
  }
  return uVar4;
}

