// 功能：功能未能确认；可见将 param_1 写入 DAT_0014b4a0 的操作。
// rea decompile_all
// name: FUN_00108c20
// address: 0x108c20
// body: available
// range: 0x108c20-0x108da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108c20(long *param_1,long *param_2)

{
  undefined8 uVar1;
  int iVar2;
  long *plVar3;
  
  uVar1 = DAT_0014b4a0;
  for (plVar3 = DAT_0014b4a8; (plVar3 != param_1 && (plVar3 != (long *)0x0));
      plVar3 = (long *)*plVar3) {
  }
  if (plVar3 != (long *)0x0) {
    iVar2 = FUN_00114bc8(param_1);
    if (iVar2 != 0) {
      *(undefined1 *)((long)param_1 + 0x1a) = 0;
      for (plVar3 = DAT_0014b4a8; plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
        if (param_1 != plVar3) {
          FUN_00106584(plVar3,0xffffff87,param_1);
        }
      }
      if ((param_1[2] != 0) && (param_1 != param_2)) {
        DAT_0014b4a0 = param_1;
        (*(code *)param_1[2])(param_1 + 3,0xffffff83,0);
      }
    }
    if (param_1 == DAT_0014b4a8) {
      DAT_0014b4a8 = (long *)*DAT_0014b4a8;
    }
    else {
      for (plVar3 = DAT_0014b4a8; plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
        if ((long *)*plVar3 == param_1) {
          *plVar3 = *param_1;
          DAT_0014b4a0 = (long *)uVar1;
          return;
        }
      }
    }
  }
  DAT_0014b4a0 = (long *)uVar1;
  return;
}

