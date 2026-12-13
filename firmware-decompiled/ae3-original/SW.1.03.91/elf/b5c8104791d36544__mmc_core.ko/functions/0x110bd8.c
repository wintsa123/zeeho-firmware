// 功能：功能未能确认；可见对 _mcount、mmc_align_data_size 的调用。
// rea decompile_all
// name: sdio_align_size
// address: 0x110bd8
// body: available
// range: 0x110bd8-0x110e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong sdio_align_size(long *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  
  uVar9 = (ulong)param_2;
  _mcount();
  uVar3 = mmc_align_data_size(*param_1,uVar9);
  plVar8 = (long *)*param_1;
  uVar1 = *(uint *)(plVar8 + 0x59);
  uVar2 = *(uint *)(*plVar8 + 0x330);
  if ((uVar1 >> 1 & 1) == 0) {
    uVar4 = *(uint *)((long)param_1 + 0x2cc);
    if (uVar2 < *(uint *)((long)param_1 + 0x2cc)) {
      uVar4 = uVar2;
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x5a);
    if (uVar2 < *(uint *)(param_1 + 0x5a)) {
      uVar4 = uVar2;
    }
  }
  if ((uVar1 >> 8 & 1) == 0) {
    if (0x200 < uVar4) {
      uVar4 = 0x200;
    }
  }
  else if (0x1ff < uVar4) {
    uVar4 = 0x1ff;
  }
  if (uVar3 <= uVar4) {
    return (ulong)uVar3;
  }
  if ((*(byte *)(plVar8 + 0x8c) & 1) == 0) {
    if ((uVar1 & 2) == 0) {
      uVar3 = *(uint *)((long)param_1 + 0x2cc);
      if (uVar2 < *(uint *)((long)param_1 + 0x2cc)) {
        uVar3 = uVar2;
      }
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x5a);
      if (uVar2 < *(uint *)(param_1 + 0x5a)) {
        uVar3 = uVar2;
      }
    }
    if ((uVar1 & 0x100) == 0) {
      if (0x200 < uVar3) {
        uVar3 = 0x200;
      }
      uVar3 = mmc_align_data_size(plVar8,uVar3);
      uVar1 = *(uint *)((long *)*param_1 + 0x59);
      uVar2 = *(uint *)(*(long *)*param_1 + 0x330);
    }
    else {
      if (0x1ff < uVar3) {
        uVar3 = 0x1ff;
      }
      uVar3 = mmc_align_data_size(plVar8,uVar3);
      uVar1 = *(uint *)((long *)*param_1 + 0x59);
      uVar2 = *(uint *)(*(long *)*param_1 + 0x330);
    }
    if ((uVar1 >> 1 & 1) == 0) {
      uVar4 = *(uint *)((long)param_1 + 0x2cc);
      if (uVar2 < *(uint *)((long)param_1 + 0x2cc)) {
        uVar4 = uVar2;
      }
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x5a);
      if (uVar2 < *(uint *)(param_1 + 0x5a)) {
        uVar4 = uVar2;
      }
    }
    if ((uVar1 >> 8 & 1) == 0) {
      if (0x200 < uVar4) {
        uVar4 = 0x200;
      }
    }
    else if (0x1ff < uVar4) {
      uVar4 = 0x1ff;
    }
    if (uVar3 != uVar4) {
      return uVar9;
    }
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = param_2 / uVar3;
    }
    if (param_2 == uVar1 * uVar3) {
      uVar1 = uVar1 * uVar3;
    }
    else {
      iVar5 = mmc_align_data_size();
      uVar1 = iVar5 + uVar1 * uVar3;
    }
    return (ulong)uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0x5a);
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar3 / uVar1;
  }
  if (uVar3 == uVar2 * uVar1) {
    return (ulong)uVar3;
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = ((uVar1 - 1) + uVar3) / uVar1;
  }
  uVar6 = mmc_align_data_size(plVar8,uVar2 * uVar1);
  uVar1 = *(uint *)(param_1 + 0x5a);
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = (uint)uVar6 / uVar1;
  }
  if ((uint)uVar6 == uVar2 * uVar1) {
    return uVar6;
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar3 / uVar1;
  }
  uVar4 = mmc_align_data_size(*param_1,uVar3 - uVar2 * uVar1);
  uVar1 = *(uint *)((long *)*param_1 + 0x59);
  uVar2 = *(uint *)(*(long *)*param_1 + 0x330);
  if ((uVar1 >> 1 & 1) == 0) {
    uVar7 = *(uint *)((long)param_1 + 0x2cc);
    if (uVar2 < *(uint *)((long)param_1 + 0x2cc)) {
      uVar7 = uVar2;
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x5a);
    if (uVar2 < *(uint *)(param_1 + 0x5a)) {
      uVar7 = uVar2;
    }
  }
  if ((uVar1 >> 8 & 1) == 0) {
    if (0x200 < uVar7) {
      uVar7 = 0x200;
    }
  }
  else if (0x1ff < uVar7) {
    uVar7 = 0x1ff;
  }
  if (uVar7 < uVar4) {
    return uVar9;
  }
  uVar1 = *(uint *)(param_1 + 0x5a);
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar3 / uVar1;
  }
  return (ulong)(uVar4 + uVar2 * uVar1);
}

