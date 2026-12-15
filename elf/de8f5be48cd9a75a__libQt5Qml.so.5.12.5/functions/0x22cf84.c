// 功能：功能未能确认；函数体调用了 FUN_0022de40、FUN_002127a0。
// rea decompile_all
// name: FUN_0022cf84
// address: 0x22cf84
// body: available
// range: 0x22cf84-0x22d077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0022cf84(long *param_1)

{
  ulong uVar1;
  long lVar2;
  Object *pOVar3;
  Value *this;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *local_8;
  
  lVar4 = *(long *)(*(long *)*param_1 + 8);
  uVar8 = *(undefined8 *)(lVar4 + 8);
  uVar1 = FUN_0022de40(param_1,0);
  this = *(Value **)(lVar4 + 8);
  *(Value **)(lVar4 + 8) = this + 8;
  *(ulong *)this = uVar1;
  lVar2 = ((long *)*param_1)[8];
  if (lVar2 != 0) {
    if (uVar1 >> 0x31 != 0) {
      uVar1 = 0;
    }
    if (*(ulong *)(lVar2 + 0x20) == uVar1) goto LAB_0022d058;
  }
  plVar5 = *(long **)(lVar4 + 8);
  lVar2 = *(long *)(*(long *)(*(long *)*param_1 + 8) + 0x2fc);
  *(long **)(lVar4 + 8) = plVar5 + 1;
  *plVar5 = lVar2;
  puVar7 = *(undefined8 **)(lVar4 + 8);
  *(undefined8 **)(lVar4 + 8) = puVar7 + 1;
  local_8 = puVar7;
  pOVar3 = QV4::Value::as<QV4::Object>(this);
  if (pOVar3 == (Object *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)pOVar3;
  }
  *puVar7 = uVar6;
  lVar2 = FUN_002127a0(&local_8);
  if (lVar2 != 0) {
    lVar2 = FUN_0022dc80(plVar5,uVar6);
    *plVar5 = lVar2;
  }
  *(long *)(*param_1 + 0x40) = *plVar5;
  lVar2 = *plVar5;
LAB_0022d058:
  *(undefined8 *)(lVar4 + 8) = uVar8;
  return lVar2;
}

