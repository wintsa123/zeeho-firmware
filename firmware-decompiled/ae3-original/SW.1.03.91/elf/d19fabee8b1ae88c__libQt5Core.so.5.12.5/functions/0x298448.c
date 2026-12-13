// 功能：功能未能确认；可见对 QString::toLocal8Bit_helper、statvfs64 的调用。
// rea decompile_all
// name: FUN_00298448
// address: 0x298448
// body: available
// range: 0x298448-0x29852f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00298448(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  int *piVar2;
  QString *this;
  undefined4 *puVar3;
  long local_78;
  statvfs64 local_70;
  
  while( true ) {
    puVar3 = *(undefined4 **)(param_1 + 8);
    if (puVar3 == &QArrayData::shared_null) {
      this = (QString *)0x0;
    }
    else {
      this = (QString *)((long)puVar3 + *(long *)(puVar3 + 4));
    }
    QString::toLocal8Bit_helper(this,(QChar *)(ulong)(uint)puVar3[1],(int)param_3);
    param_3 = *(long *)(local_78 + 0x10);
    iVar1 = statvfs64((char *)(local_78 + param_3),&local_70);
    FUN_00198484(&local_78);
    if (iVar1 != -1) break;
    piVar2 = __errno_location();
    if (*piVar2 != 4) {
      return;
    }
  }
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x4d) = 1;
    *(undefined1 *)(param_1 + 0x4e) = 1;
    *(__fsblkcnt64_t *)(param_1 + 0x30) = local_70.f_blocks * local_70.f_frsize;
    *(__fsblkcnt64_t *)(param_1 + 0x38) = local_70.f_bfree * local_70.f_frsize;
    *(__fsblkcnt64_t *)(param_1 + 0x40) = local_70.f_bavail * local_70.f_frsize;
    *(int *)(param_1 + 0x48) = (int)local_70.f_bsize;
    *(byte *)(param_1 + 0x4c) = (byte)local_70.f_flag & 1;
    return;
  }
  return;
}

