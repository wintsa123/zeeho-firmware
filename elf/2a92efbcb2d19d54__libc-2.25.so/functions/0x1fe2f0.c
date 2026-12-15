// 功能：功能未能确认；可见对 open、statfs64 的调用。
// rea decompile_all
// name: posix_openpt
// address: 0x1fe2f0
// body: available
// range: 0x1fe2f0-0x1fe41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int posix_openpt(int __oflag)

{
  long lVar1;
  undefined *puVar2;
  int __fd;
  int iVar3;
  statfs local_78;
  
  if (DAT_0024bc20 == 0) {
    __fd = open("/dev/ptmx",__oflag);
    if (__fd == -1) {
      puVar2 = PTR_00246e40;
      lVar1 = tpidr_el0;
      if (*(int *)(puVar2 + lVar1) == 2 || *(int *)(puVar2 + lVar1) == 0x13) {
        DAT_0024bc20 = 1;
        return -1;
      }
    }
    else {
      if (DAT_0024bc24 == 0) {
        iVar3 = statfs64("/dev/pts",&local_78);
        if (((iVar3 != 0) || (local_78.f_type != 0x1cd1)) &&
           ((iVar3 = statfs64("/dev/",&local_78), iVar3 != 0 || (local_78.f_type != 0x1373)))) {
          close(__fd);
          puVar2 = PTR_00246e40;
          lVar1 = tpidr_el0;
          DAT_0024bc20 = 1;
          *(undefined4 *)(puVar2 + lVar1) = 2;
          return -1;
        }
      }
      DAT_0024bc24 = 1;
    }
  }
  else {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    __fd = -1;
    *(undefined4 *)(puVar2 + lVar1) = 2;
  }
  return __fd;
}

