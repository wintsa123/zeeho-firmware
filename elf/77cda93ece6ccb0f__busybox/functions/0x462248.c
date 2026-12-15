// 功能：功能未能确认；函数体调用了 FUN_0042a8d8、FUN_0042eea8。
// rea decompile_all
// name: FUN_00462248
// address: 0x462248
// body: available
// range: 0x462248-0x462327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00462248(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  long lVar4;
  long local_2008;
  undefined1 auStack_2000 [8192];
  
  local_2008 = -1;
  puVar3 = (uint *)FUN_0042a8d8("/proc/meminfo",&DAT_004eca28);
  if (puVar3 != (uint *)0x0) {
    *puVar3 = *puVar3 | 0x8000;
    local_2008 = 0;
    do {
      lVar4 = FUN_0042eea8(auStack_2000,0x2000,puVar3);
      if (lVar4 == 0) goto LAB_004622c4;
      iVar1 = FUN_00429850(auStack_2000,param_1,&local_2008);
    } while (iVar1 != 1);
    iVar2 = FUN_00460180();
    iVar1 = iVar2 + 0x3ff;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    lVar4 = 0;
    if ((long)(iVar1 >> 10) != 0) {
      lVar4 = local_2008 / (long)(iVar1 >> 10);
    }
    local_2008 = lVar4;
LAB_004622c4:
    FUN_0042a198(puVar3);
  }
  if (local_2008 == -1) {
    lVar4 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar4) = 0x26;
  }
  return;
}

