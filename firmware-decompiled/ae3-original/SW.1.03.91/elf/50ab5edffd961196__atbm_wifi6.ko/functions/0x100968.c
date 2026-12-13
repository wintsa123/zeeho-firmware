// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_00100968
// address: 0x100968
// body: available
// range: 0x100968-0x1009c3 inclusive
// range: 0x1009c8-0x100a73 inclusive
// range: 0x100a78-0x100ac3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100968(long param_1,undefined8 param_2,long param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  _mcount();
  lVar5 = **(long **)(param_3 + 0x18);
  if (*(long **)(lVar5 + 0x300) == (long *)0x0) {
    return 0;
  }
  if (**(long **)(lVar5 + 0x300) != *(long *)(param_1 + -0x1410)) {
    return 0;
  }
  if ((*(ulong *)(lVar5 + 0x9f0) & 1) == 0) {
    return 0;
  }
  uVar4 = *(uint *)(lVar5 + 0x14f0);
  if (uVar4 < 2) {
    return 0;
  }
  if ((3 < uVar4) && (uVar4 != 9)) {
    return 0;
  }
  lVar6 = *(long *)(*(long *)(lVar5 + 0x9d8) + 0x2e0);
  if (lVar6 == 0) {
    return 0;
  }
  lVar7 = 0;
  if (uVar4 == 2) {
    lVar7 = lVar5 + 0xd00;
    mutex_lock(lVar5 + 0xdb8);
    uVar4 = *(uint *)(lVar5 + 0x14f0);
  }
  lVar6 = *(long *)(lVar6 + 0x10);
  if (lVar6 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = 0;
    puVar3 = (undefined4 *)(lVar5 + 0x155c);
    do {
      iVar2 = iVar2 + 1;
      *puVar3 = *(undefined4 *)(lVar6 + 0x34);
      lVar6 = *(long *)(lVar6 + 0x10);
      puVar3 = puVar3 + 1;
    } while (iVar2 < 4 && lVar6 != 0);
    uVar1 = (undefined1)iVar2;
    if (lVar6 != 0) {
      *(undefined1 *)(lVar5 + 0xcb0) = 0;
      uVar1 = 0;
      goto LAB_00100a48;
    }
  }
  *(undefined1 *)(lVar5 + 0xcb0) = 1;
LAB_00100a48:
  *(undefined1 *)(lVar5 + 0x156c) = uVar1;
  if (uVar4 == 2) {
    if (*(long *)(lVar7 + 0xe0) != 0) {
      *(undefined1 *)(lVar5 + 0x156d) = *(undefined1 *)(lVar5 + 0xcb0);
      ieee80211_bss_info_change_notify(lVar5 + 0x880,0x1000);
    }
    mutex_unlock(lVar7 + 0xb8);
  }
  else {
    *(undefined1 *)(lVar5 + 0x156d) = *(undefined1 *)(lVar5 + 0xcb0);
    ieee80211_bss_info_change_notify(lVar5 + 0x880,0x1000);
  }
  return 0;
}

