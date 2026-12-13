// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_00112a18
// address: 0x112a18
// body: available
// range: 0x112a18-0x112b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00112a18(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  iVar4 = *(int *)(param_2 + 0xc) + 1;
  *(int *)(param_2 + 0xc) = iVar4;
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (*(long *)(param_2 + 0x20) < (long)(iVar4 * 10)) {
    memset(*(void **)(param_2 + 0x28),0,(long)(*(int *)(param_2 + 4) * 10));
  }
  else {
    iVar4 = FUN_0012e8bc(*(undefined8 *)(param_2 + 0x30),1,(long)*(int *)(param_2 + 8),param_1);
    if (iVar4 != *(int *)(param_2 + 8)) {
      FUN_0012b2d0(param_1,"*** Warning : short read (%d != %d).\n",iVar4);
    }
    if (*(int *)(param_1 + 0x2f8c) == 0x20000000) {
      lVar7 = *(long *)(param_2 + 0x30);
      lVar6 = (long)(*(int *)(param_2 + 4) << 3);
      while (lVar6 = lVar6 + -1, -1 < (int)lVar6) {
        uVar2 = *(uint *)(lVar7 + lVar6 * 4);
        uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
        *(uint *)(lVar7 + lVar6 * 4) = uVar2 >> 0x10 | uVar2 << 0x10;
      }
    }
    lVar6 = 0;
    while( true ) {
      iVar4 = *(int *)(param_2 + 4);
      iVar5 = (int)lVar6;
      if (iVar4 * 10 <= iVar5) break;
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = iVar5 / iVar4;
      }
      lVar7 = (long)(iVar3 * 3) + (long)((iVar5 - iVar3 * iVar4) * 0x20);
      lVar1 = *(long *)(param_2 + 0x30) + lVar7;
      *(uint *)(*(long *)(param_2 + 0x28) + lVar6 * 4) =
           (uint)*(byte *)(lVar1 + 1) << 0x10 |
           (uint)*(byte *)(*(long *)(param_2 + 0x30) + lVar7) << 8 |
           (uint)*(byte *)(lVar1 + 2) << 0x18;
      lVar6 = lVar6 + 1;
    }
  }
  return 1;
}

