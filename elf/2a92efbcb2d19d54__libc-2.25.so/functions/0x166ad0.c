// 功能：功能未能确认；可见对 _IO_wdoallocbuf、_IO_doallocbuf 的调用。
// rea decompile_all
// name: _IO_wfile_overflow
// address: 0x166ad0
// body: available
// range: 0x166ad0-0x166d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x166bc8 to 0x1668c0 _IO_wdo_write (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x166c8c to 0x16c960 _IO_do_write (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _IO_wfile_overflow(uint *param_1,uint param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  uint *puVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar7 = *param_1;
  if ((uVar7 >> 3 & 1) != 0) {
    puVar1 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *param_1 = uVar7 | 0x20;
    *(undefined4 *)(puVar1 + lVar4) = 9;
    return 0xffffffff;
  }
  if ((uVar7 >> 0xb & 1) == 0) {
    plVar9 = *(long **)(param_1 + 0x28);
    if (plVar9[3] == 0) {
      _IO_wdoallocbuf();
      plVar9 = *(long **)(param_1 + 0x28);
      lVar6 = *(long *)(param_1 + 8);
      lVar4 = plVar9[6];
      *plVar9 = lVar4;
      plVar9[1] = lVar4;
      plVar9[2] = lVar4;
      if (lVar6 == 0) {
        _IO_doallocbuf(param_1);
        plVar9 = *(long **)(param_1 + 0x28);
        uVar10 = *(undefined8 *)(param_1 + 0xe);
        uVar7 = *param_1;
        lVar4 = *plVar9;
        lVar6 = plVar9[1];
        lVar3 = plVar9[7];
        *(undefined8 *)(param_1 + 4) = uVar10;
        uVar11 = uVar10;
      }
      else {
        uVar7 = *param_1;
        lVar3 = plVar9[7];
        uVar10 = *(undefined8 *)(param_1 + 2);
        lVar6 = lVar4;
        uVar11 = *(undefined8 *)(param_1 + 4);
      }
    }
    else {
      lVar3 = *plVar9;
      if (lVar3 == plVar9[7]) {
        lVar4 = plVar9[6];
        uVar10 = *(undefined8 *)(param_1 + 0xe);
        *(undefined8 *)(param_1 + 4) = uVar10;
        *plVar9 = lVar4;
        plVar9[1] = lVar4;
        lVar6 = lVar4;
        uVar11 = uVar10;
      }
      else {
        uVar10 = *(undefined8 *)(param_1 + 2);
        lVar4 = lVar3;
        lVar6 = plVar9[1];
        lVar3 = plVar9[7];
        uVar11 = *(undefined8 *)(param_1 + 4);
      }
    }
    *plVar9 = lVar6;
    plVar9[2] = lVar6;
    plVar9[3] = lVar4;
    plVar9[4] = lVar4;
    plVar9[5] = lVar3;
    *param_1 = uVar7 | 0x800;
    *(undefined8 *)(param_1 + 2) = uVar11;
    *(undefined8 *)(param_1 + 6) = uVar11;
    *(undefined8 *)(param_1 + 8) = uVar10;
    *(undefined8 *)(param_1 + 10) = uVar10;
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x10);
    if ((uVar7 & 0x202) != 0) {
      plVar9[5] = lVar4;
    }
  }
  if (param_2 == 0xffffffff) {
    if ((int)param_1[0x30] < 1) {
      uVar5 = _IO_do_write(param_1,*(long *)(param_1 + 8),
                           *(long *)(param_1 + 10) - *(long *)(param_1 + 8));
      return uVar5;
    }
    lVar4 = *(long *)(*(long *)(param_1 + 0x28) + 0x18);
    uVar5 = _IO_wdo_write(param_1,lVar4,*(long *)(*(long *)(param_1 + 0x28) + 0x20) - lVar4 >> 2);
    return uVar5;
  }
  lVar4 = *(long *)(param_1 + 0x28);
  puVar8 = *(uint **)(lVar4 + 0x20);
  if (puVar8 == *(uint **)(lVar4 + 0x38)) {
    if ((int)param_1[0x30] < 1) {
      iVar2 = _IO_do_write(param_1,*(long *)(param_1 + 8),
                           *(long *)(param_1 + 10) - *(long *)(param_1 + 8));
    }
    else {
      iVar2 = _IO_wdo_write(param_1,*(long *)(lVar4 + 0x18),
                            (long)puVar8 - *(long *)(lVar4 + 0x18) >> 2);
    }
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    lVar4 = *(long *)(param_1 + 0x28);
    puVar8 = *(uint **)(lVar4 + 0x20);
  }
  *(uint **)(lVar4 + 0x20) = puVar8 + 1;
  *puVar8 = param_2;
  if (((*param_1 >> 1 & 1) != 0) || ((*param_1 & 0x200) != 0 && param_2 == 10)) {
    if ((int)param_1[0x30] < 1) {
      iVar2 = _IO_do_write(param_1,*(long *)(param_1 + 8),
                           *(long *)(param_1 + 10) - *(long *)(param_1 + 8));
    }
    else {
      iVar2 = _IO_wdo_write(param_1,*(long *)(lVar4 + 0x18),
                            (long)(puVar8 + 1) - *(long *)(lVar4 + 0x18) >> 2);
    }
    if (iVar2 == -1) {
      return 0xffffffff;
    }
  }
  return (ulong)param_2;
}

