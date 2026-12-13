// 功能：功能未能确认；函数体调用了 FUN_001c05cc、FUN_002427c4。
// rea decompile_all
// name: QV4::QObjectMethod::extractQtMethod
// address: 0x2530d0
// body: available
// range: 0x2530d0-0x25318f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectMethod::extractQtMethod(QV4::FunctionObject const*) */

undefined1  [16] QV4::QObjectMethod::extractQtMethod(FunctionObject *param_1)

{
  char cVar1;
  undefined **ppuVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  lVar7 = **(long **)param_1;
  lVar6 = *(long *)(lVar7 + 8);
  if (lVar6 != 0) {
    cVar1 = FUN_001c05cc();
    plVar5 = *(long **)(lVar6 + 8);
    if (cVar1 != '\0') {
      for (ppuVar2 = *(undefined ***)(lVar7 + 0x10); ppuVar2 != (undefined **)0x0;
          ppuVar2 = (undefined **)*ppuVar2) {
        if (ppuVar2 == &static_vtbl) goto LAB_00253128;
      }
    }
    param_1 = (FunctionObject *)0x0;
LAB_00253128:
    *(long **)(lVar6 + 8) = plVar5 + 1;
    if (param_1 == (FunctionObject *)0x0) {
      lVar7 = 0;
    }
    else {
      lVar7 = *(long *)param_1;
    }
    *plVar5 = lVar7;
    cVar1 = FUN_001c05cc(plVar5);
    if (cVar1 != '\0') {
      uVar3 = FUN_002427c4(lVar7 + 0x48);
      uVar4 = (ulong)*(uint *)(*plVar5 + 0x60);
      *(long **)(lVar6 + 8) = plVar5;
      goto LAB_00253168;
    }
    *(long **)(lVar6 + 8) = plVar5;
  }
  uVar3 = 0;
  uVar4 = 0xffffffff;
LAB_00253168:
  auVar8._8_8_ = uVar4;
  auVar8._0_8_ = uVar3;
  return auVar8;
}

