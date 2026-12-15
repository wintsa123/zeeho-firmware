// 功能：功能未能确认；可见将 0 写入 param_1 偏移 200 处的操作。
// rea decompile_all
// name: FUN_0044638c
// address: 0x44638c
// body: available
// range: 0x44638c-0x44659b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044638c(long param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  
  *(undefined8 *)(param_1 + 200) = 0;
  *param_2 = '\0';
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar3 = FUN_004281e0(*(undefined8 *)(param_1 + 8),FUN_00442600);
    *(undefined8 *)(param_1 + 200) = uVar3;
  }
  else if ((*(int *)(param_1 + 0x10) == 1) || (*(int *)(param_1 + 0x10) == 2)) {
    iVar2 = FUN_004098c4();
    if (iVar2 == 0) {
      if (0 < DAT_004ce358) {
        if (*(int *)(param_1 + 0x10) == 2) {
          pcVar4 = "static";
        }
        else {
          pcVar4 = "fast";
        }
        FUN_0040b5b8("Requested a %s tracepoint, but fast tracepoints aren\'t supported.",pcVar4);
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      FUN_004423b0(param_2);
      return;
    }
    if ((*(int *)(param_1 + 0x10) == 2) && (iVar2 = FUN_0044230c(), iVar2 == 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("Requested a static tracepoint, but static tracepoints are not supported.");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      FUN_0044240c(param_2);
      return;
    }
    if (*(int *)(param_1 + 0x10) == 1) {
      FUN_00446164(param_1,param_2);
    }
    else {
      iVar2 = FUN_00445ffc(*(undefined8 *)(param_1 + 8),param_2);
      if (iVar2 == 0) {
        *(undefined8 *)(param_1 + 200) = 0xffffffffffffffff;
      }
    }
  }
  else {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tracepoint.c"
                 ,0xc6f,"Unknown tracepoint type");
  }
  if (*(long *)(param_1 + 200) == 0) {
    if (*param_2 == '\0') {
      FUN_0042e574(param_2);
    }
  }
  else {
    FUN_0042e538(param_2);
  }
  return;
}

