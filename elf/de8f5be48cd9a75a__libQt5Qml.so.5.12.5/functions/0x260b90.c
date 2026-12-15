// 功能：功能未能确认；可见对 QV4::Object::getValueAccessor 的调用。
// rea decompile_all
// name: FUN_00260b90
// address: 0x260b90
// body: available
// range: 0x260b90-0x260c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00260b90(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  long *plVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  Object *pOVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *local_10;
  long local_8;
  
  puVar8 = (undefined8 *)*param_1;
  plVar7 = (long *)*puVar8;
  plVar1 = plVar7;
  if ((ulong)plVar7 >> 0x31 != 0) {
    plVar1 = (long *)0x0;
  }
  if ((*(long **)param_1[1] != plVar1) && (cVar3 = FUN_00218404(puVar8), cVar3 != '\0')) {
    lVar4 = *(long *)(*plVar7 + 0x10);
    bVar2 = **(byte **)(*(long *)(*plVar7 + 0x40) + 0x10);
    if (*(short *)(lVar4 + 10) == 0) {
      plVar7 = (long *)(plVar7[1] + 0x10);
    }
    else {
      plVar7 = plVar7 + *(ushort *)(lVar4 + 8);
    }
    if (((bVar2 >> 4 & 1) == 0) || ((bVar2 & 1) == 0)) {
      local_8 = *plVar7;
    }
    else {
      local_8 = QV4::Object::getValueAccessor(puVar8);
    }
    puVar8 = *(undefined8 **)(*param_2 + 8);
    *(undefined8 **)(*param_2 + 8) = puVar8 + 1;
    local_10 = puVar8;
    pOVar5 = QV4::Value::as<QV4::Object>((Value *)&local_8);
    if (pOVar5 == (Object *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined8 *)pOVar5;
    }
    *puVar8 = uVar6;
    lVar4 = FUN_002127a0(&local_10);
    if (lVar4 != 0) {
      FUN_001c0794(*param_3,lVar4);
    }
  }
  return;
}

