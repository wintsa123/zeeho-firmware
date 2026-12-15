// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00100ef4
// address: 0x100ef4
// body: available
// range: 0x100ef4-0x100ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8429c79717191fb4005625135f453433c01c91f7a8cb656532cb8ccffdd2bea
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100ef4(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  
  _mcount();
  iVar1 = *(int *)(param_1 + 0x60);
  lVar4 = *(long *)(param_1 + 0x68);
  puVar3 = *(undefined8 **)(param_1 + 0xb0);
  if (DAT_00101c80 != 0) {
    lVar2 = puVar3[0x66];
    if (lVar2 == 0) {
      lVar2 = puVar3[0x5e];
    }
    printk("%s enter usb_wwan_indat_callback, receive %d chars\n",lVar2,
           *(undefined4 *)(param_1 + 0x8c));
  }
  if ((iVar1 == 0) && (*(int *)(param_1 + 0x8c) != 0)) {
    tty_insert_flip_string_fixed_flag(puVar3 + 1,lVar4,0,*(int *)(param_1 + 0x8c));
    if (DAT_00101c80 != 0) {
      lVar2 = puVar3[0x66];
      if (lVar2 == 0) {
        lVar2 = puVar3[0x5e];
      }
      printk("%s receive: ",lVar2);
      for (uVar5 = 0; uVar5 < *(uint *)(param_1 + 0x8c); uVar5 = uVar5 + 1) {
        printk(&DAT_00101770,*(undefined1 *)(lVar4 + (int)uVar5));
      }
      printk(&DAT_00101768);
    }
    tty_flip_buffer_push(puVar3 + 1);
  }
  iVar1 = usb_submit_urb(param_1,0x2080020);
  if (iVar1 != 0) {
    if (iVar1 == -1 || iVar1 == -0x13) goto LAB_00100f60;
    dev_err(puVar3 + 0x5c,"%s: resubmit read urb failed. (%d)\n","usb_wwan_indat_callback",iVar1);
  }
  *(undefined8 *)(*(long *)*puVar3 + 0x228) = _jiffies;
LAB_00100f60:
  if (DAT_00101c80 != 0) {
    lVar4 = puVar3[0x66];
    if (lVar4 == 0) {
      lVar4 = puVar3[0x5e];
    }
    printk("%s exit usb_wwan_indat_callback, receive %d chars\n",lVar4,
           *(undefined4 *)(param_1 + 0x8c));
  }
  return;
}

