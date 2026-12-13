// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// rea decompile_all
// name: FUN_0011d15c
// address: 0x11d15c
// body: available
// range: 0x11d15c-0x11d2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011d15c(long param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  ushort uVar5;
  long lVar6;
  long *plVar7;
  
  plVar7 = *(long **)(param_1 + 0x40);
  lVar6 = *plVar7;
  uVar4 = (1 << (ulong)(param_2 + param_3 & 0x1f)) - (1 << (ulong)(param_2 & 0x1f));
  uVar1 = uVar4 & 0xffff;
  sqlite3_mutex_enter(*(undefined8 *)(lVar6 + 8));
  plVar3 = *(long **)(lVar6 + 0x38);
  uVar5 = (ushort)uVar4;
  if ((param_4 & 1) == 0) {
    if ((param_4 >> 2 & 1) == 0) {
      for (; plVar3 != (long *)0x0; plVar3 = (long *)plVar3[1]) {
        if (((uVar1 & *(ushort *)((long)plVar3 + 0x14)) != 0) ||
           ((uVar1 & *(ushort *)((long)plVar3 + 0x12)) != 0)) goto LAB_0011d2ec;
      }
      iVar2 = FUN_0011d0fc(*(undefined8 *)(param_1 + 0x10),1,param_2 + 0x78,param_3);
      if (iVar2 == 0) {
        *(ushort *)((long)plVar7 + 0x14) = uVar5 | *(ushort *)((long)plVar7 + 0x14);
      }
      goto LAB_0011d220;
    }
    uVar4 = 0;
    for (; plVar3 != (long *)0x0; plVar3 = (long *)plVar3[1]) {
      if ((uVar1 & *(ushort *)((long)plVar3 + 0x14)) != 0) goto LAB_0011d2ec;
      uVar4 = *(ushort *)((long)plVar3 + 0x12) | uVar4;
    }
    if ((uVar4 & uVar1) == 0) {
      iVar2 = FUN_0011d0fc(*(undefined8 *)(param_1 + 0x10),0,param_2 + 0x78,param_3);
      if (iVar2 != 0) goto LAB_0011d220;
    }
    uVar5 = uVar5 | *(ushort *)((long)plVar7 + 0x12);
  }
  else {
    uVar4 = 0;
    for (; plVar3 != (long *)0x0; plVar3 = (long *)plVar3[1]) {
      if (plVar3 != plVar7) {
        uVar4 = *(ushort *)((long)plVar3 + 0x12) | uVar4;
      }
    }
    if ((uVar4 & uVar1) == 0) {
      iVar2 = FUN_0011d0fc(*(undefined8 *)(param_1 + 0x10),2,param_2 + 0x78,param_3);
      if (iVar2 != 0) goto LAB_0011d220;
    }
    *(ushort *)((long)plVar7 + 0x14) = ~uVar5 & *(ushort *)((long)plVar7 + 0x14);
    uVar5 = ~uVar5 & *(ushort *)((long)plVar7 + 0x12);
  }
  *(ushort *)((long)plVar7 + 0x12) = uVar5;
  iVar2 = 0;
  goto LAB_0011d220;
LAB_0011d2ec:
  iVar2 = 5;
LAB_0011d220:
  sqlite3_mutex_leave(*(undefined8 *)(lVar6 + 8));
  return iVar2;
}

