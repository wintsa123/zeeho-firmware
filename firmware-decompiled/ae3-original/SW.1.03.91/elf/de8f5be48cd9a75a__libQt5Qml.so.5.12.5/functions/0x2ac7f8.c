// 功能：功能未能确认；可见对 QV4::Runtime::method_getIterator、QV4::Runtime::method_iteratorNext 的调用。
// rea decompile_all
// name: FUN_002ac7f8
// address: 0x2ac7f8
// body: available
// range: 0x2ac7f8-0x2ac91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002ac7f8(long *param_1,long param_2,int param_3)

{
  ExecutionEngine *pEVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  Value *pVVar6;
  ulong uVar7;
  Value *pVVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  Value *local_10;
  undefined8 *local_8;
  
  uVar7 = 0;
  FUN_00223574(&local_10,param_1);
  uVar9 = 0;
  FUN_00223574(&local_8,param_1);
  pVVar6 = *(Value **)(*param_1 + 8);
  *(Value **)(*param_1 + 8) = pVVar6 + 8;
  pVVar8 = pVVar6;
  do {
    if (param_3 <= (int)uVar7) {
LAB_002ac8bc:
      auVar10._8_8_ = uVar9;
      auVar10._0_8_ = pVVar6;
      return auVar10;
    }
    uVar3 = -(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
    pEVar1 = (ExecutionEngine *)*param_1;
    uVar5 = *(ulong *)(param_2 + uVar3);
    if (uVar5 >> 0x20 == 0x20000) {
      uVar2 = QV4::Runtime::method_getIterator(pEVar1,(Value *)(param_2 + uVar3 + 8),1);
      uVar7 = (ulong)((int)uVar7 + 1);
      *(undefined8 *)local_10 = uVar2;
      if (*(char *)(*param_1 + 0x10) != '\0') {
LAB_002ac8b4:
        pVVar6 = (Value *)0x0;
        uVar9 = 0;
        goto LAB_002ac8bc;
      }
      while( true ) {
        uVar2 = QV4::Runtime::method_iteratorNext((ExecutionEngine *)*param_1,local_10,pVVar8);
        *local_8 = uVar2;
        lVar4 = *param_1;
        if (*(char *)(lVar4 + 0x10) != '\0') goto LAB_002ac8b4;
        if ((int)uVar2 != 0) break;
        pVVar8 = *(Value **)(lVar4 + 8);
        uVar9 = (ulong)((int)uVar9 + 1);
        *(Value **)(lVar4 + 8) = pVVar8 + 8;
      }
    }
    else {
      *(ulong *)pVVar8 = uVar5;
      uVar9 = (ulong)((int)uVar9 + 1);
      pVVar8 = *(Value **)(pEVar1 + 8);
      *(Value **)(pEVar1 + 8) = pVVar8 + 8;
    }
    uVar7 = (ulong)((int)uVar7 + 1);
  } while( true );
}

