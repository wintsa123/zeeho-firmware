// 功能：功能未能确认；可见对 imux_log 的调用。
// rea decompile_all
// name: usb_read
// address: 0x1ba2a8
// body: available
// range: 0x1ba2a8-0x1ba377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* usb_read(usb_device*, unsigned char*, int) */

undefined4 usb_read(usb_device *param_1,uchar *param_2,int param_3)

{
  usb_device uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  
  if (*(long *)(param_1 + 8) == 0) {
    uVar4 = 0xffffffff;
    imux_log(6,"usb handle is null");
  }
  else {
    imux_log(3,"usb_read  begin");
    uVar1 = param_1[0x11d];
    puVar3 = *(undefined8 **)(*(long *)(param_1 + 0x138) + 0x20);
    *puVar3 = *(undefined8 *)(param_1 + 8);
    *(usb_device *)((long)puVar3 + 9) = uVar1;
    *(undefined1 *)((long)puVar3 + 10) = 2;
    *(undefined4 *)((long)puVar3 + 0xc) = 0;
    *(int *)((long)puVar3 + 0x14) = param_3;
    puVar3[4] = FUN_001ba050;
    puVar3[5] = param_1;
    puVar3[6] = param_2;
    iVar2 = FUN_001ba180(*(undefined8 *)(param_1 + 0x138));
    if (iVar2 == 0) {
      uVar4 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x138) + 0x20) + 0x18);
      imux_log(3,"usb_read = %d end",uVar4);
    }
    else {
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}

