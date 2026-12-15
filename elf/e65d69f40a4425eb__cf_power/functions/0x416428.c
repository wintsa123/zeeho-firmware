// 功能：功能未能确认；函数体调用了 FUN_004169d0、FUN_00414030。
// rea decompile_all
// name: FUN_00416428
// address: 0x416428
// body: available
// range: 0x416428-0x41658b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00416428(long *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long local_10;
  long *local_8;
  
  lVar1 = FUN_004169d0(param_1,param_2);
  local_8 = (long *)FUN_00414030(param_1);
  param_1[2] = 0;
  local_10 = 0;
  while (local_8 != (long *)0x0) {
    plVar2 = (long *)FUN_004147d0(local_8);
    lVar3 = FUN_00416624(param_1,local_8,param_2);
    if (*(long *)(lVar1 + lVar3 * 8) == 0) {
      *local_8 = param_1[2];
      param_1[2] = (long)local_8;
      *(long **)(lVar1 + lVar3 * 8) = param_1 + 2;
      if (*local_8 != 0) {
        *(long **)(lVar1 + local_10 * 8) = local_8;
      }
      local_10 = lVar3;
    }
    else {
      *local_8 = **(long **)(lVar1 + lVar3 * 8);
      **(undefined8 **)(lVar1 + lVar3 * 8) = local_8;
    }
    local_8 = plVar2;
  }
  FUN_00413580(param_1);
  param_1[1] = param_2;
  *param_1 = lVar1;
  return;
}

