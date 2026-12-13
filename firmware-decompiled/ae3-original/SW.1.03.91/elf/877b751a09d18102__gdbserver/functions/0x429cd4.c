// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00429cd4
// address: 0x429cd4
// body: available
// range: 0x429cd4-0x429e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00429cd4(long param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *__s2;
  code *pcVar5;
  undefined8 uVar6;
  undefined1 auStack_c0 [128];
  
  if (*(int *)(param_1 + 0x24) == 0) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/mem-break.c"
                 ,0x740,"%s: Assertion `%s\' failed.",
                 "int validate_inserted_breakpoint(raw_breakpoint*)","bp->inserted");
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/mem-break.c"
                 ,0x741,"%s: Assertion `%s\' failed.",
                 "int validate_inserted_breakpoint(raw_breakpoint*)",
                 "bp->raw_type == raw_bkpt_type_sw");
  }
  iVar2 = FUN_00426f8c(param_1);
  pcVar5 = *(code **)(DAT_004d0e18 + 0x70);
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  uVar3 = FUN_00426f8c(param_1);
  iVar4 = (*pcVar5)(uVar6,auStack_c0 + (0x80 - ((long)iVar2 + 0x1eU & 0xfffffffffffffff0)),uVar3);
  if (iVar4 == 0) {
    __s2 = (void *)FUN_00426fc8(param_1);
    iVar4 = FUN_00426f8c(param_1);
    iVar2 = memcmp(auStack_c0 + (0x80 - ((long)iVar2 + 0x1eU & 0xfffffffffffffff0)),__s2,(long)iVar4
                  );
    if (iVar2 == 0) {
      bVar1 = false;
      goto LAB_00429e1c;
    }
  }
  bVar1 = true;
LAB_00429e1c:
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  }
  return !bVar1;
}

