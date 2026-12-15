// 功能：功能未能确认；可见对 QString::reallocData、memcpy 的调用。
// rea decompile_all
// name: FUN_0023dcd0
// address: 0x23dcd0
// body: available
// range: 0x23dcd0-0x23de37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0023dcd0(long *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  long *plVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong __n;
  
  puVar5 = (uint *)*param_1;
  uVar2 = *(int *)(*(long *)(*param_2 + 8) + 0xc) + 2 + puVar5[1];
  uVar4 = (uint)param_1;
  if ((1 < *puVar5) || ((puVar5[2] & 0x7fffffff) <= uVar2)) {
    uVar3 = puVar5[1];
    if ((int)puVar5[1] < (int)uVar2) {
      uVar3 = uVar2;
    }
    QString::reallocData(uVar4,(bool)((char)uVar3 + '\x01'));
  }
  puVar5 = (uint *)*param_1;
  if (-1 < *(char *)((long)puVar5 + 0xb)) {
    *(byte *)((long)puVar5 + 0xb) = *(byte *)((long)puVar5 + 0xb) | 0x80;
  }
  if ((1 < *puVar5) || (*(long *)(*param_1 + 0x10) != 0x18)) {
    QString::reallocData(uVar4,(bool)((char)*(undefined4 *)(*param_1 + 4) + '\x01'));
  }
  lVar8 = *param_1;
  lVar1 = *(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 4) * 2;
  puVar10 = (undefined8 *)*param_2;
  *(undefined2 *)(lVar8 + lVar1) = *(undefined2 *)*puVar10;
  plVar6 = (long *)puVar10[1];
  if ((long *)*plVar6 == (long *)0x0) {
    puVar10 = &QArrayData::shared_null;
    lVar9 = QAbstractDeclarativeData::destroyed;
  }
  else {
    lVar9 = *(long *)*plVar6;
    puVar10 = (undefined8 *)(*(long *)(lVar9 + 0x10) + (long)(int)plVar6[1] * 2);
  }
  __n = -(ulong)(*(uint *)((long)plVar6 + 0xc) >> 0x1f) & 0xfffffffe00000000 |
        (ulong)*(uint *)((long)plVar6 + 0xc) << 1;
  pvVar7 = memcpy((void *)(lVar8 + lVar1 + 2),(void *)((long)puVar10 + lVar9),__n);
  *(undefined2 *)((long)pvVar7 + __n) = *(undefined2 *)param_2[1];
  QString::resize(uVar4);
  return param_1;
}

