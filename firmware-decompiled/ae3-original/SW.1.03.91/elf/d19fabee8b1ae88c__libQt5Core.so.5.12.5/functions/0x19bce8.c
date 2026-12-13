// 功能：功能未能确认；可见对 QByteArray::QByteArray、QByteArray::resize 的调用。
// rea decompile_all
// name: FUN_0019bce8
// address: 0x19bce8
// body: available
// range: 0x19bce8-0x19bdab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0019bce8(long *param_1)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 *local_88;
  undefined1 auStack_80 [48];
  undefined4 local_50;
  undefined4 uStack_4c;
  
  uVar2 = FUN_0019bbf4();
  if ((int)uVar2 != -1) {
    uVar3 = uVar2 & 0xffffffff;
    iVar1 = FUN_0035c1e0(uVar2,auStack_80);
    if (iVar1 != -1) {
      QByteArray::QByteArray((QByteArray *)&local_88,local_50,0);
                    /* try { // try from 0019bd60 to 0019bd8f has its CatchHandler @ 0019bdac */
      FUN_0019d338((QByteArray *)&local_88);
      iVar1 = FUN_0019bb30(uVar3,(long)local_88 + *(long *)((long)local_88 + 0x10),
                           CONCAT44(uStack_4c,local_50));
      QByteArray::resize((QByteArray *)&local_88,iVar1);
      FUN_0019bb8c(uVar3);
      *param_1 = (long)local_88;
      local_88 = &QArrayData::shared_null;
      FUN_00198484((QByteArray *)&local_88);
      return param_1;
    }
    FUN_0019bb8c(uVar3);
  }
  *param_1 = (long)&QArrayData::shared_null;
  return param_1;
}

