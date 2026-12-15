// 功能：功能未能确认；可见对 _mcount、memmove 的调用。
// rea decompile_all
// name: rndis_tx_fixup
// address: 0x100908
// body: available
// range: 0x100908-0x100a33 inclusive
// range: 0x100a38-0x100a47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed89230a831a3883330c0b02419faa7273030d3ae01c87c0db1bf03fd1d17d3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long rndis_tx_fixup(undefined8 param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  void *__src;
  uint uVar4;
  int iVar5;
  
  _mcount();
  uVar1 = *(uint *)(param_2 + 0x78);
  if ((*(byte *)(param_2 + 0x86) & 1) == 0) {
    lVar3 = *(long *)(param_2 + 0xc0);
LAB_0010098c:
    __src = *(void **)(param_2 + 200);
    uVar4 = (int)__src - (int)lVar3;
    if (0x2b < uVar4) {
      uVar4 = uVar1;
      goto LAB_001009dc;
    }
    iVar5 = 0;
    if (*(int *)(param_2 + 0x7c) == 0) {
      iVar5 = *(int *)(param_2 + 0xbc) - *(int *)(param_2 + 0xb8);
    }
    if (0x2b < iVar5 + uVar4) {
      __src = memmove((void *)(lVar3 + 0x2c),__src,(ulong)uVar1);
      *(void **)(param_2 + 200) = __src;
      *(uint *)(param_2 + 0xb8) = uVar1 + ((int)__src - (int)*(undefined8 *)(param_2 + 0xc0));
      uVar4 = *(uint *)(param_2 + 0x78);
      goto LAB_001009dc;
    }
  }
  else {
    lVar3 = *(long *)(param_2 + 0xc0);
    if ((*(uint *)(lVar3 + (ulong)*(uint *)(param_2 + 0xbc) + 0x20) & 0xffff) == 1)
    goto LAB_0010098c;
  }
  lVar3 = skb_copy_expand(param_2,0x2c,1,param_3);
  __dev_kfree_skb_any(param_2,1);
  if (lVar3 == 0) {
    return 0;
  }
  __src = *(void **)(lVar3 + 200);
  param_2 = lVar3;
  uVar4 = *(uint *)(lVar3 + 0x78);
LAB_001009dc:
  *(uint *)(param_2 + 0x78) = uVar4 + 0x2c;
  *(undefined8 **)(param_2 + 200) = (undefined8 *)((long)__src + -0x2c);
  *(undefined8 *)((long)__src + -0x2c) = 0;
  *(undefined8 *)((long)__src + -0x24) = 0;
  *(undefined8 *)((long)__src + -0x1c) = 0;
  *(undefined8 *)((long)__src + -0x14) = 0;
  *(undefined4 *)((long)__src + -0x2c) = 1;
  *(undefined8 *)((long)__src + -0xc) = 0;
  *(undefined4 *)((long)__src + -4) = 0;
  uVar2 = *(undefined4 *)(param_2 + 0x78);
  *(uint *)((long)__src + -0x20) = uVar1;
  *(undefined4 *)((long)__src + -0x28) = uVar2;
  *(undefined4 *)((long)__src + -0x24) = 0x24;
  return param_2;
}

