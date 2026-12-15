// 功能：功能未能确认；检查 uVar6 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00104a5c
// address: 0x104a5c
// body: available
// range: 0x104a5c-0x104ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00104a5c(ulong *param_1)

{
  ushort uVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  
  uVar1 = *(ushort *)((long)param_1 + 10);
  if (uVar1 != 0xd) {
    if (uVar1 < 0xe) {
      if (uVar1 - 2 < 3) {
        iVar4 = 1;
LAB_00104aac:
        return (ulong)((4 - iVar4) + (uint)uVar1 * 4);
      }
    }
    else if ((uVar1 == 0xf) && (uVar1 = *(ushort *)(*(long *)param_1[2] + 10), uVar1 - 2 < 3)) {
      iVar4 = 2;
      goto LAB_00104aac;
    }
    return 0;
  }
  uVar6 = *param_1;
  if (0x3c < uVar6 - 4) {
    return 0;
  }
  plVar7 = (long *)param_1[2];
  uVar5 = (ulong)*(ushort *)(*plVar7 + 10);
  if ((*(ushort *)(*plVar7 + 10) & 0xfffd) == 0xd) {
    plVar8 = plVar7;
    do {
      plVar9 = plVar8 + 1;
      uVar2 = FUN_00104994(*(undefined8 *)(*plVar8 + 0x10));
      uVar5 = uVar2 & 0xffffffff;
      plVar8 = plVar9;
    } while ((int)uVar2 < 0);
  }
  iVar4 = (int)uVar5;
  if (iVar4 == 3) {
    if ((uVar6 & 7) != 0) {
      return 0;
    }
    uVar6 = uVar6 >> 3;
  }
  else {
    if (iVar4 == 4) {
      if ((uVar6 & 0xf) != 0) {
        return 0;
      }
      uVar6 = uVar6 >> 4;
      goto LAB_00104b40;
    }
    if (iVar4 != 2) {
      return 0;
    }
    if ((uVar6 & 3) != 0) {
      return 0;
    }
    uVar6 = uVar6 >> 2;
  }
  if (4 < uVar6) {
    return 0;
  }
LAB_00104b40:
  do {
    lVar3 = *plVar7;
    if (lVar3 == 0) {
      return (ulong)((4 - (int)uVar6) + (uint)uVar5 * 4);
    }
    if ((*(ushort *)(lVar3 + 10) & 0xfffffffd) == 0xd) {
      uVar2 = FUN_001049e8(*(undefined8 *)(lVar3 + 0x10),uVar5 & 0xffffffff);
      if ((int)uVar2 == 0) {
        return uVar2;
      }
    }
    else if ((uint)uVar5 != (uint)*(ushort *)(lVar3 + 10)) {
      return 0;
    }
    plVar7 = plVar7 + 1;
  } while( true );
}

