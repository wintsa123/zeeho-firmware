// 功能：功能未能确认；可见对 _mcount、usb_alloc_urb 的调用。
// rea decompile_all
// name: usbnet_write_cmd_async
// address: 0x100998
// body: available
// range: 0x100998-0x100ab3 inclusive
// range: 0x100ab8-0x100b2b inclusive
// range: 0x100b30-0x100b53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usbnet_write_cmd_async
              (undefined8 *param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
              undefined2 param_5,long param_6,ushort param_7)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  
  _mcount();
  lVar2 = usb_alloc_urb(0,0x2080020);
  if (lVar2 == 0) {
    return -0xc;
  }
  if (param_6 == 0) {
    lVar3 = 0;
    puVar4 = (undefined1 *)kmem_cache_alloc_trace(_DAT_001052f0,0x2080020,8);
  }
  else {
    lVar3 = kmemdup(param_6,param_7,0x2080020);
    if (lVar3 == 0) {
      iVar1 = -0xc;
      puVar4 = (undefined1 *)0x0;
      netdev_err(param_1[0x19],"Error allocating buffer in %s!\n","usbnet_write_cmd_async");
      goto LAB_00100ac8;
    }
    puVar4 = (undefined1 *)kmem_cache_alloc_trace(_DAT_001052f0,0x2080020,8);
  }
  if (puVar4 == (undefined1 *)0x0) {
    iVar1 = -0xc;
    kfree(lVar3);
  }
  else {
    *puVar4 = param_3;
    puVar4[1] = param_2;
    *(undefined2 *)(puVar4 + 2) = param_4;
    *(ushort *)(puVar4 + 6) = param_7;
    *(undefined2 *)(puVar4 + 4) = param_5;
    iVar1 = *(int *)*param_1;
    *(int **)(lVar2 + 0x48) = (int *)*param_1;
    *(uint *)(lVar2 + 0x88) = (uint)param_7;
    *(uint *)(lVar2 + 100) = *(uint *)(lVar2 + 100) | 0x100;
    *(long *)(lVar2 + 0x68) = lVar3;
    *(undefined1 **)(lVar2 + 0x90) = puVar4;
    *(uint *)(lVar2 + 0x58) = iVar1 << 8 | 0x80000000;
    *(undefined1 **)(lVar2 + 0xb0) = puVar4;
    *(code **)(lVar2 + 0xb8) = FUN_00100890;
    iVar1 = usb_submit_urb(lVar2,0x2080020);
    if (-1 < iVar1) {
      return 0;
    }
    netdev_err(param_1[0x19],"Error submitting the control message: status=%d\n",iVar1);
  }
LAB_00100ac8:
  kfree(puVar4);
  usb_free_urb(lVar2);
  return iVar1;
}

