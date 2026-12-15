// 功能：功能未能确认；函数体调用了 FUN_001fd96c。
// rea decompile_all
// name: FUN_001fdafc
// address: 0x1fdafc
// body: available
// range: 0x1fdafc-0x1fdbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fdafc(long param_1,long param_2,long param_3)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong local_40 [8];
  
  lVar5 = 0;
  do {
    *(undefined8 *)(lVar5 + (long)local_40) = *(undefined8 *)(param_2 + lVar5);
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0x40);
  FUN_001fd96c(param_1,local_40,param_1 + 0x40);
  uVar6 = *(ulong *)(param_1 + 0x40);
  uVar2 = uVar6 + param_3;
  *(ulong *)(param_1 + 0x40) = uVar2;
  if (uVar2 < uVar6) {
    plVar7 = (long *)(param_1 + 0x48);
    do {
      lVar5 = *plVar7;
      *plVar7 = lVar5 + 1;
      if (lVar5 + 1 != 0) break;
      plVar7 = plVar7 + 1;
    } while ((long *)(param_1 + 0x80) != plVar7);
  }
  *(ulong *)(param_1 + 0x80) = *(long *)(param_1 + 0x80) + local_40[0];
  lVar5 = 0;
  do {
    lVar3 = param_1 + lVar5;
    lVar4 = *(long *)((long)local_40 + lVar5 + 8) + *(long *)(lVar3 + 0x88);
    puVar1 = (ulong *)((long)local_40 + lVar5);
    lVar5 = lVar5 + 8;
    if (*(ulong *)(lVar3 + 0x80) < *puVar1) {
      lVar4 = lVar4 + 1;
    }
    *(long *)(lVar3 + 0x88) = lVar4;
  } while (lVar5 != 0x38);
  return;
}

