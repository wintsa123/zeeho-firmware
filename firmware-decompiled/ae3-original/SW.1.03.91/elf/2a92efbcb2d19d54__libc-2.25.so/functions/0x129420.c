// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_00129420
// address: 0x129420
// body: available
// range: 0x129420-0x12974f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001296cc) */
/* WARNING: Removing unreachable block (ram,0x001296bc) */
/* WARNING: Removing unreachable block (ram,0x0012952c) */
/* WARNING: Removing unreachable block (ram,0x00129650) */
/* WARNING: Removing unreachable block (ram,0x0012946c) */
/* WARNING: Removing unreachable block (ram,0x00129478) */
/* WARNING: Removing unreachable block (ram,0x00129490) */
/* WARNING: Removing unreachable block (ram,0x001295a0) */
/* WARNING: Removing unreachable block (ram,0x00129738) */
/* WARNING: Removing unreachable block (ram,0x00129658) */
/* WARNING: Removing unreachable block (ram,0x00129670) */
/* WARNING: Removing unreachable block (ram,0x001294a0) */
/* WARNING: Removing unreachable block (ram,0x00129674) */
/* WARNING: Removing unreachable block (ram,0x00129680) */
/* WARNING: Removing unreachable block (ram,0x00129694) */
/* WARNING: Removing unreachable block (ram,0x0012969c) */
/* WARNING: Removing unreachable block (ram,0x001296c4) */
/* WARNING: Removing unreachable block (ram,0x001296d4) */
/* WARNING: Removing unreachable block (ram,0x0012972c) */
/* WARNING: Removing unreachable block (ram,0x001294dc) */
/* WARNING: Removing unreachable block (ram,0x001294ec) */
/* WARNING: Removing unreachable block (ram,0x00129718) */
/* WARNING: Removing unreachable block (ram,0x0012971c) */
/* WARNING: Removing unreachable block (ram,0x00129500) */
/* WARNING: Removing unreachable block (ram,0x0012950c) */
/* WARNING: Removing unreachable block (ram,0x001296f4) */
/* WARNING: Removing unreachable block (ram,0x00129704) */
/* WARNING: Removing unreachable block (ram,0x00129538) */
/* WARNING: Removing unreachable block (ram,0x00129540) */

undefined8 FUN_00129420(long param_1)

{
  long lVar1;
  undefined *puVar2;
  
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  CallSupervisor(0);
  puVar2 = PTR_00246e40;
  lVar1 = tpidr_el0;
  *(undefined4 *)(puVar2 + lVar1) = 100;
  return 100;
}

