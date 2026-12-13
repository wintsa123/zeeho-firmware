// 功能：QQmlDataBlob：通知 Complete。
// rea decompile_all
// name: QQmlDataBlob::notifyComplete
// address: 0x2e7d9c
// body: available
// range: 0x2e7d9c-0x2e7eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDataBlob::notifyComplete(QQmlDataBlob*) */

void __thiscall QQmlDataBlob::notifyComplete(QQmlDataBlob *this,QQmlDataBlob *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar4 = 0;
  this[99] = (QQmlDataBlob)((byte)this[99] | 0x40);
  lVar3 = *(long *)(this + 0x58);
  local_18 = 0;
  do {
    if (*(int *)(lVar3 + 4) <= (int)lVar4) goto LAB_002e7e4c;
    lVar7 = lVar4 * 8;
    lVar4 = lVar4 + 1;
  } while (param_1 != *(QQmlDataBlob **)(lVar3 + lVar7 + *(long *)(lVar3 + 0x10)));
  FUN_002f1200(this + 0x58);
  lVar3 = *(long *)(this + 0x58);
  lVar5 = *(long *)(lVar3 + 0x10);
  lVar7 = lVar7 + lVar5;
  local_10 = *(undefined8 *)(lVar3 + lVar7);
  *(undefined8 *)(lVar3 + lVar7) = 0;
  FUN_002f1270(this + 0x58,lVar3 + lVar7,lVar3 + lVar5 + lVar4 * 8);
  local_8 = local_18;
  local_18 = local_10;
  local_10 = 0;
  FUN_002ed704();
  FUN_002ed704(&local_10);
LAB_002e7e4c:
  iVar2 = status(param_1);
  if (iVar2 == 5) {
    pcVar6 = *(code **)(*(long *)this + 0x30);
  }
  else {
    iVar2 = status(param_1);
    if (iVar2 != 4) goto LAB_002e7e70;
    pcVar6 = *(code **)(*(long *)this + 0x38);
  }
  (*pcVar6)(this,param_1);
LAB_002e7e70:
  cVar1 = isError(this);
  if ((cVar1 == '\0') && (*(int *)(*(long *)(this + 0x58) + 4) == 0)) {
    (**(code **)(*(long *)this + 0x40))(this);
  }
  this[99] = (QQmlDataBlob)((byte)this[99] & 0xbf);
  tryDone(this);
  FUN_002ed704(&local_18);
  return;
}

