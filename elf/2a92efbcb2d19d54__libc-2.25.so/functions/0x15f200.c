// 功能：功能未能确认；可见对 isatty、_IO_setb 的调用。
// rea decompile_all
// name: _IO_file_doallocate
// address: 0x15f200
// body: available
// range: 0x15f200-0x15f33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _IO_file_doallocate(uint *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  size_t __size;
  undefined1 auStack_80 [16];
  uint local_70;
  undefined8 local_60;
  int local_48;
  
  if (-1 < (int)param_1[0x1c]) {
    lVar5 = *(long *)(param_1 + 0x36);
    if (0xbcf < lVar5 - 0x243db0U) {
      FUN_0016a2d8();
    }
    iVar3 = (**(code **)(lVar5 + 0x90))(param_1,auStack_80);
    if (-1 < iVar3) {
      if ((local_70 & 0xf000) == 0x2000) {
        if (7 < ((uint)((ulong)local_60 >> 0x20) & 0xfffff000 | (uint)local_60 >> 8 & 0xfff) - 0x88)
        {
          puVar2 = PTR_00246e40;
          lVar5 = tpidr_el0;
          uVar1 = *(undefined4 *)(puVar2 + lVar5);
          iVar3 = isatty(param_1[0x1c]);
          *(undefined4 *)(puVar2 + lVar5) = uVar1;
          if (iVar3 == 0) goto joined_r0x0015f304;
        }
        *param_1 = *param_1 | 0x200;
      }
joined_r0x0015f304:
      if (local_48 - 1U < 0x1fff) {
        __size = (size_t)local_48;
        pvVar4 = malloc(__size);
        goto joined_r0x0015f2b4;
      }
    }
  }
  __size = 0x2000;
  pvVar4 = malloc(0x2000);
joined_r0x0015f2b4:
  if (pvVar4 == (void *)0x0) {
    return 0xffffffff;
  }
  _IO_setb(param_1,pvVar4,(long)pvVar4 + __size,1);
  return 1;
}

