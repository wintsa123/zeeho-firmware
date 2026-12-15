// 功能：功能未能确认；可见对 QQmlType::QQmlType、QMessageLogger::fatal 的调用。
// rea decompile_all
// name: FUN_002d6a50
// address: 0x2d6a50
// body: available
// range: 0x2d6a50-0x2d6bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002d6a50(undefined4 *param_1,uint param_2)

{
  QUrl *this;
  long *plVar1;
  undefined8 *puVar2;
  char local_20 [24];
  char *local_8;
  
  *param_1 = 1;
  param_1[1] = param_2;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 **)(param_1 + 6) = &QArrayData::shared_null;
  param_1[8] = 0;
  *(undefined8 **)(param_1 + 10) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0xc) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x10) = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  QQmlType::QQmlType((QQmlType *)(param_1 + 0x14));
  *(undefined8 *)(param_1 + 0x16) = 0;
  param_1[0x18] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0xfe;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0xfd;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0xfb;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0xf7;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 **)(param_1 + 0x36) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x1a) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0x34) = &QListData::shared_null;
  if (4 < param_2) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    plVar1 = (long *)QMessageLogger::fatal(local_20,"QQmlTypePrivate Internal Error.");
    if (*plVar1 == 0) {
      puVar2 = (undefined8 *)0xffffffff;
    }
    else {
      puVar2 = (undefined8 *)(ulong)*(uint *)(*plVar1 + 0x38);
    }
    return puVar2;
  }
  puVar2 = (undefined8 *)
           ((long)(char)(&switchD_002d6b24::switchdataD_00396a60)[param_2] * 4 + 0x2d6b28);
  switch(param_2) {
  case 0:
    puVar2 = operator_new(0x58);
    *(undefined4 *)(puVar2 + 3) = 0xffffffff;
    *(undefined4 *)puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = &QArrayData::shared_null;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0xffffffffffffffff;
    *(undefined8 **)(param_1 + 2) = puVar2;
    *(undefined1 *)(puVar2 + 10) = 1;
    break;
  default:
    puVar2 = operator_new(8);
    *puVar2 = 0;
    *(undefined8 **)(param_1 + 2) = puVar2;
    break;
  case 2:
    *(undefined8 *)(param_1 + 2) = 0;
    break;
  case 3:
    this = operator_new(8);
    puVar2 = (undefined8 *)QUrl::QUrl(this);
    *(QUrl **)(param_1 + 2) = this;
  }
  return puVar2;
}

