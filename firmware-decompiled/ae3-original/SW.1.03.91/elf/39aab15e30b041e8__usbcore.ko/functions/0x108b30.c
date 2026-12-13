// 功能：功能未能确认；可见对 _mcount、usb_hcd_unmap_urb_setup_for_dma 的调用。
// rea decompile_all
// name: usb_hcd_unmap_urb_for_dma
// address: 0x108b30
// body: available
// range: 0x108b30-0x108c3b inclusive
// range: 0x108c40-0x108c67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_hcd_unmap_urb_for_dma(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  void *__src;
  uint uVar3;
  undefined *puVar4;
  ulong __n;
  void *__dest;
  undefined8 uVar5;
  
  _mcount();
  usb_hcd_unmap_urb_setup_for_dma(param_1,param_2);
  uVar3 = *(uint *)(param_2 + 100);
  iVar1 = (uVar3 >> 9 & 1) + 1;
  if ((uVar3 >> 0x12 & 1) == 0) {
    if (((uVar3 >> 0x11 & 1) == 0) && ((uVar3 >> 0x10 & 1) == 0)) {
      if ((uVar3 >> 0x13 & 1) != 0) {
        __src = *(void **)(param_2 + 0x68);
        __n = (ulong)*(uint *)(param_2 + 0x88);
        __dest = *(void **)((long)__src + __n);
        uVar5 = *(undefined8 *)(*(long *)(param_2 + 0x48) + 0x40);
        if (iVar1 == 2) {
          memcpy(__dest,__src,__n);
          __src = *(void **)(param_2 + 0x68);
        }
        hcd_buffer_free(uVar5,__n + 8,__src,*(undefined8 *)(param_2 + 0x70));
        *(void **)(param_2 + 0x68) = __dest;
        *(undefined8 *)(param_2 + 0x70) = 0;
        uVar3 = *(uint *)(param_2 + 100);
      }
    }
    else {
      lVar2 = *param_1;
      if ((lVar2 == 0) || (puVar4 = *(undefined **)(lVar2 + 0x218), puVar4 == (undefined *)0x0)) {
        puVar4 = &dummy_dma_ops;
      }
      if (*(code **)(puVar4 + 0x28) != (code *)0x0) {
        (**(code **)(puVar4 + 0x28))
                  (lVar2,*(undefined8 *)(param_2 + 0x70),*(undefined4 *)(param_2 + 0x88),iVar1,0);
        *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xfff0ffff;
        return;
      }
    }
  }
  else {
    lVar2 = *param_1;
    if ((lVar2 == 0) || (puVar4 = *(undefined **)(lVar2 + 0x218), puVar4 == (undefined *)0x0)) {
      puVar4 = &dummy_dma_ops;
    }
    if (*(code **)(puVar4 + 0x38) != (code *)0x0) {
      (**(code **)(puVar4 + 0x38))
                (lVar2,*(undefined8 *)(param_2 + 0x78),*(undefined4 *)(param_2 + 0x84),iVar1,0);
      uVar3 = *(uint *)(param_2 + 100);
    }
  }
  *(uint *)(param_2 + 100) = uVar3 & 0xfff0ffff;
  return;
}

