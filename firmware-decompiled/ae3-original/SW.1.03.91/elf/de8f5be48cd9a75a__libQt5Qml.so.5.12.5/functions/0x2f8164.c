// 功能：功能未能确认；检查 uVar3 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: QQmlMetaObject::canConvert
// address: 0x2f8164
// body: available
// range: 0x2f8164-0x2f8243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaObject::canConvert(QQmlMetaObject const&, QQmlMetaObject const&) */

char QQmlMetaObject::canConvert(QQmlMetaObject *param_1,QQmlMetaObject *param_2)

{
  char cVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  uVar3 = *(ulong *)param_2;
  puVar2 = (undefined8 *)(uVar3 & 0xfffffffffffffffc);
  if (((uint)uVar3 >> 1 & 1) == 0) {
    puVar5 = (undefined8 *)puVar2[0x11];
  }
  else {
    puVar5 = puVar2;
  }
  if (puVar5 == &QObject::staticMetaObject) {
    return '\x01';
  }
  puVar4 = (undefined8 *)(*(ulong *)param_1 & 0xfffffffffffffffc);
  if (((uint)*(ulong *)param_1 >> 1 & 1) == 0) {
    if ((uVar3 & 2) == 0) {
      for (; puVar4 != (undefined8 *)0x0; puVar4 = (undefined8 *)puVar4[2]) {
        if (puVar4 == puVar2) {
          return '\x01';
        }
      }
    }
    else {
      for (; puVar4 != (undefined8 *)0x0; puVar4 = (undefined8 *)puVar4[2]) {
        if (puVar4[0x11] != 0) {
          cVar1 = FUN_002f6f4c(puVar4[0x11],puVar5);
          if (cVar1 != '\0') {
            return cVar1;
          }
        }
      }
    }
  }
  else if ((uVar3 & 2) == 0) {
    if (puVar5 != (undefined8 *)0x0) {
      for (; puVar4 != (undefined8 *)0x0; puVar4 = (undefined8 *)*puVar4) {
        cVar1 = FUN_002f6f4c(puVar4,puVar5);
        if (cVar1 != '\0') {
          return cVar1;
        }
      }
    }
  }
  else {
    for (; puVar4 != (undefined8 *)0x0; puVar4 = (undefined8 *)*puVar4) {
      cVar1 = FUN_002f6f4c(puVar4,puVar5);
      if (cVar1 != '\0') {
        return cVar1;
      }
    }
  }
  return '\0';
}

