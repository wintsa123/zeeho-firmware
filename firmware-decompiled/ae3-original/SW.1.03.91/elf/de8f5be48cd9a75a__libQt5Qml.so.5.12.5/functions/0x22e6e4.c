// 功能：功能未能确认；可见对 QString::QString、memcpy 的调用。
// rea decompile_all
// name: FUN_0022e6e4
// address: 0x22e6e4
// body: available
// range: 0x22e6e4-0x22e79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_0022e6e4(QString *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong __n;
  
  QString::QString(param_1,*(int *)(*(long *)(*param_2 + 8) + 0xc) + 2,0);
  puVar4 = (undefined8 *)*param_2;
  lVar1 = *(long *)param_1;
  lVar6 = *(long *)(lVar1 + 0x10);
  *(undefined2 *)(lVar1 + lVar6) = *(undefined2 *)*puVar4;
  plVar2 = (long *)puVar4[1];
  if ((long *)*plVar2 == (long *)0x0) {
    puVar4 = &QArrayData::shared_null;
    lVar5 = QAbstractDeclarativeData::destroyed;
  }
  else {
    lVar5 = *(long *)*plVar2;
    puVar4 = (undefined8 *)(*(long *)(lVar5 + 0x10) + (long)(int)plVar2[1] * 2);
  }
  __n = -(ulong)(*(uint *)((long)plVar2 + 0xc) >> 0x1f) & 0xfffffffe00000000 |
        (ulong)*(uint *)((long)plVar2 + 0xc) << 1;
  pvVar3 = memcpy((void *)(lVar1 + lVar6 + 2),(void *)((long)puVar4 + lVar5),__n);
  *(undefined2 *)((long)pvVar3 + __n) = *(undefined2 *)param_2[1];
  return param_1;
}

