// 功能：功能未能确认；可见对 getenv、strlen 的调用。
// rea decompile_all
// name: FUN_001cabb0
// address: 0x1cabb0
// body: available
// range: 0x1cabb0-0x1caff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001caed4) */
/* WARNING: Removing unreachable block (ram,0x001cac10) */
/* WARNING: Removing unreachable block (ram,0x001cafac) */
/* WARNING: Removing unreachable block (ram,0x001cac48) */
/* WARNING: Removing unreachable block (ram,0x001caee8) */
/* WARNING: Removing unreachable block (ram,0x001cac5c) */
/* WARNING: Removing unreachable block (ram,0x001cac68) */
/* WARNING: Removing unreachable block (ram,0x001cac88) */
/* WARNING: Removing unreachable block (ram,0x001caca0) */
/* WARNING: Removing unreachable block (ram,0x001cacc0) */
/* WARNING: Removing unreachable block (ram,0x001caccc) */
/* WARNING: Removing unreachable block (ram,0x001cace0) */
/* WARNING: Removing unreachable block (ram,0x001cad1c) */
/* WARNING: Removing unreachable block (ram,0x001cad3c) */
/* WARNING: Removing unreachable block (ram,0x001cad44) */
/* WARNING: Removing unreachable block (ram,0x001cad50) */
/* WARNING: Removing unreachable block (ram,0x001cad54) */
/* WARNING: Removing unreachable block (ram,0x001cad6c) */
/* WARNING: Removing unreachable block (ram,0x001cadb0) */
/* WARNING: Removing unreachable block (ram,0x001cadd4) */
/* WARNING: Removing unreachable block (ram,0x001cade8) */
/* WARNING: Removing unreachable block (ram,0x001cae48) */
/* WARNING: Removing unreachable block (ram,0x001cae28) */
/* WARNING: Removing unreachable block (ram,0x001cae30) */
/* WARNING: Removing unreachable block (ram,0x001cae4c) */
/* WARNING: Removing unreachable block (ram,0x001cae54) */
/* WARNING: Removing unreachable block (ram,0x001caee4) */
/* WARNING: Removing unreachable block (ram,0x001cac08) */
/* WARNING: Removing unreachable block (ram,0x001cafc4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_001cabb0(void)

{
  long lVar1;
  undefined *puVar2;
  uint param4;
  char *pcVar3;
  size_t sVar4;
  undefined1 auVar5 [16];
  char acStack_770 [128];
  char local_400 [1024];
  
  pcVar3 = getenv("GMON_OUT_PREFIX");
  if ((pcVar3 != (char *)0x0) && (___libc_enable_secure == 0)) {
    sVar4 = strlen(pcVar3);
    param4 = getpid();
    snprintf(acStack_770 + (0x80 - (sVar4 + 0x23 & 0xfffffffffffffff0)),sVar4 + 0x14,"%s.%u",pcVar3,
             param4);
    CallSupervisor(0);
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 100;
  }
  CallSupervisor(0);
  puVar2 = PTR_00246e40;
  lVar1 = tpidr_el0;
  *(undefined4 *)(puVar2 + lVar1) = 100;
  pcVar3 = strerror_r(100,local_400,300);
  auVar5 = FUN_0015f0b8(0,"_mcleanup: gmon.out: %s\n",pcVar3);
  return auVar5;
}

