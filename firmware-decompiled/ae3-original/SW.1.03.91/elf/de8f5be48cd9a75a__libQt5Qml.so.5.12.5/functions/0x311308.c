// 功能：功能未能确认；可见对 memcpy、QQmlJavaScriptExpression::evaluate 的调用。
// rea decompile_all
// name: QQmlBinding::evaluate
// address: 0x311308
// body: available
// range: 0x311308-0x3113fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlBinding::evaluate(bool*) */

void __thiscall QQmlBinding::evaluate(QQmlBinding *this,bool *param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  CallData *pCVar4;
  long local_30;
  undefined8 local_28;
  long *local_20;
  uint local_18;
  void *local_10;
  undefined8 *local_8;
  
  local_30 = *(long *)(*(long *)(*(long *)(this + 0x20) + 8) + 0x10);
  if (*(long **)(this + 0x78) == (long *)0x0) {
    lVar3 = 0;
    lVar2 = 0;
    uVar1 = 0;
  }
  else {
    lVar3 = **(long **)(this + 0x78);
    lVar2 = *(long *)(lVar3 + 0x50);
    if (lVar2 == 0) {
      lVar2 = 0;
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(lVar2 + 8);
      lVar2 = lVar2 + 0x10;
    }
    lVar3 = lVar3 + 0x48;
  }
  local_28 = *(undefined8 *)(local_30 + 8);
  FUN_00214e20(&local_20,&local_30,uVar1,lVar2,lVar3);
  pCVar4 = *(CallData **)(*local_20 + 8);
  *(CallData **)(*local_20 + 8) = pCVar4 + (long)(int)(local_18 + 6) * 8;
  *(undefined8 *)pCVar4 = 0;
  *(undefined8 *)(pCVar4 + 8) = 0;
  *(undefined8 *)(pCVar4 + 0x10) = 0;
  *(undefined8 *)(pCVar4 + 0x18) = *local_8;
  *(undefined8 *)(pCVar4 + 0x20) = 0;
  *(ulong *)(pCVar4 + 0x28) = (ulong)local_18 | 0x3800000000000;
  if (local_18 != 0) {
    memcpy(pCVar4 + 0x30,local_10,
           -(ulong)(local_18 >> 0x1f) & 0xfffffff800000000 | (ulong)local_18 << 3);
  }
  QQmlJavaScriptExpression::evaluate((QQmlJavaScriptExpression *)this,pCVar4,param_1);
  *(undefined8 *)(local_30 + 8) = local_28;
  return;
}

