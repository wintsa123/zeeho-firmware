// 功能：功能未能确认；可见对 _mcount、__init_waitqueue_head 的调用。
// rea decompile_all
// name: FUN_0010ca90
// address: 0x10ca90
// body: available
// range: 0x10ca90-0x10cb63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010ca90(long param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 local_28 [2];
  undefined1 auStack_20 [24];
  int local_8;
  
  _mcount();
  local_28[0] = 0;
  __init_waitqueue_head(auStack_20,"&x->wait",&DAT_00128080);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 **)(param_1 + 0xb0) = local_28;
  iVar1 = usb_submit_urb(param_1,0x2400000);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      lVar2 = wait_for_completion_timeout(local_28);
    }
    else {
      uVar3 = __msecs_to_jiffies(param_2,0x7fffffffffffffff);
      lVar2 = wait_for_completion_timeout(local_28,uVar3);
    }
    if (lVar2 == 0) {
      usb_kill_urb(param_1);
      if (local_8 == -2) {
        local_8 = -0x6e;
      }
      iVar1 = local_8;
    }
    else {
      iVar1 = local_8;
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x8c);
  }
  usb_free_urb(param_1);
  return iVar1;
}

