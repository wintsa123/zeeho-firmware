// 功能：功能未能确认；可见对 getenv、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_00127708
// address: 0x127708
// body: available
// range: 0x127708-0x127967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00127754) */
/* WARNING: Removing unreachable block (ram,0x0012776c) */
/* WARNING: Removing unreachable block (ram,0x00127780) */
/* WARNING: Removing unreachable block (ram,0x0012778c) */
/* WARNING: Removing unreachable block (ram,0x001278dc) */
/* WARNING: Removing unreachable block (ram,0x00127890) */
/* WARNING: Removing unreachable block (ram,0x001278f4) */
/* WARNING: Removing unreachable block (ram,0x0012790c) */
/* WARNING: Removing unreachable block (ram,0x00127928) */
/* WARNING: Removing unreachable block (ram,0x001278fc) */
/* WARNING: Removing unreachable block (ram,0x00127958) */
/* WARNING: Removing unreachable block (ram,0x001277c4) */
/* WARNING: Removing unreachable block (ram,0x001277ec) */
/* WARNING: Removing unreachable block (ram,0x001277fc) */
/* WARNING: Removing unreachable block (ram,0x00127808) */
/* WARNING: Removing unreachable block (ram,0x00127810) */
/* WARNING: Removing unreachable block (ram,0x0012781c) */
/* WARNING: Removing unreachable block (ram,0x00127828) */
/* WARNING: Removing unreachable block (ram,0x0012784c) */
/* WARNING: Removing unreachable block (ram,0x00127880) */
/* WARNING: Removing unreachable block (ram,0x00127858) */
/* WARNING: Removing unreachable block (ram,0x00127864) */
/* WARNING: Removing unreachable block (ram,0x00127838) */
/* WARNING: Removing unreachable block (ram,0x00127908) */
/* WARNING: Removing unreachable block (ram,0x00127898) */
/* WARNING: Removing unreachable block (ram,0x00127940) */

undefined1  [16] FUN_00127708(void)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  
  DAT_0024bca0 = getenv("GCONV_PATH");
  if (DAT_0024bca0 == (char *)0x0) {
    CallSupervisor(0);
    puVar2 = (undefined8 *)PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)((long)puVar2 + lVar1) = 100;
  }
  else {
    puVar2 = &DAT_0024b000;
  }
  auVar3._8_8_ = puVar2;
  auVar3._0_8_ = 0xffffffff;
  return auVar3;
}

