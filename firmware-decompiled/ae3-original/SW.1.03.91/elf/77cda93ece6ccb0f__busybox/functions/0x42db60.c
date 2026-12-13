// 功能：功能未能确认；检查 uVar6 与掩码 0x202 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0042db60
// address: 0x42db60
// body: available
// range: 0x42db60-0x42dba3 inclusive
// range: 0x42dba8-0x42dc73 inclusive
// range: 0x42dc78-0x42dcc3 inclusive
// range: 0x42dcc8-0x42dd4b inclusive
// range: 0x42dd50-0x42ddb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42dcc0 to 0x42d998 FUN_0042d998 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x42dd34 to 0x4305c0 FUN_004305c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042db60(uint *param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  uint *puVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  
  uVar6 = *param_1;
  if ((uVar6 >> 3 & 1) != 0) {
    lVar4 = tpidr_el0;
    *param_1 = uVar6 | 0x20;
    *(undefined4 *)((undefined *)0x80 + lVar4) = 9;
    return 0xffffffff;
  }
  if ((uVar6 >> 0xb & 1) == 0) {
    plVar8 = *(long **)(param_1 + 0x28);
    if (plVar8[3] == 0) {
      FUN_0042c260();
      plVar8 = *(long **)(param_1 + 0x28);
      lVar9 = *(long *)(param_1 + 8);
      lVar4 = plVar8[6];
      *plVar8 = lVar4;
      plVar8[1] = lVar4;
      plVar8[2] = lVar4;
      if (lVar9 == 0) {
        FUN_00431a58(param_1);
        plVar8 = *(long **)(param_1 + 0x28);
        uVar6 = *param_1;
        lVar9 = plVar8[7];
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 0xe);
        *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0xe);
        lVar4 = *plVar8;
      }
      else {
        uVar6 = *param_1;
        lVar9 = plVar8[7];
      }
    }
    else {
      lVar4 = *plVar8;
      lVar9 = plVar8[7];
      if (lVar4 == lVar9) {
        lVar4 = plVar8[6];
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 0xe);
        *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0xe);
        *plVar8 = lVar4;
        plVar8[1] = lVar4;
      }
    }
    uVar1 = *(undefined8 *)(param_1 + 2);
    uVar2 = *(undefined8 *)(param_1 + 4);
    uVar10 = *(undefined8 *)(param_1 + 0x10);
    plVar8[4] = lVar4;
    plVar8[5] = lVar9;
    *plVar8 = plVar8[1];
    plVar8[2] = plVar8[1];
    plVar8[3] = lVar4;
    *param_1 = uVar6 | 0x800;
    *(undefined8 *)(param_1 + 2) = uVar2;
    *(undefined8 *)(param_1 + 6) = uVar2;
    *(undefined8 *)(param_1 + 8) = uVar1;
    *(undefined8 *)(param_1 + 10) = uVar1;
    *(undefined8 *)(param_1 + 0xc) = uVar10;
    if ((uVar6 & 0x202) != 0) {
      plVar8[5] = lVar4;
    }
  }
  if (param_2 == 0xffffffff) {
    if ((int)param_1[0x30] < 1) {
      uVar5 = FUN_004305c0(param_1,*(long *)(param_1 + 8),
                           *(long *)(param_1 + 10) - *(long *)(param_1 + 8));
      return uVar5;
    }
    lVar4 = *(long *)(*(long *)(param_1 + 0x28) + 0x18);
    uVar5 = FUN_0042d998(param_1,lVar4,*(long *)(*(long *)(param_1 + 0x28) + 0x20) - lVar4 >> 2);
    return uVar5;
  }
  lVar4 = *(long *)(param_1 + 0x28);
  puVar7 = *(uint **)(lVar4 + 0x20);
  if (puVar7 == *(uint **)(lVar4 + 0x38)) {
    if ((int)param_1[0x30] < 1) {
      iVar3 = FUN_004305c0(param_1,*(long *)(param_1 + 8),
                           *(long *)(param_1 + 10) - *(long *)(param_1 + 8));
    }
    else {
      iVar3 = FUN_0042d998(param_1,*(long *)(lVar4 + 0x18),
                           (long)puVar7 - *(long *)(lVar4 + 0x18) >> 2);
    }
    if (iVar3 == -1) {
      return 0xffffffff;
    }
    lVar4 = *(long *)(param_1 + 0x28);
    puVar7 = *(uint **)(lVar4 + 0x20);
  }
  *(uint **)(lVar4 + 0x20) = puVar7 + 1;
  *puVar7 = param_2;
  if (((*param_1 >> 1 & 1) != 0) || ((*param_1 & 0x200) != 0 && param_2 == 10)) {
    if ((int)param_1[0x30] < 1) {
      iVar3 = FUN_004305c0(param_1,*(long *)(param_1 + 8),
                           *(long *)(param_1 + 10) - *(long *)(param_1 + 8));
    }
    else {
      iVar3 = FUN_0042d998(param_1,*(long *)(lVar4 + 0x18),
                           (long)(puVar7 + 1) - *(long *)(lVar4 + 0x18) >> 2);
    }
    if (iVar3 == -1) {
      return 0xffffffff;
    }
  }
  return (ulong)param_2;
}

