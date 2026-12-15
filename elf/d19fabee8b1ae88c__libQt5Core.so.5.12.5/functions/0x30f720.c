// 功能：功能未能确认；可见对 QJsonValue::toString、QtPrivate::isLatin1 的调用。
// rea decompile_all
// name: FUN_0030f720
// address: 0x30f720
// body: available
// range: 0x30f720-0x30f86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0030f720(QJsonValue *param_1,char *param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined4 *local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *param_2 = '\0';
  switch(uVar1) {
  case 2:
    iVar3 = FUN_0030e83c(*(undefined8 *)param_1);
    if (iVar3 == 0x7fffffff) {
      return 8;
    }
    *param_2 = '\x01';
  default:
    uVar5 = 0;
    break;
  case 3:
    QJsonValue::toString();
    if ((int)local_8[1] < 0x8000) {
      if (local_8 == &QArrayData::shared_null) {
        lVar4 = 0;
      }
      else {
        lVar4 = (long)local_8 + *(long *)(local_8 + 4);
      }
      cVar2 = QtPrivate::isLatin1((QtPrivate *)(long)(int)local_8[1],lVar4);
    }
    else {
      cVar2 = '\0';
    }
    *param_2 = cVar2;
    iVar3 = local_8[1] + 2;
    if (cVar2 == '\0') {
      iVar3 = iVar3 * 2;
    }
    uVar5 = iVar3 + 3U & 0xfffffffc;
    FUN_00198570(&local_8);
    break;
  case 4:
  case 5:
    if ((*(long *)(param_1 + 8) != 0) &&
       ((*(uint *)(*(long *)(param_1 + 8) + 0x10) & 0x7fffffff) != 0)) {
      QJsonValue::detach(param_1);
      FUN_0030f118(*(undefined8 *)(param_1 + 8));
      *(long *)param_1 = *(long *)(*(long *)(param_1 + 8) + 8) + 8;
    }
    if (*(uint **)param_1 == (uint *)0x0) {
      uVar5 = 0xc;
    }
    else {
      uVar5 = **(uint **)param_1;
    }
  }
  return uVar5;
}

