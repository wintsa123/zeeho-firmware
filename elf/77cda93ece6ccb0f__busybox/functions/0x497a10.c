// 功能：功能未能确认；函数体调用了 FUN_00495cd0、FUN_00495d58。
// rea decompile_all
// name: FUN_00497a10
// address: 0x497a10
// body: available
// range: 0x497a10-0x497b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x497b34 to 0x495cd0 FUN_00495cd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00497a10(long param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  
  pcVar2 = *(char **)(param_1 + 8);
  if ((*pcVar2 == '\0') && (pcVar2 = *(char **)PTR_PTR_00526890, pcVar2 == (char *)0x0)) {
    pcVar2 = "<main program>";
  }
  FUN_00495cd0("object=%s [%lu]\n",pcVar2,*(undefined8 *)(param_1 + 0x30));
  if (*(long *)(param_1 + 0x380) == 0) {
    FUN_00495cd0(" no scope\n");
  }
  else {
    lVar6 = (long)param_2 << 3;
    lVar3 = *(long *)(*(long *)(param_1 + 0x380) + (long)param_2 * 8);
    while (lVar3 != 0) {
      uVar5 = 0;
      FUN_00495cd0(" scope %u:",param_2);
      plVar4 = *(long **)(*(long *)(param_1 + 0x380) + lVar6);
      if ((int)plVar4[1] != 0) {
        do {
          pcVar2 = *(char **)(*(long *)(*plVar4 + uVar5 * 8) + 8);
          if (*pcVar2 == '\0') {
            pcVar2 = "<program name unknown>";
            if (*(char **)PTR_PTR_00526890 != (char *)0x0) {
              pcVar2 = *(char **)PTR_PTR_00526890;
            }
          }
          FUN_00495d58(&DAT_005086a0,pcVar2);
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulong)uVar1;
          plVar4 = *(long **)(*(long *)(param_1 + 0x380) + lVar6);
        } while (uVar1 < *(uint *)(plVar4 + 1));
      }
      lVar6 = lVar6 + 8;
      param_2 = param_2 + 1;
      FUN_00495d58("\n");
      lVar3 = *(long *)(*(long *)(param_1 + 0x380) + lVar6);
    }
  }
  FUN_00495cd0("\n");
  return;
}

