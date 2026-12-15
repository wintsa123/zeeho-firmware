// 功能：功能未能确认；可见对 QMetaProperty::propertyIndex、QMetaProperty::notifySignal 的调用。
// rea decompile_all
// name: FUN_002f75e4
// address: 0x2f75e4
// body: available
// range: 0x2f75e4-0x2f76af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f75e4(ushort *param_1,undefined8 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  QMetaMethod local_10 [16];
  
  uVar3 = QMetaProperty::propertyIndex();
  param_1[2] = uVar3;
  local_10 = (QMetaMethod  [16])QMetaProperty::notifySignal();
  uVar3 = QMetaObjectPrivate::signalIndex(local_10);
  param_1[4] = uVar3;
  uVar2 = QMetaProperty::revision();
  *(undefined1 *)(param_1 + 6) = uVar2;
  uVar4 = FUN_002f7510(param_2);
  uVar3 = *param_1;
  *(undefined4 *)param_1 = uVar4;
  *param_1 = (ushort)uVar4 & 0xfc00 | uVar3 & 0x3ff;
  iVar5 = QMetaProperty::type();
  if (iVar5 == 0x27) {
    param_1[3] = 0x27;
    cVar6 = '\x02';
    bVar1 = (byte)param_1[1];
  }
  else {
    if (iVar5 != 0x29) {
      if (iVar5 == 0x400 || iVar5 == -1) {
        *(byte *)((long)param_1 + 3) = *(byte *)((long)param_1 + 3) | 0x40;
        return;
      }
      param_1[3] = (ushort)iVar5;
      return;
    }
    param_1[3] = 0x29;
    cVar6 = '\t';
    bVar1 = (byte)param_1[1];
  }
  *(byte *)(param_1 + 1) = bVar1 & 0xe0 | bVar1 & 1 | cVar6 << 1;
  return;
}

