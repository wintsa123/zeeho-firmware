// 功能：功能未能确认；可见对 ttyname_r、setutent 的调用。
// rea decompile_all
// name: FUN_001fc1f0
// address: 0x1fc1f0
// body: available
// range: 0x1fc1f0-0x1fc2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_001fc1f0(void)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  long local_528;
  undefined1 auStack_520 [8];
  char acStack_518 [392];
  undefined1 auStack_390 [400];
  char acStack_200 [5];
  char acStack_1fb [507];
  
  iVar3 = ttyname_r(0,acStack_200,0x200);
  if (iVar3 != 0) {
    puVar5 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(int *)(puVar5 + lVar1) = iVar3;
    return (undefined *)0x0;
  }
  setutent();
  strncpy(acStack_518,acStack_1fb,0x20);
  iVar3 = getutline_r(auStack_520,auStack_390,&local_528);
  if (iVar3 < 0) {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    puVar5 = (undefined *)0x0;
    if (*(int *)(puVar2 + lVar1) == 3) {
      *(undefined4 *)(puVar2 + lVar1) = 2;
    }
  }
  else {
    puVar5 = &DAT_0024ba58;
    pcVar4 = strncpy(&DAT_0024ba58,(char *)(local_528 + 0x2c),0x20);
    pcVar4[0x20] = '\0';
  }
  endutent();
  return puVar5;
}

