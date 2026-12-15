// 功能：QCoreApplication：设置 Attribute。
// rea decompile_all
// name: QCoreApplication::setAttribute
// address: 0x2c8630
// body: available
// range: 0x2c8630-0x2c870b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplication::setAttribute(Qt::ApplicationAttribute, bool) */

void QCoreApplication::setAttribute(ulong param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  QMetaEnum local_30 [16];
  char local_20 [24];
  char *local_8;
  
  uVar3 = (uint)param_1;
  uVar2 = 1 << (ulong)(uVar3 & 0x1f);
  uVar1 = QCoreApplicationPrivate::attribs & (uVar2 ^ 0xffffffff);
  QCoreApplicationPrivate::attribs = uVar2 | QCoreApplicationPrivate::attribs;
  if (param_2 == '\0') {
    QCoreApplicationPrivate::attribs = uVar1;
  }
  if (((QCoreApplicationPrivate::is_app_running == '\0') || (0x15 < uVar3)) ||
     ((1L << (param_1 & 0x3f) & 0x378020U) == 0)) {
    return;
  }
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
  local_8 = "default";
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  iVar4 = QMetaObject::indexOfEnumerator
                    ((QMetaObject *)QObject::staticQtMetaObject,"ApplicationAttribute");
  local_30._0_12_ = QMetaObject::enumerator((QMetaObject *)QObject::staticQtMetaObject,iVar4);
  uVar5 = QMetaEnum::valueToKey(local_30,uVar3);
  QMessageLogger::warning
            (local_20,"Attribute Qt::%s must be set before QCoreApplication is created.",uVar5);
  return;
}

