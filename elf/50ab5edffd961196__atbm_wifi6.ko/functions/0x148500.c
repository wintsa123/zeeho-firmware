// 功能：功能未能确认；可见对 _mcount、skb_pull 的调用。
// rea decompile_all
// name: FUN_00148500
// address: 0x148500
// body: available
// range: 0x148500-0x148613 inclusive
// range: 0x148618-0x14861b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00148500(long param_1,long param_2)

{
  undefined1 uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  
  _mcount();
  lVar7 = *(long *)(param_1 + 0x10);
  if (*(long *)(param_2 + 0x38) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x148614);
    (*pcVar2)();
  }
  skb_pull(param_2,3);
  skb_pull(param_2,*(undefined4 *)(param_2 + 0x30));
  uVar6 = *(long *)(param_2 + 0x28) - *(long *)(param_2 + 0x30);
  *(ulong *)(param_2 + 0x28) = uVar6;
  skb_trim(param_2,uVar6 & 0xffffffff);
  uVar1 = **(undefined1 **)(param_2 + 200);
  skb_pull(param_2,1);
  lVar4 = __alloc_skb(*(int *)(param_2 + 0x78) + 8,0x2080020,0,0xffffffff);
  if (lVar4 != 0) {
    *(int *)(lVar4 + 0xb8) = *(int *)(lVar4 + 0xb8) + 8;
    *(long *)(lVar4 + 200) = *(long *)(lVar4 + 200) + 8;
    uVar5 = skb_put(lVar4,*(undefined4 *)(param_2 + 0x78));
    iVar3 = skb_copy_bits(param_2,0,uVar5,*(undefined4 *)(param_2 + 0x78));
    if (iVar3 != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x14861c);
      (*pcVar2)();
    }
    *(undefined8 *)(lVar4 + 0x28) = 0;
    *(undefined8 *)(lVar4 + 0x30) = 0;
    *(undefined8 *)(lVar4 + 0x38) = 0;
    *(undefined8 *)(lVar4 + 0x40) = 0;
    *(undefined8 *)(lVar4 + 0x48) = 0;
    *(undefined8 *)(lVar4 + 0x50) = 0;
    *(undefined1 *)(lVar4 + 0x28) = uVar1;
    hci_recv_frame(lVar7 + -0xc50,lVar4);
  }
  kfree_skb(param_2);
  return 0;
}

