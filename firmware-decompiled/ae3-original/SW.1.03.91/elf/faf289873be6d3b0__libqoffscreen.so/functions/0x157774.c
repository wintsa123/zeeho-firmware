// 功能：功能未能确认；可见对 FT_List_Iterate 的调用。
// rea decompile_all
// name: FUN_00157774
// address: 0x157774
// body: available
// range: 0x157774-0x15788f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15782c to 0x117020 FT_List_Iterate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00157774(long param_1)

{
  undefined8 *puVar1;
  short sVar2;
  ushort *puVar3;
  short *psVar4;
  undefined8 *puVar5;
  long lVar6;
  
  if ((*(uint *)(param_1 + 0x488) >> 8 & 1) == 0) {
    return;
  }
  lVar6 = *(long *)(param_1 + 0x480);
  puVar3 = *(ushort **)(lVar6 + 0x60);
  puVar5 = *(undefined8 **)(puVar3 + 0x14);
  puVar1 = puVar5 + (ulong)*puVar3 * 2;
  for (; puVar5 < puVar1; puVar5 = puVar5 + 2) {
    psVar4 = (short *)FUN_00151ea4(param_1,*puVar5);
    sVar2 = FUN_00155c94(param_1 + 0x480,*(long *)(lVar6 + 0x60) + 8,*(undefined2 *)(puVar5 + 1),
                         *(undefined2 *)((long)puVar5 + 10));
    if (psVar4 != (short *)0x0) {
      *psVar4 = sVar2 + *(short *)((long)puVar5 + 0xc);
    }
  }
  if (*(short *)(param_1 + 0x268) != -1) {
    if ((*(ulong *)(param_1 + 0x2c0) & 0xffffffff0000) == 0) {
      *(short *)(param_1 + 0x8a) = *(short *)(param_1 + 0x2c8);
      sVar2 = *(short *)(param_1 + 0x2c8) + *(short *)(param_1 + 0x2ca);
      *(short *)(param_1 + 0x8c) = -*(short *)(param_1 + 0x2ca);
    }
    else {
      *(short *)(param_1 + 0x8a) = *(short *)(param_1 + 0x2c2);
      sVar2 = (*(short *)(param_1 + 0x2c2) + *(short *)(param_1 + 0x2c6)) -
              *(short *)(param_1 + 0x2c4);
      *(short *)(param_1 + 0x8c) = *(short *)(param_1 + 0x2c4);
    }
    *(short *)(param_1 + 0x8e) = sVar2;
  }
  *(short *)(param_1 + 0x96) = *(short *)(param_1 + 0x302);
  *(short *)(param_1 + 0x94) = *(short *)(param_1 + 0x300) - *(short *)(param_1 + 0x302) / 2;
  FT_List_Iterate(param_1 + 200,FUN_00152e80,0);
  return;
}

