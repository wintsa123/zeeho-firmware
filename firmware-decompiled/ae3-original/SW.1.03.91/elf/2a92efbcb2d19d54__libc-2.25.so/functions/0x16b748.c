// 功能：功能未能确认；可见对 CallSupervisor、write 的调用。
// rea decompile_all
// name: _IO_file_write
// address: 0x16b748
// body: available
// range: 0x16b748-0x16b81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _IO_file_write(uint *param_1,void *param_2,size_t param_3)

{
  uint __fd;
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  size_t __n;
  
  if ((long)param_3 < 1) {
    lVar3 = 0;
  }
  else {
    __n = param_3;
    do {
      __fd = param_1[0x1c];
      if ((param_1[0x1d] >> 1 & 1) != 0) {
        uVar2 = (ulong)(int)__fd;
        CallSupervisor(0);
        if (uVar2 < 0xfffffffffffff001) goto LAB_0016b77c;
        puVar1 = PTR_00246e40;
        lVar3 = tpidr_el0;
        *(uint *)(puVar1 + lVar3) = -__fd;
LAB_0016b7d0:
        lVar3 = param_3 - __n;
        *param_1 = *param_1 | 0x20;
        goto LAB_0016b7e8;
      }
      uVar2 = write(__fd,param_2,__n);
LAB_0016b77c:
      param_2 = (void *)((long)param_2 + uVar2);
      if ((long)uVar2 < 0) goto LAB_0016b7d0;
      __n = __n - uVar2;
    } while (0 < (long)__n);
    lVar3 = param_3 - __n;
  }
LAB_0016b7e8:
  if (-1 < *(long *)(param_1 + 0x24)) {
    *(long *)(param_1 + 0x24) = *(long *)(param_1 + 0x24) + lVar3;
  }
  return;
}

