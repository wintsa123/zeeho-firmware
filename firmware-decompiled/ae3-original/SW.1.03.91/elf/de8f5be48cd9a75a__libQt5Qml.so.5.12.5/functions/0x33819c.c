// 功能：功能未能确认；可见对 QObject::QObject、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_0033819c
// address: 0x33819c
// body: available
// range: 0x33819c-0x338297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033819c(QObject *param_1,QObject *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  QObject *local_18 [2];
  undefined4 local_4;
  
  local_18[0] = param_2;
  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_003fac18;
  *(undefined8 **)(param_1 + 0x10) = &QArrayData::shared_null;
  FUN_003389a8(&DAT_00405fa8);
  plVar1 = (long *)FUN_00338a78(&DAT_00405fa8,local_18,&local_4);
  lVar2 = *plVar1;
  if (lVar2 == DAT_00405fa8) {
    if (*(int *)(lVar2 + 0x20) <= *(int *)(lVar2 + 0x14)) {
      QHashData::rehash((int)lVar2);
      plVar1 = (long *)FUN_00338a28(&DAT_00405fa8,local_18,local_4);
    }
    plVar3 = (long *)QHashData::allocateNode((int)DAT_00405fa8);
    if (plVar3 != (long *)0x0) {
      *plVar3 = *plVar1;
      *(undefined4 *)(plVar3 + 1) = local_4;
      plVar3[2] = (long)local_18[0];
      plVar3[3] = (long)param_1;
    }
    *plVar1 = (long)plVar3;
    *(int *)(DAT_00405fa8 + 0x14) = *(int *)(DAT_00405fa8 + 0x14) + 1;
  }
  else {
    *(QObject **)(lVar2 + 0x18) = param_1;
  }
  return;
}

