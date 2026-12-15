// 功能：功能未能确认；可见对 _mcount、atbm_rx_alloc_frame 的调用。
// rea decompile_all
// name: atbm_rx_directly
// address: 0x1628f0
// body: available
// range: 0x1628f0-0x162a33 inclusive
// range: 0x162a38-0x162a9b inclusive
// range: 0x162aa0-0x162ab3 inclusive
// range: 0x162ad0-0x162ae3 inclusive
// range: 0x162ae8-0x162aeb inclusive
// range: 0x162b08-0x162b1b inclusive
// range: 0x162b28-0x162b3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_rx_directly(long param_1)

{
  uint uVar1;
  ushort uVar2;
  code *pcVar3;
  char cVar4;
  long lVar5;
  ushort *puVar6;
  
  _mcount();
  puVar6 = *(ushort **)(param_1 + 0x20);
  uVar2 = puVar6[1];
  *(undefined1 *)(param_1 + 0x1a) = 0;
  uVar1 = uVar2 & 0xd3f;
  *(uint *)(param_1 + 0x28) = uVar1;
  if (uVar1 == 0x812) {
LAB_00162a38:
    if ((*(char *)(param_1 + 0x18) != '\0') && (cVar4 = FUN_00162370(param_1), cVar4 == '\0')) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x162a9c);
      (*pcVar3)();
    }
    *(undefined1 *)(param_1 + 0x18) = 0;
    lVar5 = atbm_rx_alloc_frame(param_1);
    if (lVar5 == 0) {
      printk(&DAT_002c1ff0,atbm_log);
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x162b3c);
      (*pcVar3)();
    }
    (**(code **)(param_1 + 0x10))(param_1,lVar5);
    return 1;
  }
  if (uVar1 < 0x813) {
    if (uVar1 == 0x804) goto LAB_00162a38;
    if (uVar1 == 0x811) goto LAB_001629e0;
  }
  else {
    if (uVar1 == 0x813) {
      if ((*(char *)(param_1 + 0x18) != '\0') && (cVar4 = FUN_00162370(param_1), cVar4 == '\0')) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x162ae4);
        (*pcVar3)();
      }
      *(undefined1 *)(param_1 + 0x18) = 0;
LAB_001629e0:
      atbm_rx_multi_rx(param_1);
      return 1;
    }
    if (uVar1 - 0x903 < 2) {
      if (*(char *)(param_1 + 0x18) != '\0') {
        cVar4 = FUN_00162370(param_1);
        if (cVar4 == '\0') {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x162aec);
          (*pcVar3)();
        }
        puVar6 = *(ushort **)(param_1 + 0x20);
      }
      lVar5 = __netdev_alloc_skb(0,*puVar6 + 0x10,0x24000c0);
      if (lVar5 == 0) {
        printk(&DAT_002c1ff0,atbm_log);
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x162b1c);
        (*pcVar3)();
      }
      memmove(*(void **)(lVar5 + 200),*(ushort **)(param_1 + 0x20),
              (ulong)**(ushort **)(param_1 + 0x20));
      skb_put(lVar5,**(undefined2 **)(param_1 + 0x20));
      *(byte *)(lVar5 + 0x88) = *(byte *)(lVar5 + 0x88) & 0xf8 | 3;
      *(undefined1 *)(param_1 + 0x18) = 0;
      (**(code **)(param_1 + 0x10))(param_1,lVar5);
      return 0;
    }
  }
  *(byte *)(*(long *)(param_1 + 8) + 0x88) = *(byte *)(*(long *)(param_1 + 8) + 0x88) & 0xf8 | 4;
  if ((*(char *)(param_1 + 0x18) != '\0') && (cVar4 = FUN_00162370(param_1), cVar4 == '\0')) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x162ab4);
    (*pcVar3)();
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  (**(code **)(param_1 + 0x10))(param_1,*(undefined8 *)(param_1 + 8));
  return 0;
}

