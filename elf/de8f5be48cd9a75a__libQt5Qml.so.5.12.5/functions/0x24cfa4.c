// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0024cfa4
// address: 0x24cfa4
// body: available
// range: 0x24cfa4-0x24d1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0024cfa4(long *param_1)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  long *plVar8;
  ulong *puVar9;
  long *plVar10;
  byte local_28 [8];
  byte local_20 [8];
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 local_8;
  
  uVar5 = ((long *)*param_1)[4];
  if (uVar5 == 0) {
    return 0;
  }
  local_10 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  local_8 = *(undefined8 *)(local_10 + 8);
  puVar7 = *(ulong **)(local_10 + 8);
  *(ulong **)(local_10 + 8) = puVar7 + 1;
  *puVar7 = uVar5;
  uVar5 = *(ulong *)(*param_1 + 0x28);
  puVar9 = *(ulong **)(local_10 + 8);
  *(ulong **)(local_10 + 8) = puVar9 + 1;
  *puVar9 = uVar5;
  plVar8 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar8 + 1;
  *plVar8 = 0;
  FUN_0022de24(&local_18);
  plVar10 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar10 + 1;
  *plVar10 = 0;
  local_28[0] = 0;
  do {
    while( true ) {
      if (*puVar9 == 0) {
        puVar6 = (ulong *)0x0;
      }
      else {
        puVar6 = puVar9;
        if (*puVar9 >> 0x31 != 0) {
          puVar6 = (ulong *)0x0;
        }
      }
      lVar3 = (**(code **)(**(long **)(*param_1 + 0x30) + 0x10))
                        (*(long **)(*param_1 + 0x30),puVar6,local_18,local_28);
      *plVar10 = lVar3;
      if (lVar3 == 0) break;
      if (((local_28[0] >> 2 & 1) != 0) && (cVar1 = FUN_0023d878(plVar10), cVar1 == '\0')) {
        lVar3 = *(long *)(*param_1 + 0x18);
        if (*(long *)(*param_1 + 0x20) == lVar3) {
LAB_0024d114:
          lVar3 = *plVar10;
          goto LAB_0024d118;
        }
        while( true ) {
          *plVar8 = lVar3;
          if ((long *)*plVar8 == (long *)*puVar7) goto LAB_0024d114;
          bVar2 = (**(code **)(*(long *)(*(long *)*plVar8 + 0x10) + 0x58))(plVar8,*plVar10,0);
          FUN_001d5fb8(local_20,0xff);
          if (local_20[0] != bVar2) break;
          lVar3 = FUN_0022de98(plVar8);
        }
      }
    }
    uVar5 = FUN_0022de98(puVar7);
    *puVar7 = uVar5;
    *(ulong *)(*param_1 + 0x20) = uVar5;
    if ((uVar5 == 0) || (uVar5 >> 0x31 != 0)) {
      lVar3 = 0;
      goto LAB_0024d118;
    }
    if (*(long **)(*param_1 + 0x30) != (long *)0x0) {
      (**(code **)(**(long **)(*param_1 + 0x30) + 8))();
    }
    lVar3 = *param_1;
    uVar4 = (**(code **)(*(long *)(*(long *)*puVar7 + 0x10) + 0x90))(puVar7,puVar9);
    *(undefined8 *)(lVar3 + 0x30) = uVar4;
    *(ulong *)(*param_1 + 0x28) = *puVar9;
    if (*(long *)(*param_1 + 0x30) == 0) {
      QV4::ExecutionEngine::throwTypeError(local_10);
      lVar3 = 0;
LAB_0024d118:
      *(undefined8 *)(local_10 + 8) = local_8;
      return lVar3;
    }
  } while( true );
}

