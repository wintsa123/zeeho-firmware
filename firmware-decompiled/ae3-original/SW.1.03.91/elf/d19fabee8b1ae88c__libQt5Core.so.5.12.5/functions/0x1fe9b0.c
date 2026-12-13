// 功能：功能未能确认；函数体调用了 FUN_001f8b84、FUN_001f83b4。
// rea decompile_all
// name: QString::toCaseFolded_helper
// address: 0x1fe9b0
// body: available
// range: 0x1fe9b0-0x1fea83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::toCaseFolded_helper(QString&) */

void __thiscall QString::toCaseFolded_helper(QString *this,QString *param_1)

{
  long lVar1;
  ulong *puVar2;
  ulong *puVar3;
  undefined8 *in_x8;
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  lVar1 = *(long *)this;
  local_18 = lVar1 + *(long *)(lVar1 + 0x10);
  for (local_8 = local_18 + (long)*(int *)(lVar1 + 4) * 2; local_18 != local_8;
      local_8 = local_8 - 2) {
    if ((*(ushort *)(local_8 - 2) & 0xfc00) != 0xd800) goto LAB_001fea00;
  }
  local_8 = local_18;
LAB_001fea00:
  puVar2 = &local_18;
  puVar3 = &local_10;
  local_10 = local_18;
  do {
    if (local_8 <= local_10) {
      *in_x8 = *(undefined8 *)this;
      *(undefined4 **)this = &QArrayData::shared_null;
      return;
    }
    FUN_001f8b84(puVar3);
    lVar1 = FUN_001f83b4();
  } while ((int)((long)((ulong)*(ushort *)(lVar1 + 0xc) << 0x30) >> 0x31) == 0);
  FUN_001f8bc8(puVar3);
  local_40 = *puVar2;
  uStack_38 = puVar2[1];
  local_30 = puVar2[2];
  FUN_001fe80c(this,&local_40);
  return;
}

