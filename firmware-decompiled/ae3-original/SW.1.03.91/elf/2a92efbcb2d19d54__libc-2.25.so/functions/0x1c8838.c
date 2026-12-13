// 功能：读取 nprocs。
// rea decompile_all
// name: get_nprocs
// address: 0x1c8838
// body: available
// range: 0x1c8838-0x1c8b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c88ac) */
/* WARNING: Removing unreachable block (ram,0x001c88b4) */
/* WARNING: Removing unreachable block (ram,0x001c88d4) */
/* WARNING: Removing unreachable block (ram,0x001c8910) */
/* WARNING: Removing unreachable block (ram,0x001c8a94) */
/* WARNING: Removing unreachable block (ram,0x001c8ab4) */
/* WARNING: Removing unreachable block (ram,0x001c8920) */
/* WARNING: Removing unreachable block (ram,0x001c8934) */
/* WARNING: Removing unreachable block (ram,0x001c8954) */
/* WARNING: Removing unreachable block (ram,0x001c8960) */
/* WARNING: Removing unreachable block (ram,0x001c8948) */
/* WARNING: Removing unreachable block (ram,0x001c8944) */
/* WARNING: Removing unreachable block (ram,0x001c8a60) */
/* WARNING: Removing unreachable block (ram,0x001c8a84) */
/* WARNING: Removing unreachable block (ram,0x001c89e8) */
/* WARNING: Removing unreachable block (ram,0x001c89f8) */
/* WARNING: Removing unreachable block (ram,0x001c8a30) */
/* WARNING: Removing unreachable block (ram,0x001c8a10) */
/* WARNING: Removing unreachable block (ram,0x001c8a20) */
/* WARNING: Removing unreachable block (ram,0x001c8a2c) */
/* WARNING: Removing unreachable block (ram,0x001c8a50) */
/* WARNING: Removing unreachable block (ram,0x001c8b08) */
/* WARNING: Removing unreachable block (ram,0x001c8b18) */
/* WARNING: Removing unreachable block (ram,0x001c8b3c) */
/* WARNING: Removing unreachable block (ram,0x001c8b30) */
/* WARNING: Removing unreachable block (ram,0x001c8b38) */
/* WARNING: Removing unreachable block (ram,0x001c8b60) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int get_nprocs(void)

{
  long lVar1;
  undefined *puVar2;
  time_t tVar3;
  
  tVar3 = time((time_t *)0x0);
  DataMemoryBarrier(2,3);
  if ((tVar3 != DAT_00249ed8) || (DAT_00247158 < 0)) {
    CallSupervisor(0);
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 100;
    CallSupervisor(0);
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 100;
    CallSupervisor(0);
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    DAT_00247158 = 1;
    *(undefined4 *)(puVar2 + lVar1) = 100;
    DataMemoryBarrier(2,3);
    DAT_00249ed8 = tVar3;
  }
  return DAT_00247158;
}

