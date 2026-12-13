// 功能：功能未能确认；可见对 qHash、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_0024e110
// address: 0x24e110
// body: available
// range: 0x24e110-0x24e227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


WeakValue * FUN_0024e110(long *param_1,QString *param_2)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  WeakValue *this;
  undefined8 local_8;
  
  FUN_0024de3c();
  uVar1 = qHash(param_2,*(uint *)(*param_1 + 0x24));
  plVar2 = (long *)FUN_0024df14(param_1,param_2,uVar1);
  lVar3 = *plVar2;
  if (lVar3 == *param_1) {
    if (*(int *)(lVar3 + 0x20) <= *(int *)(lVar3 + 0x14)) {
      QHashData::rehash((int)lVar3);
      plVar2 = (long *)FUN_0024df14(param_1,param_2,uVar1);
    }
    local_8 = 0;
    plVar4 = (long *)QHashData::allocateNode((int)*param_1);
    this = (WeakValue *)(plVar4 + 4);
    if (plVar4 != (long *)0x0) {
      *plVar4 = *plVar2;
      lVar3 = *(long *)param_2;
      *(undefined4 *)(plVar4 + 1) = uVar1;
      plVar4[2] = lVar3;
      FUN_001b9930();
      *(undefined4 *)(plVar4 + 3) = *(undefined4 *)(param_2 + 8);
      QV4::WeakValue::WeakValue(this,(WeakValue *)&local_8);
    }
    *plVar2 = (long)plVar4;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    QV4::WeakValue::~WeakValue((WeakValue *)&local_8);
  }
  else {
    this = (WeakValue *)(lVar3 + 0x20);
  }
  return this;
}

