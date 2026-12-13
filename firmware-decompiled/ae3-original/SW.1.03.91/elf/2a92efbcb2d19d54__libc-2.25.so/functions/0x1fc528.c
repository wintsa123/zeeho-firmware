// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_001fc528
// address: 0x1fc528
// body: available
// range: 0x1fc528-0x1fc763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001fc5bc) */
/* WARNING: Removing unreachable block (ram,0x001fc56c) */
/* WARNING: Removing unreachable block (ram,0x001fc574) */
/* WARNING: Removing unreachable block (ram,0x001fc590) */
/* WARNING: Removing unreachable block (ram,0x001fc698) */
/* WARNING: Removing unreachable block (ram,0x001fc6a8) */
/* WARNING: Removing unreachable block (ram,0x001fc5b0) */
/* WARNING: Removing unreachable block (ram,0x001fc5c0) */
/* WARNING: Removing unreachable block (ram,0x001fc5d0) */
/* WARNING: Removing unreachable block (ram,0x001fc5f4) */
/* WARNING: Removing unreachable block (ram,0x001fc5fc) */
/* WARNING: Removing unreachable block (ram,0x001fc754) */
/* WARNING: Removing unreachable block (ram,0x001fc684) */
/* WARNING: Removing unreachable block (ram,0x001fc75c) */
/* WARNING: Removing unreachable block (ram,0x001fc690) */
/* WARNING: Removing unreachable block (ram,0x001fc638) */
/* WARNING: Removing unreachable block (ram,0x001fc640) */
/* WARNING: Removing unreachable block (ram,0x001fc6b4) */
/* WARNING: Removing unreachable block (ram,0x001fc6b8) */
/* WARNING: Removing unreachable block (ram,0x001fc720) */
/* WARNING: Removing unreachable block (ram,0x001fc6c0) */
/* WARNING: Removing unreachable block (ram,0x001fc728) */
/* WARNING: Removing unreachable block (ram,0x001fc6d8) */
/* WARNING: Removing unreachable block (ram,0x001fc6f0) */
/* WARNING: Removing unreachable block (ram,0x001fc6f4) */
/* WARNING: Removing unreachable block (ram,0x001fc668) */
/* WARNING: Removing unreachable block (ram,0x001fc670) */
/* WARNING: Removing unreachable block (ram,0x001fc614) */
/* WARNING: Removing unreachable block (ram,0x001fc634) */
/* WARNING: Removing unreachable block (ram,0x001fc67c) */

undefined4 FUN_001fc528(void)

{
  long lVar1;
  undefined *puVar2;
  
  CallSupervisor(0);
  puVar2 = PTR_00246e40;
  lVar1 = tpidr_el0;
  *(undefined4 *)(puVar2 + lVar1) = 100;
  return 0xffffffff;
}

