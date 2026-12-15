// 功能：功能未能确认；可见对 QHashData::nextNode、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_00106420
// address: 0x106420
// body: available
// range: 0x106420-0x1065bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c4155ec6fd3694ab75863c76a5f686171c670eb33cef45bad992fbc4d226a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106420(long param_1)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uVar6;
  QDebug aQStack_28 [8];
  Node *local_20;
  Node *local_18;
  Node *local_10;
  ulong local_8;
  
  local_20 = *(Node **)(param_1 + 0x20);
  FUN_00106d54(local_20 + 0x10);
  if (((byte)local_20[0x28] & 1) == 0) {
    FUN_001073b8(&local_20);
  }
  lVar3 = *(long *)(local_20 + 8) + 8;
  do {
    if (lVar3 == *(long *)(local_20 + 8) + 8 + (ulong)*(uint *)(local_20 + 0x20) * 8) {
      local_18 = local_20;
      break;
    }
    plVar1 = (long *)(lVar3 + -8);
    lVar3 = lVar3 + 8;
    local_18 = (Node *)*plVar1;
  } while (local_20 == (Node *)*plVar1);
  iVar5 = 0;
  local_10 = local_20;
  local_8 = CONCAT44(local_8._4_4_,1);
  while (((int)local_8 != 0 && (local_18 != local_10))) {
    uVar6 = *(undefined8 *)(local_18 + 0x18);
    while ((int)local_8 != 0) {
      cVar2 = FUN_00107ec4(uVar6);
      local_8 = local_8 & 0xffffffff00000000;
      if (cVar2 != '\0') {
        iVar5 = iVar5 + 1;
      }
    }
    local_18 = (Node *)QHashData::nextNode(local_18);
    local_8 = local_8 ^ 1;
  }
  FUN_00107008(&local_20);
  lVar3 = FUN_00107a84();
  cVar2 = FUN_00107360(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_00107a84();
    local_8 = *(ulong *)(lVar3 + 8);
    local_20 = (Node *)0x2;
    local_18 = (Node *)0x0;
    local_10 = (Node *)0x0;
    QMessageLogger::debug();
    puVar4 = (undefined8 *)
             FUN_00106e9c(aQStack_28,"evdevtouch: Updating QInputDeviceManager device count:");
    QTextStream::operator<<((QTextStream *)*puVar4,iVar5);
    uVar6 = FUN_00106e68(puVar4);
    puVar4 = (undefined8 *)FUN_00106e9c(uVar6," touch devices,");
    QTextStream::operator<<
              ((QTextStream *)*puVar4,*(int *)(*(long *)(param_1 + 0x20) + 0x14) - iVar5);
    uVar6 = FUN_00106e68(puVar4);
    FUN_00106e9c(uVar6,"pending handler(s)");
    QDebug::~QDebug(aQStack_28);
  }
  lVar3 = QGuiApplicationPrivate::inputDeviceManager();
  QInputDeviceManagerPrivate::setDeviceCount(*(undefined8 *)(lVar3 + 8),3,iVar5);
  return;
}

