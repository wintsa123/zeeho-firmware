// 功能：功能未能确认；可见对 QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_00328a50
// address: 0x328a50
// body: available
// range: 0x328a50-0x328b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00328a50(long *param_1,undefined8 param_2,QString *param_3)

{
  byte bVar1;
  QString QVar2;
  QHashData QVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  QHashData *this;
  undefined4 local_4;
  
  FUN_003287b4();
  puVar4 = (undefined8 *)FUN_003288d0(param_1,param_2,&local_4);
  this = (QHashData *)*puVar4;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x20) <= *(int *)(this + 0x14)) {
      QHashData::rehash(this,*(short *)(this + 0x1e) + 1);
      puVar4 = (undefined8 *)FUN_00328838(param_1,param_2,local_4);
    }
    uVar5 = FUN_00328968(param_1,local_4,param_2,param_3,puVar4);
  }
  else {
    QString::operator=((QString *)(this + 0x20),param_3);
    QString::operator=((QString *)(this + 0x28),param_3 + 8);
    QVar2 = param_3[0x10];
    QVar3 = this[0x30];
    this[0x30] = (QHashData)((byte)QVar3 & 0xfe | (byte)QVar2 & 1);
    bVar1 = (byte)QVar2 & 1 | ((byte)param_3[0x10] >> 1 & 1) << 1;
    this[0x30] = (QHashData)((byte)QVar3 & 0xfc | bVar1);
    bVar1 = bVar1 | ((byte)param_3[0x10] >> 2 & 1) << 2;
    this[0x30] = (QHashData)((byte)QVar3 & 0xf8 | bVar1);
    bVar1 = bVar1 | ((byte)param_3[0x10] >> 3 & 1) << 3;
    this[0x30] = (QHashData)((byte)QVar3 & 0xf0 | bVar1);
    this[0x30] = (QHashData)((byte)QVar3 & 0xe0 | bVar1 | ((byte)param_3[0x10] >> 4 & 1) << 4);
    uVar5 = *puVar4;
  }
  return uVar5;
}

