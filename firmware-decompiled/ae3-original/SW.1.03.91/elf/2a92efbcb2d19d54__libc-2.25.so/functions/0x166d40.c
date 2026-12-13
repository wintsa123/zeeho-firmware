// 功能：功能未能确认；可见对 _IO_do_write、_IO_wdo_write 的调用。
// rea decompile_all
// name: _IO_wfile_sync
// address: 0x166d40
// body: available
// range: 0x166d40-0x166ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _IO_wfile_sync(long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  
  plVar7 = *(long **)(param_1 + 0xa0);
  uVar1 = plVar7[3];
  if (uVar1 < (ulong)plVar7[4]) {
    if (*(int *)(param_1 + 0xc0) < 1) {
      iVar4 = _IO_do_write(param_1,*(long *)(param_1 + 0x20),
                           *(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20));
    }
    else {
      iVar4 = _IO_wdo_write(param_1,uVar1,(long)(plVar7[4] - uVar1) >> 2);
    }
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    plVar7 = *(long **)(param_1 + 0xa0);
  }
  lVar10 = *plVar7 - plVar7[1] >> 2;
  if (*plVar7 - plVar7[1] != 0) {
    lVar9 = *(long *)(param_1 + 0x98);
    iVar4 = (**(code **)(lVar9 + 0x20))(lVar9);
    if (iVar4 < 1) {
      uVar6 = *(undefined8 *)(param_1 + 0x10);
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      pcVar8 = *(code **)(lVar9 + 0x30);
      puVar5 = (undefined8 *)(*(long *)(param_1 + 0xa0) + 0x58);
      *puVar5 = *(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x60);
      iVar4 = (*pcVar8)(lVar9,puVar5,uVar2,uVar6,lVar10);
      lVar10 = (long)iVar4 - (*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0x18));
      *(long *)(param_1 + 8) = *(long *)(param_1 + 0x18) + (long)iVar4;
    }
    else {
      lVar10 = iVar4 * lVar10;
    }
    lVar9 = *(long *)(param_1 + 0xd8);
    if (0xbcf < lVar9 - 0x243db0U) {
      FUN_0016a2d8();
    }
    lVar10 = (**(code **)(lVar9 + 0x80))(param_1,lVar10,1);
    if (lVar10 == -1) {
      puVar3 = PTR_00246e40;
      lVar10 = tpidr_el0;
      if (*(int *)(puVar3 + lVar10) != 0x1d) {
        return 0xffffffff;
      }
    }
    else {
      uVar6 = *(undefined8 *)(param_1 + 8);
      (*(undefined8 **)(param_1 + 0xa0))[1] = **(undefined8 **)(param_1 + 0xa0);
      *(undefined8 *)(param_1 + 0x10) = uVar6;
    }
  }
  *(undefined8 *)(param_1 + 0x90) = 0xffffffffffffffff;
  return 0;
}

